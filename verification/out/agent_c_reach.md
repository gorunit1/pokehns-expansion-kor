# Agent C — C 소스 영문 문자열 도달성 분류

- 기준: `/home/user/kor-verify` (커밋 `0ab51b38e5`), 비교 기준 `/home/user/kor-base`, 릴리스 ELF/맵 `/home/user/kor-artifacts/release/`.
- 입력: `out/c_english_kept.tsv` 2,872행(v1 1,392행 + 보충 1,447행, 나머지는 재추출로 추가된 행). **분류 완료 2,872 / 2,872행.**
- 산출물: `out/c_english_classified.tsv`(행별 분류), 이 문서.
- **전부 정적 분석이다.** 에뮬레이터 실행으로 확인한 항목은 없다. "확정"은 코드·설정·링크 결과로 경로가 닫힌 것, "추정"은 경로 일부를 확인하지 못한 것이다.
- 재현: `python3 verification/tools/agent_c_classify.py` (규칙 기반, 규칙에 안 걸리면 F).

## 1. 먼저 알아야 할 것

1. **A(실제 플레이 중 출력)는 한 군데, 트레이너힐뿐이다(224행, 추정).** `src/data/battle_frontier/trainer_hill.h`의 트레이너 이름(TERRY, IGNIS 등)과 포켓몬 닉네임(SMEARGLE, UNOWN 등)이 base와 동일하게 영문이다.
   - 경로: 담청시티 → 40번도로 → `TrainerHill_Courtyard_hns` → `TrainerHill_Entrance_hns`(맵 그래프상 도달 가능) → `TrainerHill_Entrance_hns_EventScript_Attendant`(스크립트 그래프상 도달 가능).
   - 이름: `GetTrainerHillTrainerName`(`src/trainer_hill.c:448`)이 `.name`을 그대로 복사한다.
   - 닉네임: `trainer_hill.c:1073` → `CreateBattleTowerMon`(`src/pokemon.c:3027`) → `SetMonData(mon, MON_DATA_NICKNAME, nickname)`(`:3056`).
   - 보는 법: 트레이너힐 입장 후 아무 층 트레이너와 배틀. 배틀 시작 문구와 상대 포켓몬 이름에 나온다.
   - 추정인 이유: 4개 모드의 해금 조건과 실제 화면은 확인하지 않았다.
2. **디버그 메뉴가 릴리스 ROM에 켜져 있다(D 476행).** `DEBUG_OVERWORLD_MENU TRUE`(필드 R+START), `DEBUG_BATTLE_MENU TRUE`(배틀 행동 선택 중 SELECT, `battle_controller_player.c:400`). base도 같으므로 한글화 이전부터 있던 상태다. 디버그 메뉴의 도구 지급을 쓰면 아래 C로 분류한 영문 도구 설명 204개와 Z기술 설명이 모두 보인다.
3. **도구 설명 수치가 UI 감사(`agent_ui.md` §UI-08)와 다르다.** UI-08은 영문 도구 설명 205개 중 151개를 조건부 도달로 보았고, 그중 34개를 "랜더마이저 화이트리스트로만 입수"로 분류했다. 그러나 `src/data/randomizer/item_whitelist.h`에서 해당 항목은 `//ITEM_EXP_CANDY_XL,`처럼 **주석 처리**되어 있다. 주석을 제외하면 205개 중 활성 항목은 `ITEM_TERA_ORB` 하나이고, 이것도 `POCKET_KEY_ITEMS`라 `RandomizeFoundItem`의 `ShouldRandomizeItem(result)`(`src/randomizer.c:468, 493`)에서 탈락한다. 그래서 이 문서는 204개를 C(추정), 1개를 B로 둔다. UI-08의 "B군 116개(코드/공용 참조)"는 내가 본 범위에서는 사용·판정 코드(`pokeball.c`, `berry.c`, `form_change_tables.h` 등)이지 지급 경로가 아니었다.
4. **UI-08에서 그대로 빌린 결론**: 선물 리본 설명 46개(사실상 미도달 → B 추정), `party_menu.h:758` 파티 0마리 문구. 전멸 문구·`sText_EVO_*` 미참조·진화 조건 지역명은 내 추적과 UI-08 결론이 일치한다.

