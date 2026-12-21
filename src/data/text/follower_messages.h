extern const u8 EventScript_FollowerIsShivering[];
extern const u8 EventScript_FollowerNostalgia[];
extern const u8 EventScript_FollowerHopping[];
extern const u8 EventScript_FollowerJumpOnPlayer[];
extern const u8 EventScript_FollowerCuddling[];
extern const u8 EventScript_FollowerShiverCuddling[];
extern const u8 EventScript_FollowerGetCloser[];
extern const u8 EventScript_FollowerPokingPlayer[];
extern const u8 EventScript_FollowerLookAround[];
extern const u8 EventScript_FollowerLookAway[];
extern const u8 EventScript_FollowerLookAwayBark[];
extern const u8 EventScript_FollowerLookAwayPoke[];
extern const u8 EventScript_FollowerPokeGround[];
extern const u8 EventScript_FollowerStartled[];
extern const u8 EventScript_FollowerFastHopping[];
extern const u8 EventScript_FollowerDizzy[];
extern const u8 EventScript_FollowerLookAroundScared[];
extern const u8 EventScript_FollowerDance[];
extern const u8 EventScript_FollowerLookUp[];

// 'Generic', unconditional happy messages
static const u8 sHappyMsg00[] = _("{STR_VAR_1}{K_EUNNEUN}\n배를 콕콕 찌르기 시작했다!");
static const u8 sHappyMsg01[] = _("{STR_VAR_1}{K_EUNNEUN}\n기뻐서 부끄러워하고 있다!");
static const u8 sHappyMsg02[] = _("{STR_VAR_1}{K_EUNNEUN} 활기차게\n따라오고 있다!");
static const u8 sHappyMsg03[] = _("{STR_VAR_1}{K_EUNNEUN} 여유만만하다!");
static const u8 sHappyMsg04[] = _("{STR_VAR_1}{K_EUNNEUN} 기분이 좋은 듯\n따라오고 있다!");
static const u8 sHappyMsg05[] = _("{STR_VAR_1}{K_EUNNEUN}\n기운이 넘친다!");
static const u8 sHappyMsg06[] = _("{STR_VAR_1}{K_EUNNEUN} 기쁜 듯한\n얼굴을 하고 있다!");
static const u8 sHappyMsg07[] = _("{STR_VAR_1}{K_EUNNEUN} 꽈악\n힘을 줬다!");
static const u8 sHappyMsg08[] = _("{STR_VAR_1}{K_EUNNEUN} 주변의\n냄새를 맡고 있다.");
static const u8 sHappyMsg09[] = _("{STR_VAR_1}{K_EUNNEUN} 기뻐서\n덩실거리고 있다!");
static const u8 sHappyMsg10[] = _("{STR_VAR_1}{K_EUNNEUN} 아직도 힘이 넘친다!");
static const u8 sHappyMsg11[] = _("킁킁거리며 연기 냄새를 맡고 있다.");
static const u8 sHappyMsg12[] = _("{STR_VAR_1}{K_EUNNEUN}\n배를 쿡쿡 찌르기 시작했다!");
static const u8 sHappyMsg13[] = _("몸을 늘어뜨리고\n긴장을 풀고 있다.");
static const u8 sHappyMsg14[] = _("{STR_VAR_1}{K_EUNNEUN}\n먼저 가고 싶은 듯하다!");
static const u8 sHappyMsg15[] = _("{STR_VAR_1}{K_EUNNEUN} 열심히\n따라오고 있다!");
static const u8 sHappyMsg16[] = _("{STR_VAR_1}{K_EUNNEUN} 기뻐서\n가까이 다가왔다!");
static const u8 sHappyMsg17[] = _("{STR_VAR_1}{K_EUNNEUN}\n생기가 가득하다!");
static const u8 sHappyMsg18[] = _("{STR_VAR_1}{K_EUNNEUN} 매우 기쁜 듯하다!");
static const u8 sHappyMsg19[] = _("{STR_VAR_1}{K_EUNNEUN} 너무 기뻐서\n가만히 있지 못한다!");
static const u8 sHappyMsg20[] = _("{STR_VAR_1}{K_EUNNEUN}\n천천히 고개를 끄떡였다.");
static const u8 sHappyMsg21[] = _("{STR_VAR_1}{K_EUNNEUN} 의욕이 가득하다!");
static const u8 sHappyMsg22[] = _("{STR_VAR_1}{K_EUNNEUN} 두리번거리며\n소리를 듣고 있다.");
static const u8 sHappyMsg23[] = _("{STR_VAR_1}{K_EUNNEUN}\n강한 흥미를 보였다!");
static const u8 sHappyMsg24[] = _("{STR_VAR_1}{K_EUNNEUN}\n그런대로 따라오고 있다.");
static const u8 sHappyMsg25[] = _("{STR_VAR_1}{K_EUNNEUN}\n활기차게 인사를 했다!");
static const u8 sHappyMsg26[] = _("{STR_VAR_1}{K_EUNNEUN}\n싱글벙글 인사를 했다!");
static const u8 sHappyMsg27[] = _("킁킁거리며 꽃내음을 맡고 있다.");
static const u8 sHappyMsg28[] = _("{STR_VAR_1}{K_EUNNEUN} 기쁜 듯이\n인사를 했다!");
static const u8 sHappyMsg29[] = _("{STR_VAR_1}{K_EUNNEUN}\n이쪽을 보며 빙그레 웃었다.");
static const u8 sHappyMsg30[] = _("{STR_VAR_1}{K_EUNNEUN} 기뻐서\n가까이 다가왔다!");
// Conditional messages begin here, index 31
static const u8 sHappyMsg31[] = _("날씨가 좋아서 기쁜 듯하다!");
static const u8 sHappyMsg32[] = _("{STR_VAR_1}{K_EUNNEUN}\n여유만만하다!");

