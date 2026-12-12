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
static const u8 sHappyMsg00[] = _("{STR_VAR_1} mulai menusuk-nusuk\nperutmu.");
static const u8 sHappyMsg01[] = _("{STR_VAR_1} senang tapi malu-malu.");
static const u8 sHappyMsg02[] = _("{STR_VAR_1} ikut dengan gembira.");
static const u8 sHappyMsg03[] = _("{STR_VAR_1} tampak tenang.");
static const u8 sHappyMsg04[] = _("{STR_VAR_1} sepertinya sangat\nsenang berjalan denganmu!");
static const u8 sHappyMsg05[] = _("{STR_VAR_1} bersinar sehat.");
static const u8 sHappyMsg06[] = _("{STR_VAR_1} tampak sangat senang.");
static const u8 sHappyMsg07[] = _("{STR_VAR_1} berusaha ekstra keras.");
static const u8 sHappyMsg08[] = _("{STR_VAR_1} mengendus bau udara\ndi sekitarnya.");
static const u8 sHappyMsg09[] = _("{STR_VAR_1} melompat kegirangan!");
static const u8 sHappyMsg10[] = _("{STR_VAR_1} masih merasa hebat!");
static const u8 sHappyMsg11[] = _("POKéMON-mu mencium\nbau asap.");
static const u8 sHappyMsg12[] = _("{STR_VAR_1} menusuk-nusuk perutmu.");
static const u8 sHappyMsg13[] = _("POKéMON-mu meregangkan tubuh\ndan bersantai.");
static const u8 sHappyMsg14[] = _("{STR_VAR_1} tampak ingin\nmemimpin!");
static const u8 sHappyMsg15[] = _("{STR_VAR_1} berusaha sekuat tenaga\nmengikutimu.");
static const u8 sHappyMsg16[] = _("{STR_VAR_1} bermanja-manja\npadamu dengan gembira!");
static const u8 sHappyMsg17[] = _("{STR_VAR_1} penuh semangat hidup!");
static const u8 sHappyMsg18[] = _("{STR_VAR_1} sepertinya sangat senang!");
static const u8 sHappyMsg19[] = _("{STR_VAR_1} begitu senang hingga\ntak bisa diam!");
static const u8 sHappyMsg20[] = _("{STR_VAR_1} mengangguk perlahan.");
static const u8 sHappyMsg21[] = _("{STR_VAR_1} sangat bersemangat!");
static const u8 sHappyMsg22[] = _("{STR_VAR_1} berkeliaran sambil\nmendengarkan berbagai suara.");
static const u8 sHappyMsg23[] = _("{STR_VAR_1} tampak sangat tertarik.");
static const u8 sHappyMsg24[] = _("{STR_VAR_1} entah bagaimana memaksa\ndiri untuk terus berjalan.");
static const u8 sHappyMsg25[] = _("{STR_VAR_1} memberimu tatapan ceria!");
static const u8 sHappyMsg26[] = _("{STR_VAR_1} menatapmu gembira\ndan tersenyum.");
static const u8 sHappyMsg27[] = _("POKéMON-mu mengendus\nbau bunga.");
static const u8 sHappyMsg28[] = _("{STR_VAR_1} sepertinya sangat\nsenang melihatmu!");
static const u8 sHappyMsg29[] = _("{STR_VAR_1} menghadap ke sini\ndan menyeringai.");
static const u8 sHappyMsg30[] = _("{STR_VAR_1} bermanja-manja\npadamu dengan gembira!");
// Conditional messages begin here, index 31
static const u8 sHappyMsg31[] = _("POKéMON-mu sepertinya senang\ndengan cuaca yang bagus.");
static const u8 sHappyMsg32[] = _("{STR_VAR_1} sangat tenang dan\npercaya diri!");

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
static const u8 sNeutralMsg00[] = _("{STR_VAR_1} terus menusuk-nusuk\ntanah.");
static const u8 sNeutralMsg01[] = _("{STR_VAR_1} sedang berjaga.");
static const u8 sNeutralMsg02[] = _("{STR_VAR_1} menatap sabar ke arah\nyang tak jelas.");
static const u8 sNeutralMsg03[] = _("{STR_VAR_1} berkeliaran.");
static const u8 sNeutralMsg04[] = _("POKéMON-mu menguap keras!");
static const u8 sNeutralMsg05[] = _("POKéMON-mu melihat-lihat\ndengan gelisah.");
static const u8 sNeutralMsg06[] = _("{STR_VAR_1} melihat ke sini\ndan tersenyum.");
static const u8 sNeutralMsg07[] = _("{STR_VAR_1} memandang sekitar\ndengan gelisah.");
static const u8 sNeutralMsg08[] = _("{STR_VAR_1} mengeluarkan teriakan\npertarungan.");
static const u8 sNeutralMsg09[] = _("{STR_VAR_1} menari dengan\nindah!");
static const u8 sNeutralMsg10[] = _("{STR_VAR_1} sangat bersemangat.");
static const u8 sNeutralMsg11[] = _("{STR_VAR_1} menatap tajam\nke kejauhan.");
static const u8 sNeutralMsg12[] = _("{STR_VAR_1} sedang waspada!");
static const u8 sNeutralMsg13[] = _("{STR_VAR_1} memandang kejauhan\ndan menggonggong!");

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
static const u8 sSadMsg00[] = _("{STR_VAR_1} pusing.");
static const u8 sSadMsg01[] = _("{STR_VAR_1} menginjak\nkakimu!");
static const u8 sSadMsg02[] = _("{STR_VAR_1} sepertinya sedikit lelah.");
// Conditional messages begin, index 3
static const u8 sSadMsg03[] = _("{STR_VAR_1} tak senang.");
static const u8 sSadMsg04[] = _("{STR_VAR_1} akan jatuh!\n");
static const u8 sSadMsg05[] = _("{STR_VAR_1} sepertinya akan\nterjatuh!");
static const u8 sSadMsg06[] = _("{STR_VAR_1} berusaha keras\nmengikutimu…");
static const u8 sSadMsg07[] = _("{STR_VAR_1} gugup.");