## 2. 분류별 건수 (전체 2872행 / 분류 완료 2872행)

| 분류 | 건수 | 확정 | 추정 |
|---|---|---|---|
| A 실제 플레이 중 출력 | 224 | 0 | 224 |
| B 특정 조건에서만 | 128 | 71 | 57 |
| C 미참조·도달 불가 | 1463 | 1171 | 292 |
| D 디버그 전용 | 476 | 457 | 19 |
| E 의도적 영문 유지 | 579 | 579 | 0 |
| F 확정 불가 | 2 | 0 | 2 |

## 3. 파일별 분포

| 파일 | A | B | C | D | E | F |
|---|---|---|---|---|---|---|
| `trainer_tower_sets.c` |  |  | 420 |  |  |  |
| `data/credits_hns.h` |  |  | 105 |  | 168 |  |
| `data/items.h` |  | 1 | 204 |  | 64 |  |
| `battle_debug.c` |  |  | 2 | 242 |  |  |
| `data/battle_frontier/trainer_hill.h` | 224 |  |  |  |  |  |
| `debug.c` |  |  | 10 | 207 |  |  |
| `data/moves_info.h` |  |  | 88 |  | 76 |  |
| `field_specials.c` |  |  | 75 |  | 23 |  |
| `battle_main.c` |  | 1 | 77 |  |  |  |
| `test/battle/trainer_slides.h` |  |  | 75 |  |  |  |
| `data/trainers_hns.party` |  |  | 65 | 2 |  |  |
| `data/battle_frontier/apprentice.h` |  | 62 |  |  |  |  |
| `data/script_menu.h` |  |  | 50 |  | 3 |  |
| `strings.c` |  |  | 2 |  | 47 |  |
| `data/battle_environment.h` |  |  | 47 |  |  |  |
| `battle_message.c` |  | 1 | 35 |  | 10 |  |
| `pokedex_plus_hgss.c` |  | 7 | 38 |  | 1 |  |
| `data/text/gift_ribbon_descriptions.h` |  | 46 |  |  |  |  |
| `scrcmd.c` |  |  |  |  | 36 |  |
| `pokenav_match_call_data.c` |  |  | 33 |  |  |  |
| `data/abilities.h` |  |  |  |  | 32 |  |
| `data/trade.h` |  |  | 25 |  |  |  |
| `data/battle_frontier/battle_frontier_trainers.h` |  |  | 19 | 1 |  |  |
| `field_weather.c` |  |  |  | 19 |  |  |
| `data/lilycove_lady.h` |  |  | 16 |  |  |  |
| `battle_dome.c` |  |  |  |  | 14 |  |
| `text_input_strings.c` |  |  |  |  | 10 |  |
| `battle_controller_oak_old_man.c` |  |  | 9 |  |  |  |
| `battle_z_move.c` |  |  | 9 |  |  |  |
| `berry_fix_program.c` |  | 9 |  |  |  |  |
| `data/pokemon/species_info/gen_3_families.h` |  |  |  |  | 9 |  |
| `data/pokemon/species_info/gen_7_families.h` |  |  |  |  | 9 |  |
| `tv.c` |  |  | 9 |  |  |  |
| `data/decoration/header.h` |  |  |  |  | 8 |  |
| `naming_screen.c` |  |  | 2 |  | 6 |  |
| `option_menu.c` |  |  |  |  | 8 |  |
| `berry_blender.c` |  |  | 2 |  | 5 |  |
| `challenge_menu.c` |  |  |  |  | 7 |  |
| `data/union_room.h` |  |  |  |  | 7 |  |
| `dexnav.c` |  |  | 6 |  |  |  |
| `field_screen_effect.c` |  |  | 6 |  |  |  |
| `match_call.c` |  |  | 6 |  |  |  |
| `contest.c` |  |  | 5 |  |  |  |
| `data/contest_opponents.h` |  |  | 4 |  |  |  |
| `data/debug_trainers.party` |  |  |  | 4 |  |  |
| `data/pokemon/species_info/gen_9_families.h` |  |  |  |  | 4 |  |
| `trader.c` |  |  | 4 |  |  |  |
| `item_menu.c` |  |  | 1 |  | 2 |  |
| `player_pc.c` |  |  |  |  | 3 |  |
| `data/pokemon/species_info/gen_5_families.h` |  |  |  |  | 3 |  |
| `data/pokemon/species_info/gen_8_families.h` |  |  |  |  | 3 |  |
| `data/text/radio_strings.h` |  |  |  |  | 3 |  |
| `data/easy_chat/easy_chat_group_hobbies.h` |  |  |  |  | 2 |  |
| `data/help_window.h` |  |  |  |  | 2 |  |
| `pokedex_area_screen.c` |  |  | 2 |  |  |  |
| `data/pokemon/species_info/shared_dex_text.h` |  |  |  |  | 1 | 1 |
| `data/pokemon/species_info/gen_4_families.h` |  |  |  |  | 2 |  |
| `pokemon_sprite_visualizer.c` |  |  | 2 |  |  |  |
| `trainer_fan_club.c` |  |  | 2 |  |  |  |
| `data/battle_partners.party` |  |  |  | 1 |  |  |
| `berry_tag_screen.c` |  |  |  |  | 1 |  |
| `dodrio_berry_picking.c` |  |  | 1 |  |  |  |
| `data/easy_chat/easy_chat_group_lifestyle.h` |  |  |  |  | 1 |  |
| `data/speaker_names.h` |  |  | 1 |  |  |  |
| `field_region_map.c` |  |  | 1 |  |  |  |
| `lilycove_lady.c` |  |  | 1 |  |  |  |
| `mail.c` |  |  |  |  | 1 |  |
| `map_name_popup.c` |  |  | 1 |  |  |  |
| `mystery_gift_scripts.c` |  | 1 |  |  |  |  |
| `oak_speech_hns.c` |  |  |  |  | 1 |  |
| `data/party_menu.h` |  |  | 1 |  |  |  |
| `data/pokemon/species_info.h` |  |  |  |  |  | 1 |
| `data/pokemon/species_info/gen_2_families.h` |  |  |  |  | 1 |  |
| `data/pokemon/species_info/gen_6_families.h` |  |  |  |  | 1 |  |
| `pokemon_summary_screen.c` |  |  | 1 |  |  |  |
| `pokenav_conditions_gfx.c` |  |  |  |  | 1 |  |
| `pokenav_conditions_search_results.c` |  |  |  |  | 1 |  |
| `save_failed_screen.c` |  |  |  |  | 1 |  |
| `slot_machine.c` |  |  |  |  | 1 |  |
| `start_menu.c` |  |  | 1 |  |  |  |
| `voltorb_flip.c` |  |  |  |  | 1 |  |

