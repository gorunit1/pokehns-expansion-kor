// Radio station strings ported from pokecrystal
// Lines fit ~32 char width for 28-tile window

#ifndef GUARD_DATA_TEXT_RADIO_STRINGS_H
#define GUARD_DATA_TEXT_RADIO_STRINGS_H

// ==========================================================
// Station Names (displayed at top of radio UI)
// ==========================================================

static const u8 sRadioStationName_OaksPkmnTalk[]    = _("오박사의 포켓몬 강좌");
static const u8 sRadioStationName_PokedexShow[]     = _("포켓몬 도감 쇼");
static const u8 sRadioStationName_PokemonMusic[]    = _("포켓몬 뮤직");
static const u8 sRadioStationName_LuckyChannel[]    = _("포켓몬 추첨");
static const u8 sRadioStationName_BuenasPassword[]  = _("규화의 암호");
static const u8 sRadioStationName_Unown[]           = _("?????");
static const u8 sRadioStationName_PlacesAndPeople[] = _("그 마을 이 사람");
static const u8 sRadioStationName_LetsAllSing[]     = _("다 함께 노래해요!");
static const u8 sRadioStationName_PokeFlute[]       = _("포켓몬피리");

static const u8 sRadioStationName_HoennSound[]  = _("호연사운드");

// ==========================================================
// Hoenn Sound
// ==========================================================

static const u8 sRadioText_Hoenn1[] = _("머나먼 호연지방에서 전해오는");
static const u8 sRadioText_Hoenn2[] = _("포켓몬의 멜로디!");
static const u8 sRadioText_Hoenn3[] = _("그 지방의 야생 포켓몬이");
static const u8 sRadioText_Hoenn4[] = _("근처에 나타날지도 모른다오-!");

// ==========================================================
// POKéDEX Show
// ==========================================================

static const u8 sRadioText_PokedexShow_Intro[] = _("오박사의 포켓몬 도감 쇼!");
static const u8 sRadioText_PokedexShow_TodaysPrefix[] = _("오박사: 오늘의 포켓몬은 ");

// ==========================================================
// Oak's POKéMON Talk
// ==========================================================

static const u8 sRadioText_OPT_Intro[] = _("호두: 오박사의 포켓몬 강좌!");
static const u8 sRadioText_OPT_WithMeMary[] = _("호두가 함께 진행합니당!");
static const u8 sRadioText_OPT_OakPrefix[] = _("오박사: ");
static const u8 sRadioText_OPT_SeenAround[] = _("에 서식하고 있다네!");
static const u8 sRadioText_OPT_MaryPrefix[] = _("호두: ");
static const u8 sRadioText_OPT_MaryIs[] = _("{K_EUNNEUN}");

// Pokemon Channel interlude
static const u8 sRadioText_OPT_PokemonChannel[] = _("포켓몬 채널");

// Adverbs (randomly selected)
static const u8 sRadioText_OPT_Adverb_SweetAdorably[]      = _("달콤하고 사랑스럽게");
static const u8 sRadioText_OPT_Adverb_WigglySlickly[]      = _("흐느적하고 매끈하게");
static const u8 sRadioText_OPT_Adverb_AptlyNamed[]         = _("이름도 어울리고");
static const u8 sRadioText_OPT_Adverb_UndeniablyKindOf[]   = _("누가 봐도 어쩐지");
static const u8 sRadioText_OPT_Adverb_Unbearably[]         = _("못 견딜 만큼");
static const u8 sRadioText_OPT_Adverb_WowImpressively[]    = _("우와! 감탄스럽게");
static const u8 sRadioText_OPT_Adverb_AlmostPoisonously[]  = _("독이 될 만큼");
static const u8 sRadioText_OPT_Adverb_Sensually[]          = _("오오 관능적으로");
static const u8 sRadioText_OPT_Adverb_Mischievously[]      = _("장난스럽게");
static const u8 sRadioText_OPT_Adverb_Topically[]          = _("화제가 될 만큼");
static const u8 sRadioText_OPT_Adverb_Addictively[]        = _("빠져들 만큼");
static const u8 sRadioText_OPT_Adverb_LooksInWater[]       = _("물속의 모습은");
static const u8 sRadioText_OPT_Adverb_EvolutionMustBe[]    = _("진화한 모습은 분명");
static const u8 sRadioText_OPT_Adverb_Provocatively[]      = _("도발적으로");
static const u8 sRadioText_OPT_Adverb_FlippedOut[]         = _("아주 엉뚱하고");
static const u8 sRadioText_OPT_Adverb_HeartMeltingly[]     = _("마음이 녹을 만큼");