const struct FollowerMsgInfo gFollowerHappyMessages[] = {
    {sHappyMsg00, EventScript_FollowerPokingPlayer},
    {sHappyMsg01}, {sHappyMsg02}, {sHappyMsg03}, {sHappyMsg04}, {sHappyMsg05}, {sHappyMsg06}, {sHappyMsg07},
    {sHappyMsg08, EventScript_FollowerLookAround},
    {sHappyMsg09, EventScript_FollowerHopping},
    {sHappyMsg10}, {sHappyMsg11},
    {sHappyMsg12, EventScript_FollowerPokingPlayer},
    {sHappyMsg13, EventScript_FollowerLookAround},
    {sHappyMsg14}, {sHappyMsg15},
    {sHappyMsg16, EventScript_FollowerCuddling},
    {sHappyMsg17}, {sHappyMsg18},
    {sHappyMsg19, EventScript_FollowerFastHopping},
    {sHappyMsg20}, {sHappyMsg21}, {sHappyMsg22}, {sHappyMsg23}, {sHappyMsg24}, {sHappyMsg25}, {sHappyMsg26}, {sHappyMsg27}, {sHappyMsg28}, {sHappyMsg29},
    {sHappyMsg30, EventScript_FollowerCuddling},
    {sHappyMsg31}, {sHappyMsg32},
};