## 4. 도구·기술 영문 설명의 군별 id 목록

- **item [미입수군]** (166): STRANGE_BALL, PARK_BALL, EXP_CANDY_XL, DYNAMAX_CANDY, SUPER_LURE, MAX_MUSHROOMS, BOTTLE_CAP, GOLD_BOTTLE_CAP, RELIC_COPPER, RELIC_SILVER, RELIC_GOLD, RELIC_VASE, RELIC_BAND, RELIC_STATUE, RELIC_CROWN, ARMOR_FOSSIL, SKULL_FOSSIL, COVER_FOSSIL, PLUME_FOSSIL, JAW_FOSSIL, SAIL_FOSSIL, FOSSILIZED_BIRD, FOSSILIZED_FISH, FOSSILIZED_DRAKE, FOSSILIZED_DINO, GROWTH_MULCH, DAMP_MULCH, STABLE_MULCH, GOOEY_MULCH, RICH_MULCH, SURPRISE_MULCH, BOOST_MULCH, AMAZE_MULCH, RED_APRICORN, BLUE_APRICORN, YELLOW_APRICORN, GREEN_APRICORN, PINK_APRICORN, WHITE_APRICORN, BLACK_APRICORN, WISHING_PIECE, GALARICA_TWIG, ARMORITE_ORE, DYNITE_ORE, ORANGE_MAIL, HARBOR_MAIL, GLITTER_MAIL, MECH_MAIL, WOOD_MAIL, WAVE_MAIL, BEAD_MAIL, SHADOW_MAIL, TROPIC_MAIL, DREAM_MAIL, FAB_MAIL, CATCHING_CHARM, EXP_CHARM, ROTOM_CATALOG, GRACIDEA, REVEAL_GLASS, DNA_SPLICERS, ZYGARDE_CUBE, PRISON_BOTTLE, N_SOLARIZER, N_LUNARIZER, REINS_OF_UNITY, MEGA_RING, DYNAMAX_BAND, MACH_BIKE, ACRO_BIKE, TOWN_MAP, VS_SEEKER, TM_CASE, BERRY_POUCH, POKEMON_BOX_LINK, POWDER_JAR, WAILMER_PAIL, POKE_RADAR, SOOT_SACK, POKE_FLUTE, FAME_CHECKER, TEACHY_TV, MYSTIC_TICKET, LETTER, DEVON_PARTS, GO_GOGGLES, DEVON_SCOPE, SCANNER, STORAGE_KEY, KEY_TO_ROOM_1, KEY_TO_ROOM_2, KEY_TO_ROOM_4, KEY_TO_ROOM_6, MAGMA_EMBLEM, PARCEL, SECRET_KEY, BIKE_VOUCHER, GOLD_TEETH, LIFT_KEY, SILPH_SCOPE, TRI_PASS, RAINBOW_PASS, TEA, RUBY, SAPPHIRE, SCROLL_OF_DARKNESS, SCROLL_OF_WATERS, BUG_TERA_SHARD, DARK_TERA_SHARD, DRAGON_TERA_SHARD, ELECTRIC_TERA_SHARD, FAIRY_TERA_SHARD, FIGHTING_TERA_SHARD, FIRE_TERA_SHARD, FLYING_TERA_SHARD, GHOST_TERA_SHARD, GRASS_TERA_SHARD, GROUND_TERA_SHARD, ICE_TERA_SHARD, NORMAL_TERA_SHARD, POISON_TERA_SHARD, PSYCHIC_TERA_SHARD, ROCK_TERA_SHARD, STEEL_TERA_SHARD, WATER_TERA_SHARD, ADAMANT_CRYSTAL, GRISEOUS_CORE, LUSTROUS_GLOBE, LINKING_CORD, BERSERK_GENE, SYRUPY_APPLE, UNREMARKABLE_TEACUP, MASTERPIECE_TEACUP, CORNERSTONE_MASK, WELLSPRING_MASK, HEARTHFLAME_MASK, HEALTH_MOCHI, MUSCLE_MOCHI, RESIST_MOCHI, GENIUS_MOCHI, CLEVER_MOCHI, SWIFT_MOCHI, FRESH_START_MOCHI, GLIMMERING_CHARM, METAL_ALLOY, STELLAR_TERA_SHARD, JUBILIFE_MUFFIN, REMEDY, FINE_REMEDY, SUPERB_REMEDY, AUX_EVASION, AUX_GUARD, AUX_POWER, AUX_POWERGUARD, POKESHI_DOLL, FERTILIZER, HEALING_HEART, INFINITE_REPEL, RADIO, ROOM_1_KEY, ROOM_2_KEY, ROOM_4_KEY, ROOM_6_KEY, UNUSED_BERRY_1, UNUSED_BERRY_2, UNUSED_BERRY_3
- **item [Z군]** (36): NORMALIUM_Z, FIRIUM_Z, WATERIUM_Z, ELECTRIUM_Z, GRASSIUM_Z, ICIUM_Z, FIGHTINIUM_Z, POISONIUM_Z, GROUNDIUM_Z, FLYINIUM_Z, PSYCHIUM_Z, BUGINIUM_Z, ROCKIUM_Z, GHOSTIUM_Z, DRAGONIUM_Z, DARKINIUM_Z, STEELIUM_Z, FAIRIUM_Z, PIKANIUM_Z, EEVIUM_Z, SNORLIUM_Z, MEWNIUM_Z, DECIDIUM_Z, INCINIUM_Z, PRIMARIUM_Z, LYCANIUM_Z, MIMIKIUM_Z, KOMMONIUM_Z, TAPUNIUM_Z, SOLGANIUM_Z, LUNALIUM_Z, MARSHADIUM_Z, ALORAICHIUM_Z, PIKASHUNIUM_Z, ULTRANECROZIUM_Z, Z_POWER_RING
- **item [e카드군]** (1): ENIGMA_BERRY_E_READER
- **item [열쇠군]** (1): TERA_ORB
- **item [트레이너 소지군]** (1): FAIRY_FEATHER
- **move [Z기술군]** (35): BREAKNECK_BLITZ, ALL_OUT_PUMMELING, SUPERSONIC_SKYSTRIKE, ACID_DOWNPOUR, TECTONIC_RAGE, CONTINENTAL_CRUSH, SAVAGE_SPIN_OUT, NEVER_ENDING_NIGHTMARE, CORKSCREW_CRASH, INFERNO_OVERDRIVE, HYDRO_VORTEX, BLOOM_DOOM, GIGAVOLT_HAVOC, SHATTERED_PSYCHE, SUBZERO_SLAMMER, DEVASTATING_DRAKE, BLACK_HOLE_ECLIPSE, TWINKLE_TACKLE, CATASTROPIKA, 10000000_VOLT_THUNDERBOLT, STOKED_SPARKSURFER, EXTREME_EVOBOOST, PULVERIZING_PANCAKE, GENESIS_SUPERNOVA, SINISTER_ARROW_RAID, MALICIOUS_MOONSAULT, OCEANIC_OPERETTA, SPLINTERED_STORMSHARDS, LETS_SNUGGLE_FOREVER, CLANGOROUS_SOULBLAZE, GUARDIAN_OF_ALOLA, SEARING_SUNRAZE_SMASH, MENACING_MOONRAZE_MAELSTROM, LIGHT_THAT_BURNS_THE_SKY, SOUL_STEALING_7_STAR_STRIKE
- **move [다이맥스군]** (52): MAX_GUARD, MAX_FLARE, MAX_FLUTTERBY, MAX_LIGHTNING, MAX_STRIKE, MAX_KNUCKLE, MAX_PHANTASM, MAX_HAILSTORM, MAX_OOZE, MAX_GEYSER, MAX_AIRSTREAM, MAX_STARFALL, MAX_WYRMWIND, MAX_MINDSTORM, MAX_ROCKFALL, MAX_QUAKE, MAX_DARKNESS, MAX_OVERGROWTH, MAX_STEELSPIKE, G_MAX_VINE_LASH, G_MAX_WILDFIRE, G_MAX_CANNONADE, G_MAX_BEFUDDLE, G_MAX_VOLT_CRASH, G_MAX_GOLD_RUSH, G_MAX_CHI_STRIKE, G_MAX_TERROR, G_MAX_FOAM_BURST, G_MAX_RESONANCE, G_MAX_CUDDLE, G_MAX_REPLENISH, G_MAX_MALODOR, G_MAX_MELTDOWN, G_MAX_DRUM_SOLO, G_MAX_FIREBALL, G_MAX_HYDROSNIPE, G_MAX_WIND_RAGE, G_MAX_GRAVITAS, G_MAX_STONESURGE, G_MAX_VOLCALITH, G_MAX_TARTNESS, G_MAX_SWEETNESS, G_MAX_SANDBLAST, G_MAX_STUN_SHOCK, G_MAX_CENTIFERNO, G_MAX_SMITE, G_MAX_SNOOZE, G_MAX_FINALE, G_MAX_STEELSURGE, G_MAX_DEPLETION, G_MAX_ONE_BLOW, G_MAX_RAPID_FLOW