static const u8 *const sRadioText_OPT_Adverbs[] =
{
    sRadioText_OPT_Adverb_SweetAdorably,
    sRadioText_OPT_Adverb_WigglySlickly,
    sRadioText_OPT_Adverb_AptlyNamed,
    sRadioText_OPT_Adverb_UndeniablyKindOf,
    sRadioText_OPT_Adverb_Unbearably,
    sRadioText_OPT_Adverb_WowImpressively,
    sRadioText_OPT_Adverb_AlmostPoisonously,
    sRadioText_OPT_Adverb_Sensually,
    sRadioText_OPT_Adverb_Mischievously,
    sRadioText_OPT_Adverb_Topically,
    sRadioText_OPT_Adverb_Addictively,
    sRadioText_OPT_Adverb_LooksInWater,
    sRadioText_OPT_Adverb_EvolutionMustBe,
    sRadioText_OPT_Adverb_Provocatively,
    sRadioText_OPT_Adverb_FlippedOut,
    sRadioText_OPT_Adverb_HeartMeltingly,
};

// Adjectives (randomly selected)
static const u8 sRadioText_OPT_Adj_Cute[]           = _("귀엽죠.");
static const u8 sRadioText_OPT_Adj_Weird[]          = _("기묘하죠.");
static const u8 sRadioText_OPT_Adj_Pleasant[]       = _("유쾌하죠.");
static const u8 sRadioText_OPT_Adj_BoldSortOf[]     = _("대담한 편이죠.");
static const u8 sRadioText_OPT_Adj_Frightening[]    = _("무섭죠.");
static const u8 sRadioText_OPT_Adj_SuaveDebonair[]  = _("세련되고 멋지죠!");
static const u8 sRadioText_OPT_Adj_Powerful[]        = _("강력하죠.");
static const u8 sRadioText_OPT_Adj_Exciting[]        = _("흥미진진하죠.");
static const u8 sRadioText_OPT_Adj_Groovy[]          = _("근사하죠!");
static const u8 sRadioText_OPT_Adj_Inspiring[]       = _("감동적이죠.");
static const u8 sRadioText_OPT_Adj_Friendly[]        = _("친근하죠.");
static const u8 sRadioText_OPT_Adj_HotHotHot[]       = _("아주아주 뜨겁죠!");
static const u8 sRadioText_OPT_Adj_Stimulating[]     = _("자극적이죠.");
static const u8 sRadioText_OPT_Adj_Guarded[]         = _("경계심이 강하죠.");
static const u8 sRadioText_OPT_Adj_Lovely[]          = _("사랑스럽죠.");
static const u8 sRadioText_OPT_Adj_Speedy[]          = _("재빠르죠.");