// Unconditional neutral messages
static const u8 sNeutralMsg00[] = _("{STR_VAR_1}{K_EUNNEUN} 땅을\n콕콕 찌르고 있다.");
static const u8 sNeutralMsg01[] = _("{STR_VAR_1}{K_EUNNEUN}\n경계를 하고 있다!");
static const u8 sNeutralMsg02[] = _("{STR_VAR_1}{K_EUNNEUN} 아무것도 없는 쪽을\n가만히 바라보고 있다...");
static const u8 sNeutralMsg03[] = _("{STR_VAR_1}{K_EUNNEUN} 두리번거리고 있다.");
static const u8 sNeutralMsg04[] = _("흐아-앗 하고 하품을 했다!");
static const u8 sNeutralMsg05[] = _("주변을 두리번거리며\n둘러보고 있다.");
static const u8 sNeutralMsg06[] = _("{STR_VAR_1}{K_EUNNEUN}\n이쪽을 향해 방긋 웃었다!");
static const u8 sNeutralMsg07[] = _("{STR_VAR_1}{K_EUNNEUN} 두리번거리며\n주변을 둘러보고 있다.");
static const u8 sNeutralMsg08[] = _("{STR_VAR_1}{K_EUNNEUN}\n기합을 넣고 있다!");
static const u8 sNeutralMsg09[] = _("{STR_VAR_1}{K_EUNNEUN}\n굉장한 춤을 췄다!");
static const u8 sNeutralMsg10[] = _("{STR_VAR_1}{K_EUNNEUN} 의욕이 가득하다!");
static const u8 sNeutralMsg11[] = _("{STR_VAR_1}{K_EUNNEUN}\n먼 곳을 가만히 바라보고 있다.");
static const u8 sNeutralMsg12[] = _("{STR_VAR_1}{K_EUNNEUN}\n주변을 경계하고 있다!");
static const u8 sNeutralMsg13[] = _("{STR_VAR_1}{K_EUNNEUN} 먼 곳을\n향해 울부짖기 시작했다!");

const struct FollowerMsgInfo gFollowerNeutralMessages[] = {
    {sNeutralMsg00, EventScript_FollowerPokeGround},
    {sNeutralMsg01},
    {sNeutralMsg02, EventScript_FollowerLookAway},
    {sNeutralMsg03, EventScript_FollowerLookAround},
    {sNeutralMsg04},
    {sNeutralMsg05, EventScript_FollowerLookAround},
    {sNeutralMsg06}, {sNeutralMsg07}, {sNeutralMsg08},
    {sNeutralMsg09, EventScript_FollowerDance},
    {sNeutralMsg10},
    {sNeutralMsg11, EventScript_FollowerLookAway},
    {sNeutralMsg12},
    {sNeutralMsg13, EventScript_FollowerLookAwayBark},
};

// Unconditional sad messages
static const u8 sSadMsg00[] = _("{STR_VAR_1}{K_EUNNEUN} 비틀비틀하고 있다!");
static const u8 sSadMsg01[] = _("{STR_VAR_1}{K_EUNNEUN} 발밑을\n쿡쿡 건드리기 시작했다.");
static const u8 sSadMsg02[] = _("{STR_VAR_1}{K_EUNNEUN}\n약간 지친 듯하다.");
// Conditional messages begin, index 3
static const u8 sSadMsg03[] = _("{STR_VAR_1}{K_EUNNEUN}\n기분이 좋지 않은 듯하다.");
static const u8 sSadMsg04[] = _("{STR_VAR_1}{K_EUNNEUN}\n금방이라도 쓰러질 것 같다!");
static const u8 sSadMsg05[] = _("{STR_VAR_1}{K_EUNNEUN}\n지금이라도 쓰러질 듯하다!");
static const u8 sSadMsg06[] = _("{STR_VAR_1}{K_EUNNEUN}\n열심히 따라오고 있다...");
static const u8 sSadMsg07[] = _("{STR_VAR_1}{K_EUNNEUN}\n조금 긴장하고 있다...");

const struct FollowerMsgInfo gFollowerSadMessages[] = {
    {sSadMsg00, EventScript_FollowerDizzy},
    {sSadMsg01}, {sSadMsg02},
    {sSadMsg03}, {sSadMsg04}, {sSadMsg05}, {sSadMsg06}, {sSadMsg07},
};

// Unconditional upset messages
static const u8 sUpsetMsg00[] = _("{STR_VAR_1}{K_EUNNEUN}\n조금 싫은 듯한 얼굴을 했다...");
static const u8 sUpsetMsg01[] = _("{STR_VAR_1}{K_EUNNEUN}\n조금 싫은 듯한 얼굴을 하고 있다...");
static const u8 sUpsetMsg02[] = _("......\n조금 추운 듯하다.");
// Conditional messages, index 3
static const u8 sUpsetMsg03[] = _("{STR_VAR_1}{K_EUNNEUN} 풀숲에서\n비를 피하고 있다.");