## 5. 클러스터별 호출 경로

### C — 미참조·도달 불가
| 클러스터 | 행 | 근거 |
|---|---|---|
| `trainer_tower_sets.c` | 420 | 사용처는 FRLG `ttower_*` 스크립트뿐이고 `.if IS_FRLG` 안이라 조립되지 않는다. `BATTLE_TYPE_TRAINER_TOWER`는 `trainer_tower.c:659`에서만 설정된다. 확정 |
| `items.h` 영문 설명 | 204 | 도달 가능한 스크립트 참조 0, HnS `map.json` 0, 활성 화이트리스트 0, 픽업·야생 소지 0. 내역은 4절. 추정(이상한소포 등 외부 경로는 미검토) |
| `moves_info.h` Z기술 35·다이맥스 52·미구현 설명 1 | 88 | 다이맥스: `B_FLAG_DYNAMAX_BATTLE 0` → `battle_dynamax.c:88`(확정). Z기술: `ITEM_Z_POWER_RING` 필요(`battle_z_move.c:113-121`), 입수 경로 없음(추정) |
| `gTrainerClasses` 영문 직업명 | 77 | HnS `.party`는 전부 "… Hns" 직업. 시설 클래스 표도 한글 직업으로만 매핑된다. 확정 |
| `trainers_hns.party` 영문 이름 | 65 | 해당 ID를 쓰는 도달 가능한 `trainerbattle` 0. 확정 |
| `credits_hns.h` 미방출 | 105 | HnS 크레딧 표가 참조하지 않는 에메랄드 스태프 항목. ELF에 심볼 없음. 확정 |
| `test/battle/trainer_slides.h` | 75 | `#if TESTING` 전용(`trainer_slide.c:131-167`). 확정 |
| `battle_environment.h` | 47 | 출력처 `PrintBattleBgName`이 ELF에 없음. 확정 |
| `field_specials.c` | 75 | 스크롤 선택지 7종(유리공방, 팬클럽 평가, 교환코너 4종, 열매가루)은 에메랄드 스크립트만 사용. 자전거도로·팬클럽·엘리베이터·아들/딸 special도 에메랄드/FRLG 전용. `GetPlayerBigGuyGirlString`은 HnS 스크립트 12곳에서 호출되지만 뒤 대사에 `{STR_VAR_1}`이 없어 출력되지 않는다(추정) |
| `script_menu.h` | 50 | 해당 `MULTI_` id는 FRLG 스크립트 전용. 확정 |
| `pokenav_match_call_data.c` | 33 | 헤더 flag가 `flags_hns.h`에서 0 → `FlagGet(0)` FALSE(`:1224-1235`). 확정 |
| `pokedex_plus_hgss.c` | 38 | 미참조 `sText_*` 22개는 ELF에 없음. 지역명·Morning·coolness·nature 16개는 그 조건을 쓰는 진화 데이터가 0건. 확정 |
| `battle_message.c` | 35 | STRINGID 미사용 9, 고스트 6, FRLG 사파리 4(`battle_util.c:824`), 다이맥스 4, 피리 3, 싸라기눈(`B_OVERWORLD_SNOW GEN_LATEST`), 수면 조항, 테라스탈, 목조르기 종료 스크립트 미참조 등 |
| `trade.h` | 25 | 영문 닉네임·OT는 SEEDOT/PLUSLE/HORSEA(에메랄드), PIKACHU/JYNX/FRLG 교환뿐. 도달 가능한 HnS 교환 13종에는 없음. 확정 |
| 기타 | — | 오박사 튜토리얼 컨트롤러, DexNav, TV, 전멸 컷신, `CELADON DEPT.`(`!IS_HNS`), `{START} RELEARN`(`P_SUMMARY_SCREEN_MOVE_RELEARNER FALSE`, 창 타일맵을 올리지 않음), `Enter code:`, 콘테스트 `negativeTrait`(버퍼만 되고 문구에 `{STR_VAR_3}` 없음) |