static const u8 *const sRadioText_OPT_Adjectives[] =
{
    sRadioText_OPT_Adj_Cute,
    sRadioText_OPT_Adj_Weird,
    sRadioText_OPT_Adj_Pleasant,
    sRadioText_OPT_Adj_BoldSortOf,
    sRadioText_OPT_Adj_Frightening,
    sRadioText_OPT_Adj_SuaveDebonair,
    sRadioText_OPT_Adj_Powerful,
    sRadioText_OPT_Adj_Exciting,
    sRadioText_OPT_Adj_Groovy,
    sRadioText_OPT_Adj_Inspiring,
    sRadioText_OPT_Adj_Friendly,
    sRadioText_OPT_Adj_HotHotHot,
    sRadioText_OPT_Adj_Stimulating,
    sRadioText_OPT_Adj_Guarded,
    sRadioText_OPT_Adj_Lovely,
    sRadioText_OPT_Adj_Speedy,
};

// ==========================================================
// POKéMON Music Channel (Ben & Fern)
// ==========================================================

static const u8 sRadioText_BenIntro[] = _("준화: DJ 준화의");
static const u8 sRadioText_BenIntro2[] = _("포켓몬 뮤직 채널!");
static const u8 sRadioText_FernIntro[] = _("펀: 포켓몬 뮤직!");
static const u8 sRadioText_FernIntro2[] = _("DJ 펀과 함께!");
// "Today's {DAY}," built dynamically
static const u8 sRadioText_BenFern_TodayIs[] = _("오늘은 ");
static const u8 sRadioText_BenFern_JamTo[] = _("자 그럼 신나게 들어보세요!");
static const u8 sRadioText_BenFern_ChillTo[] = _("자 그럼 편안하게 들어보세요!");
static const u8 sRadioText_BenFern_March[] = _("포켓몬마치!");
static const u8 sRadioText_BenFern_Lullaby[] = _("포켓몬자장가!");

// ==========================================================
// Lucky Channel
// ==========================================================

static const u8 sRadioText_LC1[] = _("리드: 이야호! 모두들");
static const u8 sRadioText_LC2[] = _("잘 지내고 있나요? 기분이 좋든");
static const u8 sRadioText_LC3[] = _("나쁘든 놓치지 마세요!");
static const u8 sRadioText_LC4[] = _("행운의 숫자 쇼!");
static const u8 sRadioText_LC5[] = _("이번 주 행운의 숫자는");
// "{number}!" built dynamically
static const u8 sRadioText_LC_Repeat[] = _("다시 한번 알려드립니다!");
static const u8 sRadioText_LC_Match[] = _("번호가 맞으면");
static const u8 sRadioText_LC_Tower[] = _("라디오타워로 오세요!");
static const u8 sRadioText_LC_Drag1[] = _("...같은 말을 반복하는 것도");
static const u8 sRadioText_LC_Drag2[] = _("쉬운 일은 아니군요...");

// ==========================================================
// Places and People
// ==========================================================

static const u8 sRadioText_PnP_Intro[] = _("그 마을 이 사람! 진행은");
static const u8 sRadioText_PnP_Intro2[] = _("DJ 릴리가 맡았습니다!");
static const u8 sRadioText_PnP_Space[] = _(" ");

// People adjectives
static const u8 sRadioText_PnP_Cute[]       = _("참 귀엽죠.");
static const u8 sRadioText_PnP_Lazy[]       = _("좀 게으른 편이죠.");
static const u8 sRadioText_PnP_Happy[]      = _("언제나 행복해 보여요.");
static const u8 sRadioText_PnP_Noisy[]      = _("꽤 시끄럽죠.");
static const u8 sRadioText_PnP_Precocious[] = _("조숙하죠.");
static const u8 sRadioText_PnP_Bold[]       = _("어느 정도 대담하죠.");
static const u8 sRadioText_PnP_Picky[]      = _("너무 까다로워요!");
static const u8 sRadioText_PnP_SortOfOK[]   = _("그럭저럭 괜찮죠.");
static const u8 sRadioText_PnP_SoSo[]       = _("그저 그렇죠.");
static const u8 sRadioText_PnP_Great[]       = _("사실은 대단하죠.");
static const u8 sRadioText_PnP_MyType[]      = _("딱 제 취향이죠.");
static const u8 sRadioText_PnP_Cool[]        = _("정말 멋지죠?");
static const u8 sRadioText_PnP_Inspiring[]   = _("감동적이죠!");
static const u8 sRadioText_PnP_Weird[]       = _("좀 이상하죠.");
static const u8 sRadioText_PnP_RightForMe[]  = _("저하고 잘 맞을까요?");
static const u8 sRadioText_PnP_Odd[]         = _("확실히 특이해요!");

