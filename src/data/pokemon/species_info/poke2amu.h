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
        SHADOW(-1, 11, SHADOW_SIZE_L)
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

    // Datos provisionales. Primera de tres fases.
    [SPECIES_BOWIE] =
    {
        .baseHP        = 45,
        .baseAttack    = 50,
        .baseDefense   = 35,
        .baseSpeed     = 70,
        .baseSpAttack  = 40,
        .baseSpDefense = 40,
        .types = MON_TYPES(TYPE_NORMAL),
        .catchRate = 190,
        .expYield = 56,
        .evYield_Speed = 1,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 15,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_FIELD),
        .abilities = { ABILITY_RUN_AWAY, ABILITY_NONE, ABILITY_RATTLED },
        .bodyColor = BODY_COLOR_WHITE,
        .speciesName = _("Bowie"),
        .cryId = CRY_BOWIE,
        .natDexNum = NATIONAL_DEX_BOWIE,
        .categoryName = _("Cachorro"),
        .height = 3,
        .weight = 25,
        .description = COMPOUND_STRING(
            "Es muy pequeño, pero planta cara a\n"
            "rivales enormes. Con sus grandes orejas\n"
            "oye llegar a su Entrenador mucho antes\n"
            "de poder verlo."),
        .pokemonScale = 476,
        .pokemonOffset = 18,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Bowie,
        .frontPicSize = MON_COORDS_SIZE(40, 48),
        .frontPicYOffset = 11,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(1, 12),
            ANIMCMD_FRAME(0, 12),
            ANIMCMD_FRAME(1, 12),
            ANIMCMD_FRAME(0, 12),
            ANIMCMD_FRAME(1, 12),
            ANIMCMD_FRAME(0, 12),
        ),
        .frontAnimId = ANIM_V_STRETCH,
        .backPic = gMonBackPic_Bowie,
        .backPicSize = MON_COORDS_SIZE(48, 64),
        .backPicYOffset = 0,
        .backAnimId = BACK_ANIM_CONCAVE_ARC_SMALL,
        .palette = gMonPalette_Bowie,
        .shinyPalette = gMonShinyPalette_Bowie,
        .iconSprite = gMonIcon_Bowie,
        .iconPalIndex = 2,
        SHADOW(0, 2, SHADOW_SIZE_S)
        FOOTPRINT(Bowie)
        OVERWORLD(
            sPicTable_Bowie,
            SIZE_32x32,
            SHADOW_SIZE_S,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Bowie,
            gShinyOverworldPalette_Bowie
        )
        .levelUpLearnset = sBowieLevelUpLearnset,
        .teachableLearnset = sBowieTeachableLearnset,
        .evolutions = EVOLUTION({EVO_LEVEL, 18, SPECIES_PANCHO}),
    },

    // Datos provisionales. Segunda de tres fases.
    [SPECIES_PANCHO] =
    {
        .baseHP        = 60,
        .baseAttack    = 85,
        .baseDefense   = 55,
        .baseSpeed     = 85,
        .baseSpAttack  = 45,
        .baseSpDefense = 60,
        .types = MON_TYPES(TYPE_NORMAL),
        .catchRate = 120,
        .expYield = 90,
        .evYield_Attack = 1,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 15,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_FIELD),
        .abilities = { ABILITY_INTIMIDATE, ABILITY_NONE, ABILITY_RATTLED },
        .bodyColor = BODY_COLOR_WHITE,
        .speciesName = _("Pancho"),
        .cryId = CRY_PANCHO,
        .natDexNum = NATIONAL_DEX_PANCHO,
        .categoryName = _("Soldadito"),
        .height = 4,
        .weight = 55,
        .description = COMPOUND_STRING(
            "Su chaleco de camuflaje le hace creerse\n"
            "un soldado de élite. Ladra órdenes a\n"
            "rivales mucho más grandes y jamás\n"
            "retrocede."),
        .pokemonScale = 476,
        .pokemonOffset = 18,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Pancho,
        .frontPicSize = MON_COORDS_SIZE(48, 48),
        .frontPicYOffset = 2,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(1, 12),
            ANIMCMD_FRAME(0, 12),
            ANIMCMD_FRAME(1, 12),
            ANIMCMD_FRAME(0, 12),
            ANIMCMD_FRAME(1, 12),
            ANIMCMD_FRAME(0, 12),
        ),
        .frontAnimId = ANIM_V_STRETCH,
        .backPic = gMonBackPic_Pancho,
        .backPicSize = MON_COORDS_SIZE(48, 64),
        .backPicYOffset = 0,
        .backAnimId = BACK_ANIM_CONCAVE_ARC_SMALL,
        .palette = gMonPalette_Pancho,
        .shinyPalette = gMonShinyPalette_Pancho,
        .iconSprite = gMonIcon_Pancho,
        .iconPalIndex = 5,
        SHADOW(0, 11, SHADOW_SIZE_M)
        FOOTPRINT(Pancho)
        OVERWORLD(
            sPicTable_Pancho,
            SIZE_32x32,
            SHADOW_SIZE_S,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Pancho,
            gShinyOverworldPalette_Pancho
        )
        .levelUpLearnset = sPanchoLevelUpLearnset,
        .teachableLearnset = sPanchoTeachableLearnset,
        .evolutions = EVOLUTION({EVO_LEVEL, 37, SPECIES_CHIWAWU}),
    },

    // Tercera de tres fases.
    [SPECIES_CHIWAWU] =
    {
        .baseHP        = 80,
        .baseAttack    = 115,
        .baseDefense   = 70,
        .baseSpeed     = 105,
        .baseSpAttack  = 100,
        .baseSpDefense = 80,
        .types = MON_TYPES(TYPE_WATER),
        .catchRate = 45,
        .expYield = 240,
        .evYield_Attack = 2,
        .evYield_Speed = 1,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 15,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_FIELD),
        .abilities = { ABILITY_TORRENT, ABILITY_NONE, ABILITY_SWIFT_SWIM },
        .bodyColor = BODY_COLOR_WHITE,
        .speciesName = _("Chiwawú"),
        .cryId = CRY_CHIWAWU,
        .natDexNum = NATIONAL_DEX_CHIWAWU,
        .categoryName = _("Surfista"),
        .height = 6,
        .weight = 90,
        .description = COMPOUND_STRING(
            "No se separa de su tabla de surf. Se\n"
            "ajusta las gafas antes de lanzarse sobre\n"
            "la ola más alta y protege desde ella a\n"
            "quien cae al agua."),
        .pokemonScale = 476,
        .pokemonOffset = 18,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Chiwawu,
        .frontPicSize = MON_COORDS_SIZE(64, 64),
        .frontPicYOffset = 3,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(1, 12),
            ANIMCMD_FRAME(0, 12),
            ANIMCMD_FRAME(1, 12),
            ANIMCMD_FRAME(0, 12),
            ANIMCMD_FRAME(1, 12),
            ANIMCMD_FRAME(0, 12),
        ),
        .frontAnimId = ANIM_V_STRETCH,
        .backPic = gMonBackPic_Chiwawu,
        .backPicSize = MON_COORDS_SIZE(56, 64),
        .backPicYOffset = 1,
        .backAnimId = BACK_ANIM_CONCAVE_ARC_SMALL,
        .palette = gMonPalette_Chiwawu,
        .shinyPalette = gMonShinyPalette_Chiwawu,
        .iconSprite = gMonIcon_Chiwawu,
        .iconPalIndex = 3,
        SHADOW(0, 10, SHADOW_SIZE_L)
        FOOTPRINT(Chiwawu)
        OVERWORLD(
            sPicTable_Chiwawu,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Chiwawu,
            gShinyOverworldPalette_Chiwawu
        )
        .levelUpLearnset = sChiwawuLevelUpLearnset,
        .teachableLearnset = sChiwawuTeachableLearnset,
    },

    // Primera de tres fases.
    [SPECIES_LANGOSTIN] =
    {
        .baseHP        = 50,
        .baseAttack    = 70,
        .baseDefense   = 60,
        .baseSpeed     = 45,
        .baseSpAttack  = 35,
        .baseSpDefense = 40,
        .types = MON_TYPES(TYPE_WATER),
        .catchRate = 190,
        .expYield = 62,
        .evYield_Attack = 1,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 15,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_WATER_3),
        .abilities = { ABILITY_IRON_FIST, ABILITY_SHELL_ARMOR, ABILITY_COMPOUND_EYES },
        .bodyColor = BODY_COLOR_BLUE,
        .speciesName = _("Langostin"),
        .cryId = CRY_LANGOSTIN,
        .natDexNum = NATIONAL_DEX_LANGOSTIN,
        .categoryName = _("Galera"),
        .height = 3,
        .weight = 35,
        .description = COMPOUND_STRING(
            "Puede enrollarse sobre sí mismo y girar\n"
            "como una rueda por la arena. Con sus\n"
            "ojos de cruz distingue colores que\n"
            "nadie más ve."),
        .pokemonScale = 476,
        .pokemonOffset = 18,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Langostin,
        .frontPicSize = MON_COORDS_SIZE(48, 48),
        .frontPicYOffset = 12,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(1, 12),
            ANIMCMD_FRAME(0, 12),
            ANIMCMD_FRAME(1, 12),
            ANIMCMD_FRAME(0, 12),
            ANIMCMD_FRAME(1, 12),
            ANIMCMD_FRAME(0, 12),
        ),
        .frontAnimId = ANIM_V_STRETCH,
        .backPic = gMonBackPic_Langostin,
        .backPicSize = MON_COORDS_SIZE(56, 40),
        .backPicYOffset = 8,
        .backAnimId = BACK_ANIM_CONCAVE_ARC_SMALL,
        .palette = gMonPalette_Langostin,
        .shinyPalette = gMonShinyPalette_Langostin,
        .iconSprite = gMonIcon_Langostin,
        .iconPalIndex = 0,
        SHADOW(0, 2, SHADOW_SIZE_S)
        FOOTPRINT(Langostin)
        OVERWORLD(
            sPicTable_Langostin,
            SIZE_32x32,
            SHADOW_SIZE_S,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Langostin,
            gShinyOverworldPalette_Langostin
        )
        .levelUpLearnset = sLangostinLevelUpLearnset,
        .teachableLearnset = sLangostinTeachableLearnset,
        .evolutions = EVOLUTION({EVO_LEVEL, 20, SPECIES_MANTIPUNCH}),
    },

    // Segunda de tres fases.
    [SPECIES_MANTIPUNCH] =
    {
        .baseHP        = 65,
        .baseAttack    = 100,
        .baseDefense   = 80,
        .baseSpeed     = 65,
        .baseSpAttack  = 45,
        .baseSpDefense = 55,
        .types = MON_TYPES(TYPE_WATER, TYPE_FIGHTING),
        .catchRate = 90,
        .expYield = 144,
        .evYield_Attack = 2,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 15,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_WATER_3),
        .abilities = { ABILITY_IRON_FIST, ABILITY_SHELL_ARMOR, ABILITY_COMPOUND_EYES },
        .bodyColor = BODY_COLOR_BLUE,
        .speciesName = _("Mantipunch"),
        .cryId = CRY_MANTIPUNCH,
        .natDexNum = NATIONAL_DEX_MANTIPUNCH,
        .categoryName = _("Boxeador"),
        .height = 8,
        .weight = 240,
        .description = COMPOUND_STRING(
            "Golpea tan rápido que el agua hierve\n"
            "alrededor de sus mazas. Practica contra\n"
            "las rocas del fondo hasta partirlas\n"
            "por la mitad."),
        .pokemonScale = 356,
        .pokemonOffset = 10,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Mantipunch,
        .frontPicSize = MON_COORDS_SIZE(64, 56),
        .frontPicYOffset = 8,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(1, 12),
            ANIMCMD_FRAME(0, 12),
            ANIMCMD_FRAME(1, 12),
            ANIMCMD_FRAME(0, 12),
            ANIMCMD_FRAME(1, 12),
            ANIMCMD_FRAME(0, 12),
        ),
        .frontAnimId = ANIM_V_STRETCH,
        .backPic = gMonBackPic_Mantipunch,
        .backPicSize = MON_COORDS_SIZE(64, 48),
        .backPicYOffset = 8,
        .backAnimId = BACK_ANIM_CONCAVE_ARC_SMALL,
        .palette = gMonPalette_Mantipunch,
        .shinyPalette = gMonShinyPalette_Mantipunch,
        .iconSprite = gMonIcon_Mantipunch,
        .iconPalIndex = 3,
        SHADOW(2, 5, SHADOW_SIZE_L)
        FOOTPRINT(Mantipunch)
        OVERWORLD(
            sPicTable_Mantipunch,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Mantipunch,
            gShinyOverworldPalette_Mantipunch
        )
        .levelUpLearnset = sMantipunchLevelUpLearnset,
        .teachableLearnset = sMantipunchTeachableLearnset,
        .evolutions = EVOLUTION({EVO_LEVEL, 38, SPECIES_MANTISUPLEX}),
    },

    // Tercera de tres fases.
    [SPECIES_MANTISUPLEX] =
    {
        .baseHP        = 85,
        .baseAttack    = 130,
        .baseDefense   = 105,
        .baseSpeed     = 80,
        .baseSpAttack  = 50,
        .baseSpDefense = 65,
        .types = MON_TYPES(TYPE_WATER, TYPE_FIGHTING),
        .catchRate = 45,
        .expYield = 240,
        .evYield_Attack = 3,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 15,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_WATER_3),
        .abilities = { ABILITY_IRON_FIST, ABILITY_SHELL_ARMOR, ABILITY_COMPOUND_EYES },
        .bodyColor = BODY_COLOR_BLUE,
        .speciesName = _("Mantisuplex"),
        .cryId = CRY_MANTISUPLEX,
        .natDexNum = NATIONAL_DEX_MANTISUPLEX,
        .categoryName = _("Luchador"),
        .height = 15,
        .weight = 780,
        .description = COMPOUND_STRING(
            "Agarra al rival con las pinzas y lo lanza\n"
            "de espaldas contra el fondo del mar.\n"
            "Antes de luchar abre la cola en abanico\n"
            "para dar una última oportunidad."),
        .pokemonScale = 290,
        .pokemonOffset = 5,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Mantisuplex,
        .frontPicSize = MON_COORDS_SIZE(64, 64),
        .frontPicYOffset = 4,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(1, 12),
            ANIMCMD_FRAME(0, 12),
            ANIMCMD_FRAME(1, 12),
            ANIMCMD_FRAME(0, 12),
            ANIMCMD_FRAME(1, 12),
            ANIMCMD_FRAME(0, 12),
        ),
        .frontAnimId = ANIM_V_STRETCH,
        .backPic = gMonBackPic_Mantisuplex,
        .backPicSize = MON_COORDS_SIZE(64, 56),
        .backPicYOffset = 8,
        .backAnimId = BACK_ANIM_CONCAVE_ARC_SMALL,
        .palette = gMonPalette_Mantisuplex,
        .shinyPalette = gMonShinyPalette_Mantisuplex,
        .iconSprite = gMonIcon_Mantisuplex,
        .iconPalIndex = 3,
        SHADOW(0, 9, SHADOW_SIZE_L)
        FOOTPRINT(Mantisuplex)
        OVERWORLD(
            sPicTable_Mantisuplex,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Mantisuplex,
            gShinyOverworldPalette_Mantisuplex
        )
        .levelUpLearnset = sMantisuplexLevelUpLearnset,
        .teachableLearnset = sMantisuplexTeachableLearnset,
    },

    // Sin evolución.
    [SPECIES_REYPINPON] =
    {
        .baseHP        = 95,
        .baseAttack    = 55,
        .baseDefense   = 130,
        .baseSpeed     = 35,
        .baseSpAttack  = 55,
        .baseSpDefense = 90,
        .types = MON_TYPES(TYPE_ROCK),
        .catchRate = 90,
        .expYield = 161,
        .evYield_Defense = 2,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_HUMAN_LIKE),
        .abilities = { ABILITY_THICK_FAT, ABILITY_STURDY, ABILITY_STAMINA },
        .bodyColor = BODY_COLOR_BROWN,
        .speciesName = _("Reypinpon"),
        .cryId = CRY_REYPINPON,
        .natDexNum = NATIONAL_DEX_REYPINPON,
        .categoryName = _("Sumo Real"),
        .height = 15,
        .weight = 1480,
        // Más de 4 líneas: la Pokédex va pasando las páginas (separadas por \p).
        .description = COMPOUND_STRING(
            "Johan Fred Candia Lobera Pantera Nevera\n"
            "Quimera Calavera Faltriquera Albufera\n"
            "Churriguera Almadrabera Faramallera\n"
            "Camandulera Zaragatera Zarrapastrera\p"
            "Pordiosera Plañidera Barquillera\n"
            "Alabardera Quincallera Balandrera\n"
            "Chacarera Gazmoñera Patrañera\n"
            "Carantoñera Ventolera Madriguera\p"
            "Borrachera Escupidera Ratonera Castañera\n"
            "Remolachera Berenjenera Esparraguera\n"
            "Alcachofera Limonera Membrillera\n"
            "Madroñera Morera Higuera Chumbera\p"
            "Escombrera Carbonera Polvorera\n"
            "Cartuchera Mosquitera Cordelera\n"
            "Tramoyera Titiritera Panderetera\n"
            "Castañuelera Cacharrera Chatarrera\p"
            "Cachiporrera Alcahuetera Parrandera\n"
            "Bandolera Contrabandera Lagartera\n"
            "Salamandrera Hormiguera Gallinera\n"
            "Destiladera Desatascadera Traicionera\p"
            "Pistolera Entelequia Almenaera Berenguera\n"
            "Zalamera Embustera Trapacera Fullera\n"
            "Jaranera Pendenciera Taumaturga\n"
            "Hechicera Sortijera Regañera Zahoríera"),
        .pokemonScale = 290,
        .pokemonOffset = 5,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Reypinpon,
        .frontPicSize = MON_COORDS_SIZE(48, 64),
        .frontPicYOffset = 0,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(1, 27),
            ANIMCMD_FRAME(0, 27),
            ANIMCMD_FRAME(1, 27),
            ANIMCMD_FRAME(0, 10),
        ),
        .frontAnimId = ANIM_V_SHAKE,
        .backPic = gMonBackPic_Reypinpon,
        .backPicSize = MON_COORDS_SIZE(40, 56),
        .backPicYOffset = 8,
        .backAnimId = BACK_ANIM_V_SHAKE_LOW,
        .palette = gMonPalette_Reypinpon,
        .shinyPalette = gMonShinyPalette_Reypinpon,
        .iconSprite = gMonIcon_Reypinpon,
        .iconPalIndex = 5,
        SHADOW(-1, 12, SHADOW_SIZE_L)
        FOOTPRINT(Reypinpon)
        OVERWORLD(
            sPicTable_Reypinpon,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Reypinpon,
            gShinyOverworldPalette_Reypinpon
        )
        .levelUpLearnset = sReypinponLevelUpLearnset,
        .teachableLearnset = sReypinponTeachableLearnset,
    },

    // Primera de tres fases. Inicial, en el hueco de Treecko.
    [SPECIES_MICHI] =
    {
        .baseHP        = 40,
        .baseAttack    = 55,
        .baseDefense   = 35,
        .baseSpeed     = 70,
        .baseSpAttack  = 50,
        .baseSpDefense = 45,
        .types = MON_TYPES(TYPE_NORMAL),
        .catchRate = 190,
        .expYield = 59,
        .evYield_Speed = 1,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 15,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_FIELD, EGG_GROUP_GRASS),
        .abilities = { ABILITY_OVERGROW, ABILITY_NONE, ABILITY_SHARPNESS },
        .bodyColor = BODY_COLOR_BROWN,
        .speciesName = _("Michi"),
        .cryId = CRY_MICHI,
        .natDexNum = NATIONAL_DEX_MICHI,
        .categoryName = _("Minino"),
        .height = 3,
        .weight = 32,
        .description = COMPOUND_STRING(
            "Pasa el día al sol, sentado y con la\n"
            "cola en alto. Si nadie le hace caso,\n"
            "tira al suelo lo primero que pilla."),
        .pokemonScale = 530,
        .pokemonOffset = 13,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Michi,
        .frontPicSize = MON_COORDS_SIZE(40, 48),
        .frontPicYOffset = 7,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 10),
            ANIMCMD_FRAME(1, 12),
            ANIMCMD_FRAME(0, 18),
            ANIMCMD_FRAME(1, 12),
            ANIMCMD_FRAME(0, 10),
        ),
        .frontAnimId = ANIM_V_STRETCH,
        .backPic = gMonBackPic_Michi,
        .backPicSize = MON_COORDS_SIZE(48, 56),
        .backPicYOffset = 5,
        .backAnimId = BACK_ANIM_CONCAVE_ARC_SMALL,
        .palette = gMonPalette_Michi,
        .shinyPalette = gMonShinyPalette_Michi,
        .iconSprite = gMonIcon_Michi,
        .iconPalIndex = 5,
        SHADOW(-1, 6, SHADOW_SIZE_S)
        FOOTPRINT(Michi)
        OVERWORLD(
            sPicTable_Michi,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Michi,
            gShinyOverworldPalette_Michi
        )
        .levelUpLearnset = sMichiLevelUpLearnset,
        .teachableLearnset = sMichiTeachableLearnset,
        .evolutions = EVOLUTION({EVO_LEVEL, 18, SPECIES_MICHOJA}),
    },

    // Segunda de tres fases.
    [SPECIES_MICHOJA] =
    {
        .baseHP        = 55,
        .baseAttack    = 80,
        .baseDefense   = 50,
        .baseSpeed     = 90,
        .baseSpAttack  = 65,
        .baseSpDefense = 60,
        .types = MON_TYPES(TYPE_NORMAL, TYPE_GRASS),
        .catchRate = 120,
        .expYield = 140,
        .evYield_Speed = 2,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 15,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_FIELD, EGG_GROUP_GRASS),
        .abilities = { ABILITY_OVERGROW, ABILITY_NONE, ABILITY_SHARPNESS },
        .bodyColor = BODY_COLOR_BROWN,
        .speciesName = _("Michoja"),
        .cryId = CRY_MICHOJA,
        .natDexNum = NATIONAL_DEX_MICHOJA,
        .categoryName = _("Margarita"),
        .height = 5,
        .weight = 75,
        .description = COMPOUND_STRING(
            "Se durmió en un prado y despertó con\n"
            "una margarita entre las orejas. No se la\n"
            "quita ni para dormir, y se enfada si\n"
            "alguien la toca."),
        .pokemonScale = 432,
        .pokemonOffset = 13,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Michoja,
        .frontPicSize = MON_COORDS_SIZE(48, 56),
        .frontPicYOffset = 6,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 10),
            ANIMCMD_FRAME(1, 12),
            ANIMCMD_FRAME(0, 18),
            ANIMCMD_FRAME(1, 12),
            ANIMCMD_FRAME(0, 10),
        ),
        .frontAnimId = ANIM_V_STRETCH,
        .backPic = gMonBackPic_Michoja,
        .backPicSize = MON_COORDS_SIZE(48, 56),
        .backPicYOffset = 5,
        .backAnimId = BACK_ANIM_CONCAVE_ARC_SMALL,
        .palette = gMonPalette_Michoja,
        .shinyPalette = gMonShinyPalette_Michoja,
        .iconSprite = gMonIcon_Michoja,
        .iconPalIndex = 5,
        SHADOW(-4, 7, SHADOW_SIZE_M)
        FOOTPRINT(Michoja)
        OVERWORLD(
            sPicTable_Michoja,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Michoja,
            gShinyOverworldPalette_Michoja
        )
        .levelUpLearnset = sMichojaLevelUpLearnset,
        .teachableLearnset = sMichojaTeachableLearnset,
        .evolutions = EVOLUTION({EVO_LEVEL, 36, SPECIES_MIFLOR}),
    },

    // Tercera de tres fases.
    [SPECIES_MIFLOR] =
    {
        .baseHP        = 70,
        .baseAttack    = 115,
        .baseDefense   = 65,
        .baseSpeed     = 120,
        .baseSpAttack  = 80,
        .baseSpDefense = 80,
        .types = MON_TYPES(TYPE_GRASS),
        .catchRate = 45,
        .expYield = 239,
        .evYield_Attack = 1,
        .evYield_Speed = 2,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 15,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_FIELD, EGG_GROUP_GRASS),
        .abilities = { ABILITY_OVERGROW, ABILITY_NONE, ABILITY_SHARPNESS },
        .bodyColor = BODY_COLOR_GREEN,
        .speciesName = _("Miflor"),
        .cryId = CRY_MIFLOR,
        .natDexNum = NATIONAL_DEX_MIFLOR,
        .categoryName = _("Gato Jardín"),
        .height = 10,
        .weight = 240,
        .description = COMPOUND_STRING(
            "Donde se echa la siesta nacen flores.\n"
            "Las hojas de su capa cortan tan rápido\n"
            "que el rival solo ve caer un pétalo al\n"
            "suelo."),
        .pokemonScale = 305,
        .pokemonOffset = 7,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Miflor,
        .frontPicSize = MON_COORDS_SIZE(64, 64),
        .frontPicYOffset = 2,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 6),
            ANIMCMD_FRAME(1, 28),
            ANIMCMD_FRAME(0, 12),
            ANIMCMD_FRAME(1, 18),
            ANIMCMD_FRAME(0, 10),
        ),
        .frontAnimId = ANIM_V_STRETCH,
        .backPic = gMonBackPic_Miflor,
        .backPicSize = MON_COORDS_SIZE(56, 64),
        .backPicYOffset = 2,
        .backAnimId = BACK_ANIM_CONCAVE_ARC_SMALL,
        .palette = gMonPalette_Miflor,
        .shinyPalette = gMonShinyPalette_Miflor,
        .iconSprite = gMonIcon_Miflor,
        .iconPalIndex = 5,
        SHADOW(-1, 11, SHADOW_SIZE_L)
        FOOTPRINT(Miflor)
        OVERWORLD(
            sPicTable_Miflor,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Miflor,
            gShinyOverworldPalette_Miflor
        )
        .levelUpLearnset = sMiflorLevelUpLearnset,
        .teachableLearnset = sMiflorTeachableLearnset,
    },
