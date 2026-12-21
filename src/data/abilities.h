const struct AbilityInfo gAbilitiesInfo[ABILITIES_COUNT] =
{
    [ABILITY_NONE] =
    {
        .name = _("-------"),
        .description = COMPOUND_STRING("특성이 없다."),
        .aiRating = 0,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
    },

    [ABILITY_STENCH] =
    {
        .name = _("악취"),
        .description = COMPOUND_STRING("공격했을 때 상대가 풀죽을 때가 있다."),
        .aiRating = 1,
    },

    [ABILITY_DRIZZLE] =
    {
        .name = _("잔비"),
        .description = COMPOUND_STRING("등장 시 날씨를 비로 만든다."),
        .aiRating = 9,
    },

    [ABILITY_SPEED_BOOST] =
    {
        .name = _("가속"),
        .description = COMPOUND_STRING("매 턴 스피드가 올라간다."),
        .aiRating = 9,
    },

    [ABILITY_BATTLE_ARMOR] =
    {
        .name = _("전투무장"),
        .description = COMPOUND_STRING("상대의 공격이 급소에 맞지 않는다."),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_STURDY] =
    {
        .name = _("옹골참"),
        .description = COMPOUND_STRING("HP 최대면 1로 버팀. 일격필살 무효."),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_DAMP] =
    {
        .name = _("습기"),
        .description = COMPOUND_STRING("폭발 기술과 특성이 발동하지 않는다."),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_LIMBER] =
    {
        .name = _("유연"),
        .description = COMPOUND_STRING("마비 상태가 되지 않는다."),
        .aiRating = 3,
        .breakable = TRUE,
    },

    [ABILITY_SAND_VEIL] =
    {
        .name = _("모래숨기"),
        .description = COMPOUND_STRING("모래바람일 때 회피율이 올라간다."),
        .aiRating = 3,
        .breakable = TRUE,
    },

    [ABILITY_STATIC] =
    {
        .name = _("정전기"),
        .description = COMPOUND_STRING("접촉한 상대를 마비시킬 때가 있다."),
        .aiRating = 4,
    },

    [ABILITY_VOLT_ABSORB] =
    {
        .name = _("축전"),
        .description = COMPOUND_STRING("전기 기술을 받으면 HP가 회복된다."),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_WATER_ABSORB] =
    {
        .name = _("저수"),
        .description = COMPOUND_STRING("물 기술을 받으면 HP가 회복된다."),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_OBLIVIOUS] =
    {
        .name = _("둔감"),
        .description = COMPOUND_STRING(
        #if B_OBLIVIOUS_TAUNT >= GEN_6
            "헤롱헤롱, 도발, 위협 효과를 무시한다."),
        #else
            "Prevents attraction."),
        #endif
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_CLOUD_NINE] =
    {
        .name = _("날씨부정"),
        .description = COMPOUND_STRING("모든 날씨의 영향을 없앤다."),
        .aiRating = 5,
    },

    [ABILITY_COMPOUND_EYES] =
    {
        .name = _("복안"),
        .description = COMPOUND_STRING("기술의 명중률이 1.3배가 된다."),
        .aiRating = 7,
    },

    [ABILITY_INSOMNIA] =
    {
        .name = _("불면"),
        .description = COMPOUND_STRING("잠듦, 졸음 상태가 되지 않는다."),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_COLOR_CHANGE] =
    {
        .name = _("변색"),
        .description = COMPOUND_STRING("받은 기술의 타입으로 변화한다."),
        .aiRating = 2,
    },

    [ABILITY_IMMUNITY] =
    {
        .name = _("면역"),
        .description = COMPOUND_STRING("독, 맹독 상태가 되지 않는다."),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_FLASH_FIRE] =
    {
        .name = _("타오르는불꽃"),
        .description = COMPOUND_STRING("불꽃 기술 받으면 불꽃 기술 위력 상승."),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_SHIELD_DUST] =
    {
        .name = _("인분"),
        .description = COMPOUND_STRING("기술의 추가 효과를 받지 않는다."),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_OWN_TEMPO] =
    {
        .name = _("마이페이스"),
        .description = COMPOUND_STRING("혼란, 위협의 효과를 받지 않는다."),
        .aiRating = 3,
        .breakable = TRUE,
    },

    [ABILITY_SUCTION_CUPS] =
    {
        .name = _("흡반"),
        .description = COMPOUND_STRING("상대의 강제 교체 효과를 받지 않는다."),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_INTIMIDATE] =
    {
        .name = _("위협"),
        .description = COMPOUND_STRING("등장 시 상대의 공격을 떨어뜨린다."),
        .aiRating = 7,
    },

    [ABILITY_SHADOW_TAG] =
    {
        .name = _("그림자밟기"),
        .description = COMPOUND_STRING("상대는 교체할 수 없게 된다."),
        .aiRating = 10,
    },

    [ABILITY_ROUGH_SKIN] =
    {
        .name = _("까칠한피부"),
        .description = COMPOUND_STRING("접촉 기술을 받으면 데미지를 준다."),
        .aiRating = 6,
    },

    [ABILITY_WONDER_GUARD] =
    {
        .name = _("불가사의부적"),
        .description = COMPOUND_STRING("효과가 굉장한 기술만 맞는다."),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .breakable = TRUE,
    },

    [ABILITY_LEVITATE] =
    {
        .name = _("부유"),
        .description = COMPOUND_STRING("땅 기술의 효과를 받지 않는다."),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_EFFECT_SPORE] =
    {
        .name = _("포자"),
        .description = COMPOUND_STRING("접촉 시 독, 마비, 잠듦이 될 때가 있다."),
        .aiRating = 4,
    },

    [ABILITY_SYNCHRONIZE] =
    {
        .name = _("싱크로"),
        .description = COMPOUND_STRING("독, 마비, 화상을 상대에게 옮긴다."),
        .aiRating = 4,
    },

    [ABILITY_CLEAR_BODY] =
    {
        .name = _("클리어바디"),
        .description = COMPOUND_STRING("상대에 의해 능력이 떨어지지 않는다."),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_NATURAL_CURE] =
    {
        .name = _("자연회복"),
        .description = COMPOUND_STRING("돌아오면 상태 이상이 회복된다."),
        .aiRating = 7,
    },

    [ABILITY_LIGHTNING_ROD] =
    {
        .name = _("피뢰침"),
        .description = COMPOUND_STRING(
        #if B_REDIRECT_ABILITY_IMMUNITY >= GEN_4
            "전기 기술을 모아 특수공격을 올린다."),
        #else
            "Draws Electric moves."),
        #endif
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_SERENE_GRACE] =
    {
        .name = _("하늘의은총"),
        .description = COMPOUND_STRING("기술의 추가 효과가 나오기 쉬워진다."),
        .aiRating = 8,
    },

    [ABILITY_SWIFT_SWIM] =
    {
        .name = _("쓱쓱"),
        .description = COMPOUND_STRING("날씨가 비일 때 스피드가 2배가 된다."),
        .aiRating = 6,
    },

    [ABILITY_CHLOROPHYLL] =
    {
        .name = _("엽록소"),
        .description = COMPOUND_STRING("쾌청일 때 스피드가 2배가 된다."),
        .aiRating = 6,
    },

    [ABILITY_ILLUMINATE] =
    {
        .name = _("발광"),
        .description =
        #if B_ILLUMINATE_EFFECT >= GEN_9
            COMPOUND_STRING("회피율 변화 무시, 명중률도 유지된다."),
        #else
            COMPOUND_STRING("Encounter rate increases."),
        #endif
        .aiRating = 0,
        .breakable = TRUE,
    },

    [ABILITY_TRACE] =
    {
        .name = _("트레이스"),
        .description = COMPOUND_STRING("등장 시 상대와 같은 특성이 된다."),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeTraced = TRUE, //B_UPDATED_ABILITY_DATA >= GEN_4
    },

    [ABILITY_HUGE_POWER] =
    {
        .name = _("천하장사"),
        .description = COMPOUND_STRING("물리 기술의 위력이 2배가 된다."),
        .aiRating = 10,
    },

    [ABILITY_POISON_POINT] =
    {
        .name = _("독가시"),
        .description = COMPOUND_STRING("접촉 시 독 상태로 만들 때가 있다."),
        .aiRating = 4,
    },

    [ABILITY_INNER_FOCUS] =
    {
        .name = _("정신력"),
        .description = COMPOUND_STRING("풀죽지 않고 위협 효과를 받지 않는다."),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_MAGMA_ARMOR] =
    {
        .name = _("마그마의무장"),
        .description = COMPOUND_STRING(
        #if B_USE_FROSTBITE
            "Prevents frostbite."),
        #else
            "얼음 상태가 되지 않는다."),
        #endif
        .aiRating = 1,
        .breakable = TRUE,
    },

    [ABILITY_WATER_VEIL] =
    {
        .name = _("수의베일"),
        .description = COMPOUND_STRING("화상 상태가 되지 않는다."),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_MAGNET_PULL] =
    {
        .name = _("자력"),
        .description = COMPOUND_STRING("강철 포켓몬을 도망칠 수 없게 한다."),
        .aiRating = 9,
    },

    [ABILITY_SOUNDPROOF] =
    {
        .name = _("방음"),
        .description = COMPOUND_STRING("소리 기술의 효과를 받지 않는다."),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_RAIN_DISH] =
    {
        .name = _("젖은접시"),
        .description = COMPOUND_STRING("날씨가 비일 때 매 턴 HP를 회복한다."),
        .aiRating = 3,
    },

    [ABILITY_SAND_STREAM] =
    {
        .name = _("모래날림"),
        .description = COMPOUND_STRING("등장 시 날씨를 모래바람으로 만든다."),
        .aiRating = 9,
    },

    [ABILITY_PRESSURE] =
    {
        .name = _("프레셔"),
        .description = COMPOUND_STRING("상대 기술의 PP를 추가로 줄인다."),
        .aiRating = 5,
    },

    [ABILITY_THICK_FAT] =
    {
        .name = _("두꺼운지방"),
        .description = COMPOUND_STRING("불꽃, 얼음 기술의 데미지가 반감된다."),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_EARLY_BIRD] =
    {
        .name = _("일찍기상"),
        .description = COMPOUND_STRING("잠듦 상태에서 2배 빠르게 깨어난다."),
        .aiRating = 4,
    },

    [ABILITY_FLAME_BODY] =
    {
        .name = _("불꽃몸"),
        .description = COMPOUND_STRING("접촉 시 화상 상태로 만들 때가 있다."),
        .aiRating = 4,
    },

    [ABILITY_RUN_AWAY] =
    {
        .name = _("도주"),
        .description = COMPOUND_STRING("교체를 방해하는 효과를 무시한다."),
        .aiRating = 0,
    },

    [ABILITY_KEEN_EYE] =
    {
        .name = _("날카로운눈"),
        .description = COMPOUND_STRING("명중률 하락 방지. 상대 회피 변화 무시."),
        .aiRating = 1,
        .breakable = TRUE,
    },

    [ABILITY_HYPER_CUTTER] =
    {
        .name = _("괴력집게"),
        .description = COMPOUND_STRING("상대에 의해 공격이 떨어지지 않는다."),
        .aiRating = 3,
        .breakable = TRUE,
    },

    [ABILITY_PICKUP] =
    {
        .name = _("픽업"),
        .description = COMPOUND_STRING("상대가 사용한 도구를 주워 온다."),
        .aiRating = 1,
    },

    [ABILITY_TRUANT] =
    {
        .name = _("게으름"),
        .description = COMPOUND_STRING("기술을 사용하면 다음 턴은 쉰다."),
        .aiRating = -2,
        .cantBeOverwritten = TRUE,
    },

    [ABILITY_HUSTLE] =
    {
        .name = _("의욕"),
        .description = COMPOUND_STRING("공격 1.5배, 물리 기술 명중률 0.8배."),
        .aiRating = 7,
    },

    [ABILITY_CUTE_CHARM] =
    {
        .name = _("헤롱헤롱바디"),
        .description = COMPOUND_STRING("접촉 시 상대를 헤롱헤롱하게 만든다."),
        .aiRating = 2,
    },

    [ABILITY_PLUS] =
    {
        .name = _("플러스"),
        .description =
        #if B_PLUS_MINUS_INTERACTION >= GEN_5
            COMPOUND_STRING("플러스나 마이너스가 있으면 강해진다."),
        #else
            COMPOUND_STRING("Plus or Minus ups Sp. Atk."),
        #endif
        .aiRating = 0,
    },

    [ABILITY_MINUS] =
    {
        .name = _("마이너스"),
        .description =
        #if B_PLUS_MINUS_INTERACTION >= GEN_5
            COMPOUND_STRING("플러스나 마이너스가 있으면 강해진다."),
        #else
            COMPOUND_STRING("Plus or Minus ups Sp. Atk."),
        #endif
        .aiRating = 0,
    },

    [ABILITY_FORECAST] =
    {
        .name = _("기분파"),
        .description = COMPOUND_STRING("날씨에 따라 모습과 타입이 변화한다."),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeTraced = B_UPDATED_ABILITY_DATA >= GEN_4,
        .failsOnImposter = B_UPDATED_ABILITY_DATA >= GEN_5,
    },

    [ABILITY_STICKY_HOLD] =
    {
        .name = _("점착"),
        .description = COMPOUND_STRING("지닌 도구를 빼앗기지 않는다."),
        .aiRating = 3,
        .breakable = TRUE,
    },

    [ABILITY_SHED_SKIN] =
    {
        .name = _("탈피"),
        .description = COMPOUND_STRING("상태 이상을 회복할 때가 있다."),
        .aiRating = 7,
    },

    [ABILITY_GUTS] =
    {
        .name = _("근성"),
        .description = COMPOUND_STRING("상태 이상일 때 공격이 1.5배가 된다."),
        .aiRating = 6,
    },

    [ABILITY_MARVEL_SCALE] =
    {
        .name = _("이상한비늘"),
        .description = COMPOUND_STRING("상태 이상일 때 방어가 1.5배가 된다."),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_LIQUID_OOZE] =
    {
        .name = _("해감액"),
        .description = COMPOUND_STRING("HP 흡수 기술을 받으면 데미지를 준다."),
        .aiRating = 3,
    },

    [ABILITY_OVERGROW] =
    {
        .name = _("심록"),
        .description = COMPOUND_STRING("HP가 줄면 풀 기술 위력이 오른다."),
        .aiRating = 5,
    },

    [ABILITY_BLAZE] =
    {
        .name = _("맹화"),
        .description = COMPOUND_STRING("HP가 줄면 불꽃 기술 위력이 오른다."),
        .aiRating = 5,
    },

    [ABILITY_TORRENT] =
    {
        .name = _("급류"),
        .description = COMPOUND_STRING("HP가 줄면 물 기술 위력이 오른다."),
        .aiRating = 5,
    },

    [ABILITY_SWARM] =
    {
        .name = _("벌레의알림"),
        .description = COMPOUND_STRING("HP가 줄면 벌레 기술 위력이 오른다."),
        .aiRating = 5,
    },

    [ABILITY_ROCK_HEAD] =
    {
        .name = _("돌머리"),
        .description = COMPOUND_STRING("반동 데미지를 받지 않는다."),
        .aiRating = 5,
    },

    [ABILITY_DROUGHT] =
    {
        .name = _("가뭄"),
        .description = COMPOUND_STRING("등장 시 날씨를 쾌청으로 만든다."),
        .aiRating = 9,
    },

    [ABILITY_ARENA_TRAP] =
    {
        .name = _("개미지옥"),
        .description = COMPOUND_STRING("배틀에서 상대를 도망칠 수 없게 한다."),
        .aiRating = 9,
    },

    [ABILITY_VITAL_SPIRIT] =
    {
        .name = _("의기양양"),
        .description = COMPOUND_STRING("잠듦, 졸음 상태가 되지 않는다."),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_WHITE_SMOKE] =
    {
        .name = _("하얀연기"),
        .description = COMPOUND_STRING("상대에 의해 능력이 떨어지지 않는다."),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_PURE_POWER] =
    {
        .name = _("순수한힘"),
        .description = COMPOUND_STRING("물리 기술의 위력이 2배가 된다."),
        .aiRating = 10,
    },

    [ABILITY_SHELL_ARMOR] =
    {
        .name = _("조가비갑옷"),
        .description = COMPOUND_STRING("상대의 공격이 급소에 맞지 않는다."),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_AIR_LOCK] =
    {
        .name = _("에어록"),
        .description = COMPOUND_STRING("모든 날씨의 영향을 없앤다."),
        .aiRating = 5,
    },

    [ABILITY_TANGLED_FEET] =
    {
        .name = _("갈지자걸음"),
        .description = COMPOUND_STRING("혼란 상태일 때 회피율이 2배가 된다."),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_MOTOR_DRIVE] =
    {
        .name = _("전기엔진"),
        .description = COMPOUND_STRING("전기 기술을 받으면 스피드가 오른다."),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_RIVALRY] =
    {
        .name = _("투쟁심"),
        .description = COMPOUND_STRING("성별에 따라 기술의 위력이 변한다."),
        .aiRating = 1,
    },

    [ABILITY_STEADFAST] =
    {
        .name = _("불굴의마음"),
        .description = COMPOUND_STRING("풀이 죽으면 스피드가 올라간다."),
        .aiRating = 2,
    },

    [ABILITY_SNOW_CLOAK] =
    {
        .name = _("눈숨기"),
        .description = COMPOUND_STRING(
        #if B_PREFERRED_ICE_WEATHER == B_ICE_WEATHER_HAIL
            "Boosts evasion in hail."),
        #elif B_PREFERRED_ICE_WEATHER == B_ICE_WEATHER_SNOW
            "Boosts evasion in snow."),
        #else
            "눈·싸라기눈일 때 회피율이 올라간다."),
        #endif
        .aiRating = 3,
        .breakable = TRUE,
    },

    [ABILITY_GLUTTONY] =
    {
        .name = _("먹보"),
        .description = COMPOUND_STRING("나무열매를 HP가 절반일 때 먹는다."),
        .aiRating = 3,
    },

    [ABILITY_ANGER_POINT] =
    {
        .name = _("분노의경혈"),
        .description = COMPOUND_STRING("급소에 맞으면 공격이 최대로 오른다."),
        .aiRating = 4,
    },

    [ABILITY_UNBURDEN] =
    {
        .name = _("곡예"),
        .description = COMPOUND_STRING("도구가 없어지면 스피드가 2배가 된다."),
        .aiRating = 7,
    },

    [ABILITY_HEATPROOF] =
    {
        .name = _("내열"),
        .description = COMPOUND_STRING("불꽃 기술과 화상의 데미지가 반감된다."),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_SIMPLE] =
    {
        .name = _("단순"),
        .description = COMPOUND_STRING("능력 변화가 평소의 2배가 된다."),
        .aiRating = 8,
        .breakable = TRUE,
    },

    [ABILITY_DRY_SKIN] =
    {
        .name = _("건조피부"),
        .description = COMPOUND_STRING("물 기술·비 회복. 불꽃 취약·쾌청 피해."),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_DOWNLOAD] =
    {
        .name = _("다운로드"),
        .description = COMPOUND_STRING("방어와 특수방어에 따라 능력을 올린다."),
        .aiRating = 7,
    },

    [ABILITY_IRON_FIST] =
    {
        .name = _("철주먹"),
        .description = COMPOUND_STRING("펀치 기술의 위력이 1.2배가 된다."),
        .aiRating = 6,
    },

    [ABILITY_POISON_HEAL] =
    {
        .name = _("포이즌힐"),
        .description = COMPOUND_STRING("독, 맹독 상태일 때 HP를 회복한다."),
        .aiRating = 8,
    },

    [ABILITY_ADAPTABILITY] =
    {
        .name = _("적응력"),
        .description = COMPOUND_STRING("같은 타입 기술의 위력이 2배가 된다."),
        .aiRating = 8,
    },

    [ABILITY_SKILL_LINK] =
    {
        .name = _("스킬링크"),
        .description = COMPOUND_STRING("연속 기술을 최고 횟수로 사용한다."),
        .aiRating = 7,
    },

    [ABILITY_HYDRATION] =
    {
        .name = _("촉촉바디"),
        .description = COMPOUND_STRING("날씨가 비일 때 상태 이상이 회복된다."),
        .aiRating = 4,
    },

    [ABILITY_SOLAR_POWER] =
    {
        .name = _("선파워"),
        .description = COMPOUND_STRING("쾌청일 때 강해지지만 HP가 줄어든다."),
        .aiRating = 3,
    },

    [ABILITY_QUICK_FEET] =
    {
        .name = _("속보"),
        .description = COMPOUND_STRING("상태 이상이면 스피드가 1.5배가 된다."),
        .aiRating = 5,
    },

    [ABILITY_NORMALIZE] =
    {
        .name = _("노말스킨"),
        .description = COMPOUND_STRING("기술이 노말타입이 되고 강해진다."),
        .aiRating = -1,
    },

    [ABILITY_SNIPER] =
    {
        .name = _("스나이퍼"),
        .description = COMPOUND_STRING("급소에 맞혔을 때 위력이 더 올라간다."),
        .aiRating = 3,
    },

    [ABILITY_MAGIC_GUARD] =
    {
        .name = _("매직가드"),
        .description = COMPOUND_STRING("공격 기술 외에 데미지를 입지 않는다."),
        .aiRating = 9,
    },

    [ABILITY_NO_GUARD] =
    {
        .name = _("노가드"),
        .description = COMPOUND_STRING("서로 사용하는 기술이 반드시 명중한다."),
        .aiRating = 8,
    },

    [ABILITY_STALL] =
    {
        .name = _("시간벌기"),
        .description = COMPOUND_STRING("기술 사용 순서가 마지막이 된다."),
        .aiRating = -1,
    },

    [ABILITY_TECHNICIAN] =
    {
        .name = _("테크니션"),
        .description = COMPOUND_STRING("위력 60 이하 기술이 1.5배가 된다."),
        .aiRating = 8,
    },

    [ABILITY_LEAF_GUARD] =
    {
        .name = _("리프가드"),
        .description = COMPOUND_STRING("쾌청일 때 상태 이상이 되지 않는다."),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_KLUTZ] =
    {
        .name = _("서투름"),
        .description = COMPOUND_STRING("지니고 있는 도구를 쓸 수 없다."),
        .aiRating = -1,
    },

    [ABILITY_MOLD_BREAKER] =
    {
        .name = _("틀깨기"),
        .description = COMPOUND_STRING("상대의 특성을 무시하고 기술을 쓴다."),
        .aiRating = 7,
    },

    [ABILITY_SUPER_LUCK] =
    {
        .name = _("대운"),
        .description = COMPOUND_STRING("상대의 급소에 공격이 맞기 쉽다."),
        .aiRating = 3,
    },

    [ABILITY_AFTERMATH] =
    {
        .name = _("유폭"),
        .description = COMPOUND_STRING("기절했을 때 접촉 시 데미지를 준다."),
        .aiRating = 5,
    },

    [ABILITY_ANTICIPATION] =
    {
        .name = _("위험예지"),
        .description = COMPOUND_STRING("상대의 위험한 기술을 감지한다."),
        .aiRating = 2,
    },

    [ABILITY_FOREWARN] =
    {
        .name = _("예지몽"),
        .description = COMPOUND_STRING("등장 시 상대의 기술을 하나 간파한다."),
        .aiRating = 2,
    },

    [ABILITY_UNAWARE] =
    {
        .name = _("천진"),
        .description = COMPOUND_STRING("상대의 능력 변화를 무시한다."),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_TINTED_LENS] =
    {
        .name = _("색안경"),
        .description = COMPOUND_STRING("효과가 별로인 기술의 위력이 올라간다."),
        .aiRating = 7,
    },

    [ABILITY_FILTER] =
    {
        .name = _("필터"),
        .description = COMPOUND_STRING("효과가 굉장한 데미지가 줄어든다."),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_SLOW_START] =
    {
        .name = _("슬로스타트"),
        .description = COMPOUND_STRING("5턴 동안 공격과 스피드가 절반이 된다."),
        .aiRating = -2,
    },

    [ABILITY_SCRAPPY] =
    {
        .name = _("배짱"),
        .description = COMPOUND_STRING("고스트타입의 무효 상성과 위협 무시."),
        .aiRating = 6,
    },

    [ABILITY_STORM_DRAIN] =
    {
        .name = _("마중물"),
        .description = COMPOUND_STRING(
        #if B_REDIRECT_ABILITY_IMMUNITY >= GEN_4
            "물 기술을 모아 특수공격을 올린다."),
        #else
            "Draws Water-type moves."),
        #endif
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_ICE_BODY] =
    {
        .name = _("아이스바디"),
        .description = COMPOUND_STRING(
        #if B_PREFERRED_ICE_WEATHER == B_ICE_WEATHER_HAIL
            "Slight HP recovery in hail."),
        #elif B_PREFERRED_ICE_WEATHER == B_ICE_WEATHER_SNOW
            "Slight HP recovery in snow."),
        #else
            "눈·싸라기눈에 매 턴 HP를 회복한다."),
        #endif
        .aiRating = 3,
    },

    [ABILITY_SOLID_ROCK] =
    {
        .name = _("하드록"),
        .description = COMPOUND_STRING("효과가 굉장한 공격의 위력이 약해진다."),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_SNOW_WARNING] =
    {
        .name = _("눈퍼뜨리기"),
    #if B_SNOW_WARNING >= GEN_9
        .description = COMPOUND_STRING("등장했을 때 날씨를 눈으로 만든다."),
    #else
        .description = COMPOUND_STRING("Summons hail in battle."),
    #endif
        .aiRating = 8,
    },

    [ABILITY_HONEY_GATHER] =
    {
        .name = _("꿀모으기"),
        .description = COMPOUND_STRING("달콤한꿀을 주울 때가 있다."),
        .aiRating = 0,
    },

    [ABILITY_FRISK] =
    {
        .name = _("통찰"),
        .description = COMPOUND_STRING("등장 시 상대가 지닌 도구를 통찰한다."),
        .aiRating = 3,
    },

    [ABILITY_RECKLESS] =
    {
        .name = _("이판사판"),
        .description = COMPOUND_STRING("반동 기술의 위력이 1.2배가 된다."),
        .aiRating = 6,
    },

    [ABILITY_MULTITYPE] =
    {
        .name = _("멀티타입"),
        .description = COMPOUND_STRING("지닌 플레이트에 따라 타입이 변한다."),
        .aiRating = 8,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = B_UPDATED_ABILITY_DATA >= GEN_5,
    },

    [ABILITY_FLOWER_GIFT] =
    {
        .name = _("플라워기프트"),
        .description = COMPOUND_STRING("쾌청일 때 같은 편의 능력이 오른다."),
        .aiRating = 4,
        .cantBeCopied = TRUE,
        .cantBeTraced = B_UPDATED_ABILITY_DATA >= GEN_5,
        .breakable = TRUE,
    },

    [ABILITY_BAD_DREAMS] =
    {
        .name = _("나이트메어"),
        .description = COMPOUND_STRING("잠듦 상태의 상대에게 데미지를 준다."),
        .aiRating = 4,
    },

    [ABILITY_PICKPOCKET] =
    {
        .name = _("나쁜손버릇"),
        .description = COMPOUND_STRING("자신에게 접촉한 상대의 도구를 훔친다."),
        .aiRating = 3,
    },

    [ABILITY_SHEER_FORCE] =
    {
        .name = _("우격다짐"),
        .description = COMPOUND_STRING("기술의 추가 효과 대신 위력이 오른다."),
        .aiRating = 8,
    },

    [ABILITY_CONTRARY] =
    {
        .name = _("심술꾸러기"),
        .description = COMPOUND_STRING("능력 변화의 상승과 하락이 역전한다."),
        .aiRating = 8,
        .breakable = TRUE,
    },

    [ABILITY_UNNERVE] =
    {
        .name = _("긴장감"),
        .description = COMPOUND_STRING("상대가 나무열매를 먹지 못하게 한다."),
        .aiRating = 3,
    },

    [ABILITY_DEFIANT] =
    {
        .name = _("오기"),
        .description = COMPOUND_STRING("상대가 능력을 낮추면 공격 상승."),
        .aiRating = 5,
    },

    [ABILITY_DEFEATIST] =
    {
        .name = _("무기력"),
        .description = COMPOUND_STRING("HP가 절반 이하면 공격·특수공격 반감."),
        .aiRating = -1,
    },

    [ABILITY_CURSED_BODY] =
    {
        .name = _("저주받은바디"),
        .description = COMPOUND_STRING("공격을 받으면 사슬묶기할 때가 있다."),
        .aiRating = 4,
    },

    [ABILITY_HEALER] =
    {
        .name = _("치유의마음"),
        .description = COMPOUND_STRING("같은 편의 상태 이상을 가끔 회복한다."),
        .aiRating = 0,
    },

    [ABILITY_FRIEND_GUARD] =
    {
        .name = _("프렌드가드"),
        .description = COMPOUND_STRING("같은 편이 입는 데미지가 3/4이 된다."),
        .aiRating = 0,
        .breakable = TRUE,
    },

    [ABILITY_WEAK_ARMOR] =
    {
        .name = _("깨어진갑옷"),
        .description = COMPOUND_STRING("물리 피격 시 방어 -1, 스피드 +2단계."),
        .aiRating = 2,
    },

    [ABILITY_HEAVY_METAL] =
    {
        .name = _("헤비메탈"),
        .description = COMPOUND_STRING("자신의 무게가 2배가 된다."),
        .aiRating = -1,
        .breakable = TRUE,
    },

    [ABILITY_LIGHT_METAL] =
    {
        .name = _("라이트메탈"),
        .description = COMPOUND_STRING("자신의 무게가 1/2이 된다."),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_MULTISCALE] =
    {
        .name = _("멀티스케일"),
        .description = COMPOUND_STRING("HP가 꽉 찼을 때 데미지가 반감된다."),
        .aiRating = 8,
        .breakable = TRUE,
    },

    [ABILITY_TOXIC_BOOST] =
    {
        .name = _("독폭주"),
        .description = COMPOUND_STRING("독 상태면 물리 기술이 강해진다."),
        .aiRating = 6,
    },

    [ABILITY_FLARE_BOOST] =
    {
        .name = _("열폭주"),
        .description = COMPOUND_STRING("화상 상태면 특수 기술이 강해진다."),
        .aiRating = 5,
    },

    [ABILITY_HARVEST] =
    {
        .name = _("수확"),
        .description = COMPOUND_STRING("사용한 나무열매를 만들어 낼 수 있다."),
        .aiRating = 5,
    },

    [ABILITY_TELEPATHY] =
    {
        .name = _("텔레파시"),
        .description = COMPOUND_STRING("같은 편의 공격을 회피한다."),
        .aiRating = 0,
        .breakable = TRUE,
    },

    [ABILITY_MOODY] =
    {
        .name = _("변덕쟁이"),
        .description = COMPOUND_STRING("매 턴 능력 하나 +2·다른 하나 -1단계."),
        .aiRating = 10,
    },

    [ABILITY_OVERCOAT] =
    {
        .name = _("방진"),
        .description = COMPOUND_STRING(
        #if B_POWDER_OVERCOAT >= GEN_6
            "모래바람과 가루 기술을 받지 않는다."),
        #else
            "Prevents weather damage."),
        #endif
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_POISON_TOUCH] =
    {
        .name = _("독수"),
        .description = COMPOUND_STRING("접촉 시 독 상태로 만들 때가 있다."),
        .aiRating = 4,
    },

    [ABILITY_REGENERATOR] =
    {
        .name = _("재생력"),
        .description = COMPOUND_STRING("돌아오면 HP를 조금 회복한다."),
        .aiRating = 8,
    },

    [ABILITY_BIG_PECKS] =
    {
        .name = _("부풀린가슴"),
        .description = COMPOUND_STRING("상대에 의해 방어가 떨어지지 않는다."),
        .aiRating = 1,
        .breakable = TRUE,
    },

    [ABILITY_SAND_RUSH] =
    {
        .name = _("모래헤치기"),
        .description = COMPOUND_STRING("모래바람일 때 스피드가 2배가 된다."),
        .aiRating = 6,
    },

    [ABILITY_WONDER_SKIN] =
    {
        .name = _("미라클스킨"),
        .description = COMPOUND_STRING("변화 기술의 기본 명중률은 최대 50."),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_ANALYTIC] =
    {
        .name = _("애널라이즈"),
        .description = COMPOUND_STRING("마지막에 기술을 쓰면 위력이 올라간다."),
        .aiRating = 5,
    },

    [ABILITY_ILLUSION] =
    {
        .name = _("일루전"),
        .description = COMPOUND_STRING("제일 뒤의 포켓몬으로 둔갑하여 나온다."),
        .aiRating = 8,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
    },

    [ABILITY_IMPOSTER] =
    {
        .name = _("괴짜"),
        .description = COMPOUND_STRING("눈앞의 포켓몬으로 변신한다."),
        .aiRating = 9,
        .cantBeCopied = TRUE,
        .cantBeTraced = TRUE,
    },

    [ABILITY_INFILTRATOR] =
    {
        .name = _("틈새포착"),
        .description = COMPOUND_STRING("상대의 벽이나 대타를 뚫고 공격한다."),
        .aiRating = 6,
    },

    [ABILITY_MUMMY] =
    {
        .name = _("미라"),
        .description = COMPOUND_STRING("접촉 시 상대 특성이 자신과 같아진다."),
        .aiRating = 5,
    },

    [ABILITY_MOXIE] =
    {
        .name = _("자기과신"),
        .description = COMPOUND_STRING("상대를 쓰러뜨리면 공격이 올라간다."),
        .aiRating = 7,
    },

    [ABILITY_JUSTIFIED] =
    {
        .name = _("정의의마음"),
        .description = COMPOUND_STRING("악타입 기술을 받으면 공격이 올라간다."),
        .aiRating = 4,
    },

    [ABILITY_RATTLED] =
    {
        .name = _("주눅"),
        .description = COMPOUND_STRING("악, 고스트, 벌레, 위협에 스피드 상승."),
        .aiRating = 3,
    },

    [ABILITY_MAGIC_BOUNCE] =
    {
        .name = _("매직미러"),
        .description = COMPOUND_STRING("상대의 변화 기술을 되받아친다."),
        .aiRating = 9,
        .breakable = TRUE,
    },

    [ABILITY_SAP_SIPPER] =
    {
        .name = _("초식"),
        .description = COMPOUND_STRING("풀타입 기술을 받으면 공격이 올라간다."),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_PRANKSTER] =
    {
        .name = _("짓궂은마음"),
        .description = COMPOUND_STRING("변화 기술을 먼저 쓸 수 있다."),
        .aiRating = 8,
    },

    [ABILITY_SAND_FORCE] =
    {
        .name = _("모래의힘"),
        .description = COMPOUND_STRING("모래바람 시 바위, 땅, 강철 기술 강화."),
        .aiRating = 4,
    },

    [ABILITY_IRON_BARBS] =
    {
        .name = _("철가시"),
        .description = COMPOUND_STRING("접촉한 상대에게 데미지를 준다."),
        .aiRating = 6,
    },

    [ABILITY_ZEN_MODE] =
    {
        .name = _("달마모드"),
        .description = COMPOUND_STRING("HP가 절반 이하일 때 모습이 변한다."),
        .aiRating = -1,
        .cantBeCopied = TRUE,
        .cantBeSwapped = B_UPDATED_ABILITY_DATA >= GEN_7,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = B_UPDATED_ABILITY_DATA >= GEN_7,
        .cantBeOverwritten = B_UPDATED_ABILITY_DATA >= GEN_7,
        .failsOnImposter = TRUE,
    },

    [ABILITY_VICTORY_STAR] =
    {
        .name = _("승리의별"),
        .description = COMPOUND_STRING("자신과 같은 편의 명중률이 올라간다."),
        .aiRating = 6,
    },

    [ABILITY_TURBOBLAZE] =
    {
        .name = _("터보블레이즈"),
        .description = COMPOUND_STRING("상대 특성에 상관없이 기술을 사용한다."),
        .aiRating = 7,
    },

    [ABILITY_TERAVOLT] =
    {
        .name = _("테라볼티지"),
        .description = COMPOUND_STRING("상대 특성에 상관없이 기술을 사용한다."),
        .aiRating = 7,
    },

    [ABILITY_AROMA_VEIL] =
    {
        .name = _("아로마베일"),
        .description = COMPOUND_STRING("같은 편의 기술 방해 효과를 막는다."),
        .aiRating = 3,
        .breakable = TRUE,
    },

    [ABILITY_FLOWER_VEIL] =
    {
        .name = _("플라워베일"),
        .description = COMPOUND_STRING("풀 타입의 능력 하락과 상태이상 방어."),
        .aiRating = 0,
        .breakable = TRUE,
    },

    [ABILITY_CHEEK_POUCH] =
    {
        .name = _("볼주머니"),
        .description = COMPOUND_STRING("나무열매를 먹으면 HP를 더 회복한다."),
        .aiRating = 4,
    },

    [ABILITY_PROTEAN] =
    {
        .name = _("변환자재"),
        .description = COMPOUND_STRING("한 번 기술과 같은 타입으로 변화한다."),
        .aiRating = 8,
    },

    [ABILITY_FUR_COAT] =
    {
        .name = _("퍼코트"),
        .description = COMPOUND_STRING("물리 기술로 입는 데미지가 반감된다."),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_MAGICIAN] =
    {
        .name = _("매지션"),
        .description = COMPOUND_STRING("기술을 맞은 상대의 도구를 빼앗는다."),
        .aiRating = 3,
    },

    [ABILITY_BULLETPROOF] =
    {
        .name = _("방탄"),
        .description = COMPOUND_STRING("구슬/폭탄 기술의 효과를 받지 않는다."),
        .breakable = TRUE,
        .aiRating = 7,
    },

    [ABILITY_COMPETITIVE] =
    {
        .name = _("승기"),
        .description = COMPOUND_STRING("상대가 능력을 낮추면 특수공격 상승."),
        .aiRating = 5,
    },

    [ABILITY_STRONG_JAW] =
    {
        .name = _("옹골찬턱"),
        .description = COMPOUND_STRING("무는 기술의 위력이 1.5배가 된다."),
        .aiRating = 6,
    },

    [ABILITY_REFRIGERATE] =
    {
        .name = _("프리즈스킨"),
        .description = COMPOUND_STRING("노말 기술이 얼음이 되고 강해진다."),
        .aiRating = 8,
    },

    [ABILITY_SWEET_VEIL] =
    {
        .name = _("스위트베일"),
        .description = COMPOUND_STRING("같은 편의 잠듦, 졸음 상태를 막는다."),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_STANCE_CHANGE] =
    {
        .name = _("배틀스위치"),
        .description = COMPOUND_STRING("사용한 기술에 따라 모습이 변한다."),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_GALE_WINGS] =
    {
        .name = _("질풍날개"),
        .description = COMPOUND_STRING("HP가 꽉 차면 비행 기술을 먼저 쓴다."),
        .aiRating = 6,
    },

    [ABILITY_MEGA_LAUNCHER] =
    {
        .name = _("메가런처"),
        .description = COMPOUND_STRING("파동 기술의 위력이 1.5배가 된다."),
        .aiRating = 7,
    },

    [ABILITY_GRASS_PELT] =
    {
        .name = _("풀모피"),
        .description = COMPOUND_STRING("그래스필드에서 방어가 1.5배가 된다."),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_SYMBIOSIS] =
    {
        .name = _("공생"),
        .description = COMPOUND_STRING("같은 편이 도구를 쓰면 도구를 건넨다."),
        .aiRating = 0,
    },

    [ABILITY_TOUGH_CLAWS] =
    {
        .name = _("단단한발톱"),
        .description = COMPOUND_STRING("접촉 기술의 위력이 1.3배가 된다."),
        .aiRating = 7,
    },

    [ABILITY_PIXILATE] =
    {
        .name = _("페어리스킨"),
        .description = COMPOUND_STRING("노말 기술이 페어리가 되고 강해진다."),
        .aiRating = 8,
    },

    [ABILITY_GOOEY] =
    {
        .name = _("미끈미끈"),
        .description = COMPOUND_STRING("접촉한 상대의 스피드를 떨어뜨린다."),
        .aiRating = 5,
    },

    [ABILITY_AERILATE] =
    {
        .name = _("스카이스킨"),
        .description = COMPOUND_STRING("노말 기술이 비행이 되고 강해진다."),
        .aiRating = 8,
    },

    [ABILITY_PARENTAL_BOND] =
    {
        .name = _("부자유친"),
        .description = COMPOUND_STRING("부모와 자식이 각각 1번씩 공격한다."),
        .aiRating = 10,
    },

    [ABILITY_DARK_AURA] =
    {
        .name = _("다크오라"),
        .description = COMPOUND_STRING("악 기술의 위력이 약 1.33배."),
        .aiRating = 6,
        .breakable = B_UPDATED_ABILITY_DATA < GEN_8,
    },

    [ABILITY_FAIRY_AURA] =
    {
        .name = _("페어리오라"),
        .description = COMPOUND_STRING("페어리 기술의 위력이 약 1.33배."),
        .aiRating = 6,
        .breakable = B_UPDATED_ABILITY_DATA < GEN_8,
    },

    [ABILITY_AURA_BREAK] =
    {
        .name = _("오라브레이크"),
        .description = COMPOUND_STRING("오라의 효과를 역전시켜 위력을 낮춘다."),
        .aiRating = 3,
        .breakable = TRUE,
    },

    [ABILITY_PRIMORDIAL_SEA] =
    {
        .name = _("시작의바다"),
        .description = COMPOUND_STRING("불꽃 기술이 맞지 않는 날씨로 만든다."),
        .aiRating = 10,
    },

    [ABILITY_DESOLATE_LAND] =
    {
        .name = _("끝의대지"),
        .description = COMPOUND_STRING("물 기술이 맞지 않는 날씨로 만든다."),
        .aiRating = 10,
    },

    [ABILITY_DELTA_STREAM] =
    {
        .name = _("델타스트림"),
        .description = COMPOUND_STRING("비행의 약점이 없어지는 날씨로 만든다."),
        .aiRating = 10,
    },

    [ABILITY_STAMINA] =
    {
        .name = _("지구력"),
        .description = COMPOUND_STRING("공격을 받으면 방어가 올라간다."),
        .aiRating = 6,
    },

    [ABILITY_WIMP_OUT] =
    {
        .name = _("도망태세"),
        .description = COMPOUND_STRING("HP가 절반이 되면 돌아간다."),
        .aiRating = 3,
    },

    [ABILITY_EMERGENCY_EXIT] =
    {
        .name = _("위기회피"),
        .description = COMPOUND_STRING("HP가 절반이 되면 돌아간다."),
        .aiRating = 3,
    },

    [ABILITY_WATER_COMPACTION] =
    {
        .name = _("꾸덕꾸덕굳기"),
        .description = COMPOUND_STRING("물 기술을 받으면 방어가 올라간다."),
        .aiRating = 4,
    },

    [ABILITY_MERCILESS] =
    {
        .name = _("무도한행동"),
        .description = COMPOUND_STRING("독, 맹독 상태인 상대의 급소를 맞춘다."),
        .aiRating = 4,
    },

    [ABILITY_SHIELDS_DOWN] =
    {
        .name = _("리밋실드"),
        .description = COMPOUND_STRING("HP가 절반이 되면 모습이 변한다."),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_STAKEOUT] =
    {
        .name = _("잠복"),
        .description = COMPOUND_STRING("교체된 상대에게 2배 데미지를 준다."),
        .aiRating = 6,
    },

    [ABILITY_WATER_BUBBLE] =
    {
        .name = _("수포"),
        .description = COMPOUND_STRING("물 기술 2배. 불꽃 반감. 화상 방지."),
        .aiRating = 8,
        .breakable = TRUE,
    },

    [ABILITY_STEELWORKER] =
    {
        .name = _("강철술사"),
        .description = COMPOUND_STRING("강철 기술의 위력이 올라간다."),
        .aiRating = 6,
    },

    [ABILITY_BERSERK] =
    {
        .name = _("발끈"),
        .description = COMPOUND_STRING("HP가 절반이 되면 특수공격이 오른다."),
        .aiRating = 5,
    },

    [ABILITY_SLUSH_RUSH] =
    {
        .name = _("눈치우기"),
        .description = COMPOUND_STRING(
        #if B_PREFERRED_ICE_WEATHER == B_ICE_WEATHER_HAIL
            "Boosts Speed in hail."),
        #elif B_PREFERRED_ICE_WEATHER == B_ICE_WEATHER_SNOW
            "Boosts Speed in snow."),
        #else
            "눈·싸라기눈에 스피드가 2배가 된다."),
        #endif
        .aiRating = 5,
    },

    [ABILITY_LONG_REACH] =
    {
        .name = _("원격"),
        .description = COMPOUND_STRING("사용 기술이 접촉 기술이 아니게 된다."),
        .aiRating = 3,
    },

    [ABILITY_LIQUID_VOICE] =
    {
        .name = _("촉촉보이스"),
        .description = COMPOUND_STRING("소리 기술이 물타입이 된다."),
        .aiRating = 5,
    },

    [ABILITY_TRIAGE] =
    {
        .name = _("힐링시프트"),
        .description = COMPOUND_STRING("회복 기술을 먼저 사용할 수 있다."),
        .aiRating = 7,
    },

    [ABILITY_GALVANIZE] =
    {
        .name = _("일렉트릭스킨"),
        .description = COMPOUND_STRING("노말 기술이 전기가 되고 강해진다."),
        .aiRating = 8,
    },

    [ABILITY_SURGE_SURFER] =
    {
        .name = _("서핑테일"),
        .description = COMPOUND_STRING("일렉트릭필드 시 스피드가 2배가 된다."),
        .aiRating = 4,
    },

    [ABILITY_SCHOOLING] =
    {
        .name = _("어군"),
        .description = COMPOUND_STRING("HP가 많을 때 무리 지어 강해진다."),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_DISGUISE] =
    {
        .name = _("탈"),
        .description = COMPOUND_STRING("탈로 1번 공격을 막을 수 있다."),
        .aiRating = 8,
        .breakable = TRUE,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_BATTLE_BOND] =
    {
        .name = _("유대변화"),
        .description = COMPOUND_STRING("격파로 공격·특수공격·스피드 1회 상승."),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_POWER_CONSTRUCT] =
    {
        .name = _("스웜체인지"),
        .description = COMPOUND_STRING("HP가 절반이 되면 퍼펙트폼이 된다."),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_CORROSION] =
    {
        .name = _("부식"),
        .description = COMPOUND_STRING("강철타입, 독타입도 독 상태로 만든다."),
        .aiRating = 5,
    },

    [ABILITY_COMATOSE] =
    {
        .name = _("절대안깸"),
        .description = COMPOUND_STRING("비몽사몽 상태로 절대 깨지 않는다."),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
    },

    [ABILITY_QUEENLY_MAJESTY] =
    {
        .name = _("여왕의위엄"),
        .description = COMPOUND_STRING("같은 편에게 선제 기술을 쓸 수 없다."),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_INNARDS_OUT] =
    {
        .name = _("내용물분출"),
        .description = COMPOUND_STRING("기절 시 남은 HP만큼 데미지를 준다."),
        .aiRating = 5,
    },

    [ABILITY_DANCER] =
    {
        .name = _("무희"),
        .description = COMPOUND_STRING("다른 포켓몬의 춤 기술을 따라 한다."),
        .aiRating = 5,
    },

    [ABILITY_BATTERY] =
    {
        .name = _("배터리"),
        .description = COMPOUND_STRING("같은 편 특수 기술의 위력을 올린다."),
        .aiRating = 0,
    },

    [ABILITY_FLUFFY] =
    {
        .name = _("복슬복슬"),
        .description = COMPOUND_STRING("접촉 기술 데미지가 반감, 불꽃은 2배."),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_DAZZLING] =
    {
        .name = _("비비드바디"),
        .description = COMPOUND_STRING("같은 편에게 선제 기술을 쓸 수 없다."),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_SOUL_HEART] =
    {
        .name = _("소울하트"),
        .description = COMPOUND_STRING("포켓몬이 기절 시 특수공격이 올라간다."),
        .aiRating = 7,
    },

    [ABILITY_TANGLING_HAIR] =
    {
        .name = _("컬리헤어"),
        .description = COMPOUND_STRING("접촉한 상대의 스피드를 떨어뜨린다."),
        .aiRating = 5,
    },

    [ABILITY_RECEIVER] =
    {
        .name = _("리시버"),
        .description = COMPOUND_STRING("쓰러진 같은 편과 같은 특성이 된다."),
        .aiRating = 0,
        .cantBeCopied = TRUE,
        .cantBeTraced = TRUE,
    },

    [ABILITY_POWER_OF_ALCHEMY] =
    {
        .name = _("화학의힘"),
        .description = COMPOUND_STRING("쓰러진 같은 편과 같은 특성이 된다."),
        .aiRating = 0,
        .cantBeCopied = TRUE,
        .cantBeTraced = TRUE,
    },

    [ABILITY_BEAST_BOOST] =
    {
        .name = _("비스트부스트"),
        .description = COMPOUND_STRING("상대를 쓰러뜨리면 최고 능력이 오른다."),
        .aiRating = 7,
    },

    [ABILITY_RKS_SYSTEM] =
    {
        .name = _("AR시스템"),
        .description = COMPOUND_STRING("지닌 메모리에 따라 타입이 변한다."),
        .aiRating = 8,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_ELECTRIC_SURGE] =
    {
        .name = _("일렉트릭메이커"),
        .description = COMPOUND_STRING("등장했을 때 일렉트릭필드를 사용한다."),
        .aiRating = 8,
    },

    [ABILITY_PSYCHIC_SURGE] =
    {
        .name = _("사이코메이커"),
        .description = COMPOUND_STRING("등장했을 때 사이코필드를 사용한다."),
        .aiRating = 8,
    },

    [ABILITY_MISTY_SURGE] =
    {
        .name = _("미스트메이커"),
        .description = COMPOUND_STRING("등장했을 때 미스트필드를 사용한다."),
        .aiRating = 8,
    },

    [ABILITY_GRASSY_SURGE] =
    {
        .name = _("그래스메이커"),
        .description = COMPOUND_STRING("등장했을 때 그래스필드를 사용한다."),
        .aiRating = 8,
    },

    [ABILITY_FULL_METAL_BODY] =
    {
        .name = _("메탈프로텍트"),
        .description = COMPOUND_STRING("상대에 의해 능력이 떨어지지 않는다."),
        .aiRating = 4,
    },

    [ABILITY_SHADOW_SHIELD] =
    {
        .name = _("스펙터가드"),
        .description = COMPOUND_STRING("HP가 꽉 찼을 때 데미지가 반감된다."),
        .aiRating = 8,
    },

    [ABILITY_PRISM_ARMOR] =
    {
        .name = _("프리즘아머"),
        .description = COMPOUND_STRING("효과가 굉장한 기술의 위력이 약해진다."),
        .aiRating = 6,
    },

    [ABILITY_NEUROFORCE] =
    {
        .name = _("브레인포스"),
        .description = COMPOUND_STRING("효과가 굉장한 기술의 위력이 올라간다."),
        .aiRating = 6,
    },

    [ABILITY_INTREPID_SWORD] =
    {
        .name = _("불요의검"),
        .description = COMPOUND_STRING(
        #if B_INTREPID_SWORD >= GEN_9
            "처음 등장했을 때 공격이 올라간다."),
        #else
            "Raises Attack on entry."),
        #endif
        .aiRating = 3,
    },

    [ABILITY_DAUNTLESS_SHIELD] =
    {
        .name = _("불굴의방패"),
        .description = COMPOUND_STRING(
        #if B_DAUNTLESS_SHIELD >= GEN_9
            "처음 등장했을 때 방어가 올라간다."),
        #else
            "Raises Defense on entry."),
        #endif
        .aiRating = 3,
    },

    [ABILITY_LIBERO] =
    {
        .name = _("리베로"),
        .description = COMPOUND_STRING("한 번 기술과 같은 타입으로 변화한다."),
    },

    [ABILITY_BALL_FETCH] =
    {
        .name = _("볼줍기"),
        .description = COMPOUND_STRING("처음 던져서 실패한 볼을 주워 온다."),
        .aiRating = 0,
    },

    [ABILITY_COTTON_DOWN] =
    {
        .name = _("솜털"),
        .description = COMPOUND_STRING("공격받으면 자신 제외 스피드 하락."),
        .aiRating = 3,
    },

    [ABILITY_PROPELLER_TAIL] =
    {
        .name = _("스크루지느러미"),
        .description = COMPOUND_STRING("기술을 끌어모으는 효과를 무시한다."),
        .aiRating = 2,
    },

    [ABILITY_MIRROR_ARMOR] =
    {
        .name = _("미러아머"),
        .description = COMPOUND_STRING("능력을 떨어뜨리는 효과를 되받아친다."),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_GULP_MISSILE] =
    {
        .name = _("그대로꿀꺽미사일"),
        .description = COMPOUND_STRING("파도타기, 다이빙 후 맞으면 먹이 토함."),
        .aiRating = 3,
        .cantBeSwapped = B_UPDATED_ABILITY_DATA < GEN_9,
        .cantBeCopied = B_UPDATED_ABILITY_DATA < GEN_9,
        .cantBeTraced = B_UPDATED_ABILITY_DATA < GEN_9,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_STALWART] =
    {
        .name = _("굳건한신념"),
        .description = COMPOUND_STRING("기술을 끌어모으는 효과를 무시한다."),
        .aiRating = 2,
    },

    [ABILITY_STEAM_ENGINE] =
    {
        .name = _("증기기관"),
        .description = COMPOUND_STRING("물, 불꽃 기술을 받으면 스피드 상승."),
        .aiRating = 3,
    },

    [ABILITY_PUNK_ROCK] =
    {
        .name = _("펑크록"),
        .description = COMPOUND_STRING("소리 기술의 위력 상승, 데미지 반감."),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_SAND_SPIT] =
    {
        .name = _("모래뿜기"),
        .description = COMPOUND_STRING("공격을 받으면 모래바람을 일으킨다."),
        .aiRating = 5,
    },

    [ABILITY_ICE_SCALES] =
    {
        .name = _("얼음인분"),
        .description = COMPOUND_STRING("특수 기술로 받는 데미지가 반감된다."),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_RIPEN] =
    {
        .name = _("숙성"),
        .description = COMPOUND_STRING("먹는 나무열매의 효과가 2배가 된다."),
        .aiRating = 4,
    },

    [ABILITY_ICE_FACE] =
    {
        .name = _("아이스페이스"),
        .description = COMPOUND_STRING(
        #if B_PREFERRED_ICE_WEATHER == B_ICE_WEATHER_HAIL
            "Hail renews one free hit."),
        #elif B_PREFERRED_ICE_WEATHER == B_ICE_WEATHER_SNOW
            "Snow renews one free hit."),
        #else
            "물리공격을 머리의 얼음이 1번 막는다."),
        #endif
        .aiRating = 4,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .breakable = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_POWER_SPOT] =
    {
        .name = _("파워스폿"),
        .description = COMPOUND_STRING("옆에 있으면 기술의 위력이 올라간다."),
        .aiRating = 2,
    },

    [ABILITY_MIMICRY] =
    {
        .name = _("의태"),
        .description = COMPOUND_STRING("필드에 따라 타입이 바뀐다."),
        .aiRating = 2,
    },

    [ABILITY_SCREEN_CLEANER] =
    {
        .name = _("배리어프리"),
        .description = COMPOUND_STRING("등장했을 때 벽의 효과가 사라진다."),
        .aiRating = 3,
    },

    [ABILITY_STEELY_SPIRIT] =
    {
        .name = _("강철정신"),
        .description = COMPOUND_STRING("같은 편의 강철 기술의 위력이 상승."),
        .aiRating = 2,
    },

    [ABILITY_PERISH_BODY] =
    {
        .name = _("멸망의바디"),
        .description = COMPOUND_STRING("접촉 시 3턴 후에 양쪽 모두 기절한다."),
        .aiRating = -1,
    },

    [ABILITY_WANDERING_SPIRIT] =
    {
        .name = _("떠도는영혼"),
        .description = COMPOUND_STRING("접촉 시 상대와 특성을 바꾼다."),
        .aiRating = 2,
    },

    [ABILITY_GORILLA_TACTICS] =
    {
        .name = _("무아지경"),
        .description = COMPOUND_STRING("공격이 오르지만 같은 기술만 사용한다."),
        .aiRating = 4,
    },

    [ABILITY_NEUTRALIZING_GAS] =
    {
        .name = _("화학변화가스"),
        .description = COMPOUND_STRING("모든 포켓몬의 특성의 효과가 사라진다."),
        .aiRating = 5,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_PASTEL_VEIL] =
    {
        .name = _("파스텔베일"),
        .description = COMPOUND_STRING("같은 편은 독 상태가 되지 않는다."),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_HUNGER_SWITCH] =
    {
        .name = _("꼬르륵스위치"),
        .description = COMPOUND_STRING("턴 종료 시 번갈아 가며 모습을 바꾼다."),
        .aiRating = 2,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_QUICK_DRAW] =
    {
        .name = _("퀵드로"),
        .description = COMPOUND_STRING("상대보다 먼저 행동할 수도 있다."),
        .aiRating = 4,
    },

    [ABILITY_UNSEEN_FIST] =
    {
        .name = _("보이지않는주먹"),
        .description = COMPOUND_STRING("접촉 기술이 방어 효과를 무시한다."),
        .aiRating = 6,
    },

    [ABILITY_CURIOUS_MEDICINE] =
    {
        .name = _("기묘한약"),
        .description = COMPOUND_STRING("등장 시 같은 편의 능력 변화를 없앤다."),
        .aiRating = 3,
    },

    [ABILITY_TRANSISTOR] =
    {
        .name = _("트랜지스터"),
        .description = COMPOUND_STRING("전기 기술의 위력이 올라간다."),
        .aiRating = 6,
    },

    [ABILITY_DRAGONS_MAW] =
    {
        .name = _("용의턱"),
        .description = COMPOUND_STRING("드래곤 기술의 위력이 올라간다."),
        .aiRating = 6,
    },

    [ABILITY_CHILLING_NEIGH] =
    {
        .name = _("백의울음"),
        .description = COMPOUND_STRING("상대를 쓰러뜨리면 공격이 올라간다."),
        .aiRating = 7,
    },

    [ABILITY_GRIM_NEIGH] =
    {
        .name = _("흑의울음"),
        .description = COMPOUND_STRING("상대를 쓰러뜨리면 특수공격이 오른다."),
        .aiRating = 7,
    },

    [ABILITY_AS_ONE_ICE_RIDER] =
    {
        .name = _("혼연일체"),
        .description = COMPOUND_STRING("긴장감과 백의울음의 효과를 가진다."),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
    },

    [ABILITY_AS_ONE_SHADOW_RIDER] =
    {
        .name = _("혼연일체"),
        .description = COMPOUND_STRING("긴장감과 흑의울음의 효과를 가진다."),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
    },

    [ABILITY_LINGERING_AROMA] =
    {
        .name = _("가시지않는향기"),
        .description = COMPOUND_STRING("접촉 시 상대 특성이 자신과 같아진다."),
        .aiRating = 5,
    },

    [ABILITY_SEED_SOWER] =
    {
        .name = _("넘치는씨"),
        .description = COMPOUND_STRING("공격을 받으면 그래스필드를 사용한다."),
        .aiRating = 5,
    },

    [ABILITY_THERMAL_EXCHANGE] =
    {
        .name = _("열교환"),
        .description = COMPOUND_STRING("불꽃 기술을 받으면 공격이 올라간다."),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_ANGER_SHELL] =
    {
        .name = _("분노의껍질"),
        .description = COMPOUND_STRING("HP가 절반이 되면 능력이 변화한다."),
        .aiRating = 3,
    },

    [ABILITY_PURIFYING_SALT] =
    {
        .name = _("정화의소금"),
        .description = COMPOUND_STRING("상태 이상 방어, 고스트 데미지 반감."),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_WELL_BAKED_BODY] =
    {
        .name = _("노릇노릇바디"),
        .description = COMPOUND_STRING("불꽃 기술을 받으면 방어가 올라간다."),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_WIND_RIDER] =
    {
        .name = _("바람타기"),
        .description = COMPOUND_STRING("순풍, 바람 기술을 받으면 공격 상승."),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_GUARD_DOG] =
    {
        .name = _("파수견"),
        .description = COMPOUND_STRING("위협 시 공격 상승, 교체 효과 방어."),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_ROCKY_PAYLOAD] =
    {
        .name = _("바위나르기"),
        .description = COMPOUND_STRING("바위 기술의 위력이 올라간다."),
        .aiRating = 6,
    },

    [ABILITY_WIND_POWER] =
    {
        .name = _("풍력발전"),
        .description = COMPOUND_STRING("바람 기술을 받으면 충전 상태가 된다."),
        .aiRating = 4,
    },

    [ABILITY_ZERO_TO_HERO] =
    {
        .name = _("마이티체인지"),
        .description = COMPOUND_STRING("돌아오면 마이티폼으로 변화한다."),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_COMMANDER] =
    {
        .name = _("사령탑"),
        .description = COMPOUND_STRING("싸리용이 어써러셔의 입속에 들어간다."),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
    },

    [ABILITY_ELECTROMORPHOSIS] =
    {
        .name = _("전기로바꾸기"),
        .description = COMPOUND_STRING("데미지를 받으면 충전 상태가 된다."),
        .aiRating = 5,
    },

    [ABILITY_PROTOSYNTHESIS] =
    {
        .name = _("고대활성"),
        .description = COMPOUND_STRING("쾌청일 때 최고 능력이 오른다."),
        .aiRating = 7,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_QUARK_DRIVE] =
    {
        .name = _("쿼크차지"),
        .description = COMPOUND_STRING("일렉트릭필드에서 최고 능력이 오른다."),
        .aiRating = 7,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_GOOD_AS_GOLD] =
    {
        .name = _("황금몸"),
        .description = COMPOUND_STRING("상대의 변화 기술 효과를 받지 않는다."),
        .aiRating = 8,
        .breakable = TRUE,
    },

    [ABILITY_VESSEL_OF_RUIN] =
    {
        .name = _("재앙의그릇"),
        .description = COMPOUND_STRING("다른 포켓몬의 특수공격을 떨어뜨린다."),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_SWORD_OF_RUIN] =
    {
        .name = _("재앙의검"),
        .description = COMPOUND_STRING("다른 포켓몬의 방어를 떨어뜨린다."),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_TABLETS_OF_RUIN] =
    {
        .name = _("재앙의목간"),
        .description = COMPOUND_STRING("다른 포켓몬의 공격을 떨어뜨린다."),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_BEADS_OF_RUIN] =
    {
        .name = _("재앙의구슬"),
        .description = COMPOUND_STRING("다른 포켓몬의 특수방어를 떨어뜨린다."),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_ORICHALCUM_PULSE] =
    {
        .name = _("진홍빛고동"),
        .description = COMPOUND_STRING("등장 시 쾌청으로 만들고 공격 상승."),
        .aiRating = 8,
    },

    [ABILITY_HADRON_ENGINE] =
    {
        .name = _("하드론엔진"),
        .description = COMPOUND_STRING("등장 시 일렉트릭필드, 특수공격 상승."),
        .aiRating = 8,
    },

    [ABILITY_OPPORTUNIST] =
    {
        .name = _("편승"),
        .description = COMPOUND_STRING("상대의 능력이 오르면 똑같이 올라간다."),
        .aiRating = 5,
    },

    [ABILITY_CUD_CHEW] =
    {
        .name = _("되새김질"),
        .description = COMPOUND_STRING("나무열매를 다음 턴에 한 번 더 먹는다."),
        .aiRating = 4,
    },

    [ABILITY_SHARPNESS] =
    {
        .name = _("예리함"),
        .description = COMPOUND_STRING("베는 기술의 위력이 1.5배가 된다."),
        .aiRating = 7,
    },

    [ABILITY_SUPREME_OVERLORD] =
    {
        .name = _("총대장"),
        .description = COMPOUND_STRING("쓰러진 포켓몬 수만큼 기술 위력 상승."),
        .aiRating = 6,
    },

    [ABILITY_COSTAR] =
    {
        .name = _("협연"),
        .description = COMPOUND_STRING("같은 편의 능력 변화를 복사한다."),
        .aiRating = 5,
    },

    [ABILITY_TOXIC_DEBRIS] =
    {
        .name = _("독치장"),
        .description = COMPOUND_STRING("물리 데미지를 받으면 독압정을 뿌린다."),
        .aiRating = 4,
    },

    [ABILITY_ARMOR_TAIL] =
    {
        .name = _("테일아머"),
        .description = COMPOUND_STRING("같은 편에게 선제 기술을 쓸 수 없다."),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_EARTH_EATER] =
    {
        .name = _("흙먹기"),
        .description = COMPOUND_STRING("땅타입 기술을 받지 않고 회복한다."),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_MYCELIUM_MIGHT] =
    {
        .name = _("균사의힘"),
        .description = COMPOUND_STRING("변화 기술은 늦지만 특성을 무시한다."),
        .aiRating = 2,
    },

    [ABILITY_HOSPITALITY] =
    {
        .name = _("대접"),
        .description = COMPOUND_STRING("등장 시 같은 편의 HP를 회복한다."),
        .aiRating = 5,
    },

    [ABILITY_MINDS_EYE] =
    {
        .name = _("심안"),
        .description = COMPOUND_STRING("위협 뺀 배짱·날카로운눈의 배틀 효과."),
        .aiRating = 8,
        .breakable = TRUE,
    },

    [ABILITY_EMBODY_ASPECT_TEAL_MASK] =
    {
        .name = _("초상투영"),
        .description = COMPOUND_STRING("테라스탈 시 스피드가 올라간다."),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_EMBODY_ASPECT_HEARTHFLAME_MASK] =
    {
        .name = _("초상투영"),
        .description = COMPOUND_STRING("테라스탈 시 공격이 올라간다."),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_EMBODY_ASPECT_WELLSPRING_MASK] =
    {
        .name = _("초상투영"),
        .description = COMPOUND_STRING("테라스탈 시 특수방어가 올라간다."),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_EMBODY_ASPECT_CORNERSTONE_MASK] =
    {
        .name = _("초상투영"),
        .description = COMPOUND_STRING("테라스탈 시 방어가 올라간다."),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_TOXIC_CHAIN] =
    {
        .name = _("독사슬"),
        .description = COMPOUND_STRING("공격 시 맹독 상태로 만들 때가 있다."),
        .aiRating = 8,
    },

    [ABILITY_SUPERSWEET_SYRUP] =
    {
        .name = _("감미로운꿀"),
        .description = COMPOUND_STRING("등장 시 상대의 회피율을 떨어뜨린다."),
        .aiRating = 5,
    },

    [ABILITY_TERA_SHIFT] =
    {
        .name = _("테라체인지"),
        .description = COMPOUND_STRING("등장 시 테라스탈폼으로 변화한다."),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_TERA_SHELL] =
    {
        .name = _("테라셸"),
        .description = COMPOUND_STRING("HP 최대면 받는 공격은 효과가 별로다."),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .breakable = TRUE,
    },

    [ABILITY_TERAFORM_ZERO] =
    {
        .name = _("제로포밍"),
        .description = COMPOUND_STRING("테라스탈 시 날씨와 필드를 없앤다."),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
    },

    [ABILITY_POISON_PUPPETEER] =
    {
        .name = _("독조종"),
        .description = COMPOUND_STRING("독에 빠뜨린 상대를 혼란시킨다."),
        .aiRating = 8,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
    },

    [ABILITY_PIERCING_DRILL] =
    {
        .name = _("관통드릴"),
        .description = COMPOUND_STRING("접촉 기술이 방어 효과를 무시한다."),
    },

    [ABILITY_DRAGONIZE] =
    {
        .name = _("드래곤스킨"),
        .description = COMPOUND_STRING("노말 기술이 드래곤이 되고 강해진다."),
    },

    [ABILITY_EELEVATE] =
    {
        .name = _("천정부지"),
        .description = COMPOUND_STRING("부유와 비스트부스트의 효과를 가진다."),
    },

    [ABILITY_314] =
    {
        .name = _("-------"),
        .description = COMPOUND_STRING("특성이 없다."),
    },

    [ABILITY_MEGA_SOL] =
    {
        .name = _("메가솔라"),
        .description = COMPOUND_STRING("쾌청이 아니어도 쾌청처럼 기술을 쓴다."),
    },

    [ABILITY_FIRE_MANE] =
    {
        .name = _("불꽃의갈기"),
        .description = COMPOUND_STRING("불꽃 기술의 위력이 1.5배가 된다."),
    },

    [ABILITY_317] =
    {
        .name = _("-------"),
        .description = COMPOUND_STRING("특성이 없다."),
    },

    [ABILITY_SPICY_SPRAY] =
    {
        .name = _("하바네로분출"),
        .description = COMPOUND_STRING("공격을 받으면 화상 상태로 만든다."),
    },

    [ABILITY_AURA_GUARD] =
    {
        .name = _("파동의방호"),
        .description = COMPOUND_STRING("접촉 기술로 입는 데미지가 반감된다."),
    },
};