static const u8 *const sRadioText_PnP_PeopleAdj[] =
{
    sRadioText_PnP_Cute,
    sRadioText_PnP_Lazy,
    sRadioText_PnP_Happy,
    sRadioText_PnP_Noisy,
    sRadioText_PnP_Precocious,
    sRadioText_PnP_Bold,
    sRadioText_PnP_Picky,
    sRadioText_PnP_SortOfOK,
    sRadioText_PnP_SoSo,
    sRadioText_PnP_Great,
    sRadioText_PnP_MyType,
    sRadioText_PnP_Cool,
    sRadioText_PnP_Inspiring,
    sRadioText_PnP_Weird,
    sRadioText_PnP_RightForMe,
    sRadioText_PnP_Odd,
};

// ==========================================================
// Rocket Radio
// ==========================================================

static const u8 sRadioStationName_Rocket[] = _("로켓단");
static const u8 sRadioText_Rocket1[]  = _("...아- 아- 우리는");
static const u8 sRadioText_Rocket2[]  = _("로켓단!");
static const u8 sRadioText_Rocket3[]  = _("조직 재건을 진행한");
static const u8 sRadioText_Rocket4[]  = _("3년간의 노력이 성과를 얻어");
static const u8 sRadioText_Rocket5[]  = _("지금 여기에 로켓단의");
static const u8 sRadioText_Rocket6[]  = _("부활을 선언한다-!");
static const u8 sRadioText_Rocket7[]  = _("비주기님-!");
static const u8 sRadioText_Rocket8[]  = _("들리십니까-?");
static const u8 sRadioText_Rocket9[]  = _("");
static const u8 sRadioText_Rocket10[] = _("");

// ==========================================================
// Buena's Password
// ==========================================================

static const u8 sRadioText_Buena1[] = _("규화: 안-녕! 난 규화야!");
static const u8 sRadioText_Buena2[] = _("오늘의 암호를 말할게!");
static const u8 sRadioText_Buena3[] = _("으-음 뭐냐 하면...");
// "{password}!" built dynamically with STR_VAR_1
static const u8 sRadioText_Buena4[] = _("{STR_VAR_1}!");
static const u8 sRadioText_Buena5[] = _("잊어버리면 안 돼!");
static const u8 sRadioText_Buena6[] = _("금빛라디오타워에서 기다릴 테니까!");


// ==========================================================
// Buena's Password Categories & Options
// ==========================================================

static const u8 sRadioBuenaPassword_NewBarkTown[]     = _("연두마을");
static const u8 sRadioBuenaPassword_CherrygroveCity[]  = _("무궁시티");
static const u8 sRadioBuenaPassword_AzaleaTown[]      = _("고동마을");
static const u8 sRadioBuenaPassword_Flying[]          = _("비행");
static const u8 sRadioBuenaPassword_Bug[]             = _("벌레");
static const u8 sRadioBuenaPassword_Grass[]           = _("풀");
static const u8 sRadioBuenaPassword_PkmnTalk[]        = _("포켓몬 강좌");
static const u8 sRadioBuenaPassword_PkmnMusic[]       = _("포켓몬 뮤직");
static const u8 sRadioBuenaPassword_LuckyChannel[]    = _("포켓몬 추첨");

// ==========================================================
// Oak's POKéMON Talk - Special Reports
// ==========================================================