### B — 특정 조건
- `apprentice.h` 62: 타 언어판과 레코드 믹스한 제자 이름(`apprentice.c:1240`). 확정.
- `gift_ribbon_descriptions.h` 46: 선물 리본 보유 개체 필요. 추정(UI-08 차용).
- `berry_fix_program.c` 9: 타이틀 화면에서 B+SELECT(`title_screen.c:843`). 확정. **조작만으로 누구나 볼 수 있는 전체 영문 화면이다.**
- `pokedex_plus_hgss.c` 7: `Spin`, `CW <5s` 등과 `Sweet` — 마빌크 도감 진화 페이지. 야생 표에는 없어 랜더마이저·교환이 필요하다. 추정.
- `battle_message.c:715` 배리어프리 등장 문구, `gTrainerClasses[0]` `{PKMN} TRAINER`(통신 상대), `ITEM_ENIGMA_BERRY_E_READER` 설명, 이상한소포 취소 문구. 추정.

### D — 디버그
`debug.c`·`battle_debug.c`·`debug_trainers.party`, 날씨 이름(`field_weather.c`), 디버그 전용 트레이너(LANCE_3, CLAIR_3, BROCK 프런티어 300번, 파트너 STEVEN).

### E — 의도적 영문 유지
HP/PP/Lv./No./IDNo./BP/PC/RTC/BGM/LR/OK 같은 표기, km·kg·Hz·rpm 단위, 이름 입력·유니온룸 영문 자판, 크레딧 고유명 168행. `scrcmd.c`의 KENYA/SHUCKIE·이상한알 이름 목록 36행, `mail.c` RUDY, 블렌더 상대 이름 4행은 **비교용 내부 키**라 화면에 나오지 않는다(블렌더는 `GetBlenderDisplayName`이 한글로 치환).