const struct FollowerMsgInfo gFollowerUpsetMessages[] = {
    {sUpsetMsg00}, {sUpsetMsg01},
    {sUpsetMsg02, EventScript_FollowerIsShivering},
    {sUpsetMsg03},
};

// Unconditional angry messages
static const u8 sAngryMsg00[] = _("{STR_VAR_1}{K_EUNNEUN}\n으르렁대기 시작했다!");
static const u8 sAngryMsg01[] = _("{STR_VAR_1}{K_EUNNEUN}\n화난 얼굴로 으르렁거리고 있다!");
static const u8 sAngryMsg02[] = _("{STR_VAR_1}{K_EUNNEUN} 왠지 화가 나 있다!");
static const u8 sAngryMsg03[] = _("못마땅한 얼굴로\n외면하고 있다...");
static const u8 sAngryMsg04[] = _("{STR_VAR_1}{K_EUNNEUN} 울부짖기 시작했다!");

const struct FollowerMsgInfo gFollowerAngryMessages[] = {
    {sAngryMsg00}, {sAngryMsg01}, {sAngryMsg02},
    {sAngryMsg03, EventScript_FollowerLookAway},
    {sAngryMsg04},
};

// Unconditional pensive messages
static const u8 sPensiveMsg00[] = _("{STR_VAR_1}{K_EUNNEUN} 가만히\n밑을 향해 바라보고 있다.");
static const u8 sPensiveMsg01[] = _("{STR_VAR_1}{K_EUNNEUN} 주변을\n둘러보고 있다!");
static const u8 sPensiveMsg02[] = _("{STR_VAR_1}{K_EUNNEUN} 밑을\n가만히 들여다보고 있다.");
static const u8 sPensiveMsg03[] = _("{STR_VAR_1}{K_EUNNEUN}\n졸린 것을 그런대로 참고 있다...");
static const u8 sPensiveMsg04[] = _("{STR_VAR_1}{K_EUNNEUN}\n주변을 서성거리는 듯하다.");
static const u8 sPensiveMsg05[] = _("{STR_VAR_1}{K_EUNNEUN} 주변을 보고\n멍하니 있다.");
static const u8 sPensiveMsg06[] = _("{STR_VAR_1}{K_EUNNEUN}\n흐아-앗 하고 하품을 했다!");
static const u8 sPensiveMsg07[] = _("{STR_VAR_1}{K_EUNNEUN} 여유 있게\n긴장을 풀고 있다.");
static const u8 sPensiveMsg08[] = _("{STR_VAR_1}{K_EUNNEUN} 가만히\n{PLAYER}의 얼굴을 바라보고 있다.");
static const u8 sPensiveMsg09[] = _("{STR_VAR_1}{K_EUNNEUN} {PLAYER}의\n얼굴을 가만히 보고 있다.");
static const u8 sPensiveMsg10[] = _("{STR_VAR_1}{K_EUNNEUN} 이쪽을\n가만히 보고 있다.");
static const u8 sPensiveMsg11[] = _("{STR_VAR_1}{K_EUNNEUN}\n안쪽을 가만히 보고 있다...");
static const u8 sPensiveMsg12[] = _("{STR_VAR_1}{K_EUNNEUN} 땅의 냄새를\n킁킁거리며 맡고 있다.");
static const u8 sPensiveMsg13[] = _("아무것도 없는 곳을\n가만히 바라보고 있다...");
static const u8 sPensiveMsg14[] = _("{STR_VAR_1}{K_EUNNEUN} 눈을\n또렷하게 떴다!");
static const u8 sPensiveMsg15[] = _("{STR_VAR_1}{K_EUNNEUN}\n집중하고 있다...");
static const u8 sPensiveMsg16[] = _("{STR_VAR_1}{K_EUNNEUN}\n이쪽을 보고 고개를 끄떡였다.");
static const u8 sPensiveMsg17[] = _("{STR_VAR_1}{K_EUNNEUN}\n약간 긴장하고 있는 듯하다.");
static const u8 sPensiveMsg18[] = _("{STR_VAR_1}{K_EUNNEUN} {PLAYER}의\n발자국을 보고 있다.");
static const u8 sPensiveMsg19[] = _("{STR_VAR_1}{K_EUNNEUN} {PLAYER}의\n눈을 가만히 바라보고 있다.");