static const u8 sOPT_Report_Clefairy_0[]  = _("호두: 오늘 밤 포켓몬 강좌에서는");
static const u8 sOPT_Report_Clefairy_1[]  = _("희귀한 달빛의 순간을 전해드립니당!");
static const u8 sOPT_Report_Clefairy_2[]  = _("오박사: 오늘의 주인공은");
static const u8 sOPT_Report_Clefairy_3[]  = _("신비로운 포켓몬 삐삐라네!");
static const u8 sOPT_Report_Clefairy_4[]  = _("보름달이 뜨면 달맞이산에");
static const u8 sOPT_Report_Clefairy_5[]  = _("모여들지.");
static const u8 sOPT_Report_Clefairy_6[]  = _("호두: 둥글게 모여서 춤을 춘대용!");
static const u8 sOPT_Report_Clefairy_7[]  = _("귀엽고도 신기하죠-!");
static const u8 sOPT_Report_Clefairy_8[]  = _("오박사: 오랜 세월 풀리지 않은");
static const u8 sOPT_Report_Clefairy_9[]  = _("수수께끼이자 멋진 광경이지!");

static const u8 sOPT_Report_Lapras_0[]  = _("호두: 오늘 방송의 주인공은");
static const u8 sOPT_Report_Lapras_1[]  = _("온순한 거대 포켓몬입니당!");
static const u8 sOPT_Report_Lapras_2[]  = _("오박사: 바다를 건너게 해주는");
static const u8 sOPT_Report_Lapras_3[]  = _("우리의 친구 라프라스라네!");
static const u8 sOPT_Report_Lapras_4[]  = _("연결동굴에서만 모습을 보인다니");
static const u8 sOPT_Report_Lapras_5[]  = _("참으로 신기하지 않은가!");
static const u8 sOPT_Report_Lapras_6[]  = _("호두: 희귀하고 평화로운 포켓몬!");
static const u8 sOPT_Report_Lapras_7[]  = _("게다가 노래까지 부른대용!");
static const u8 sOPT_Report_Lapras_8[]  = _("오박사: 그 노랫소리가 바다의");
static const u8 sOPT_Report_Lapras_9[]  = _("마음을 달랜다는 이야기도 있지.");

static const u8 sOPT_Report_Ampharos_0[]  = _("호두: 여러분 다시 만나서 반가워요!");
static const u8 sOPT_Report_Ampharos_1[]  = _("포켓몬 강좌 시간입니당!");
static const u8 sOPT_Report_Ampharos_2[]  = _("오박사: 이번에는 우리의 친구");
static const u8 sOPT_Report_Ampharos_3[]  = _("전룡에게 빛을 비춰보겠네!");
static const u8 sOPT_Report_Ampharos_4[]  = _("환하게 빛나는 꼬리로 안개 속에서");
static const u8 sOPT_Report_Ampharos_5[]  = _("길을 잃은 사람들을 안내하지.");
static const u8 sOPT_Report_Ampharos_6[]  = _("호두: 강하고 우아하고");
static const u8 sOPT_Report_Ampharos_7[]  = _("더없이 다정한 포켓몬이죠-!");
static const u8 sOPT_Report_Ampharos_8[]  = _("오박사: 등대에 관한 이야기에서");
static const u8 sOPT_Report_Ampharos_9[]  = _("빼놓을 수 없는 포켓몬이라네!");

static const u8 sOPT_Report_Sudowoodo_0[]  = _("호두: 다음은 36번도로의");
static const u8 sOPT_Report_Sudowoodo_1[]  = _("아주 특이한 친구 이야기입니당...");
static const u8 sOPT_Report_Sudowoodo_2[]  = _("오박사: 꼬지모! 나무처럼 보이지만");
static const u8 sOPT_Report_Sudowoodo_3[]  = _("실은 나무가 아니라네!");
static const u8 sOPT_Report_Sudowoodo_4[]  = _("길을 가로막은 채 물을 주기 전에는");
static const u8 sOPT_Report_Sudowoodo_5[]  = _("꿈쩍도 하지 않는다고 하지.");
static const u8 sOPT_Report_Sudowoodo_6[]  = _("호두: 반응을 보이는 것은 오직");
static const u8 sOPT_Report_Sudowoodo_7[]  = _("꼬부기물뿌리개뿐이래용!");
static const u8 sOPT_Report_Sudowoodo_8[]  = _("오박사: 덤불이 아니라");
static const u8 sOPT_Report_Sudowoodo_9[]  = _("나무로 위장한 바위타입이지!");

