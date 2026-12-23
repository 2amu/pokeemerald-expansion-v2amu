// Especies propias de poke2amu.

    [SPECIES_PIROLAMAR] =
    {
        .baseHP        = 65,
        .baseAttack    = 75,
        .baseDefense   = 80,
        .baseSpeed     = 45,
        .baseSpAttack  = 115,
        .baseSpDefense = 70,
        .types = MON_TYPES(TYPE_FIRE),
        .catchRate = 90,
        .expYield = 161,
        .evYield_SpAttack = 2,
        .itemRare = ITEM_CHARCOAL,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_WATER_3),
        .abilities = { ABILITY_BLAZE, ABILITY_NONE, ABILITY_HEATPROOF },
        .bodyColor = BODY_COLOR_RED,
        .speciesName = _("Pirolamar"),
        .cryId = CRY_CORPHISH, // provisional
        .natDexNum = NATIONAL_DEX_PIROLAMAR,
        .categoryName = _("Violinista"),
        .height = 4,
        .weight = 92,
        .description = COMPOUND_STRING(
            "Usa su pinza en llamas para defender\n"
            "su territorio. Para atraer pareja, la\n"
            "agita y dibuja en la oscuridad figuras\n"
            "de luz."),
        .pokemonScale = 484,
        .pokemonOffset = 19,
        .trainerScale = 256,
        .trainerOffset = 0,
        .noFlip = TRUE,
        .frontPic = gMonFrontPic_Pirolamar,
        .frontPicSize = MON_COORDS_SIZE(64, 64),
        .frontPicYOffset = 1,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 15),
            ANIMCMD_FRAME(1, 15),
            ANIMCMD_FRAME(0, 15),
            ANIMCMD_FRAME(1, 15),
            ANIMCMD_FRAME(0, 15),
            ANIMCMD_FRAME(1, 15),
            ANIMCMD_FRAME(0, 30),
        ),
        .frontAnimId = ANIM_V_SHAKE,
        .backPic = gMonBackPic_Pirolamar,
        .backPicSize = MON_COORDS_SIZE(64, 64),
        .backPicYOffset = 0,
        .backAnimId = BACK_ANIM_TRIANGLE_DOWN,
        .palette = gMonPalette_Pirolamar,
        .shinyPalette = gMonShinyPalette_Pirolamar,
        .iconSprite = gMonIcon_Pirolamar,
        .iconPalIndex = 0,
        SHADOW(1, 5, SHADOW_SIZE_M)
        FOOTPRINT(Pirolamar)
        OVERWORLD(
            sPicTable_Pirolamar,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following_Asym,
            gOverworldPalette_Pirolamar,
            gShinyOverworldPalette_Pirolamar
        )
        .levelUpLearnset = sPirolamarLevelUpLearnset,
        .teachableLearnset = sPirolamarTeachableLearnset,
    },