const struct FollowerMsgInfo gFollowerSadMessages[] = {
    {sSadMsg00, EventScript_FollowerDizzy},
    {sSadMsg01}, {sSadMsg02},
    {sSadMsg03}, {sSadMsg04}, {sSadMsg05}, {sSadMsg06}, {sSadMsg07},
};

// Unconditional upset messages
static const u8 sUpsetMsg00[] = _("{STR_VAR_1} sepertinya tak senang\nentah kenapa…");
static const u8 sUpsetMsg01[] = _("{STR_VAR_1} memasang wajah\ntak senang.");
static const u8 sUpsetMsg02[] = _("…POKéMON-mu sepertinya\nsedikit kedinginan.");
// Conditional messages, index 3
static const u8 sUpsetMsg03[] = _("{STR_VAR_1} berlindung dari hujan\ndi rerumputan.");

const struct FollowerMsgInfo gFollowerUpsetMessages[] = {
    {sUpsetMsg00}, {sUpsetMsg01},
    {sUpsetMsg02, EventScript_FollowerIsShivering},
    {sUpsetMsg03},
};

// Unconditional angry messages
static const u8 sAngryMsg00[] = _("{STR_VAR_1} mengaum!");
static const u8 sAngryMsg01[] = _("{STR_VAR_1} memasang wajah\nseperti sedang marah!");
static const u8 sAngryMsg02[] = _("{STR_VAR_1} sepertinya marah\nentah kenapa.");
static const u8 sAngryMsg03[] = _("POKéMON-mu berbalik menghadap\narah lain dengan wajah menantang.");
static const u8 sAngryMsg04[] = _("{STR_VAR_1} berseru.");

const struct FollowerMsgInfo gFollowerAngryMessages[] = {
    {sAngryMsg00}, {sAngryMsg01}, {sAngryMsg02},
    {sAngryMsg03, EventScript_FollowerLookAway},
    {sAngryMsg04},
};