static const u8 sOPT_Report_RedGyarados_0[]  = _("호두: 오늘은 성도에서 전해온");
static const u8 sOPT_Report_RedGyarados_1[]  = _("깜짝 놀랄 소식입니당!");
static const u8 sOPT_Report_RedGyarados_2[]  = _("오박사: 분노의 호수에서 빨간");
static const u8 sOPT_Report_RedGyarados_3[]  = _("갸라도스가 목격되었다네!");
static const u8 sOPT_Report_RedGyarados_4[]  = _("보통의 파란 갸라도스와 달리");
static const u8 sOPT_Report_RedGyarados_5[]  = _("선명한 붉은색을 띠고 있지!");
static const u8 sOPT_Report_RedGyarados_6[]  = _("호두: 이상한 전파와");
static const u8 sOPT_Report_RedGyarados_7[]  = _("관련이 있다는 소문이 있어용!");
static const u8 sOPT_Report_RedGyarados_8[]  = _("오박사: 신비로운 진화로군...");
static const u8 sOPT_Report_RedGyarados_9[]  = _("자연스럽게 일어난 것은 아닐지도.");

static const u8 sOPT_Report_Unown_0[]  = _("호두: 알프의 유적에 가보셨나요?");
static const u8 sOPT_Report_Unown_1[]  = _("으스스한 곳이지용!");
static const u8 sOPT_Report_Unown_2[]  = _("오박사: 벽에는 고대의 문자 같은");
static const u8 sOPT_Report_Unown_3[]  = _("기묘한 기호가 늘어서 있다네.");
static const u8 sOPT_Report_Unown_4[]  = _("안에는 글자 모양을 한");
static const u8 sOPT_Report_Unown_5[]  = _("안농이 살고 있지!");
static const u8 sOPT_Report_Unown_6[]  = _("호두: 글씨를 쓰려는 걸까요?");
static const u8 sOPT_Report_Unown_7[]  = _("아니면 우릴 놀라게 하려는 걸까용!");
static const u8 sOPT_Report_Unown_8[]  = _("오박사: 지금까지도 풀리지 않은");
static const u8 sOPT_Report_Unown_9[]  = _("참으로 신비한 자연의 수수께끼지.");

static const u8 sOPT_Report_Snubbull_0[]  = _("호두: 금빛시티 주민들이");
static const u8 sOPT_Report_Snubbull_1[]  = _("온 동네를 찾아다니고 있대용!");
static const u8 sOPT_Report_Snubbull_2[]  = _("오박사: 집을 뛰쳐나간 블루가");
static const u8 sOPT_Report_Snubbull_3[]  = _("달아나고 있다는구나!");
static const u8 sOPT_Report_Snubbull_4[]  = _("평소에는 겁 많고 까다로운데");
static const u8 sOPT_Report_Snubbull_5[]  = _("최근에는 역 근처에서 목격되었지.");
static const u8 sOPT_Report_Snubbull_6[]  = _("호두: 사랑을 찾아 떠난 걸까용...");
static const u8 sOPT_Report_Snubbull_7[]  = _("아니면 모험을 찾아서일까요!");
static const u8 sOPT_Report_Snubbull_8[]  = _("오박사: 잘 살펴보고");
static const u8 sOPT_Report_Snubbull_9[]  = _("목줄도 준비해두게나.");