const struct FollowerMsgInfo gFollowerPensiveMessages[] = {
    {sPensiveMsg00},
    {sPensiveMsg01, EventScript_FollowerLookAround},
    {sPensiveMsg02}, {sPensiveMsg03}, {sPensiveMsg04},
    {sPensiveMsg05, EventScript_FollowerLookAround},
    {sPensiveMsg06}, {sPensiveMsg07}, {sPensiveMsg08}, {sPensiveMsg09}, {sPensiveMsg10},
    {sPensiveMsg11, EventScript_FollowerLookAway},
    {sPensiveMsg12, EventScript_FollowerPokeGround},
    {sPensiveMsg13, EventScript_FollowerLookAway},
    {sPensiveMsg14}, {sPensiveMsg15}, {sPensiveMsg16}, {sPensiveMsg17}, {sPensiveMsg18}, {sPensiveMsg19},
};

// All 'love' messages are unconditional
static const u8 sLoveMsg00[] = _("{STR_VAR_1}{K_EUNNEUN} 돌연\n발에 가까이 다가왔다!");
static const u8 sLoveMsg01[] = _("{STR_VAR_1}의 볼이\n빨개졌다!");
static const u8 sLoveMsg02[] = _("와! {STR_VAR_1}{K_IGA}\n갑자기 품에 안겼다!");
static const u8 sLoveMsg03[] = _("와! {STR_VAR_1}{K_IGA}\n갑자기 응석부리기 시작했다!");
static const u8 sLoveMsg04[] = _("{STR_VAR_1}{K_EUNNEUN} 다리에\n몸을 비비고 있다!");
static const u8 sLoveMsg05[] = _("{STR_VAR_1}의 얼굴이\n빨개졌다.");
static const u8 sLoveMsg06[] = _("앗! {STR_VAR_1}{K_IGA}\n품에 안겼다!");
static const u8 sLoveMsg07[] = _("{STR_VAR_1}{K_EUNNEUN} 애교스런\n눈빛으로 이쪽을 보고 있다!");
static const u8 sLoveMsg08[] = _("{STR_VAR_1}{K_EUNNEUN}\n가까이 다가왔다.");
static const u8 sLoveMsg09[] = _("{STR_VAR_1}{K_EUNNEUN} 다리에\n찰싹 달라붙어 왔다.");

const struct FollowerMsgInfo gFollowerLoveMessages[] = {
    {sLoveMsg00, EventScript_FollowerGetCloser},
    {sLoveMsg01},
    {sLoveMsg02, EventScript_FollowerCuddling},
    {sLoveMsg03},
    {sLoveMsg04, EventScript_FollowerCuddling},
    {sLoveMsg05},
    {sLoveMsg06, EventScript_FollowerCuddling},
    {sLoveMsg07},
    {sLoveMsg08, EventScript_FollowerGetCloser},
    {sLoveMsg09},
};