// Unconditional pensive messages
static const u8 sPensiveMsg00[] = _("{STR_VAR_1} terus\nmenunduk.");
static const u8 sPensiveMsg01[] = _("{STR_VAR_1} mengamati area ini.");
static const u8 sPensiveMsg02[] = _("{STR_VAR_1} menunduk melihat.");
static const u8 sPensiveMsg03[] = _("{STR_VAR_1} entah bagaimana\nmelawan kantuk…");
static const u8 sPensiveMsg04[] = _("{STR_VAR_1} sepertinya\nberkeliaran.");
static const u8 sPensiveMsg05[] = _("{STR_VAR_1} melihat-lihat\ndengan melamun.");
static const u8 sPensiveMsg06[] = _("{STR_VAR_1} menguap sangat keras!");
static const u8 sPensiveMsg07[] = _("{STR_VAR_1} bersantai dengan nyaman.");
static const u8 sPensiveMsg08[] = _("{STR_VAR_1} menatap wajahmu\ndengan teguh.");
static const u8 sPensiveMsg09[] = _("{STR_VAR_1} menatap wajahmu\ndengan tajam.");
static const u8 sPensiveMsg10[] = _("{STR_VAR_1} memusatkan\nperhatiannya padamu.");
static const u8 sPensiveMsg11[] = _("{STR_VAR_1} menatap\nke kedalaman.");
static const u8 sPensiveMsg12[] = _("{STR_VAR_1} mengendus\ntanah.");
static const u8 sPensiveMsg13[] = _("POKéMON-mu menatap tajam\nke arah kosong.");
static const u8 sPensiveMsg14[] = _("{STR_VAR_1} fokus dengan tatapan\ntajam!");
static const u8 sPensiveMsg15[] = _("{STR_VAR_1} berkonsentrasi.");
static const u8 sPensiveMsg16[] = _("{STR_VAR_1} menghadap ke sini\ndan mengangguk.");
static const u8 sPensiveMsg17[] = _("{STR_VAR_1} sepertinya sedikit\ngugup…");
static const u8 sPensiveMsg18[] = _("{STR_VAR_1} melihat jejak\nkakimu.");
static const u8 sPensiveMsg19[] = _("{STR_VAR_1} menatap lurus\nke matamu.");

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
static const u8 sLoveMsg00[] = _("{STR_VAR_1} tiba-tiba berjalan\nmendekat!");
static const u8 sLoveMsg01[] = _("Pipi {STR_VAR_1} mulai\nmemerah!");
static const u8 sLoveMsg02[] = _("Wah! {STR_VAR_1} tiba-tiba\nmemelukmu!");
static const u8 sLoveMsg03[] = _("Wah! {STR_VAR_1} tiba-tiba\njadi suka bermain!");
static const u8 sLoveMsg04[] = _("{STR_VAR_1} menggosokkan tubuh\nke kakimu!");
static const u8 sLoveMsg05[] = _("{STR_VAR_1} tersipu.");
static const u8 sLoveMsg06[] = _("Ah! {STR_VAR_1} bermanja padamu!");
static const u8 sLoveMsg07[] = _("{STR_VAR_1} menatapmu\ndengan penuh kagum!");
static const u8 sLoveMsg08[] = _("{STR_VAR_1} mendekatimu.");
static const u8 sLoveMsg09[] = _("{STR_VAR_1} tetap dekat\ndengan kakimu.");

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
static const u8 sSurpriseMsg00[] = _("{STR_VAR_1} terancam\nterjatuh!");
static const u8 sSurpriseMsg01[] = _("{STR_VAR_1} menabrakmu!");
static const u8 sSurpriseMsg02[] = _("{STR_VAR_1} sepertinya belum\nterbiasa dengan namanya.");
static const u8 sSurpriseMsg03[] = _("{STR_VAR_1} menunduk melihat.");
static const u8 sSurpriseMsg04[] = _("POKéMON-mu tersandung dan\nhampir jatuh!");
static const u8 sSurpriseMsg05[] = _("{STR_VAR_1} merasakan sesuatu\ndan melolong!");
static const u8 sSurpriseMsg06[] = _("{STR_VAR_1} tampak segar kembali!");
static const u8 sSurpriseMsg07[] = _("{STR_VAR_1} tiba-tiba berbalik\ndan menggonggong!");
static const u8 sSurpriseMsg08[] = _("{STR_VAR_1} tiba-tiba berbalik!");
static const u8 sSurpriseMsg09[] = _("POKéMON-mu terkejut karena\nkamu tiba-tiba bicara padanya!");
static const u8 sSurpriseMsg10[] = _("Endus endus, ada bau yang\nsangat enak!");
static const u8 sSurpriseMsg11[] = _("{STR_VAR_1} merasa segar kembali.");
static const u8 sSurpriseMsg12[] = _("{STR_VAR_1} terhuyung dan\nsepertinya akan terjatuh.");
static const u8 sSurpriseMsg13[] = _("{STR_VAR_1} terancam\nterjatuh.");
static const u8 sSurpriseMsg14[] = _("{STR_VAR_1} berjalan\ndengan hati-hati.");
static const u8 sSurpriseMsg15[] = _("{STR_VAR_1} tegang karena\nenergi gugup.");
static const u8 sSurpriseMsg16[] = _("{STR_VAR_1} merasakan hal aneh\ndan terkejut!");
static const u8 sSurpriseMsg17[] = _("{STR_VAR_1} takut dan\nmerapat padamu!");
static const u8 sSurpriseMsg18[] = _("{STR_VAR_1} merasakan kehadiran\nyang tak biasa…");
static const u8 sSurpriseMsg19[] = _("{STR_VAR_1} tegang karena\nenergi gugup.");
// Conditional messages, index 20
static const u8 sSurpriseMsg20[] = _("{STR_VAR_1} sepertinya sangat\nterkejut karena hujan!");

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
static const u8 sCuriousMsg00[] = _("POKéMON-mu melihat-lihat\ndengan gelisah mencari sesuatu.");
static const u8 sCuriousMsg01[] = _("POKéMON-mu tak memperhatikan\njalannya dan menabrakmu!");
static const u8 sCuriousMsg02[] = _("Endus, endus! Ada sesuatu\ndi dekat sini?");
static const u8 sCuriousMsg03[] = _("{STR_VAR_1} menggulingkan kerikil\ndengan riang.");
static const u8 sCuriousMsg04[] = _("{STR_VAR_1} berkeliaran dan\nmencari sesuatu.");
static const u8 sCuriousMsg05[] = _("{STR_VAR_1} mengendusmu.");
static const u8 sCuriousMsg06[] = _("{STR_VAR_1} sepertinya sedikit\nragu…");