static const u8 sOPT_Report_Slowpoke_0[]  = _("호두: 이번 주 고동마을에서");
static const u8 sOPT_Report_Slowpoke_1[]  = _("큰 소식이 전해졌습니당!");
static const u8 sOPT_Report_Slowpoke_2[]  = _("오박사: 위기를 넘긴 야돈들이");
static const u8 sOPT_Report_Slowpoke_3[]  = _("다시 우물로 돌아왔다네!");
static const u8 sOPT_Report_Slowpoke_4[]  = _("로켓단이 꼬리를 잘라내고 있었다니");
static const u8 sOPT_Report_Slowpoke_5[]  = _("정말 끔찍한 일이지!");
static const u8 sOPT_Report_Slowpoke_6[]  = _("호두: 하지만 용감한 어린");
static const u8 sOPT_Report_Slowpoke_7[]  = _("트레이너가 로켓단을 막았대용!");
static const u8 sOPT_Report_Slowpoke_8[]  = _("오박사: 이제 야돈들은 안전하게");
static const u8 sOPT_Report_Slowpoke_9[]  = _("다시 행복한 낮잠을 자고 있다네.");

static const u8 sOPT_Report_LavenderTower_0[]  = _("호두: 보라타운의 탑이");
static const u8 sOPT_Report_LavenderTower_1[]  = _("새로운 소리를 내기 시작했대용!");
static const u8 sOPT_Report_LavenderTower_2[]  = _("오박사: 옛 유령의 탑이");
static const u8 sOPT_Report_LavenderTower_3[]  = _("지금은 라디오방송국이 되었다네!");
static const u8 sOPT_Report_LavenderTower_4[]  = _("주민들 중에는 아직도");
static const u8 sOPT_Report_LavenderTower_5[]  = _("으스스한 느낌이 든다는 이가 있지.");
static const u8 sOPT_Report_LavenderTower_6[]  = _("호두: 마이크 부스 근처에서");
static const u8 sOPT_Report_LavenderTower_7[]  = _("고오스를 봤다니까용!");
static const u8 sOPT_Report_LavenderTower_8[]  = _("오박사: 전파의 잡음일까...");
static const u8 sOPT_Report_LavenderTower_9[]  = _("아니면 유령일까!");

static const u8 sOPT_Report_Tentacruel_0[]  = _("호두: 오늘은 소용돌이섬에서");
static const u8 sOPT_Report_Tentacruel_1[]  = _("이상한 소식이 전해졌습니당!");
static const u8 sOPT_Report_Tentacruel_2[]  = _("오박사: 독파리들이");
static const u8 sOPT_Report_Tentacruel_3[]  = _("동굴 입구를 둘러싸고 있다네!");
static const u8 sOPT_Report_Tentacruel_4[]  = _("몸집이 크고 마치 영역을");
static const u8 sOPT_Report_Tentacruel_5[]  = _("지키려는 듯한 모습이지.");
static const u8 sOPT_Report_Tentacruel_6[]  = _("호두: 공격은 하지 않으면서");
static const u8 sOPT_Report_Tentacruel_7[]  = _("길을 막고 있대용...");
static const u8 sOPT_Report_Tentacruel_8[]  = _("오박사: 마치 파도 아래 깊은 곳의");
static const u8 sOPT_Report_Tentacruel_9[]  = _("무언가를 지키는 것처럼 말이지.");

#define OPT_REPORT_LINES 10
#define NUM_OPT_REPORTS 10