// Unconditional surprised messages
static const u8 sSurpriseMsg00[] = _("{STR_VAR_1}{K_EUNNEUN}\n하마터면 넘어질 뻔했다!");
static const u8 sSurpriseMsg01[] = _("{STR_VAR_1}{K_EUNNEUN}\n{PLAYER}{K_WAGWA} 부딪쳤다!");
static const u8 sSurpriseMsg02[] = _("{STR_VAR_1}{K_EUNNEUN} 아직\n자신의 이름에 익숙하지 않은 듯하다.");
static const u8 sSurpriseMsg03[] = _("{STR_VAR_1}{K_EUNNEUN} 밑을\n가만히 들여다보고 있다.");
static const u8 sSurpriseMsg04[] = _("걸려서 넘어질 뻔했다!");
static const u8 sSurpriseMsg05[] = _("{STR_VAR_1}{K_EUNNEUN} 뭔가를\n느끼고 끙끙거리고 있다!");
static const u8 sSurpriseMsg06[] = _("{STR_VAR_1}{K_EUNNEUN}\n몸을 바싹 긴장시켰다!");
static const u8 sSurpriseMsg07[] = _("{STR_VAR_1}{K_EUNNEUN} 갑자기\n뒤를 향하여 울부짖기 시작했다!");
static const u8 sSurpriseMsg08[] = _("{STR_VAR_1}{K_EUNNEUN} 갑자기\n휙 하고 뒤를 향했다!");
static const u8 sSurpriseMsg09[] = _("갑자기 말을 걸어와서\n깜짝 놀란 듯하다!");
static const u8 sSurpriseMsg10[] = _("킁킁!\n왠지 좋은 냄새가 나는 듯하다!");
static const u8 sSurpriseMsg11[] = _("{STR_VAR_1}{K_EUNNEUN}\n몸을 바싹 긴장시켰다!");
static const u8 sSurpriseMsg12[] = _("{STR_VAR_1}{K_EUNNEUN} 한들한들\n흔들려서 넘어질 듯하다!");
static const u8 sSurpriseMsg13[] = _("{STR_VAR_1}{K_EUNNEUN}\n하마터면 넘어질 뻔했다!");
static const u8 sSurpriseMsg14[] = _("{STR_VAR_1}{K_EUNNEUN}\n신중히 따라오고 있다!");
static const u8 sSurpriseMsg15[] = _("{STR_VAR_1}{K_EUNNEUN}\n긴장해서 딱딱해졌다.");
static const u8 sSurpriseMsg16[] = _("{STR_VAR_1}{K_EUNNEUN} 뭔가의 기미를\n느끼고 깜짝 놀라고 있다!");
static const u8 sSurpriseMsg17[] = _("{STR_VAR_1}{K_EUNNEUN} 무서워서\n가까이 다가왔다!");
static const u8 sSurpriseMsg18[] = _("{STR_VAR_1}{K_EUNNEUN}\n심상치 않은 기미를 느끼고 있다...");
static const u8 sSurpriseMsg19[] = _("{STR_VAR_1}{K_EUNNEUN}\n긴장해서 딱딱해졌다.");
// Conditional messages, index 20
static const u8 sSurpriseMsg20[] = _("{STR_VAR_1}{K_EUNNEUN} 비가 와서\n깜짝 놀란 듯하다!");

const struct FollowerMsgInfo gFollowerSurpriseMessages[] = {
    {sSurpriseMsg00},
    {sSurpriseMsg01, EventScript_FollowerPokingPlayer},
    {sSurpriseMsg02}, {sSurpriseMsg03}, {sSurpriseMsg04}, {sSurpriseMsg05}, {sSurpriseMsg06},
    {sSurpriseMsg07, EventScript_FollowerLookAwayBark},
    {sSurpriseMsg08, EventScript_FollowerLookAway},
    {sSurpriseMsg09},
    {sSurpriseMsg10, EventScript_FollowerLookAround},
    {sSurpriseMsg11}, {sSurpriseMsg12}, {sSurpriseMsg13}, {sSurpriseMsg14}, {sSurpriseMsg15}, {sSurpriseMsg16},
    {sSurpriseMsg17, EventScript_FollowerCuddling},
    {sSurpriseMsg18},
    {sSurpriseMsg19, EventScript_FollowerLookAround},
    {sSurpriseMsg20},
};

// Unconditional curious messages
static const u8 sCuriousMsg00[] = _("두리번거리며 뭔가\n찾고 있는 듯하다.");
static const u8 sCuriousMsg01[] = _("앞이 보이지 않아서 부딪혔다!");
static const u8 sCuriousMsg02[] = _("킁킁!\n뭔가 가까이에 있는 건가?");
static const u8 sCuriousMsg03[] = _("{STR_VAR_1}{K_EUNNEUN} 돌멩이를\n대굴대굴 굴리며 놀고 있다.");
static const u8 sCuriousMsg04[] = _("{STR_VAR_1}{K_EUNNEUN} 두리번거리며\n뭔가를 찾고 있다.");
static const u8 sCuriousMsg05[] = _("{STR_VAR_1}{K_EUNNEUN}\n{PLAYER}의 냄새를\l킁킁거리며 맡고 있다.");
static const u8 sCuriousMsg06[] = _("{STR_VAR_1}{K_EUNNEUN}\n조금 고민하는 듯하다...");