const struct FollowerMsgInfo gFollowerCuriousMessages[] = {
    {sCuriousMsg00, EventScript_FollowerLookAround},
    {sCuriousMsg01, EventScript_FollowerPokingPlayer},
    {sCuriousMsg02}, {sCuriousMsg03},
    {sCuriousMsg04, EventScript_FollowerLookAround},
    {sCuriousMsg05}, {sCuriousMsg06},
};

// Unconditional music messages
static const u8 sMusicMsg00[] = _("{STR_VAR_1} memamerkan\nkelincahannya!");
static const u8 sMusicMsg01[] = _("{STR_VAR_1} bergerak ke sana\nkemari dengan gembira!");
static const u8 sMusicMsg02[] = _("Wah! {STR_VAR_1} tiba-tiba\nmenari kegirangan!");
static const u8 sMusicMsg03[] = _("{STR_VAR_1} terus mengikutimu\ndengan mantap!");
static const u8 sMusicMsg04[] = _("{STR_VAR_1} sepertinya ingin\nbermain denganmu.");
static const u8 sMusicMsg05[] = _("{STR_VAR_1} melompat-lompat\nkecil dengan gembira.");
static const u8 sMusicMsg06[] = _("{STR_VAR_1} bernyanyi dan\nbersenandung.");
static const u8 sMusicMsg07[] = _("{STR_VAR_1} menggigit kecil kakimu!");
static const u8 sMusicMsg08[] = _("{STR_VAR_1} berbalik dan\nmelihatmu.");
static const u8 sMusicMsg09[] = _("{STR_VAR_1} berusaha keras\nmemamerkan kekuatannya!");
static const u8 sMusicMsg10[] = _("Wah! {STR_VAR_1} tiba-tiba\nmenari kegirangan!");
static const u8 sMusicMsg11[] = _("{STR_VAR_1} ceria!");
static const u8 sMusicMsg12[] = _("{STR_VAR_1} melompat-lompat\ndengan santai!");
static const u8 sMusicMsg13[] = _("POKéMON-mu sepertinya mencium\nbau akrab yang nostalgia…");
// Conditional music messages, index 14
static const u8 sMusicMsg14[] = _("{STR_VAR_1} sangat senang\ndengan hujan.");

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


static const u8 sPoisonedMsg00[] = _("{STR_VAR_1} menggigil karena\nefek keracunan.");

const struct FollowerMsgInfo gFollowerPoisonedMessages[] = {
    {sPoisonedMsg00, EventScript_FollowerIsShivering},
};