static const u8 *const sOPT_Reports[NUM_OPT_REPORTS][OPT_REPORT_LINES] =
{
    { sOPT_Report_Clefairy_0, sOPT_Report_Clefairy_1, sOPT_Report_Clefairy_2, sOPT_Report_Clefairy_3, sOPT_Report_Clefairy_4, sOPT_Report_Clefairy_5, sOPT_Report_Clefairy_6, sOPT_Report_Clefairy_7, sOPT_Report_Clefairy_8, sOPT_Report_Clefairy_9 },
    { sOPT_Report_Lapras_0, sOPT_Report_Lapras_1, sOPT_Report_Lapras_2, sOPT_Report_Lapras_3, sOPT_Report_Lapras_4, sOPT_Report_Lapras_5, sOPT_Report_Lapras_6, sOPT_Report_Lapras_7, sOPT_Report_Lapras_8, sOPT_Report_Lapras_9 },
    { sOPT_Report_Ampharos_0, sOPT_Report_Ampharos_1, sOPT_Report_Ampharos_2, sOPT_Report_Ampharos_3, sOPT_Report_Ampharos_4, sOPT_Report_Ampharos_5, sOPT_Report_Ampharos_6, sOPT_Report_Ampharos_7, sOPT_Report_Ampharos_8, sOPT_Report_Ampharos_9 },
    { sOPT_Report_Sudowoodo_0, sOPT_Report_Sudowoodo_1, sOPT_Report_Sudowoodo_2, sOPT_Report_Sudowoodo_3, sOPT_Report_Sudowoodo_4, sOPT_Report_Sudowoodo_5, sOPT_Report_Sudowoodo_6, sOPT_Report_Sudowoodo_7, sOPT_Report_Sudowoodo_8, sOPT_Report_Sudowoodo_9 },
    { sOPT_Report_RedGyarados_0, sOPT_Report_RedGyarados_1, sOPT_Report_RedGyarados_2, sOPT_Report_RedGyarados_3, sOPT_Report_RedGyarados_4, sOPT_Report_RedGyarados_5, sOPT_Report_RedGyarados_6, sOPT_Report_RedGyarados_7, sOPT_Report_RedGyarados_8, sOPT_Report_RedGyarados_9 },
    { sOPT_Report_Unown_0, sOPT_Report_Unown_1, sOPT_Report_Unown_2, sOPT_Report_Unown_3, sOPT_Report_Unown_4, sOPT_Report_Unown_5, sOPT_Report_Unown_6, sOPT_Report_Unown_7, sOPT_Report_Unown_8, sOPT_Report_Unown_9 },
    { sOPT_Report_Snubbull_0, sOPT_Report_Snubbull_1, sOPT_Report_Snubbull_2, sOPT_Report_Snubbull_3, sOPT_Report_Snubbull_4, sOPT_Report_Snubbull_5, sOPT_Report_Snubbull_6, sOPT_Report_Snubbull_7, sOPT_Report_Snubbull_8, sOPT_Report_Snubbull_9 },
    { sOPT_Report_Slowpoke_0, sOPT_Report_Slowpoke_1, sOPT_Report_Slowpoke_2, sOPT_Report_Slowpoke_3, sOPT_Report_Slowpoke_4, sOPT_Report_Slowpoke_5, sOPT_Report_Slowpoke_6, sOPT_Report_Slowpoke_7, sOPT_Report_Slowpoke_8, sOPT_Report_Slowpoke_9 },
    { sOPT_Report_LavenderTower_0, sOPT_Report_LavenderTower_1, sOPT_Report_LavenderTower_2, sOPT_Report_LavenderTower_3, sOPT_Report_LavenderTower_4, sOPT_Report_LavenderTower_5, sOPT_Report_LavenderTower_6, sOPT_Report_LavenderTower_7, sOPT_Report_LavenderTower_8, sOPT_Report_LavenderTower_9 },
    { sOPT_Report_Tentacruel_0, sOPT_Report_Tentacruel_1, sOPT_Report_Tentacruel_2, sOPT_Report_Tentacruel_3, sOPT_Report_Tentacruel_4, sOPT_Report_Tentacruel_5, sOPT_Report_Tentacruel_6, sOPT_Report_Tentacruel_7, sOPT_Report_Tentacruel_8, sOPT_Report_Tentacruel_9 },
};

#endif // GUARD_DATA_TEXT_RADIO_STRINGS_H