const struct FollowerMsgInfo gFollowerCuriousMessages[] = {
    {sCuriousMsg00, EventScript_FollowerLookAround},
    {sCuriousMsg01, EventScript_FollowerPokingPlayer},
    {sCuriousMsg02}, {sCuriousMsg03},
    {sCuriousMsg04, EventScript_FollowerLookAround},
    {sCuriousMsg05}, {sCuriousMsg06},
};

// Unconditional music messages
static const u8 sMusicMsg00[] = _("{STR_VAR_1}{K_EUNNEUN} 재빠르고\n민첩하게 움직였다!");
static const u8 sMusicMsg01[] = _("{STR_VAR_1}{K_EUNNEUN} 콧소리를 내며\n활기차게 움직였다!");
static const u8 sMusicMsg02[] = _("와! {STR_VAR_1}{K_IGA}\n기뻐서 춤췄다!");
static const u8 sMusicMsg03[] = _("{STR_VAR_1}{K_EUNNEUN} 즐거운 듯이\n따라오고 있다!");
static const u8 sMusicMsg04[] = _("{STR_VAR_1}{K_EUNNEUN}\n같이 놀고 싶은 듯하다.");
static const u8 sMusicMsg05[] = _("{STR_VAR_1}{K_EUNNEUN} 기뻐서\n폴짝폴짝 뛰고 있다!");
static const u8 sMusicMsg06[] = _("{STR_VAR_1}{K_EUNNEUN}\n콧노래를 부르고 있다!");
static const u8 sMusicMsg07[] = _("{STR_VAR_1}{K_EUNNEUN} 발밑을\n쿡쿡 건드리기 시작했다.");
static const u8 sMusicMsg08[] = _("{STR_VAR_1}{K_EUNNEUN} 뒤돌아서\n이쪽을 바라보고 있다.");
static const u8 sMusicMsg09[] = _("{STR_VAR_1}{K_EUNNEUN}\n있는 힘껏 어필했다!");
static const u8 sMusicMsg10[] = _("와! {STR_VAR_1}{K_IGA}\n기뻐서 춤췄다!");
static const u8 sMusicMsg11[] = _("{STR_VAR_1}{K_EUNNEUN} 마음이 들떠 있다!");
static const u8 sMusicMsg12[] = _("{STR_VAR_1}{K_EUNNEUN} 뿅 하고\n가볍게 점프했다!");
static const u8 sMusicMsg13[] = _("왠지 그리운\n냄새가 나는 듯하다...");
// Conditional music messages, index 14
static const u8 sMusicMsg14[] = _("{STR_VAR_1}{K_EUNNEUN} 비가 와서\n매우 기뻐하고 있다!");

const struct FollowerMsgInfo gFollowerMusicMessages[] = {
    {sMusicMsg00, EventScript_FollowerLookAround},
    {sMusicMsg01},
    {sMusicMsg02, EventScript_FollowerDance},
    {sMusicMsg03},
    {sMusicMsg04, EventScript_FollowerHopping},
    {sMusicMsg05, EventScript_FollowerHopping},
    {sMusicMsg06}, {sMusicMsg07}, {sMusicMsg08}, {sMusicMsg09},
    {sMusicMsg10, EventScript_FollowerDance},
    {sMusicMsg11},
    {sMusicMsg12, EventScript_FollowerHopping},
    {sMusicMsg13, EventScript_FollowerNostalgia},
    {sMusicMsg14}
};


static const u8 sPoisonedMsg00[] = _("{STR_VAR_1}{K_EUNNEUN} 독에\n부들부들 떨고 있다...");

const struct FollowerMsgInfo gFollowerPoisonedMessages[] = {
    {sPoisonedMsg00, EventScript_FollowerIsShivering},
};