### F — 확정 불가 (2)
- `species_info.h:106` `"Unknown"`: `SPECIES_NONE` 분류명이자 `categoryName`이 빈 종의 폴백(`pokemon.c:5205`). 빈 종이 있는지 확인하지 못했다.
- `shared_dex_text.h:2` `gFallbackPokedexText`: `SPECIES_NONE` 설명. 표시 경로 미확인.

## 6. 추출 결과 점검 (`c_english_dropped.tsv`)
- 요청된 표본 15개 대신 dropped 596행의 고유 심볼 287개 전부를 릴리스 ELF `nm`과 대조했다. 283개는 ELF에 없다.
- 이름이 ELF에 있는 4개 중 3개는 동명의 다른 정의다. `rtc.c`의 `sText_AM/PM`은 맵에서 크기 3, 주소 0으로 버려졌고 ELF의 심볼은 `start_menu.o`의 한글판이다. `item_menu.c:297` `sText_NothingToSort`는 함수 내 한글 static(`sText_NothingToSort.0`)만 남았다.
- **오분류 1건**: `pokedex_plus_hgss.c:64` `sText_Stats_HP`는 `not_emitted`로 되어 있으나 ELF에 있고(`087d3618`) `:2647`에서 쓰인다. 내용이 `HP`라 영향은 없다(E).
- kept 쪽 `unknown` 상태 가운데 `sBlenderOpponentsNames`, `sMultiTrainerMatchCallTexts`, `PrintEvolutionTargetSpeciesAndMethod` 내부 리터럴은 심볼이 없어도 ROM에 들어 있다(상수 인덱스로 배열이 사라지고 리터럴만 남음). "심볼 없음 = ROM에 없음"으로 일괄 처리하면 안 된다.

## 7. 다른 산출물에 영향을 주는 발견
- `/home/user/kor-artifacts/es.flat.s`는 `.if 0 … .endif`로 꺼진 FRLG 스크립트를 그대로 담고 있다. `tools/analyze_scripts.py`는 이 조건문을 해석하지 않아, FRLG와 HnS에 같은 이름이 있는 레이블(`Route13_EventScript_Perry` 등)에서 거짓 "도달 가능"이 나올 수 있다. `script_english_reachable.tsv`는 재검토가 필요하다. `tools/agent_c_sgraph.py`는 조건문을 처리한다(레이블 30,864개 중 13,440개 도달).
- 콘테스트 어필 결과 문구에서 `{STR_VAR_3}`(부정적 성향 단어)가 빠진 것은 원문 의미 누락일 수 있다. 번역 검수 쪽에서 확인할 항목이다.

## 8. 검사하지 못한 것
- 에뮬레이터 실행 검증 전부.
- 트레이너힐 모드 해금 조건.
- 이상한소포·카드e로 들어올 수 있는 도구와 리본.
- 랜더마이저 종 범위에 마빌크와 배리어프리 보유 종이 실제로 포함되는지.
