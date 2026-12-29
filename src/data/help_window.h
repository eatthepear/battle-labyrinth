// Add entries here
// These entries are example entries which you can replace, but they exist to get you started.
// Remember to modify include/constants/help_window.h to include identifiers so they can be used in event scripts.
const struct HelpWindow gHelpWindowInfo[] =
{
    [HELP_START_MENU] =
    {
        .header = COMPOUND_STRING("Information: Pokédex"),
        .desc = COMPOUND_STRING("To access the Pokédex, press {START_BUTTON}\n"
                                "while you're in the overworld!"
                            ),
        .headerFont = FONT_NORMAL,
        .descFont = FONT_NORMAL
    },
    [HELP_MEGA_EVOLUTION] =
    {
        .header = COMPOUND_STRING("Information: Mega Evolution"),
        .desc = COMPOUND_STRING("In battle, press {START_BUTTON} to Mega Evolve!\n\n"
                                "The Pokémon must hold their Mega Stone\n"
                                "to be able to Mega Evolve.\n"
                                "You can only Mega Evolve once per battle."
                            ),
    },
    [HELP_MASTER_BALL] =
    {
        .header = COMPOUND_STRING("Information: Master Ball"),
        .desc = COMPOUND_STRING("There is only one Master Ball in Pokémon;\n"
                                "use it wisely!\n"
                                "Professor Oak suggests using it on a Pokémon\n"
                                "you want to add to your team but are hard to\n"
                                "catch, like a Fearow or Tentacruel!"
                            ),
    },
    [HELP_GIMMIGHOUL_COINS] =
    {
        .header = COMPOUND_STRING("Information: Evolving Gimmighoul into Gholdengo"),
        .desc = COMPOUND_STRING("To evolve Gimmighoul into Gholdengo, you\n"
                                "need to gather 999 {COLOR RED}Gimmighoul Coins{COLOR DARK_GRAY}.\n\n"
                                "You can find Gimmighoul Coins scattered\n"
                                "all around Paldea."
                            ),
        .headerFont = FONT_NARROWER,
    },

    [HELP_DIFFICULTY_EASY] =
    {
        .header = COMPOUND_STRING("Difficulty: Easy"),
        .desc = COMPOUND_STRING("Suited for casual players.\n"
                                "Similar difficulty as the most difficult\n"
                                "vanilla Pokémon games.\n"
                                "Battles reward double the amount of money.\n"
                                "Enemy levels are 1 lower than {COLOR GREEN}Normal{COLOR DARK_GRAY}.\n"
                                "Mandatory bosses are easier.\n"
                                "You can grind experience and money."),
    },

    [HELP_DIFFICULTY_NORMAL] =
    {
        .header = COMPOUND_STRING("Difficulty: Normal"),
        .desc = COMPOUND_STRING("Suited for the typical player.\n\n"
                                "Much more challenging than vanilla\n"
                                "Pokémon games.\n"
                                "Recommended for first time playthroughs!\n"
                                "If you don't have much experience playing\n"
                                "Pokémon, try {COLOR GREEN}Easy{COLOR DARK_GRAY} instead!"),
    },

    [HELP_DIFFICULTY_HARD] =
    {
        .header = COMPOUND_STRING("Difficulty: Hard"),
        .desc = COMPOUND_STRING("Suited for players looking for a challenge.\n\n"
                                "You can't use in-battle items except\n"
                                "Poké Balls.\n"
                                "You must play on SET mode.\n"
                                "Your Pokémon can't gain EVs."),
    },

    [HELP_DIFFICULTY_BRUTAL] =
    {
        .header = COMPOUND_STRING("Difficulty: Brutal"),
        .desc = COMPOUND_STRING("Suited for hardcore players.\n\n"
                                "All changes from {COLOR GREEN}Hard{COLOR DARK_GRAY} are carried over.\n"
                                "Mandatory bosses are harder.\n"
                                "Reward money is halved.\n"
                                "The Pokévial never refills.\n"
                                "Some NPCs / moves / abilities are restricted."),
    },

    [HELP_NUZLOCKE] =
    {
        .header = COMPOUND_STRING("Nuzlocke"),
        .desc = COMPOUND_STRING("The {COLOR GREEN}Nuzlocke{COLOR DARK_GRAY} challenge is a set of rules\n"
                                "that create a higher level of difficulty.\n"
                                "All standard Nuzlocke rules plus {COLOR GREEN}Species{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Shiny{COLOR DARK_GRAY}, and {COLOR GREEN}Gift{COLOR DARK_GRAY} Clause are implemented.\n"
                                "Gift Pokémon are random among the options.\n"
                                "{COLOR GREEN}DexNav{COLOR DARK_GRAY} encounters cannot be caught.\n"
                                "{COLOR GREEN}Species Clause{COLOR DARK_GRAY} triggers {COLOR GREEN}Honey Trees{COLOR DARK_GRAY} rerolls."),
    },

    [HELP_NOTEBOOK_BOSS_1_GRASS_STARTER] =
    {
        .header = COMPOUND_STRING("Zone 1 Boss"),
        .desc = COMPOUND_STRING("Rising Star {COLOR BLUE}Cori{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Panpour{COLOR DARK_GRAY}, {COLOR GREEN}Pansear{COLOR DARK_GRAY}\n\n"
                                "Theme: Elemental Monkeys"),
    },

    [HELP_NOTEBOOK_BOSS_1_GRASS_STARTER_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 1 Boss"),
        .desc = COMPOUND_STRING("Rising Star {COLOR BLUE}Cori{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Panpour{COLOR DARK_GRAY}, {COLOR GREEN}Pansage{COLOR DARK_GRAY}, {COLOR GREEN}Pansear{COLOR DARK_GRAY}\n\n"
                                "Theme: Elemental Monkeys"),
    },

    [HELP_NOTEBOOK_BOSS_1_FIRE_STARTER] =
    {
        .header = COMPOUND_STRING("Zone 1 Boss"),
        .desc = COMPOUND_STRING("Rising Star {COLOR BLUE}Cori{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Pansage{COLOR DARK_GRAY}, {COLOR GREEN}Panpour{COLOR DARK_GRAY}\n\n"
                                "Theme: Elemental Monkeys"),
    },

    [HELP_NOTEBOOK_BOSS_1_FIRE_STARTER_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 1 Boss"),
        .desc = COMPOUND_STRING("Rising Star {COLOR BLUE}Cori{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Pansage{COLOR DARK_GRAY}, {COLOR GREEN}Pansear{COLOR DARK_GRAY}, {COLOR GREEN}Panpour{COLOR DARK_GRAY}\n\n"
                                "Theme: Elemental Monkeys"),
    },

    [HELP_NOTEBOOK_BOSS_1_WATER_STARTER] =
    {
        .header = COMPOUND_STRING("Zone 1 Boss"),
        .desc = COMPOUND_STRING("Rising Star {COLOR BLUE}Cori{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Pansear{COLOR DARK_GRAY}, {COLOR GREEN}Pansage{COLOR DARK_GRAY}\n\n"
                                "Theme: Elemental Monkeys"),
    },

    [HELP_NOTEBOOK_BOSS_1_WATER_STARTER_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 1 Boss"),
        .desc = COMPOUND_STRING("Rising Star {COLOR BLUE}Cori{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Pansear{COLOR DARK_GRAY}, {COLOR GREEN}Panpour{COLOR DARK_GRAY}, {COLOR GREEN}Pansage{COLOR DARK_GRAY}\n\n"
                                "Theme: Elemental Monkeys"),
    },

    [HELP_NOTEBOOK_BOSS_2] =
    {
        .header = COMPOUND_STRING("Zone 2 Boss"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Blue{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Pidgey{COLOR DARK_GRAY}, {COLOR GREEN}Squirtle{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Blue{COLOR DARK_GRAY}'s team"),
    },

    [HELP_NOTEBOOK_BOSS_2_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 2 Boss"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Blue{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Pidgey{COLOR DARK_GRAY}, {COLOR GREEN}Exeggcute{COLOR DARK_GRAY}, {COLOR GREEN}Squirtle{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Blue{COLOR DARK_GRAY}'s team"),
    },

    [HELP_NOTEBOOK_OPTIONAL_2] =
    {
        .header = COMPOUND_STRING("Zone 2 Optional"),
        .desc = COMPOUND_STRING("Rising Star {COLOR BLUE}Shaun{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Bunnelby{COLOR DARK_GRAY}, {COLOR GREEN}Skwovet{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Oran Berry{COLOR DARK_GRAY}\n"
                                "Reward: 5x {COLOR GREEN}Oran Berry{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_3] =
    {
        .header = COMPOUND_STRING("Zone 3 Boss"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Grant{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Tyrunt{COLOR DARK_GRAY}, {COLOR GREEN}Amaura{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Rock{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_BOSS_3_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 3 Boss"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Grant{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Tyrunt{COLOR DARK_GRAY}, {COLOR GREEN}Tirtouga{COLOR DARK_GRAY}, {COLOR GREEN}Amaura{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Rock{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_OPTIONAL_3] =
    {
        .header = COMPOUND_STRING("Zone 3 Optional"),
        .desc = COMPOUND_STRING("Rising Star {COLOR BLUE}Fern{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Sandshrew{COLOR DARK_GRAY}, {COLOR GREEN}Bidoof{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Rollout{COLOR DARK_GRAY}\n"
                                "Reward: {COLOR GREEN}Metronome{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_4] =
    {
        .header = COMPOUND_STRING("Zone 4 Boss"),
        .desc = COMPOUND_STRING("Rainbow Rocket Executive {COLOR BLUE}Proton{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Koffing{COLOR DARK_GRAY}, {COLOR GREEN}Drowzee{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Double Battle{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Poison Gas{COLOR DARK_GRAY} + {COLOR GREEN}Venoshock{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_4_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 4 Boss"),
        .desc = COMPOUND_STRING("Rainbow Rocket Executive {COLOR BLUE}Proton{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Koffing{COLOR DARK_GRAY}, {COLOR GREEN}Drowzee{COLOR DARK_GRAY}, {COLOR GREEN}Beedrill{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Double Battle{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Poison Gas{COLOR DARK_GRAY} + {COLOR GREEN}Venoshock{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_OPTIONAL_4] =
    {
        .header = COMPOUND_STRING("Zone 4 Optional"),
        .desc = COMPOUND_STRING("Rich Boy {COLOR BLUE}Bill{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Pidove{COLOR DARK_GRAY}, {COLOR GREEN}Farfetch'd-Galar{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Critical Hit{COLOR DARK_GRAY}\n"
                                "Reward: {COLOR GREEN}Scope Lens{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_5] =
    {
        .header = COMPOUND_STRING("Zone 5 Boss"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Liza{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Spoink{COLOR DARK_GRAY}, {COLOR GREEN}Baltoy{COLOR DARK_GRAY}, {COLOR GREEN}Lunatone{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Psychic{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_BOSS_5_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 5 Boss"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Liza{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Spoink{COLOR DARK_GRAY}, {COLOR GREEN}Baltoy{COLOR DARK_GRAY}, {COLOR GREEN}Natu{COLOR DARK_GRAY}, {COLOR GREEN}Lunatone{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Psychic{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_BOSS_5_EASY] =
    {
        .header = COMPOUND_STRING("Zone 5 Boss"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Liza{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Spoink{COLOR DARK_GRAY}, {COLOR GREEN}Lunatone{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Psychic{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_OPTIONAL_5] =
    {
        .header = COMPOUND_STRING("Zone 5 Optional"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Serena{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Fennekin{COLOR DARK_GRAY}, {COLOR GREEN}Skiddo{COLOR DARK_GRAY}, {COLOR GREEN}Vivillon{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Double Battle{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Serena{COLOR DARK_GRAY}\n"
                                "Reward: {COLOR GREEN}TM95 - Snarl{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Serena{COLOR DARK_GRAY} will be here until you complete Zone 6."),
    },

    [HELP_NOTEBOOK_BOSS_6] =
    {
        .header = COMPOUND_STRING("Zone 6 Gauntlet"),
        .desc = COMPOUND_STRING("Tuber {COLOR BLUE}Mina{COLOR DARK_GRAY}, Tuber {COLOR BLUE}Zack{COLOR DARK_GRAY}, Swimmer {COLOR BLUE}Coby{COLOR DARK_GRAY}\n\n"
                                "{COLOR BLUE}Mina{COLOR DARK_GRAY}: {COLOR GREEN}Finneon{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Zack{COLOR DARK_GRAY}: {COLOR GREEN}Pyukumuku{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Coby{COLOR DARK_GRAY}: {COLOR GREEN}Goldeen{COLOR DARK_GRAY}, {COLOR GREEN}Barboach{COLOR DARK_GRAY}, {COLOR GREEN}Corsola{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_6_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 6 Gauntlet"),
        .desc = COMPOUND_STRING("Tuber {COLOR BLUE}Mina{COLOR DARK_GRAY}, Tuber {COLOR BLUE}Zack{COLOR DARK_GRAY}, Swimmer {COLOR BLUE}Coby{COLOR DARK_GRAY}\n\n"
                                "{COLOR BLUE}Mina{COLOR DARK_GRAY}: {COLOR GREEN}Finneon{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Zack{COLOR DARK_GRAY}: {COLOR GREEN}Pyukumuku{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Coby{COLOR DARK_GRAY}: {COLOR GREEN}Goldeen{COLOR DARK_GRAY}, {COLOR GREEN}Barboach{COLOR DARK_GRAY}, {COLOR GREEN}Corsola{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Rain{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_6_EASY] =
    {
        .header = COMPOUND_STRING("Zone 6 Gauntlet"),
        .desc = COMPOUND_STRING("Tuber {COLOR BLUE}Mina{COLOR DARK_GRAY}, Tuber {COLOR BLUE}Zack{COLOR DARK_GRAY}, Swimmer {COLOR BLUE}Coby{COLOR DARK_GRAY}\n\n"
                                "{COLOR BLUE}Mina{COLOR DARK_GRAY}: {COLOR GREEN}Finneon{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Zack{COLOR DARK_GRAY}: {COLOR GREEN}Pyukumuku{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Coby{COLOR DARK_GRAY}: {COLOR GREEN}Goldeen{COLOR DARK_GRAY}, {COLOR GREEN}Corsola{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_OPTIONAL_6] =
    {
        .header = COMPOUND_STRING("Zone 6 Optional (requires Surf)"),
        .desc = COMPOUND_STRING("Aspiring Leader {COLOR BLUE}Declan{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Kricketune{COLOR DARK_GRAY}, {COLOR GREEN}Dustox{COLOR DARK_GRAY}, {COLOR GREEN}Masquerain{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Leavanny{COLOR DARK_GRAY}, {COLOR GREEN}Kleavor{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Bug{COLOR DARK_GRAY}-type specialist\n"
                                "Reward: {COLOR GREEN}TM81 - X-Scissor{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_7] =
    {
        .header = COMPOUND_STRING("Zone 7 Boss"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Wally{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Roselia{COLOR DARK_GRAY}, {COLOR GREEN}Fletchinder{COLOR DARK_GRAY}, {COLOR GREEN}Kirlia{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Wally{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_7_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 7 Boss"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Wally{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Roselia{COLOR DARK_GRAY}, {COLOR GREEN}Fletchinder{COLOR DARK_GRAY}, {COLOR GREEN}Azumarill{COLOR DARK_GRAY}, {COLOR GREEN}Kirlia{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Wally{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_7_EASY] =
    {
        .header = COMPOUND_STRING("Zone 7 Boss"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Wally{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Roselia{COLOR DARK_GRAY}, {COLOR GREEN}Kirlia{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Wally{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_OPTIONAL_7] =
    {
        .header = COMPOUND_STRING("Zone 7 Optional"),
        .desc = COMPOUND_STRING("Lady {COLOR BLUE}Betty{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Dolliv{COLOR DARK_GRAY}, {COLOR GREEN}Gulpin{COLOR DARK_GRAY}, {COLOR GREEN}Dedenne{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Sitrus Berry{COLOR DARK_GRAY}\n"
                                "Reward: {COLOR GREEN}TM83 - Natural Gift{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_8] =
    {
        .header = COMPOUND_STRING("Zone 8 Boss"),
        .desc = COMPOUND_STRING("Galactic Commander {COLOR BLUE}Mars{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Roggenrola{COLOR DARK_GRAY}, {COLOR GREEN}Bronzor{COLOR DARK_GRAY}, {COLOR GREEN}Purugly{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Mars{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_8_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 8 Boss"),
        .desc = COMPOUND_STRING("Galactic Commander {COLOR BLUE}Mars{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Roggenrola{COLOR DARK_GRAY}, {COLOR GREEN}Bronzor{COLOR DARK_GRAY}, {COLOR GREEN}Banette{COLOR DARK_GRAY}, {COLOR GREEN}Purugly{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Mars{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_9] =
    {
        .header = COMPOUND_STRING("Zone 9 Gauntlet"),
        .desc = COMPOUND_STRING("Winstrates {COLOR BLUE}Ari{COLOR DARK_GRAY}, {COLOR BLUE}Bertha{COLOR DARK_GRAY}, {COLOR BLUE}Cassandra{COLOR DARK_GRAY}, {COLOR BLUE}Dominic{COLOR DARK_GRAY}\n\n"
                                "{COLOR BLUE}Ari{COLOR DARK_GRAY}: {COLOR GREEN}Squawkabilly{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Bertha{COLOR DARK_GRAY}: {COLOR GREEN}Carnivine{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Cassandra{COLOR DARK_GRAY}: {COLOR GREEN}Wailmer{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Dominic{COLOR DARK_GRAY}: {COLOR GREEN}Morpeko{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_9_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 9 Gauntlet"),
        .desc = COMPOUND_STRING("Winstrates {COLOR BLUE}Ari{COLOR DARK_GRAY}, {COLOR BLUE}Bertha{COLOR DARK_GRAY}, {COLOR BLUE}Cassandra{COLOR DARK_GRAY}, {COLOR BLUE}Dominic{COLOR DARK_GRAY}\n\n"
                                "{COLOR BLUE}Ari{COLOR DARK_GRAY}: {COLOR GREEN}Squawkabilly{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Bertha{COLOR DARK_GRAY}: {COLOR GREEN}Carnivine{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Cassandra{COLOR DARK_GRAY}: {COLOR GREEN}Wailmer{COLOR DARK_GRAY}, {COLOR GREEN}Seel{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Dominic{COLOR DARK_GRAY}: {COLOR GREEN}Morpeko{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_OPTIONAL_9] =
    {
        .header = COMPOUND_STRING("Zone 9 Optional"),
        .desc = COMPOUND_STRING("Battle Girl {COLOR BLUE}Jackie{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Hitmonlee{COLOR DARK_GRAY}, {COLOR GREEN}Hitmonchan{COLOR DARK_GRAY}, {COLOR GREEN}Hitmontop{COLOR DARK_GRAY}\n\n"
                                "Theme: Hitmons\n"
                                "Reward: {COLOR GREEN}Tyrogue{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_10] =
    {
        .header = COMPOUND_STRING("Zone 10 Boss"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Jasmine{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Cufant{COLOR DARK_GRAY}, {COLOR GREEN}Tinkatuff{COLOR DARK_GRAY}, {COLOR GREEN}Togedemaru{COLOR DARK_GRAY}, {COLOR GREEN}Steelix{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Sandstorm{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Steel{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_BOSS_10_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 10 Boss"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Jasmine{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Cufant{COLOR DARK_GRAY}, {COLOR GREEN}Tinkatuff{COLOR DARK_GRAY}, {COLOR GREEN}Togedemaru{COLOR DARK_GRAY}, {COLOR GREEN}Prinplup{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Mega Steelix{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Sandstorm{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Steel{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_BOSS_10_EASY] =
    {
        .header = COMPOUND_STRING("Zone 10 Boss"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Jasmine{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Cufant{COLOR DARK_GRAY}, {COLOR GREEN}Togedemaru{COLOR DARK_GRAY}, {COLOR GREEN}Steelix{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Sandstorm{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Steel{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_OPTIONAL_10] =
    {
        .header = COMPOUND_STRING("Zone 10 Optional (requires Rock Climb)"),
        .desc = COMPOUND_STRING("Aspiring Leader {COLOR BLUE}Henry{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Golem{COLOR DARK_GRAY}, {COLOR GREEN}Palossand{COLOR DARK_GRAY}, {COLOR GREEN}Sandaconda{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Hippowdon{COLOR DARK_GRAY}, {COLOR GREEN}Nidoking{COLOR DARK_GRAY}\n"
                                "Conditions: {COLOR GREEN}Double Battle{COLOR DARK_GRAY}, {COLOR GREEN}Permanent Sand{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Ground{COLOR DARK_GRAY}-type specialist\n"
                                "Reward: {COLOR GREEN}TM96 - High Horsepower{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_11] =
    {
        .header = COMPOUND_STRING("Zone 11 Boss"),
        .desc = COMPOUND_STRING("Rainbow Rocket Executive {COLOR BLUE}Archer{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Scraggy{COLOR DARK_GRAY}, {COLOR GREEN}Dartrix{COLOR DARK_GRAY}, {COLOR GREEN}Houndoom{COLOR DARK_GRAY}\n"
                                "Conditions: {COLOR GREEN}Double Battle{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Permanent Misty Terrain{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Swagger{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_11_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 11 Boss"),
        .desc = COMPOUND_STRING("Rainbow Rocket Executive {COLOR BLUE}Archer{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Scraggy{COLOR DARK_GRAY}, {COLOR GREEN}Dartrix{COLOR DARK_GRAY}, {COLOR GREEN}Drizzile{COLOR DARK_GRAY}, {COLOR GREEN}Houndoom{COLOR DARK_GRAY}\n"
                                "Conditions: {COLOR GREEN}Double Battle{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Permanent Misty Terrain{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Swagger{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_11_EASY] =
    {
        .header = COMPOUND_STRING("Zone 11 Boss"),
        .desc = COMPOUND_STRING("Rainbow Rocket Executive {COLOR BLUE}Archer{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Scraggy{COLOR DARK_GRAY}, {COLOR GREEN}Houndoom{COLOR DARK_GRAY}\n"
                                "Conditions: {COLOR GREEN}Double Battle{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Permanent Misty Terrain{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Swagger{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_OPTIONAL_11] =
    {
        .header = COMPOUND_STRING("Zone 11 Optional"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Blue{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Pidgeotto{COLOR DARK_GRAY}, {COLOR GREEN}Arcanine{COLOR DARK_GRAY}, {COLOR GREEN}Exeggutor{COLOR DARK_GRAY}, {COLOR GREEN}Wartortle{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Misty Terrain{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Blue{COLOR DARK_GRAY}\n"
                                "Reward: {COLOR GREEN}TM34 - Defog{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Blue{COLOR DARK_GRAY} will be here until you complete Zone 15."),
    },

    [HELP_NOTEBOOK_BOSS_12] =
    {
        .header = COMPOUND_STRING("Zone 12 Boss"),
        .desc = COMPOUND_STRING("Proprietor {COLOR BLUE}Inver{COLOR DARK_GRAY}\n"
                                "Semi-randomized team of 4 Pokémon\n"
                                "Condition: {COLOR GREEN}Inverse Battle{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Inverse Battle{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_12_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 12 Boss"),
        .desc = COMPOUND_STRING("Proprietor {COLOR BLUE}Inver{COLOR DARK_GRAY}\n"
                                "Semi-randomized team of 5 Pokémon\n"
                                "Condition: {COLOR GREEN}Inverse Battle{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Inverse Battle{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_12_EASY] =
    {
        .header = COMPOUND_STRING("Zone 12 Boss"),
        .desc = COMPOUND_STRING("Proprietor {COLOR BLUE}Inver{COLOR DARK_GRAY}\n"
                                "Semi-randomized team of 3 Pokémon\n"
                                "Condition: {COLOR GREEN}Inverse Battle{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Inverse Battle{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_OPTIONAL_12] =
    {
        .header = COMPOUND_STRING("Zone 12 Optional (requires Strength)"),
        .desc = COMPOUND_STRING("Aspiring Leader {COLOR BLUE}Charles{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Fearow{COLOR DARK_GRAY}, {COLOR GREEN}Bombirdier{COLOR DARK_GRAY}, {COLOR GREEN}Swanna{COLOR DARK_GRAY}, {COLOR GREEN}Tropius{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Hawlucha{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Flying{COLOR DARK_GRAY}-type specialist\n"
                                "Reward: {COLOR GREEN}TM62 - Acrobatics{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_13] =
    {
        .header = COMPOUND_STRING("Zone 13 Boss"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Serena{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Braixen{COLOR DARK_GRAY}, {COLOR GREEN}Vivillon{COLOR DARK_GRAY}, {COLOR GREEN}Piloswine{COLOR DARK_GRAY}, {COLOR GREEN}Gogoat{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Serena{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_13_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 13 Boss"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Serena{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Braixen{COLOR DARK_GRAY}, {COLOR GREEN}Vivillon{COLOR DARK_GRAY}, {COLOR GREEN}Piloswine{COLOR DARK_GRAY}, {COLOR GREEN}Gogoat{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Clawitzer{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Serena{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_13_EASY] =
    {
        .header = COMPOUND_STRING("Zone 13 Boss"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Serena{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Braixen{COLOR DARK_GRAY}, {COLOR GREEN}Vivillon{COLOR DARK_GRAY}, {COLOR GREEN}Gogoat{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Serena{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_OPTIONAL_13] =
    {
        .header = COMPOUND_STRING("Zone 13 Optional (requires defeating Zone 14 Boss)"),
        .desc = COMPOUND_STRING("Scientist {COLOR BLUE}Ernst{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Kabutops{COLOR DARK_GRAY}, {COLOR GREEN}Cradily{COLOR DARK_GRAY}, {COLOR GREEN}Archeops{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Fossil{COLOR DARK_GRAY} Pokémon\n"
                                "Reward: {COLOR GREEN}Fossil{COLOR DARK_GRAY} reviving services"),
    },

    [HELP_NOTEBOOK_BOSS_14] =
    {
        .header = COMPOUND_STRING("Zone 14 Boss"),
        .desc = COMPOUND_STRING("Magma Admin {COLOR BLUE}Courtney{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Thievul{COLOR DARK_GRAY}, {COLOR GREEN}Nidoqueen{COLOR DARK_GRAY}, {COLOR GREEN}Swoobat{COLOR DARK_GRAY}, {COLOR GREEN}Pyroar{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Attract{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_14_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 14 Boss"),
        .desc = COMPOUND_STRING("Magma Admin {COLOR BLUE}Courtney{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Thievul{COLOR DARK_GRAY}, {COLOR GREEN}Nidoqueen{COLOR DARK_GRAY}, {COLOR GREEN}Swoobat{COLOR DARK_GRAY}, {COLOR GREEN}Tsareena{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Pyroar{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Attract{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_14_EASY] =
    {
        .header = COMPOUND_STRING("Zone 14 Boss"),
        .desc = COMPOUND_STRING("Magma Admin {COLOR BLUE}Courtney{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Thievul{COLOR DARK_GRAY}, {COLOR GREEN}Swoobat{COLOR DARK_GRAY}, {COLOR GREEN}Pyroar{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Attract{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_15] =
    {
        .header = COMPOUND_STRING("Zone 15 Gauntlet"),
        .desc = COMPOUND_STRING("{COLOR BLUE}Sophocles{COLOR DARK_GRAY}' Pokémon\n"
                                "Battle 1 (Double Battle): {COLOR GREEN}Minun{COLOR DARK_GRAY}, {COLOR GREEN}Ampharos{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Double Battle{COLOR DARK_GRAY}\n\n"
                                "Battle 2 (Single Battle): {COLOR GREEN}Mega Ampharos{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Single Battle{COLOR DARK_GRAY}\n\n"
                                "Theme: Loose Pokémon"),
    },

    [HELP_NOTEBOOK_BOSS_15_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 15 Gauntlet"),
        .desc = COMPOUND_STRING("{COLOR BLUE}Sophocles{COLOR DARK_GRAY}' Pokémon\n"
                                "Battle 1: {COLOR GREEN}Minun{COLOR DARK_GRAY}, {COLOR GREEN}Ampharos{COLOR DARK_GRAY} (+1 all stats)\n"
                                "Condition: {COLOR GREEN}Double Battle{COLOR DARK_GRAY}\n\n"
                                "Battle 2: {COLOR GREEN}Mega Ampharos{COLOR DARK_GRAY} (+1 all stats)\n"
                                "Condition: {COLOR GREEN}Single Battle{COLOR DARK_GRAY}\n\n"
                                "Theme: Loose Pokémon"),
    },

    [HELP_NOTEBOOK_OPTIONAL_15] =
    {
        .header = COMPOUND_STRING("Zone 15 Optional"),
        .desc = COMPOUND_STRING("Aqua Admin {COLOR BLUE}Shelly{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Golisopod{COLOR DARK_GRAY}, {COLOR GREEN}Crawdaunt{COLOR DARK_GRAY}, {COLOR GREEN}Armaldo{COLOR DARK_GRAY}, {COLOR GREEN}Escavalier{COLOR DARK_GRAY}\n\n"
                                "Theme: See {COLOR BLUE}Shelly{COLOR DARK_GRAY} by the Sea Shore\n"
                                "Reward: {COLOR GREEN}Shell Bell{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Shelly{COLOR DARK_GRAY} will be here until\n"
                                "you complete Zone 29."),
    },

    [HELP_NOTEBOOK_BOSS_16] =
    {
        .header = COMPOUND_STRING("Zone 16 Boss"),
        .desc = COMPOUND_STRING("Galactic Commander {COLOR BLUE}Jupiter{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Tangela{COLOR DARK_GRAY}, {COLOR GREEN}Aromatisse{COLOR DARK_GRAY}, {COLOR GREEN}Gastrodon{COLOR DARK_GRAY}, {COLOR GREEN}Skuntank{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Jupiter{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_16_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 16 Boss"),
        .desc = COMPOUND_STRING("Galactic Commander {COLOR BLUE}Jupiter{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Tangela{COLOR DARK_GRAY}, {COLOR GREEN}Aromatisse{COLOR DARK_GRAY}, {COLOR GREEN}Gastrodon{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Drampa{COLOR DARK_GRAY}, {COLOR GREEN}Skuntank{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Jupiter{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_16_EASY] =
    {
        .header = COMPOUND_STRING("Zone 16 Boss"),
        .desc = COMPOUND_STRING("Galactic Commander {COLOR BLUE}Jupiter{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Tangela{COLOR DARK_GRAY}, {COLOR GREEN}Gastrodon{COLOR DARK_GRAY}, {COLOR GREEN}Skuntank{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Jupiter{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_OPTIONAL_16] =
    {
        .header = COMPOUND_STRING("Zone 16 Optional"),
        .desc = COMPOUND_STRING("Young Couple {COLOR BLUE}Roman & Julie{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Oricorio-Baile{COLOR DARK_GRAY}, {COLOR GREEN}Oricorio-Pa'u{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Oricorio-Sensu{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Double Battle{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Dancer{COLOR DARK_GRAY}\n"
                                "Reward: {COLOR GREEN}3x Heart Scales{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_17] =
    {
        .header = COMPOUND_STRING("Zone 17 Boss"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Lacey{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Slurpuff{COLOR DARK_GRAY}, {COLOR GREEN}Whimsicott{COLOR DARK_GRAY}, {COLOR GREEN}Wigglytuff{COLOR DARK_GRAY}, {COLOR GREEN}Mimikyu{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Rain{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Permanent Electric Terrain{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Fairy{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_BOSS_17_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 17 Boss"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Lacey{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Slurpuff{COLOR DARK_GRAY}, {COLOR GREEN}Whimsicott{COLOR DARK_GRAY}, {COLOR GREEN}Wigglytuff{COLOR DARK_GRAY}, {COLOR GREEN}Mimikyu{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Excadrill{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Rain{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Permanent Electric Terrain{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Fairy{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_BOSS_18] =
    {
        .header = COMPOUND_STRING("Zone 18 Boss"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Larry{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Komala{COLOR DARK_GRAY}, {COLOR GREEN}Dudunsparce{COLOR DARK_GRAY}, {COLOR GREEN}Noctowl{COLOR DARK_GRAY}, {COLOR GREEN}Staraptor{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Normal{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_BOSS_18_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 18 Boss"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Larry{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Komala{COLOR DARK_GRAY}, {COLOR GREEN}Dudunsparce{COLOR DARK_GRAY}, {COLOR GREEN}Noctowl{COLOR DARK_GRAY}, {COLOR GREEN}Lickilicky{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Mega Staraptor{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Normal{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_OPTIONAL_18] =
    {
        .header = COMPOUND_STRING("Zone 18 Optional"),
        .desc = COMPOUND_STRING("Magma Admin {COLOR BLUE}Tabitha{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Ninetales{COLOR DARK_GRAY}, {COLOR GREEN}Victreebel{COLOR DARK_GRAY}, {COLOR GREEN}Crustle{COLOR DARK_GRAY}, {COLOR GREEN}Emboar{COLOR DARK_GRAY}\n\n"
                                "Theme: Sun's Revenge\n"
                                "Reward: {COLOR GREEN}Utility Umbrella{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Tabitha{COLOR DARK_GRAY} will be here until\n"
                                "you complete Zone 29."),
    },

    [HELP_NOTEBOOK_BOSS_19] =
    {
        .header = COMPOUND_STRING("Zone 19 Gauntlet"),
        .desc = COMPOUND_STRING("2x Aqua Grunt, Aqua Admin {COLOR BLUE}Matt{COLOR DARK_GRAY}\n"
                                "Grunt 1: {COLOR GREEN}Qwilfish{COLOR DARK_GRAY}, {COLOR GREEN}Drednaw{COLOR DARK_GRAY}\n"
                                "Grunt 2: {COLOR GREEN}Chatot{COLOR DARK_GRAY}, {COLOR GREEN}Kingler{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Matt{COLOR DARK_GRAY}: {COLOR GREEN}Pelipper{COLOR DARK_GRAY}, {COLOR GREEN}Perrserker{COLOR DARK_GRAY}, {COLOR GREEN}Eelektross{COLOR DARK_GRAY}\n\n"
                                "Theme: Aqua Gauntlet"),
    },

    [HELP_NOTEBOOK_BOSS_19_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 19 Gauntlet"),
        .desc = COMPOUND_STRING("2x Aqua Grunt, Aqua Admin {COLOR BLUE}Matt{COLOR DARK_GRAY}\n"
                                "Grunt 1: {COLOR GREEN}Qwilfish{COLOR DARK_GRAY}, {COLOR GREEN}Drednaw{COLOR DARK_GRAY}\n"
                                "Grunt 2: {COLOR GREEN}Chatot{COLOR DARK_GRAY}, {COLOR GREEN}Kingler{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Matt{COLOR DARK_GRAY}: {COLOR GREEN}Pelipper{COLOR DARK_GRAY}, {COLOR GREEN}Perrserker{COLOR DARK_GRAY}, {COLOR GREEN}Floatzel{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Eelektross{COLOR DARK_GRAY}\n\n"
                                "Theme: Aqua Gauntlet"),
    },

    [HELP_NOTEBOOK_BOSS_19_EASY] =
    {
        .header = COMPOUND_STRING("Zone 19 Gauntlet"),
        .desc = COMPOUND_STRING("2x Aqua Grunt, Aqua Admin {COLOR BLUE}Matt{COLOR DARK_GRAY}\n"
                                "Grunt 1: {COLOR GREEN}Qwilfish{COLOR DARK_GRAY}\n"
                                "Grunt 2: {COLOR GREEN}Chatot{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Matt{COLOR DARK_GRAY}: {COLOR GREEN}Pelipper{COLOR DARK_GRAY}, {COLOR GREEN}Perrserker{COLOR DARK_GRAY}, {COLOR GREEN}Eelektross{COLOR DARK_GRAY}\n\n"
                                "Theme: Aqua Gauntlet"),
    },

    [HELP_NOTEBOOK_BOSS_20] =
    {
        .header = COMPOUND_STRING("Zone 20 Boss"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Cilan{COLOR DARK_GRAY}: {COLOR GREEN}Simisage{COLOR DARK_GRAY}, {COLOR GREEN}Serperior{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Torterra{COLOR DARK_GRAY}, {COLOR GREEN}Chesnaught{COLOR DARK_GRAY}\n"
                                "Gym Leader {COLOR BLUE}Chili{COLOR DARK_GRAY}: {COLOR GREEN}Simisear{COLOR DARK_GRAY}, {COLOR GREEN}Typhlosion{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Skeledirge{COLOR DARK_GRAY}, {COLOR GREEN}Blaziken{COLOR DARK_GRAY}\n"
                                "Gym Leader {COLOR BLUE}Cress{COLOR DARK_GRAY}: {COLOR GREEN}Simipour{COLOR DARK_GRAY}, {COLOR GREEN}Samurott{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Swampert{COLOR DARK_GRAY}, {COLOR GREEN}Quaquaval{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Tag Battle{COLOR DARK_GRAY} (partner with one)\n"
                                "Theme: {COLOR GREEN}Grass{COLOR DARK_GRAY}/{COLOR GREEN}Fire{COLOR DARK_GRAY}/{COLOR GREEN}Water{COLOR DARK_GRAY}-type specialists"),
    },

    [HELP_NOTEBOOK_BOSS_20_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 20 Boss"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Cilan{COLOR DARK_GRAY}: {COLOR GREEN}Simisage{COLOR DARK_GRAY}, {COLOR GREEN}Serperior{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Torterra{COLOR DARK_GRAY}, {COLOR GREEN}Chesnaught{COLOR DARK_GRAY}, {COLOR GREEN}Mega Sceptile{COLOR DARK_GRAY}\n"
                                "Gym Leader {COLOR BLUE}Chili{COLOR DARK_GRAY}: {COLOR GREEN}Simisear{COLOR DARK_GRAY}, {COLOR GREEN}Typhlosion{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Skeledirge{COLOR DARK_GRAY}, {COLOR GREEN}Blaziken{COLOR DARK_GRAY}, {COLOR GREEN}Mega Charizard X{COLOR DARK_GRAY}\n"
                                "Gym Leader {COLOR BLUE}Cress{COLOR DARK_GRAY}: {COLOR GREEN}Simipour{COLOR DARK_GRAY}, {COLOR GREEN}Samurott{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Swampert{COLOR DARK_GRAY}, {COLOR GREEN}Quaquaval{COLOR DARK_GRAY}, {COLOR GREEN}Mega Feraligatr{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Tag Battle{COLOR DARK_GRAY} (partner with one)\n"
                                "Theme: {COLOR GREEN}Grass{COLOR DARK_GRAY}/{COLOR GREEN}Fire{COLOR DARK_GRAY}/{COLOR GREEN}Water{COLOR DARK_GRAY}-type specialists"),
    },

    [HELP_NOTEBOOK_BOSS_20_EASY] =
    {
        .header = COMPOUND_STRING("Zone 20 Boss"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Cilan{COLOR DARK_GRAY}: {COLOR GREEN}Simisage{COLOR DARK_GRAY}, {COLOR GREEN}Serperior{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Torterra{COLOR DARK_GRAY}\n"
                                "Gym Leader {COLOR BLUE}Chili{COLOR DARK_GRAY}: {COLOR GREEN}Simisear{COLOR DARK_GRAY}, {COLOR GREEN}Skeledirge{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Blaziken{COLOR DARK_GRAY}\n"
                                "Gym Leader {COLOR BLUE}Cress{COLOR DARK_GRAY}: {COLOR GREEN}Simipour{COLOR DARK_GRAY}, {COLOR GREEN}Samurott{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Swampert{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Tag Battle{COLOR DARK_GRAY} (partner with one)\n"
                                "Theme: {COLOR GREEN}Grass{COLOR DARK_GRAY}/{COLOR GREEN}Fire{COLOR DARK_GRAY}/{COLOR GREEN}Water{COLOR DARK_GRAY}-type specialists"),
    },

    [HELP_NOTEBOOK_BOSS_21] =
    {
        .header = COMPOUND_STRING("Zone 21 Boss"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Wally{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Talonflame{COLOR DARK_GRAY}, {COLOR GREEN}Roserade{COLOR DARK_GRAY}, {COLOR GREEN}Azumarill{COLOR DARK_GRAY}, {COLOR GREEN}Gallade{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Double Battle{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Wally{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_21_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 21 Boss"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Wally{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Talonflame{COLOR DARK_GRAY}, {COLOR GREEN}Roserade{COLOR DARK_GRAY}, {COLOR GREEN}Azumarill{COLOR DARK_GRAY}, {COLOR GREEN}Magneton{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Gallade{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Double Battle{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Wally{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_21_EASY] =
    {
        .header = COMPOUND_STRING("Zone 21 Boss"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Wally{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Roserade{COLOR DARK_GRAY}, {COLOR GREEN}Azumarill{COLOR DARK_GRAY}, {COLOR GREEN}Gallade{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Double Battle{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Wally{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_OPTIONAL_21] =
    {
        .header = COMPOUND_STRING("Zone 21 Optional (requires 7 Badges)"),
        .desc = COMPOUND_STRING("Aspiring Leader {COLOR BLUE}Thaddeus{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Liepard{COLOR DARK_GRAY}, {COLOR GREEN}Lokix{COLOR DARK_GRAY}, {COLOR GREEN}Drapion{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Malamar{COLOR DARK_GRAY},  {COLOR GREEN}Obstagoon{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Dark{COLOR DARK_GRAY}-type specialist\n"
                                "Reward: {COLOR GREEN}TM97 - Dark Pulse{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_22] =
    {
        .header = COMPOUND_STRING("Zone 22 Boss"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Maylene{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Mienshao{COLOR DARK_GRAY}, {COLOR GREEN}Pawmot{COLOR DARK_GRAY}, {COLOR GREEN}Lilligant-Hisui{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Infernape{COLOR DARK_GRAY}, {COLOR GREEN}Medicham{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Snow{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Fighting{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_BOSS_22_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 22 Boss"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Maylene{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Mienshao{COLOR DARK_GRAY}, {COLOR GREEN}Pawmot{COLOR DARK_GRAY}, {COLOR GREEN}Lilligant-Hisui{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Infernape{COLOR DARK_GRAY}, {COLOR GREEN}Annihilape{COLOR DARK_GRAY}, {COLOR GREEN}Mega Medicham{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Snow{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Fighting{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_BOSS_22_EASY] =
    {
        .header = COMPOUND_STRING("Zone 22 Boss"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Maylene{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Mienshao{COLOR DARK_GRAY}, {COLOR GREEN}Pawmot{COLOR DARK_GRAY}, {COLOR GREEN}Infernape{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Medicham{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Snow{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Fighting{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_OPTIONAL_22] =
    {
        .header = COMPOUND_STRING("Zone 22 Optional"),
        .desc = COMPOUND_STRING("Ace Trainer {COLOR BLUE}Amelia{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Emolga{COLOR DARK_GRAY}, {COLOR GREEN}Skarmory{COLOR DARK_GRAY}, {COLOR GREEN}Cryogonal{COLOR DARK_GRAY}, {COLOR GREEN}Minior{COLOR DARK_GRAY}\n"
                                "Conditions: {COLOR GREEN}Sky Battle{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Permanent Snow{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Sky Battle{COLOR DARK_GRAY}\n"
                                "Reward: {COLOR GREEN}Air Balloon{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_23] =
    {
        .header = COMPOUND_STRING("Zone 23 Boss"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Serena{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Vivillon{COLOR DARK_GRAY}, {COLOR GREEN}Clawitzer{COLOR DARK_GRAY}, {COLOR GREEN}Gogoat{COLOR DARK_GRAY}, {COLOR GREEN}Mamoswine{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Delphox{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Rain{COLOR DARK_GRAY}\n"
                                "Theme: {COLOR BLUE}Serena{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_23_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 23 Boss"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Serena{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Vivillon{COLOR DARK_GRAY}, {COLOR GREEN}Clawitzer{COLOR DARK_GRAY}, {COLOR GREEN}Gogoat{COLOR DARK_GRAY}, {COLOR GREEN}Mamoswine{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Sliggoo-Hisui{COLOR DARK_GRAY}, {COLOR GREEN}Delphox{COLOR DARK_GRAY}\n"
                                "Conditions: {COLOR GREEN}Permanent Rain{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Permanent Grassy Terrain{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Serena{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_23_EASY] =
    {
        .header = COMPOUND_STRING("Zone 23 Boss"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Serena{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Vivillon{COLOR DARK_GRAY}, {COLOR GREEN}Clawitzer{COLOR DARK_GRAY}, {COLOR GREEN}Gogoat{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Delphox{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Rain{COLOR DARK_GRAY}\n"
                                "Theme: {COLOR BLUE}Serena{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_OPTIONAL_23] =
    {
        .header = COMPOUND_STRING("Zone 23 Optional (requires Waterfall)"),
        .desc = COMPOUND_STRING("Elite Four {COLOR BLUE}Koga{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Glimmora{COLOR DARK_GRAY}, {COLOR GREEN}Sneasler{COLOR DARK_GRAY}, {COLOR GREEN}Muk-Alola{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Crobat{COLOR DARK_GRAY}, {COLOR GREEN}Tentacruel{COLOR DARK_GRAY}, {COLOR GREEN}Greninja{COLOR DARK_GRAY}\n"
                                "Conditions: {COLOR GREEN}Double Battle{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Permanent Rain{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Poison{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_BOSS_24] =
    {
        .header = COMPOUND_STRING("Zone 24 Boss"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Blue{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Pidgeot{COLOR DARK_GRAY}, {COLOR GREEN}Arcanine{COLOR DARK_GRAY}, {COLOR GREEN}Exeggutor{COLOR DARK_GRAY}, {COLOR GREEN}Machamp{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Blastoise{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Blue{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_24_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 24 Boss"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Blue{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Pidgeot{COLOR DARK_GRAY}, {COLOR GREEN}Arcanine{COLOR DARK_GRAY}, {COLOR GREEN}Exeggutor{COLOR DARK_GRAY}, {COLOR GREEN}Machamp{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Alakazam{COLOR DARK_GRAY}, {COLOR GREEN}Blastoise{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Blue{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_24_EASY] =
    {
        .header = COMPOUND_STRING("Zone 24 Boss"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Blue{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Pidgeot{COLOR DARK_GRAY}, {COLOR GREEN}Arcanine{COLOR DARK_GRAY}, {COLOR GREEN}Exeggutor{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Blastoise{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Blue{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_OPTIONAL_24] =
    {
        .header = COMPOUND_STRING("Zone 24 Optional"),
        .desc = COMPOUND_STRING("Ace Trainer {COLOR BLUE}Horus{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Weezing-Galar{COLOR DARK_GRAY}, {COLOR GREEN}Slaking{COLOR DARK_GRAY}, {COLOR GREEN}Toedscruel{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Grafaiai{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Double Battle{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Ability{COLOR DARK_GRAY} suppression\n"
                                "Reward: {COLOR GREEN}Ability Shield{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_25] =
    {
        .header = COMPOUND_STRING("Zone 25 Boss"),
        .desc = COMPOUND_STRING("Rainbow Rocket Executive {COLOR BLUE}Ariana{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Arbok{COLOR DARK_GRAY}, {COLOR GREEN}Honchkrow{COLOR DARK_GRAY}, {COLOR GREEN}Gliscor{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Vileplume{COLOR DARK_GRAY}, {COLOR GREEN}Mega Mawile{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Ariana{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_25_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 25 Boss"),
        .desc = COMPOUND_STRING("Rainbow Rocket Executive {COLOR BLUE}Ariana{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Arbok{COLOR DARK_GRAY}, {COLOR GREEN}Honchkrow{COLOR DARK_GRAY}, {COLOR GREEN}Gliscor{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Vileplume{COLOR DARK_GRAY}, {COLOR GREEN}Gothitelle{COLOR DARK_GRAY}, {COLOR GREEN}Mega Mawile{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Ariana{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_25_EASY] =
    {
        .header = COMPOUND_STRING("Zone 25 Boss"),
        .desc = COMPOUND_STRING("Rainbow Rocket Executive {COLOR BLUE}Ariana{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Arbok{COLOR DARK_GRAY}, {COLOR GREEN}Honchkrow{COLOR DARK_GRAY}, {COLOR GREEN}Vileplume{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Mega Mawile{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Ariana{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_26] =
    {
        .header = COMPOUND_STRING("Zone 26 Gauntlet"),
        .desc = COMPOUND_STRING("{COLOR BLUE}Rampant Rotoms{COLOR DARK_GRAY}\n\n"
                                "Battle the Rotom forms in a row:\n"
                                "{COLOR GREEN}Rotom{COLOR DARK_GRAY}, {COLOR GREEN}Rotom-Mow{COLOR DARK_GRAY}, {COLOR GREEN}Rotom-Fan{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Rotom-Frost{COLOR DARK_GRAY}, {COLOR GREEN}Rotom-Wash{COLOR DARK_GRAY}, {COLOR GREEN}Rotom-Heat{COLOR DARK_GRAY}\n"
                                "Theme: Rotom"),
    },

    [HELP_NOTEBOOK_BOSS_26_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 26 Gauntlet"),
        .desc = COMPOUND_STRING("{COLOR BLUE}Rampant Rotoms{COLOR DARK_GRAY}\n\n"
                                "Battle the Rotom forms in a row:\n"
                                "{COLOR GREEN}Rotom{COLOR DARK_GRAY}, {COLOR GREEN}Rotom-Mow{COLOR DARK_GRAY}, {COLOR GREEN}Rotom-Fan{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Rotom-Frost{COLOR DARK_GRAY}, {COLOR GREEN}Rotom-Wash{COLOR DARK_GRAY}, {COLOR GREEN}Rotom-Heat{COLOR DARK_GRAY}\n"
                                "Each Rotom starts with +1 to all stats\n"
                                "Theme: Rotom"),
    },

    [HELP_NOTEBOOK_BOSS_27] =
    {
        .header = COMPOUND_STRING("Zone 27 Boss"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Blue{COLOR DARK_GRAY}: {COLOR GREEN}Pidgeot{COLOR DARK_GRAY}, {COLOR GREEN}Arcanine{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Exeggutor{COLOR DARK_GRAY}, {COLOR GREEN}Machamp{COLOR DARK_GRAY},  {COLOR GREEN}Blastoise{COLOR DARK_GRAY}\n"
                                "{PKMN} Trainer {COLOR BLUE}Wally{COLOR DARK_GRAY}: {COLOR GREEN}Talonflame{COLOR DARK_GRAY}, {COLOR GREEN}Roserade{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Azumarill{COLOR DARK_GRAY}, {COLOR GREEN}Magnezone{COLOR DARK_GRAY}, {COLOR GREEN}Gallade{COLOR DARK_GRAY}\n"
                                "{PKMN} Trainer {COLOR BLUE}Serena{COLOR DARK_GRAY}: {COLOR GREEN}Vivillon{COLOR DARK_GRAY}, {COLOR GREEN}Clawitzer{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Gogoat{COLOR DARK_GRAY}, {COLOR GREEN}Mamoswine{COLOR DARK_GRAY}, {COLOR GREEN}Delphox{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Tag Battle{COLOR DARK_GRAY} (partner with one)\n"
                                "Theme: {COLOR GREEN}Blue{COLOR DARK_GRAY}/{COLOR GREEN}Wally{COLOR DARK_GRAY}/{COLOR GREEN}Serena{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_27_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 27 Boss"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Blue{COLOR DARK_GRAY}: {COLOR GREEN}Pidgeot{COLOR DARK_GRAY}, {COLOR GREEN}Arcanine{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Exeggutor{COLOR DARK_GRAY}, {COLOR GREEN}Machamp{COLOR DARK_GRAY},  {COLOR GREEN}Alakazam{COLOR DARK_GRAY}, {COLOR GREEN}Blastoise{COLOR DARK_GRAY}\n"
                                "{PKMN} Trainer {COLOR BLUE}Wally{COLOR DARK_GRAY}: {COLOR GREEN}Talonflame{COLOR DARK_GRAY}, {COLOR GREEN}Roserade{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Azumarill{COLOR DARK_GRAY}, {COLOR GREEN}Magnezone{COLOR DARK_GRAY}, {COLOR GREEN}Flygon{COLOR DARK_GRAY}, {COLOR GREEN}Gallade{COLOR DARK_GRAY}\n"
                                "{PKMN} Trainer {COLOR BLUE}Serena{COLOR DARK_GRAY}: {COLOR GREEN}Vivillon{COLOR DARK_GRAY}, {COLOR GREEN}Clawitzer{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Gogoat{COLOR DARK_GRAY}, {COLOR GREEN}Mamoswine{COLOR DARK_GRAY}, {COLOR GREEN}Goodra-Hisui{COLOR DARK_GRAY}, {COLOR GREEN}Delphox{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Tag Battle{COLOR DARK_GRAY} (partner with one)\n"
                                "Theme: {COLOR GREEN}Blue{COLOR DARK_GRAY}/{COLOR GREEN}Wally{COLOR DARK_GRAY}/{COLOR GREEN}Serena{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_27_EASY] =
    {
        .header = COMPOUND_STRING("Zone 27 Boss"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Blue{COLOR DARK_GRAY}: {COLOR GREEN}Pidgeot{COLOR DARK_GRAY}, {COLOR GREEN}Arcanine{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Exeggutor{COLOR DARK_GRAY}, {COLOR GREEN}Blastoise{COLOR DARK_GRAY}\n"
                                "{PKMN} Trainer {COLOR BLUE}Wally{COLOR DARK_GRAY}: {COLOR GREEN}Talonflame{COLOR DARK_GRAY}, {COLOR GREEN}Roserade{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Azumarill{COLOR DARK_GRAY}, {COLOR GREEN}Gallade{COLOR DARK_GRAY}\n"
                                "{PKMN} Trainer {COLOR BLUE}Serena{COLOR DARK_GRAY}: {COLOR GREEN}Vivillon{COLOR DARK_GRAY}, {COLOR GREEN}Clawitzer{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Gogoat{COLOR DARK_GRAY}, {COLOR GREEN}Delphox{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Tag Battle{COLOR DARK_GRAY} (partner with one)\n"
                                "Theme: {COLOR GREEN}Blue{COLOR DARK_GRAY}/{COLOR GREEN}Wally{COLOR DARK_GRAY}/{COLOR GREEN}Serena{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_28] =
    {
        .header = COMPOUND_STRING("Zone 28 Boss"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Raihan{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Politoed{COLOR DARK_GRAY}, {COLOR GREEN}Goodra{COLOR DARK_GRAY}, {COLOR GREEN}Heliolisk{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Archaludon{COLOR DARK_GRAY}, {COLOR GREEN}Dragonite{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Double Battle{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Dragon{COLOR DARK_GRAY}-type and Weather specialist"),
    },

    [HELP_NOTEBOOK_BOSS_28_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 28 Boss"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Raihan{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Politoed{COLOR DARK_GRAY}, {COLOR GREEN}Goodra{COLOR DARK_GRAY}, {COLOR GREEN}Heliolisk{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Kingdra{COLOR DARK_GRAY}, {COLOR GREEN}Archaludon{COLOR DARK_GRAY}, {COLOR GREEN}Mega Dragonite{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Double Battle{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Dragon{COLOR DARK_GRAY}-type and Weather specialist"),
    },

    [HELP_NOTEBOOK_BOSS_28_EASY] =
    {
        .header = COMPOUND_STRING("Zone 28 Boss"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Raihan{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Politoed{COLOR DARK_GRAY}, {COLOR GREEN}Goodra{COLOR DARK_GRAY}, {COLOR GREEN}Heliolisk{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Archaludon{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Double Battle{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Dragon{COLOR DARK_GRAY}-type and Weather specialist"),
    },

    [HELP_NOTEBOOK_BOSS_29] =
    {
        .header = COMPOUND_STRING("Zone 29 Gauntlet"),
        .desc = COMPOUND_STRING("{COLOR BLUE}Kimono Girl Gauntlet{COLOR DARK_GRAY}\n\n"
                                "Kimono Girls {COLOR BLUE}Arito{COLOR DARK_GRAY}, {COLOR BLUE}Saito{COLOR DARK_GRAY}, {COLOR BLUE}Emiko{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Naoko{COLOR DARK_GRAY}, {COLOR BLUE}Miki{COLOR DARK_GRAY}, {COLOR BLUE}Sayo{COLOR DARK_GRAY}, {COLOR BLUE}Kuni{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Glaceon{COLOR DARK_GRAY}, {COLOR GREEN}Leafeon{COLOR DARK_GRAY}, {COLOR GREEN}Umbreon{COLOR DARK_GRAY}, {COLOR GREEN}Espeon{COLOR DARK_GRAY}, {COLOR GREEN}Flareon{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Jolteon{COLOR DARK_GRAY}, {COLOR GREEN}Vaporeon{COLOR DARK_GRAY} respectively\n"
                                "Theme: Kimono Girl"),
    },

    [HELP_NOTEBOOK_BOSS_29_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 29 Gauntlet"),
        .desc = COMPOUND_STRING("{COLOR BLUE}Kimono Girl Gauntlet{COLOR DARK_GRAY}\n\n"
                                "Kimono Girls {COLOR BLUE}Zuki{COLOR DARK_GRAY}, {COLOR BLUE}Arito{COLOR DARK_GRAY}, {COLOR BLUE}Saito{COLOR DARK_GRAY}, {COLOR BLUE}Emiko{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Naoko{COLOR DARK_GRAY}, {COLOR BLUE}Miki{COLOR DARK_GRAY}, {COLOR BLUE}Sayo{COLOR DARK_GRAY}, {COLOR BLUE}Kuni{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Sylveon{COLOR DARK_GRAY}, {COLOR GREEN}Glaceon{COLOR DARK_GRAY}, {COLOR GREEN}Leafeon{COLOR DARK_GRAY}, {COLOR GREEN}Umbreon{COLOR DARK_GRAY}, {COLOR GREEN}Espeon{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Flareon{COLOR DARK_GRAY}, {COLOR GREEN}Jolteon{COLOR DARK_GRAY}, {COLOR GREEN}Vaporeon{COLOR DARK_GRAY} respectively\n"
                                "Each Eeveelution starts with +1 to all stats\n"
                                "Theme: Kimono Girl"),
    },

    [HELP_NOTEBOOK_OPTIONAL_29] =
    {
        .header = COMPOUND_STRING("Zone 29 Optional"),
        .desc = COMPOUND_STRING("Expert {COLOR BLUE}Vanessa{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Toucannon{COLOR DARK_GRAY}, {COLOR GREEN}Minccino{COLOR DARK_GRAY}, {COLOR GREEN}Cloyster{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Haxorus{COLOR DARK_GRAY}, {COLOR GREEN}Mega-Heracross{COLOR DARK_GRAY}\n\n"
                                "Theme: Multi-hit moves"),
    },

    [HELP_NOTEBOOK_BOSS_30_PROTON] =
    {
        .header = COMPOUND_STRING("Zone 30 Boss: Proton"),
        .desc = COMPOUND_STRING("Rainbow Rocket Executive {COLOR BLUE}Proton{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Weezing{COLOR DARK_GRAY}, {COLOR GREEN}Hypno{COLOR DARK_GRAY}, {COLOR GREEN}Typhlosion-Hisui{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Jellicent{COLOR DARK_GRAY}, {COLOR GREEN}Mega Beedrill{COLOR DARK_GRAY}\n\n"
                                "Theme: Status Spreaders"),
    },

    [HELP_NOTEBOOK_BOSS_30_PROTON_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 30 Boss: Proton"),
        .desc = COMPOUND_STRING("Rainbow Rocket Executive {COLOR BLUE}Proton{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Weezing{COLOR DARK_GRAY}, {COLOR GREEN}Hypno{COLOR DARK_GRAY}, {COLOR GREEN}Typhlosion-Hisui{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Jellicent{COLOR DARK_GRAY}, {COLOR GREEN}Sigilyph{COLOR DARK_GRAY}, {COLOR GREEN}Mega Beedrill{COLOR DARK_GRAY}\n\n"
                                "Theme: Status Spreaders"),
    },

    [HELP_NOTEBOOK_BOSS_30_PROTON_EASY] =
    {
        .header = COMPOUND_STRING("Zone 30 Boss: Proton"),
        .desc = COMPOUND_STRING("Rainbow Rocket Executive {COLOR BLUE}Proton{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Weezing{COLOR DARK_GRAY}, {COLOR GREEN}Hypno{COLOR DARK_GRAY}, {COLOR GREEN}Jellicent{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Mega Beedrill{COLOR DARK_GRAY}\n\n"
                                "Theme: Status Spreaders"),
    },

    [HELP_NOTEBOOK_BOSS_30_MAGMA] =
    {
        .header = COMPOUND_STRING("Zone 30 Boss: Magma Admins"),
        .desc = COMPOUND_STRING("{COLOR BLUE}Courtney{COLOR DARK_GRAY}: {COLOR GREEN}Thievul{COLOR DARK_GRAY}, {COLOR GREEN}Nidoqueen{COLOR DARK_GRAY}, {COLOR GREEN}Swoobat{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Tsareena{COLOR DARK_GRAY}, {COLOR GREEN}Mega Pyroar{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Tabitha{COLOR DARK_GRAY}: {COLOR GREEN}Ninetales{COLOR DARK_GRAY}, {COLOR GREEN}Victreebel{COLOR DARK_GRAY}, {COLOR GREEN}Crustle{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Donphan{COLOR DARK_GRAY}, {COLOR GREEN}Mega Emboar{COLOR DARK_GRAY}\n"
                                "Theme: {COLOR GREEN}Love the Sun{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Tag Battle{COLOR DARK_GRAY} (partner with {COLOR BLUE}Wally{COLOR DARK_GRAY})\n"
                                "{COLOR BLUE}Wally{COLOR DARK_GRAY}: {COLOR GREEN}Talonflame{COLOR DARK_GRAY}, {COLOR GREEN}Roserade{COLOR DARK_GRAY}, {COLOR GREEN}Azumarill{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Magnezone{COLOR DARK_GRAY}, {COLOR GREEN}Flygon{COLOR DARK_GRAY}, {COLOR GREEN}Mega Gallade{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_30_MAGMA_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 30 Boss: Magma Admins"),
        .desc = COMPOUND_STRING("{COLOR BLUE}Courtney{COLOR DARK_GRAY}: {COLOR GREEN}Thievul{COLOR DARK_GRAY}, {COLOR GREEN}Nidoqueen{COLOR DARK_GRAY}, {COLOR GREEN}Swoobat{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Tsareena{COLOR DARK_GRAY}, {COLOR GREEN}Salazzle{COLOR DARK_GRAY}, {COLOR GREEN}Mega Pyroar{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Tabitha{COLOR DARK_GRAY}: {COLOR GREEN}Ninetales{COLOR DARK_GRAY}, {COLOR GREEN}Victreebel{COLOR DARK_GRAY}, {COLOR GREEN}Crustle{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Donphan{COLOR DARK_GRAY}, {COLOR GREEN}Incineroar{COLOR DARK_GRAY}, {COLOR GREEN}Mega Emboar{COLOR DARK_GRAY}\n"
                                "Theme: {COLOR GREEN}Love the Sun!{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Tag Battle{COLOR DARK_GRAY} (partner with Wally)\n"
                                "{COLOR BLUE}Wally{COLOR DARK_GRAY}: {COLOR GREEN}Talonflame{COLOR DARK_GRAY}, {COLOR GREEN}Roserade{COLOR DARK_GRAY}, {COLOR GREEN}Azumarill{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Magnezone{COLOR DARK_GRAY}, {COLOR GREEN}Flygon{COLOR DARK_GRAY}, {COLOR GREEN}Mega Gallade{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_30_MAGMA_EASY] =
    {
        .header = COMPOUND_STRING("Zone 30 Boss: Magma Admins"),
        .desc = COMPOUND_STRING("{COLOR BLUE}Courtney{COLOR DARK_GRAY}: {COLOR GREEN}Thievul{COLOR DARK_GRAY}, {COLOR GREEN}Nidoqueen{COLOR DARK_GRAY}, {COLOR GREEN}Swoobat{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Mega Pyroar{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Tabitha{COLOR DARK_GRAY}: {COLOR GREEN}Ninetales{COLOR DARK_GRAY}, {COLOR GREEN}Victreebel{COLOR DARK_GRAY}, {COLOR GREEN}Crustle{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Mega Emboar{COLOR DARK_GRAY}\n"
                                "Theme: {COLOR GREEN}Love the Sun{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Tag Battle{COLOR DARK_GRAY} (partner with {COLOR BLUE}Wally{COLOR DARK_GRAY})\n"
                                "{COLOR BLUE}Wally{COLOR DARK_GRAY}: {COLOR GREEN}Talonflame{COLOR DARK_GRAY}, {COLOR GREEN}Roserade{COLOR DARK_GRAY}, {COLOR GREEN}Azumarill{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Magnezone{COLOR DARK_GRAY}, {COLOR GREEN}Mega Gallade{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_30_AQUA] =
    {
        .header = COMPOUND_STRING("Zone 30 Boss: Aqua Admins"),
        .desc = COMPOUND_STRING("{COLOR BLUE}Matt{COLOR DARK_GRAY}: {COLOR GREEN}Pelipper{COLOR DARK_GRAY}, {COLOR GREEN}Perrserker{COLOR DARK_GRAY}, {COLOR GREEN}Floatzel{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Dragalge{COLOR DARK_GRAY}, {COLOR GREEN}Mega Eelektross{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Shelly{COLOR DARK_GRAY}: {COLOR GREEN}Crawdaunt{COLOR DARK_GRAY}, {COLOR GREEN}Armaldo{COLOR DARK_GRAY}, {COLOR GREEN}Escavalier{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Omastar{COLOR DARK_GRAY}, {COLOR GREEN}Mega Golisopod{COLOR DARK_GRAY}\n"
                                "Theme: {COLOR GREEN}Shells on a Rainy Day!{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Tag Battle{COLOR DARK_GRAY} (partner with {COLOR BLUE}Blue{COLOR DARK_GRAY})\n"
                                "{COLOR BLUE}Blue{COLOR DARK_GRAY}: {COLOR GREEN}Pidgeot{COLOR DARK_GRAY}, {COLOR GREEN}Arcanine{COLOR DARK_GRAY}, {COLOR GREEN}Exeggutor{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Machamp{COLOR DARK_GRAY}, {COLOR GREEN}Alakazam{COLOR DARK_GRAY}, {COLOR GREEN}Mega Blastoise{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_30_AQUA_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 30 Boss: Aqua Admins"),
        .desc = COMPOUND_STRING("{COLOR BLUE}Matt{COLOR DARK_GRAY}: {COLOR GREEN}Pelipper{COLOR DARK_GRAY}, {COLOR GREEN}Perrserker{COLOR DARK_GRAY}, {COLOR GREEN}Floatzel{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Dragalge{COLOR DARK_GRAY}, {COLOR GREEN}Huntail{COLOR DARK_GRAY}, {COLOR GREEN}Mega Eelektross{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Shelly{COLOR DARK_GRAY}: {COLOR GREEN}Crawdaunt{COLOR DARK_GRAY}, {COLOR GREEN}Armaldo{COLOR DARK_GRAY}, {COLOR GREEN}Escavalier{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Omastar{COLOR DARK_GRAY}, {COLOR GREEN}Gorebyss{COLOR DARK_GRAY}, {COLOR GREEN}Mega Golisopod{COLOR DARK_GRAY}\n"
                                "Theme: {COLOR GREEN}Shells on a Rainy Day!{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Tag Battle{COLOR DARK_GRAY} (partner with {COLOR BLUE}Blue{COLOR DARK_GRAY})\n"
                                "{COLOR BLUE}Blue{COLOR DARK_GRAY}: {COLOR GREEN}Pidgeot{COLOR DARK_GRAY}, {COLOR GREEN}Arcanine{COLOR DARK_GRAY}, {COLOR GREEN}Exeggutor{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Machamp{COLOR DARK_GRAY}, {COLOR GREEN}Alakazam{COLOR DARK_GRAY}, {COLOR GREEN}Mega Blastoise{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_30_AQUA_EASY] =
    {
        .header = COMPOUND_STRING("Zone 30 Boss: Aqua Admins"),
        .desc = COMPOUND_STRING("{COLOR BLUE}Matt{COLOR DARK_GRAY}: {COLOR GREEN}Pelipper{COLOR DARK_GRAY}, {COLOR GREEN}Perrserker{COLOR DARK_GRAY}, {COLOR GREEN}Dragalge{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Mega Eelektross{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Shelly{COLOR DARK_GRAY}: {COLOR GREEN}Crawdaunt{COLOR DARK_GRAY}, {COLOR GREEN}Armaldo{COLOR DARK_GRAY}, {COLOR GREEN}Escavalier{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Mega Golisopod{COLOR DARK_GRAY}\n"
                                "Theme: {COLOR GREEN}Shells on a Rainy Day!{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Tag Battle{COLOR DARK_GRAY} (partner with {COLOR BLUE}Blue{COLOR DARK_GRAY})\n"
                                "{COLOR BLUE}Blue{COLOR DARK_GRAY}: {COLOR GREEN}Pidgeot{COLOR DARK_GRAY}, {COLOR GREEN}Arcanine{COLOR DARK_GRAY}, {COLOR GREEN}Exeggutor{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Machamp{COLOR DARK_GRAY}, {COLOR GREEN}Mega Blastoise{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_30_GALACTIC] =
    {
        .header = COMPOUND_STRING("Zone 30 Boss: Galactic Commanders"),
        .desc = COMPOUND_STRING("{COLOR BLUE}Mars{COLOR DARK_GRAY}: {COLOR GREEN}Purugly{COLOR DARK_GRAY}, {COLOR GREEN}Bronzong{COLOR DARK_GRAY}, {COLOR GREEN}Gigalith{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Beheeyem{COLOR DARK_GRAY}, {COLOR GREEN}Mega Banette{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Jupiter{COLOR DARK_GRAY}: {COLOR GREEN}Aromatisse{COLOR DARK_GRAY}, {COLOR GREEN}Skuntank{COLOR DARK_GRAY}, {COLOR GREEN}Gastrodon{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Tangrowth{COLOR DARK_GRAY}, {COLOR GREEN}Mega Drampa{COLOR DARK_GRAY}\n"
                                "Theme: {COLOR GREEN}A Trick of Gravity{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Tag Battle{COLOR DARK_GRAY} (partner with {COLOR BLUE}Serena{COLOR DARK_GRAY})\n"
                                "{COLOR BLUE}Serena{COLOR DARK_GRAY}: {COLOR GREEN}Vivillon{COLOR DARK_GRAY}, {COLOR GREEN}Clawitzer{COLOR DARK_GRAY}, {COLOR GREEN}Gogoat{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Goodra-Hisui{COLOR DARK_GRAY}, {COLOR GREEN}Mamoswine{COLOR DARK_GRAY}, {COLOR GREEN}Mega Delphox{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_30_GALACTIC_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 30 Boss: Galactic Commanders"),
        .desc = COMPOUND_STRING("{COLOR BLUE}Mars{COLOR DARK_GRAY}: {COLOR GREEN}Purugly{COLOR DARK_GRAY}, {COLOR GREEN}Bronzong{COLOR DARK_GRAY}, {COLOR GREEN}Gigalith{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Beheeyem{COLOR DARK_GRAY}, {COLOR GREEN}Farigiraf{COLOR DARK_GRAY}, {COLOR GREEN}Mega Banette{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Jupiter{COLOR DARK_GRAY}: {COLOR GREEN}Aromatisse{COLOR DARK_GRAY}, {COLOR GREEN}Skuntank{COLOR DARK_GRAY}, {COLOR GREEN}Gastrodon{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Tangrowth{COLOR DARK_GRAY}, {COLOR GREEN}Dusknoir{COLOR DARK_GRAY}, {COLOR GREEN}Mega Drampa{COLOR DARK_GRAY}\n"
                                "Theme: {COLOR GREEN}A Trick of Gravity{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Tag Battle{COLOR DARK_GRAY} (partner with {COLOR BLUE}Serena{COLOR DARK_GRAY})\n"
                                "{COLOR BLUE}Serena{COLOR DARK_GRAY}: {COLOR GREEN}Vivillon{COLOR DARK_GRAY}, {COLOR GREEN}Clawitzer{COLOR DARK_GRAY}, {COLOR GREEN}Gogoat{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Goodra-Hisui{COLOR DARK_GRAY}, {COLOR GREEN}Mamoswine{COLOR DARK_GRAY}, {COLOR GREEN}Mega Delphox{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_30_GALACTIC_EASY] =
    {
        .header = COMPOUND_STRING("Zone 30 Boss: Galactic Commanders"),
        .desc = COMPOUND_STRING("{COLOR BLUE}Mars{COLOR DARK_GRAY}: {COLOR GREEN}Purugly{COLOR DARK_GRAY}, {COLOR GREEN}Bronzong{COLOR DARK_GRAY}, {COLOR GREEN}Gigalith{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Mega Banette{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Jupiter{COLOR DARK_GRAY}: {COLOR GREEN}Aromatisse{COLOR DARK_GRAY}, {COLOR GREEN}Skuntank{COLOR DARK_GRAY}, {COLOR GREEN}Tangrowth{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Mega Drampa{COLOR DARK_GRAY}\n"
                                "Theme: {COLOR GREEN}A Trick of Gravity{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Tag Battle{COLOR DARK_GRAY} (partner with {COLOR BLUE}Serena{COLOR DARK_GRAY})\n"
                                "{COLOR BLUE}Serena{COLOR DARK_GRAY}: {COLOR GREEN}Vivillon{COLOR DARK_GRAY}, {COLOR GREEN}Clawitzer{COLOR DARK_GRAY}, {COLOR GREEN}Gogoat{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Mamoswine{COLOR DARK_GRAY}, {COLOR GREEN}Mega Delphox{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_30_ROCKET] =
    {
        .header = COMPOUND_STRING("Zone 30 Boss: RR Executives"),
        .desc = COMPOUND_STRING("{COLOR BLUE}Archer{COLOR DARK_GRAY}: {COLOR GREEN}Scrafty{COLOR DARK_GRAY}, {COLOR GREEN}Corviknight{COLOR DARK_GRAY}, {COLOR GREEN}Inteleon{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Decidueye{COLOR DARK_GRAY}, {COLOR GREEN}Toxicroak{COLOR DARK_GRAY}, {COLOR GREEN}Mega Houndoom{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Ariana{COLOR DARK_GRAY}: {COLOR GREEN}Gliscor{COLOR DARK_GRAY}, {COLOR GREEN}Gothitelle{COLOR DARK_GRAY}, {COLOR GREEN}Vileplume{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Honchkrow{COLOR DARK_GRAY}, {COLOR GREEN}Arbok{COLOR DARK_GRAY}, {COLOR GREEN}Mega Mawile{COLOR DARK_GRAY}\n"
                                "Theme: {COLOR GREEN}Rainbow Tailwind{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Tag Battle{COLOR DARK_GRAY} (partner with your\n"
                                "choice of {COLOR BLUE}Wally{COLOR DARK_GRAY}, {COLOR BLUE}Blue{COLOR DARK_GRAY}, or {COLOR BLUE}Serena{COLOR DARK_GRAY})"),
    },

    [HELP_NOTEBOOK_BOSS_30_ROCKET_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 30 Boss: Rainbow Rocket Executives"),
        .desc = COMPOUND_STRING("{COLOR BLUE}Archer{COLOR DARK_GRAY}: {COLOR GREEN}Scrafty{COLOR DARK_GRAY}, {COLOR GREEN}Corviknight{COLOR DARK_GRAY}, {COLOR GREEN}Inteleon{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Decidueye{COLOR DARK_GRAY}, {COLOR GREEN}Okidogi{COLOR DARK_GRAY}, {COLOR GREEN}Mega Houndoom{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Ariana{COLOR DARK_GRAY}: {COLOR GREEN}Gliscor{COLOR DARK_GRAY}, {COLOR GREEN}Gothitelle{COLOR DARK_GRAY}, {COLOR GREEN}Vileplume{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Honchkrow{COLOR DARK_GRAY}, {COLOR GREEN}Fezandipiti{COLOR DARK_GRAY}, {COLOR GREEN}Mega Mawile{COLOR DARK_GRAY}\n"
                                "Theme: {COLOR GREEN}Rainbow Tailwind{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Tag Battle{COLOR DARK_GRAY} (partner with your choice of {COLOR BLUE}Wally{COLOR DARK_GRAY}, {COLOR BLUE}Blue{COLOR DARK_GRAY}, or {COLOR BLUE}Serena{COLOR DARK_GRAY})\n"),
    },

    [HELP_NOTEBOOK_BOSS_30_ROCKET_EASY] =
    {
        .header = COMPOUND_STRING("Zone 30 Boss: RR Executives"),
        .desc = COMPOUND_STRING("{COLOR BLUE}Archer{COLOR DARK_GRAY}: {COLOR GREEN}Scrafty{COLOR DARK_GRAY}, {COLOR GREEN}Corviknight{COLOR DARK_GRAY}, {COLOR GREEN}Inteleon{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Decidueye{COLOR DARK_GRAY}, {COLOR GREEN}Mega Houndoom{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Ariana{COLOR DARK_GRAY}: {COLOR GREEN}Gliscor{COLOR DARK_GRAY}, {COLOR GREEN}Vileplume{COLOR DARK_GRAY}, {COLOR GREEN}Honchkrow{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Arbok{COLOR DARK_GRAY}, {COLOR GREEN}Mega Mawile{COLOR DARK_GRAY}\n"
                                "Theme: {COLOR GREEN}Rainbow Tailwind{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Tag Battle{COLOR DARK_GRAY} (partner with your\n"
                                "choice of {COLOR BLUE}Wally{COLOR DARK_GRAY}, {COLOR BLUE}Blue{COLOR DARK_GRAY}, or {COLOR BLUE}Serena{COLOR DARK_GRAY})"),
    },

    [HELP_NOTEBOOK_BOSS_32_WALLY] =
    {
        .header = COMPOUND_STRING("Zone 32 Boss: Wally"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Wally{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Talonflame{COLOR DARK_GRAY}, {COLOR GREEN}Flygon{COLOR DARK_GRAY}, {COLOR GREEN}Roserade{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Magnezone{COLOR DARK_GRAY}, {COLOR GREEN}Azumarill{COLOR DARK_GRAY}, {COLOR GREEN}Mega Gallade{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Wally{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_32_WALLY_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 32 Boss: Wally"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Wally{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Moltres{COLOR DARK_GRAY}, {COLOR GREEN}Flygon{COLOR DARK_GRAY}, {COLOR GREEN}Roserade{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Magnezone{COLOR DARK_GRAY}, {COLOR GREEN}Azumarill{COLOR DARK_GRAY}, {COLOR GREEN}Mega Gallade{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Wally{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_32_WALLY_EASY] =
    {
        .header = COMPOUND_STRING("Zone 32 Boss: Wally"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Wally{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Talonflame{COLOR DARK_GRAY}, {COLOR GREEN}Roserade{COLOR DARK_GRAY}, {COLOR GREEN}Magnezone{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Azumarill{COLOR DARK_GRAY}, {COLOR GREEN}Mega Gallade{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Wally{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_32_BLUE] =
    {
        .header = COMPOUND_STRING("Zone 32 Boss: Blue"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Blue{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Pidgeot{COLOR DARK_GRAY}, {COLOR GREEN}Arcanine{COLOR DARK_GRAY}, {COLOR GREEN}Exeggutor{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Machamp{COLOR DARK_GRAY}, {COLOR GREEN}Alakazam{COLOR DARK_GRAY}, {COLOR GREEN}Mega Blastoise{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Blue{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_32_BLUE_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 32 Boss: Blue"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Blue{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Zapdos{COLOR DARK_GRAY}, {COLOR GREEN}Arcanine{COLOR DARK_GRAY}, {COLOR GREEN}Exeggutor{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Machamp{COLOR DARK_GRAY}, {COLOR GREEN}Alakazam{COLOR DARK_GRAY}, {COLOR GREEN}Mega Blastoise{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Blue{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_32_BLUE_EASY] =
    {
        .header = COMPOUND_STRING("Zone 32 Boss: Blue"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Blue{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Pidgeot{COLOR DARK_GRAY}, {COLOR GREEN}Arcanine{COLOR DARK_GRAY}, {COLOR GREEN}Exeggutor{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Machamp{COLOR DARK_GRAY}, {COLOR GREEN}Mega Blastoise{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Blue{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_31_SERENA] =
    {
        .header = COMPOUND_STRING("Zone 31 Boss: Serena"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Serena{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Vivillon{COLOR DARK_GRAY}, {COLOR GREEN}Clawitzer{COLOR DARK_GRAY}, {COLOR GREEN}Gogoat{COLOR DARK_GRAY}, {COLOR GREEN}Mamoswine{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Goodra-Hisui{COLOR DARK_GRAY}, {COLOR GREEN}Mega Delphox{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Snow{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Serena{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_31_SERENA_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 31 Boss: Serena"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Serena{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Articuno{COLOR DARK_GRAY}, {COLOR GREEN}Clawitzer{COLOR DARK_GRAY}, {COLOR GREEN}Gogoat{COLOR DARK_GRAY}, {COLOR GREEN}Mamoswine{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Goodra-Hisui{COLOR DARK_GRAY}, {COLOR GREEN}Mega Delphox{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Snow{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Serena{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_31_SERENA_EASY] =
    {
        .header = COMPOUND_STRING("Zone 31 Boss: Serena"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Serena{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Vivillon{COLOR DARK_GRAY}, {COLOR GREEN}Clawitzer{COLOR DARK_GRAY}, {COLOR GREEN}Gogoat{COLOR DARK_GRAY}, {COLOR GREEN}Mamoswine{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Mega Delphox{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Snow{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Serena{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_33] =
    {
        .header = COMPOUND_STRING("Zone 33 Guardians"),
        .desc = COMPOUND_STRING("{COLOR BLUE}Porygon-Z{COLOR DARK_GRAY}\n"
                                "In Zone 33, untamed Porygon-Z roam around,\n"
                                "attacking all potential threats.\n"
                                "They cannot be caught or reasoned with.\n"
                                "Better to avoid them.\n\n"
                                "Theme: {COLOR GREEN}Porygon-Z{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_34_MAXIE] =
    {
        .header = COMPOUND_STRING("Zone 34 Boss: Maxie"),
        .desc = COMPOUND_STRING("Magma Boss {COLOR BLUE}Maxie{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Mega Camerupt{COLOR DARK_GRAY}, {COLOR GREEN}Venusaur{COLOR DARK_GRAY}, {COLOR GREEN}Hydreigon{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Conkeldurr{COLOR DARK_GRAY}, {COLOR GREEN}Coalossal{COLOR DARK_GRAY}, {COLOR GREEN}Groudon{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Sun{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Land's Inferno{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_34_MAXIE_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 34 Boss: Maxie"),
        .desc = COMPOUND_STRING("Magma Boss {COLOR BLUE}Maxie{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Camerupt{COLOR DARK_GRAY}, {COLOR GREEN}Venusaur{COLOR DARK_GRAY}, {COLOR GREEN}Hydreigon{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Conkeldurr{COLOR DARK_GRAY}, {COLOR GREEN}Arcanine-Hisui{COLOR DARK_GRAY}, {COLOR GREEN}Primal Groudon{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Sun{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Land's Inferno{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_34_MAXIE_EASY] =
    {
        .header = COMPOUND_STRING("Zone 34 Boss: Maxie"),
        .desc = COMPOUND_STRING("Magma Boss {COLOR BLUE}Maxie{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Mega Camerupt{COLOR DARK_GRAY}, {COLOR GREEN}Venusaur{COLOR DARK_GRAY}, {COLOR GREEN}Hydreigon{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Conkeldurr{COLOR DARK_GRAY}, {COLOR GREEN}Groudon{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Sun{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Land's Inferno{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_34_ARCHIE] =
    {
        .header = COMPOUND_STRING("Zone 34 Boss: Archie"),
        .desc = COMPOUND_STRING("Aqua Boss {COLOR BLUE}Archie{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Mega Sharpedo{COLOR DARK_GRAY}, {COLOR GREEN}Overqwil{COLOR DARK_GRAY}, {COLOR GREEN}Kilowattrel{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Dhelmise{COLOR DARK_GRAY}, {COLOR GREEN}Huntail{COLOR DARK_GRAY}, {COLOR GREEN}Kyogre{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Rain{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Ocean's Wrath{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_34_ARCHIE_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 34 Boss: Archie"),
        .desc = COMPOUND_STRING("Aqua Boss {COLOR BLUE}Archie{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Sharpedo{COLOR DARK_GRAY}, {COLOR GREEN}Overqwil{COLOR DARK_GRAY}, {COLOR GREEN}Kilowattrel{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Dhelmise{COLOR DARK_GRAY}, {COLOR GREEN}Barraskewda{COLOR DARK_GRAY}, {COLOR GREEN}Primal Kyogre{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Rain{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Ocean's Wrath{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_34_ARCHIE_EASY] =
    {
        .header = COMPOUND_STRING("Zone 34 Boss: Archie"),
        .desc = COMPOUND_STRING("Aqua Boss {COLOR BLUE}Archie{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Mega Sharpedo{COLOR DARK_GRAY}, {COLOR GREEN}Overqwil{COLOR DARK_GRAY}, {COLOR GREEN}Kilowattrel{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Dhelmise{COLOR DARK_GRAY}, {COLOR GREEN}Kyogre{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Rain{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Ocean's Wrath{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_34_CYRUS] =
    {
        .header = COMPOUND_STRING("Zone 34 Boss: Cyrus"),
        .desc = COMPOUND_STRING("Galactic Boss {COLOR BLUE}Cyrus{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Musharna{COLOR DARK_GRAY}, {COLOR GREEN}Golem-Alola{COLOR DARK_GRAY}, {COLOR GREEN}Flapple{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Ursaluna{COLOR DARK_GRAY}, {COLOR GREEN}Dialga{COLOR DARK_GRAY}, {COLOR GREEN}Palkia{COLOR DARK_GRAY}\n"
                                "Conditions: {COLOR GREEN}Double Battle{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Permanent Trick Room{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Mastery of Time and Space{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_34_CYRUS_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 34 Boss: Cyrus"),
        .desc = COMPOUND_STRING("Galactic Boss {COLOR BLUE}Cyrus{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Musharna{COLOR DARK_GRAY}, {COLOR GREEN}Golem-Alola{COLOR DARK_GRAY}, {COLOR GREEN}Flapple{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Ursaluna{COLOR DARK_GRAY}, {COLOR GREEN}Dialga-Origin{COLOR DARK_GRAY}, {COLOR GREEN}Palkia-Origin{COLOR DARK_GRAY}\n"
                                "Conditions: {COLOR GREEN}Double Battle{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Permanent Trick Room{COLOR DARK_GRAY} + {COLOR GREEN}Permanent Gravity{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Mastery of Time and Space{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_34_CYRUS_EASY] =
    {
        .header = COMPOUND_STRING("Zone 34 Boss: Cyrus"),
        .desc = COMPOUND_STRING("Galactic Boss {COLOR BLUE}Cyrus{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Musharna{COLOR DARK_GRAY}, {COLOR GREEN}Golem-Alola{COLOR DARK_GRAY}, {COLOR GREEN}Flapple{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Dialga{COLOR DARK_GRAY}, {COLOR GREEN}Palkia{COLOR DARK_GRAY}\n"
                                "Conditions: {COLOR GREEN}Double Battle{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Permanent Trick Room{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Mastery of Time and Space{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_34_GIOVANNI] =
    {
        .header = COMPOUND_STRING("Zone 34 Boss: Giovanni"),
        .desc = COMPOUND_STRING("Rainbow Rocket Boss {COLOR BLUE}Giovanni{COLOR DARK_GRAY}\n"
                                "Battle 1- {COLOR GREEN}Tyranitar{COLOR DARK_GRAY}, {COLOR GREEN}Rhyperior{COLOR DARK_GRAY}, {COLOR GREEN}Gholdengo{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Kingambit{COLOR DARK_GRAY}, {COLOR GREEN}Salamence{COLOR DARK_GRAY}, {COLOR GREEN}Mega Kangaskhan{COLOR DARK_GRAY}\n"
                                "Battle 2 - {COLOR GREEN}Mega Mewtwo Y{COLOR DARK_GRAY} + {COLOR GREEN}Psychic Terrain{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Giovanni's Malevolence{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_34_GIOVANNI_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 34 Boss: Giovanni"),
        .desc = COMPOUND_STRING("Rainbow Rocket Boss {COLOR BLUE}Giovanni{COLOR DARK_GRAY}\n"
                                "Battle 1- {COLOR GREEN}Tyranitar{COLOR DARK_GRAY}, {COLOR GREEN}Rhyperior{COLOR DARK_GRAY}, {COLOR GREEN}Gholdengo{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Kingambit{COLOR DARK_GRAY}, {COLOR GREEN}Salamence{COLOR DARK_GRAY}, {COLOR GREEN}Mega Kangaskhan{COLOR DARK_GRAY}\n"
                                "Battle 2 - {COLOR GREEN}Mega Mewtwo Y{COLOR DARK_GRAY} + {COLOR GREEN}Psychic Terrain{COLOR DARK_GRAY}\n"
                                "Battle 3 - {COLOR GREEN}Mega Mewtwo X{COLOR DARK_GRAY} + {COLOR GREEN}Psychic Terrain{COLOR DARK_GRAY}\n"
                                "Theme: {COLOR GREEN}Giovanni's Malevolence{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_34_GIOVANNI_EASY] =
    {
        .header = COMPOUND_STRING("Zone 34 Boss: Giovanni"),
        .desc = COMPOUND_STRING("Rainbow Rocket Boss {COLOR BLUE}Giovanni{COLOR DARK_GRAY}\n"
                                "Battle 1- {COLOR GREEN}Tyranitar{COLOR DARK_GRAY}, {COLOR GREEN}Rhyperior{COLOR DARK_GRAY}, {COLOR GREEN}Gholdengo{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Kingambit{COLOR DARK_GRAY}, {COLOR GREEN}Mega Kangaskhan{COLOR DARK_GRAY}\n"
                                "Battle 2 - {COLOR GREEN}Mega Mewtwo Y{COLOR DARK_GRAY} + {COLOR GREEN}Psychic Terrain{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Giovanni's Malevolence{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_35_LACEY] =
    {
        .header = COMPOUND_STRING("Zone 35 Boss: Lacey"),
        .desc = COMPOUND_STRING("Elite Four {COLOR BLUE}Lacey{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Whimsicott{COLOR DARK_GRAY}, {COLOR GREEN}Mimikyu{COLOR DARK_GRAY}, {COLOR GREEN}Slurpuff{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Primarina{COLOR DARK_GRAY}, {COLOR GREEN}Wigglytuff{COLOR DARK_GRAY}, {COLOR GREEN}Mega Excadrill{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Double Battle{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Fairy{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_BOSS_35_LACEY_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 35 Boss: Lacey"),
        .desc = COMPOUND_STRING("Elite Four {COLOR BLUE}Lacey{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Whimsicott{COLOR DARK_GRAY}, {COLOR GREEN}Mimikyu{COLOR DARK_GRAY}, {COLOR GREEN}Slurpuff{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Primarina{COLOR DARK_GRAY}, {COLOR GREEN}Scream Tail{COLOR DARK_GRAY}, {COLOR GREEN}Mega Excadrill{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Double Battle{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Fairy{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_BOSS_35_LACEY_EASY] =
    {
        .header = COMPOUND_STRING("Zone 35 Boss: Lacey"),
        .desc = COMPOUND_STRING("Elite Four {COLOR BLUE}Lacey{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Whimsicott{COLOR DARK_GRAY}, {COLOR GREEN}Mimikyu{COLOR DARK_GRAY}, {COLOR GREEN}Slurpuff{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Wigglytuff{COLOR DARK_GRAY}, {COLOR GREEN}Mega Excadrill{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Double Battle{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Fairy{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_BOSS_35_KOGA] =
    {
        .header = COMPOUND_STRING("Zone 35 Boss: Koga"),
        .desc = COMPOUND_STRING("Elite Four {COLOR BLUE}Koga{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Glimmora{COLOR DARK_GRAY}, {COLOR GREEN}Crobat{COLOR DARK_GRAY}, {COLOR GREEN}Sneasler{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Muk-Alola{COLOR DARK_GRAY}, {COLOR GREEN}Salazzle{COLOR DARK_GRAY}, {COLOR GREEN}Mega Greninja{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Poison{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_BOSS_35_KOGA_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 35 Boss: Koga"),
        .desc = COMPOUND_STRING("Elite Four {COLOR BLUE}Koga{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Glimmora{COLOR DARK_GRAY}, {COLOR GREEN}Crobat{COLOR DARK_GRAY}, {COLOR GREEN}Sneasler{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Muk-Alola{COLOR DARK_GRAY}, {COLOR GREEN}Iron Moth{COLOR DARK_GRAY}, {COLOR GREEN}Mega Greninja{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Poison{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_BOSS_35_KOGA_EASY] =
    {
        .header = COMPOUND_STRING("Zone 35 Boss: Koga"),
        .desc = COMPOUND_STRING("Elite Four {COLOR BLUE}Koga{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Glimmora{COLOR DARK_GRAY}, {COLOR GREEN}Crobat{COLOR DARK_GRAY}, {COLOR GREEN}Muk-Alola{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Salazzle{COLOR DARK_GRAY}, {COLOR GREEN}Mega Greninja{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Poison{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_BOSS_35_GLACIA] =
    {
        .header = COMPOUND_STRING("Zone 35 Boss: Glacia"),
        .desc = COMPOUND_STRING("Elite Four {COLOR BLUE}Glacia{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Darmanitan-Galar{COLOR DARK_GRAY}, {COLOR GREEN}Baxcalibur{COLOR DARK_GRAY}, {COLOR GREEN}Arctozolt{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Slowking-Galar{COLOR DARK_GRAY}, {COLOR GREEN}Walrein{COLOR DARK_GRAY}, {COLOR GREEN}Mega Froslass{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Snow{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Ice{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_BOSS_35_GLACIA_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 35 Boss: Glacia"),
        .desc = COMPOUND_STRING("Elite Four {COLOR BLUE}Glacia{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Darmanitan-Galar{COLOR DARK_GRAY}, {COLOR GREEN}Baxcalibur{COLOR DARK_GRAY}, {COLOR GREEN}Arctozolt{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Slowking-Galar{COLOR DARK_GRAY}, {COLOR GREEN}Iron Bundle{COLOR DARK_GRAY}, {COLOR GREEN}Mega Froslass{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Snow{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Ice{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_BOSS_35_GLACIA_EASY] =
    {
        .header = COMPOUND_STRING("Zone 35 Boss: Glacia"),
        .desc = COMPOUND_STRING("Elite Four {COLOR BLUE}Glacia{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Darmanitan-Galar{COLOR DARK_GRAY}, {COLOR GREEN}Baxcalibur{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Slowking-Galar{COLOR DARK_GRAY}, {COLOR GREEN}Walrein{COLOR DARK_GRAY}, {COLOR GREEN}Mega Froslass{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Snow{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Ice{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_BOSS_35_SHAUNTAL] =
    {
        .header = COMPOUND_STRING("Zone 35 Boss: Shauntal"),
        .desc = COMPOUND_STRING("Elite Four {COLOR BLUE}Shauntal{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Meowscarada{COLOR DARK_GRAY}, {COLOR GREEN}Aegislash{COLOR DARK_GRAY}, {COLOR GREEN}Basculegion{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Dragapult{COLOR DARK_GRAY}, {COLOR GREEN}Mismagius{COLOR DARK_GRAY}, {COLOR GREEN}Mega Chandelure{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Ghost{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_BOSS_35_SHAUNTAL_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 35 Boss: Shauntal"),
        .desc = COMPOUND_STRING("Elite Four {COLOR BLUE}Shauntal{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Meowscarada{COLOR DARK_GRAY}, {COLOR GREEN}Aegislash{COLOR DARK_GRAY}, {COLOR GREEN}Basculegion{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Dragapult{COLOR DARK_GRAY}, {COLOR GREEN}Flutter Mane{COLOR DARK_GRAY}, {COLOR GREEN}Mega Chandelure{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Ghost{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_BOSS_35_SHAUNTAL_EASY] =
    {
        .header = COMPOUND_STRING("Zone 35 Boss: Shauntal"),
        .desc = COMPOUND_STRING("Elite Four {COLOR BLUE}Shauntal{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Meowscarada{COLOR DARK_GRAY}, {COLOR GREEN}Aegislash{COLOR DARK_GRAY}, {COLOR GREEN}Basculegion{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Mismagius{COLOR DARK_GRAY}, {COLOR GREEN}Mega Chandelure{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Ghost{COLOR DARK_GRAY}-type specialist"),
    },

    [HELP_NOTEBOOK_BOSS_35_CYNTHIA] =
    {
        .header = COMPOUND_STRING("Zone 35 Boss: Cynthia"),
        .desc = COMPOUND_STRING("Champion {COLOR BLUE}Cynthia{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Spiritomb{COLOR DARK_GRAY}, {COLOR GREEN}Milotic{COLOR DARK_GRAY}, {COLOR GREEN}Togekiss{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Volcarona{COLOR DARK_GRAY}, {COLOR GREEN}Lucario{COLOR DARK_GRAY}, {COLOR GREEN}Mega Garchomp{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Cynthia{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_35_CYNTHIA_BRUTAL] =
    {
        .header = COMPOUND_STRING("Zone 35 Boss: Cynthia"),
        .desc = COMPOUND_STRING("Champion {COLOR BLUE}Cynthia{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Garchomp{COLOR DARK_GRAY}, {COLOR GREEN}Milotic{COLOR DARK_GRAY}, {COLOR GREEN}Togekiss{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Volcarona{COLOR DARK_GRAY}, {COLOR GREEN}Mega Lucario{COLOR DARK_GRAY}, {COLOR GREEN}Giratina-Origin{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Cynthia{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BOSS_35_COLRESS] =
    {
        .header = COMPOUND_STRING("Zone 35 Boss: Colress"),
        .desc = COMPOUND_STRING("{PKMN} Trainer {COLOR BLUE}Colress{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Klinklang{COLOR DARK_GRAY}, {COLOR GREEN}Porygon-Z{COLOR DARK_GRAY}, {COLOR GREEN}Rotom-Wash{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Iron Treads{COLOR DARK_GRAY}, {COLOR GREEN}Iron Valiant{COLOR DARK_GRAY}, {COLOR GREEN}Mega Metagross{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Electric Terrain{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR GREEN}Secret Final Boss{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_GRANT] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Grant"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Grant{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Bastiodon{COLOR DARK_GRAY}, {COLOR GREEN}Tyrantrum{COLOR DARK_GRAY}, {COLOR GREEN}Rampardos{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Carracosta{COLOR DARK_GRAY}, {COLOR GREEN}Aurorus{COLOR DARK_GRAY}, {COLOR GREEN}Mega Aerodactyl{COLOR DARK_GRAY}\n"
                                "Theme: {COLOR BLUE}Grant{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_GRANT_BRUTAL] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Grant"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Grant{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Bastiodon{COLOR DARK_GRAY}, {COLOR GREEN}Tyrantrum{COLOR DARK_GRAY}, {COLOR GREEN}Regirock{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Carracosta{COLOR DARK_GRAY}, {COLOR GREEN}Aurorus{COLOR DARK_GRAY}, {COLOR GREEN}Mega Aerodactyl{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Sandstorm{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Grant{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_GRANT_EASY] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Grant"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Grant{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Tyrantrum{COLOR DARK_GRAY}, {COLOR GREEN}Rampardos{COLOR DARK_GRAY}, {COLOR GREEN}Carracosta{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Aurorus{COLOR DARK_GRAY}, {COLOR GREEN}Mega Aerodactyl{COLOR DARK_GRAY}\n"
                                "Theme: {COLOR BLUE}Grant{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_TATE_AND_LIZA] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Tate & Liza"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Tate & Liza{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Xatu{COLOR DARK_GRAY}, {COLOR GREEN}Claydol{COLOR DARK_GRAY}, {COLOR GREEN}Solrock{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Lunatone{COLOR DARK_GRAY}, {COLOR GREEN}Grumpig{COLOR DARK_GRAY}, {COLOR GREEN}Mega Chimecho{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Double Battle{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Tate & Liza{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_TATE_AND_LIZA_BRUTAL] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Tate & Liza"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Tate & Liza{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Xatu{COLOR DARK_GRAY}, {COLOR GREEN}Claydol{COLOR DARK_GRAY}, {COLOR GREEN}Solrock{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Lunatone{COLOR DARK_GRAY}, {COLOR GREEN}Grumpig{COLOR DARK_GRAY}, {COLOR GREEN}Mega Chimecho{COLOR DARK_GRAY}\n"
                                "Conditions: {COLOR GREEN}Sky Battle{COLOR DARK_GRAY},\n"
                                "{COLOR GREEN}Double Battle{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Tate & Liza{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_TATE_AND_LIZA_EASY] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Tate & Liza"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Tate & Liza{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Xatu{COLOR DARK_GRAY}, {COLOR GREEN}Claydol{COLOR DARK_GRAY}, {COLOR GREEN}Solrock{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Lunatone{COLOR DARK_GRAY}, {COLOR GREEN}Mega Chimecho{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Double Battle{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Tate & Liza{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_JASMINE] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Jasmine"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Jasmine{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Steelix{COLOR DARK_GRAY}, {COLOR GREEN}Copperajah{COLOR DARK_GRAY}, {COLOR GREEN}Ferrothorn{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Tinkaton{COLOR DARK_GRAY}, {COLOR GREEN}Empoleon{COLOR DARK_GRAY}, {COLOR GREEN}Mega Ampharos{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Jasmine{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_JASMINE_BRUTAL] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Jasmine"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Jasmine{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Steelix{COLOR DARK_GRAY}, {COLOR GREEN}Copperajah{COLOR DARK_GRAY}, {COLOR GREEN}Ferrothorn{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Magearna{COLOR DARK_GRAY}, {COLOR GREEN}Empoleon{COLOR DARK_GRAY}, {COLOR GREEN}Mega Ampharos{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Trick Room{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Jasmine{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_JASMINE_EASY] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Jasmine"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Jasmine{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Steelix{COLOR DARK_GRAY}, {COLOR GREEN}Copperajah{COLOR DARK_GRAY}, {COLOR GREEN}Tinkaton{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Empoleon{COLOR DARK_GRAY}, {COLOR GREEN}Mega Ampharos{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Jasmine{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_SOPHOCLES] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Sophocles"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Sophocles{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Pincurchin{COLOR DARK_GRAY}, {COLOR GREEN}Electrode-Hisui{COLOR DARK_GRAY}, {COLOR GREEN}Electivire{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Togedemaru{COLOR DARK_GRAY}, {COLOR GREEN}Vikavolt{COLOR DARK_GRAY}, {COLOR GREEN}Mega Raichu X{COLOR DARK_GRAY}\n"
                                "Theme: {COLOR BLUE}Sophocles{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_SOPHOCLES_BRUTAL] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Sophocles"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Sophocles{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Tapu Koko{COLOR DARK_GRAY}, {COLOR GREEN}Electrode-Hisui{COLOR DARK_GRAY}, {COLOR GREEN}Electivire{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Togedemaru{COLOR DARK_GRAY}, {COLOR GREEN}Vikavolt{COLOR DARK_GRAY}, {COLOR GREEN}Mega Raichu X{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Electric Terrain{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Sophocles{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_SOPHOCLES_EASY] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Sophocles"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Sophocles{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Pincurchin{COLOR DARK_GRAY}, {COLOR GREEN}Electivire{COLOR DARK_GRAY}, {COLOR GREEN}Togedemaru{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Vikavolt{COLOR DARK_GRAY}, {COLOR GREEN}Mega Raichu X{COLOR DARK_GRAY}\n"
                                "Theme: {COLOR BLUE}Sophocles{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_LARRY] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Larry"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Larry{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Noctowl{COLOR DARK_GRAY}, {COLOR GREEN}Oricorio-Pom-Pom{COLOR DARK_GRAY}, {COLOR GREEN}Noivern{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Braviary-Hisui{COLOR DARK_GRAY}, {COLOR GREEN}Swellow{COLOR DARK_GRAY}, {COLOR GREEN}Mega Staraptor{COLOR DARK_GRAY}\n"
                                // "Condition: {COLOR GREEN}Permanent Strong Winds{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Larry{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_LARRY_BRUTAL] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Larry"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Larry{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Noctowl{COLOR DARK_GRAY}, {COLOR GREEN}Oricorio-Pom-Pom{COLOR DARK_GRAY}, {COLOR GREEN}Noivern{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Braviary-Hisui{COLOR DARK_GRAY}, {COLOR GREEN}Swellow{COLOR DARK_GRAY}, {COLOR GREEN}Mega Staraptor{COLOR DARK_GRAY}\n"
                                "Condition: {COLOR GREEN}Permanent Strong Winds{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Larry{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_LARRY_EASY] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Larry"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Larry{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Noctowl{COLOR DARK_GRAY}, {COLOR GREEN}Oricorio-Pom-Pom{COLOR DARK_GRAY}, {COLOR GREEN}Braviary-Hisui{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Swellow{COLOR DARK_GRAY}, {COLOR GREEN}Mega Staraptor{COLOR DARK_GRAY}\n"
                                "Theme: {COLOR BLUE}Larry{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_CILAN] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Cilan"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Cilan{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Simisage{COLOR DARK_GRAY}, {COLOR GREEN}Cradily{COLOR DARK_GRAY}, {COLOR GREEN}Rillaboom{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Arboliva{COLOR DARK_GRAY}, {COLOR GREEN}Serperior{COLOR DARK_GRAY}, {COLOR GREEN}Mega Sceptile{COLOR DARK_GRAY}\n"
                                // "Condition: {COLOR GREEN}Permanent Rainbow{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Cilan{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_CILAN_BRUTAL] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Cilan"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Cilan{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Simisage{COLOR DARK_GRAY}, {COLOR GREEN}Cradily{COLOR DARK_GRAY}, {COLOR GREEN}Rillaboom{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Arboliva{COLOR DARK_GRAY}, {COLOR GREEN}Serperior{COLOR DARK_GRAY}, {COLOR GREEN}Mega Sceptile{COLOR DARK_GRAY}\n"
                                // "Condition: {COLOR GREEN}Permanent Rainbow{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Cilan{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_CILAN_EASY] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Cilan"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Cilan{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Simisage{COLOR DARK_GRAY}, {COLOR GREEN}Cradily{COLOR DARK_GRAY}, {COLOR GREEN}Rillaboom{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Arboliva{COLOR DARK_GRAY}, {COLOR GREEN}Serperior{COLOR DARK_GRAY}, {COLOR GREEN}Mega Sceptile{COLOR DARK_GRAY}\n"
                                // "Condition: {COLOR GREEN}Permanent Rainbow{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Cilan{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_CRESS] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Cress"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Cress{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Simipour{COLOR DARK_GRAY}, {COLOR GREEN}Ludicolo{COLOR DARK_GRAY}, {COLOR GREEN}Samurott-Hisui{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Mantine{COLOR DARK_GRAY}, {COLOR GREEN}Quaquaval{COLOR DARK_GRAY}, {COLOR GREEN}Mega Swampert{COLOR DARK_GRAY}\n"
                                // "Condition: {COLOR GREEN}Permanent Sea of Fire{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Cress{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_CRESS_BRUTAL] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Cress"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Cress{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Simipour{COLOR DARK_GRAY}, {COLOR GREEN}Ludicolo{COLOR DARK_GRAY}, {COLOR GREEN}Samurott-Hisui{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Mantine{COLOR DARK_GRAY}, {COLOR GREEN}Quaquaval{COLOR DARK_GRAY}, {COLOR GREEN}Mega Swampert{COLOR DARK_GRAY}\n"
                                // "Condition: {COLOR GREEN}Permanent Sea of Fire{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Cress{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_CRESS_EASY] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Cress"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Cress{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Simipour{COLOR DARK_GRAY}, {COLOR GREEN}Ludicolo{COLOR DARK_GRAY}, {COLOR GREEN}Samurott-Hisui{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Mantine{COLOR DARK_GRAY}, {COLOR GREEN}Quaquaval{COLOR DARK_GRAY}, {COLOR GREEN}Mega Swampert{COLOR DARK_GRAY}\n"
                                // "Condition: {COLOR GREEN}Permanent Sea of Fire{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Cress{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_CHILI] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Chili"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Chili{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Simisear{COLOR DARK_GRAY}, {COLOR GREEN}Scovillain{COLOR DARK_GRAY}, {COLOR GREEN}Cinderace{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Ceruledge{COLOR DARK_GRAY}, {COLOR GREEN}Typhlosion{COLOR DARK_GRAY}, {COLOR GREEN}Mega Blaziken{COLOR DARK_GRAY}\n"
                                // "Condition: {COLOR GREEN}Permanent Swamp{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Chili{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_CHILI_BRUTAL] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Chili"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Chili{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Simisear{COLOR DARK_GRAY}, {COLOR GREEN}Scovillain{COLOR DARK_GRAY}, {COLOR GREEN}Cinderace{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Ceruledge{COLOR DARK_GRAY}, {COLOR GREEN}Typhlosion{COLOR DARK_GRAY}, {COLOR GREEN}Mega Blaziken{COLOR DARK_GRAY}\n"
                                // "Condition: {COLOR GREEN}Permanent Swamp{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Chili{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_CHILI_EASY] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Chili"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Chili{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Simisear{COLOR DARK_GRAY}, {COLOR GREEN}Scovillain{COLOR DARK_GRAY}, {COLOR GREEN}Cinderace{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Ceruledge{COLOR DARK_GRAY}, {COLOR GREEN}Typhlosion{COLOR DARK_GRAY}, {COLOR GREEN}Mega Blaziken{COLOR DARK_GRAY}\n"
                                // "Condition: {COLOR GREEN}Permanent Swamp{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Chili{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_MAYLENE] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Maylene"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Maylene{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Medicham{COLOR DARK_GRAY}, {COLOR GREEN}Pangoro{COLOR DARK_GRAY}, {COLOR GREEN}Lilligant-Hisui{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Infernape{COLOR DARK_GRAY}, {COLOR GREEN}Annihilape{COLOR DARK_GRAY}, {COLOR GREEN}Mega Lucario{COLOR DARK_GRAY}\n"
                                // "Condition: {COLOR GREEN}Permanent Tailwind{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Maylene{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_MAYLENE_BRUTAL] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Maylene"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Maylene{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Medicham{COLOR DARK_GRAY}, {COLOR GREEN}Pangoro{COLOR DARK_GRAY}, {COLOR GREEN}Lilligant-Hisui{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Infernape{COLOR DARK_GRAY}, {COLOR GREEN}Annihilape{COLOR DARK_GRAY}, {COLOR GREEN}Mega Lucario{COLOR DARK_GRAY}\n"
                                // "Condition: {COLOR GREEN}Permanent Tailwind{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Maylene{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_MAYLENE_EASY] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Maylene"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Maylene{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Medicham{COLOR DARK_GRAY}, {COLOR GREEN}Pangoro{COLOR DARK_GRAY}, {COLOR GREEN}Lilligant-Hisui{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Infernape{COLOR DARK_GRAY}, {COLOR GREEN}Annihilape{COLOR DARK_GRAY}, {COLOR GREEN}Mega Lucario{COLOR DARK_GRAY}\n"
                                // "Condition: {COLOR GREEN}Permanent Tailwind{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Maylene{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_RAIHAN] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Raihan"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Raihan{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Torkoal{COLOR DARK_GRAY}, {COLOR GREEN}Archaludon{COLOR DARK_GRAY}, {COLOR GREEN}Venusaur{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Heliolisk{COLOR DARK_GRAY}, {COLOR GREEN}Kommo-O{COLOR DARK_GRAY}, {COLOR GREEN}Mega Charizard Y{COLOR DARK_GRAY}\n"
                                // "Condition: {COLOR GREEN}Permanent Sun{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Raihan{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_RAIHAN_BRUTAL] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Raihan"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Raihan{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Torkoal{COLOR DARK_GRAY}, {COLOR GREEN}Archaludon{COLOR DARK_GRAY}, {COLOR GREEN}Venusaur{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Heliolisk{COLOR DARK_GRAY}, {COLOR GREEN}Kommo-O{COLOR DARK_GRAY}, {COLOR GREEN}Mega Charizard Y{COLOR DARK_GRAY}\n"
                                // "Condition: {COLOR GREEN}Permanent Sun{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Raihan{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_RAIHAN_EASY] =
    {
        .header = COMPOUND_STRING("Battleground Boss: Raihan"),
        .desc = COMPOUND_STRING("Gym Leader {COLOR BLUE}Raihan{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Torkoal{COLOR DARK_GRAY}, {COLOR GREEN}Archaludon{COLOR DARK_GRAY}, {COLOR GREEN}Venusaur{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Heliolisk{COLOR DARK_GRAY}, {COLOR GREEN}Kommo-O{COLOR DARK_GRAY}, {COLOR GREEN}Mega Charizard Y{COLOR DARK_GRAY}\n"
                                // "Condition: {COLOR GREEN}Permanent Sun{COLOR DARK_GRAY}\n\n"
                                "Theme: {COLOR BLUE}Raihan{COLOR DARK_GRAY} Rematch"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_STEVEN_AND_LANCE] =
    {
        .header = COMPOUND_STRING("Battleground Gauntlet: Steven & Lance"),
        .desc = COMPOUND_STRING("Champion {COLOR BLUE}Steven{COLOR DARK_GRAY} & Champion {COLOR BLUE}Lance{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Steven{COLOR DARK_GRAY}: {COLOR GREEN}Torkoal{COLOR DARK_GRAY}, {COLOR GREEN}Archaludon{COLOR DARK_GRAY}, {COLOR GREEN}Venusaur{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Heliolisk{COLOR DARK_GRAY}, {COLOR GREEN}Kommo-O{COLOR DARK_GRAY}, {COLOR GREEN}Mega Charizard Y{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Lance{COLOR DARK_GRAY}: {COLOR GREEN}Torkoal{COLOR DARK_GRAY}, {COLOR GREEN}Archaludon{COLOR DARK_GRAY}, {COLOR GREEN}Venusaur{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Heliolisk{COLOR DARK_GRAY}, {COLOR GREEN}Kommo-O{COLOR DARK_GRAY}, {COLOR GREEN}Mega Charizard Y{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_STEVEN_AND_LANCE_BRUTAL] =
    {
        .header = COMPOUND_STRING("Battleground Gauntlet: Steven & Lance"),
        .desc = COMPOUND_STRING("Champion {COLOR BLUE}Steven{COLOR DARK_GRAY} & Champion {COLOR BLUE}Lance{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Steven{COLOR DARK_GRAY}: {COLOR GREEN}Torkoal{COLOR DARK_GRAY}, {COLOR GREEN}Archaludon{COLOR DARK_GRAY}, {COLOR GREEN}Venusaur{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Heliolisk{COLOR DARK_GRAY}, {COLOR GREEN}Kommo-O{COLOR DARK_GRAY}, {COLOR GREEN}Mega Charizard Y{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Lance{COLOR DARK_GRAY}: {COLOR GREEN}Torkoal{COLOR DARK_GRAY}, {COLOR GREEN}Archaludon{COLOR DARK_GRAY}, {COLOR GREEN}Venusaur{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Heliolisk{COLOR DARK_GRAY}, {COLOR GREEN}Kommo-O{COLOR DARK_GRAY}, {COLOR GREEN}Mega Charizard Y{COLOR DARK_GRAY}"),
    },

    [HELP_NOTEBOOK_BATTLEGROUND_STEVEN_AND_LANCE_EASY] =
    {
        .header = COMPOUND_STRING("Battleground Gauntlet: Steven & Lance"),
        .desc = COMPOUND_STRING("Champion {COLOR BLUE}Steven{COLOR DARK_GRAY} & Champion {COLOR BLUE}Lance{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Steven{COLOR DARK_GRAY}: {COLOR GREEN}Torkoal{COLOR DARK_GRAY}, {COLOR GREEN}Archaludon{COLOR DARK_GRAY}, {COLOR GREEN}Venusaur{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Heliolisk{COLOR DARK_GRAY}, {COLOR GREEN}Kommo-O{COLOR DARK_GRAY}, {COLOR GREEN}Mega Charizard Y{COLOR DARK_GRAY}\n"
                                "{COLOR BLUE}Lance{COLOR DARK_GRAY}: {COLOR GREEN}Torkoal{COLOR DARK_GRAY}, {COLOR GREEN}Archaludon{COLOR DARK_GRAY}, {COLOR GREEN}Venusaur{COLOR DARK_GRAY}\n"
                                "{COLOR GREEN}Heliolisk{COLOR DARK_GRAY}, {COLOR GREEN}Kommo-O{COLOR DARK_GRAY}, {COLOR GREEN}Mega Charizard Y{COLOR DARK_GRAY}"),
    },

    [HELP_CHANGES_EVOLUTIONS] =
    {
        .header = COMPOUND_STRING("Pokémon Changes: Evolution"),
        .desc = COMPOUND_STRING("Some Pokémon evolutions have been\n"
                                "edited from their default:\n"
                                "- Friendship evolutions\n"
                                "- Gender based evolutions\n"
                                "- other evolutions for balance reasons\n"
                                "You can see how to evolve a Pokémon from\n"
                                "its {COLOR GREEN}Pokédex{COLOR DARK_GRAY} page."),
    },

    [HELP_CHANGES_ACCURACY] =
    {
        .header = COMPOUND_STRING("Battle Changes: Accuracy"),
        .desc = COMPOUND_STRING("All moves with 95%, 90%, 85%, and 80%\n"
                                "accuracy have increased to 100% accuracy.\n\n"
                                "There are some exceptions to this listed on\n"
                                "the next page."),
    },

    [HELP_CHANGES_ACCURACY_EXCEPTIONS] =
    {
        .header = COMPOUND_STRING("Exceptions to Accuracy Changes"),
        .desc = COMPOUND_STRING("Jump Kick, Supercell Slam, Axe Kick,\n"
                                "High Jump Kick, Population Bomb, Triple Axel,\n"
                                "Heat Wave, Muddy Water, Fire Blast,\n"
                                "Megahorn, Power Whip, Cross Chop,\n"
                                "Hydro Pump, Stone Edge, Gunk Shot,\n"
                                "Head Smash, Bleakwind Storm,\n"
                                "Wildbolt Storm, & Sandsear Storm"),
    },

    [HELP_CHANGES_EXPERIENCE] =
    {
        .header = COMPOUND_STRING("Battle Changes: Experience"),
        .desc = COMPOUND_STRING("There are hard level caps built in, which\n"
                                "typically increase by 2 every {COLOR GREEN}Zone{COLOR DARK_GRAY}.\n\n"
                                "Defeated wild Pokémon don't give experience\n"
                                "except on {COLOR GREEN}Easy{COLOR DARK_GRAY} difficulty."
                                "A few Pokémon have their experience yields tweaked."),
    },

    [HELP_CHANGES_ABILITIES] =
    {
        .header = COMPOUND_STRING("Battle Changes: Abilities"),
        .desc = COMPOUND_STRING("{COLOR GREEN}Pickup{COLOR DARK_GRAY} does not activate after wild battles\n"
                                "unless on {COLOR GREEN}Easy{COLOR DARK_GRAY} difficulty.\n\n"
                                "{COLOR GREEN}Honey Gather{COLOR DARK_GRAY} does not activate after wild\n"
                                "battles unless on {COLOR GREEN}Easy{COLOR DARK_GRAY} difficulty.\n\n"
                                "{COLOR GREEN}Harvest{COLOR DARK_GRAY} does not activate during wild\n"
                                "battles unless on {COLOR GREEN}Easy{COLOR DARK_GRAY} difficulty."),
    },

    [HELP_CHANGES_PRESLEEP] =
    {
        .header = COMPOUND_STRING("Battle Changes: Pre-Sleep"),
        .desc = COMPOUND_STRING("If a Pokémon enters a battle asleep, its\n"
                                "sleeping turns count is reset.\n\n"
                                "This prevents pre-sleep strategies, which\n"
                                "are extremely tedious to set up."),
    },

    [HELP_CHANGES_DEXNAV] =
    {
        .header = COMPOUND_STRING("Changes: DexNav"),
        .desc = COMPOUND_STRING("The {COLOR GREEN}DexNav{COLOR DARK_GRAY} displays all wild Pokémon\n"
                                "available in a Zone.\n"
                                "Pokémon in the Hidden category are found\n"
                                "in Honey trees, smashing rocks, etc.\n"
                                "Pokémon do not flee from the {COLOR GREEN}DexNav{COLOR DARK_GRAY}'s search.\n"
                                "The {COLOR GREEN}DexNav{COLOR DARK_GRAY} cannot chain Pokémon."),
    },

    [HELP_CHANGES_HONEY_SWEET_SCENT] =
    {
        .header = COMPOUND_STRING("Honey & Sweet Scent"),
        .desc = COMPOUND_STRING("{COLOR GREEN}Honey{COLOR DARK_GRAY} can be slathered on a Honey Tree to\n"
                                "encounter a Pokémon.\n"
                                "{COLOR GREEN}Honey{COLOR DARK_GRAY} can also be used to start a wild\n"
                                "Double Battle if used from the Bag.\n\n"
                                "The field move {COLOR GREEN}Sweet Scent{COLOR DARK_GRAY} can also start\n"
                                "a wild Double Battle this way!"),
    },

    [HELP_CHANGES_ITEM_PRICE] =
    {
        .header = COMPOUND_STRING("Item Price"),
        .desc = COMPOUND_STRING("Items sell for 1/4 of their original price.\n"
                                "Some items have had their prices changed\n"
                                "from vanilla Pokémon games.\n"
                                "{COLOR GREEN}Honey{COLOR DARK_GRAY}, {COLOR GREEN}Mints{COLOR DARK_GRAY}, & {COLOR GREEN}Exp. Candies{COLOR DARK_GRAY} cost ¥80.\n"
                                "{COLOR GREEN}Shards{COLOR DARK_GRAY} cost ¥400.\n"
                                "{COLOR GREEN}Heart Scales{COLOR DARK_GRAY} cost ¥4800.\n"
                                "{COLOR GREEN}Old Ambers{COLOR DARK_GRAY} cost ¥7000."),
    },

    [HELP_POKEVIAL] =
    {
        .header = COMPOUND_STRING("Pokévial"),
        .desc = COMPOUND_STRING("The {COLOR GREEN}Pokévial{COLOR DARK_GRAY} is a Key Item used to\n"
                                "fully heal your party Pokémon.\n"
                                "It has limited doses before it needs to be\n"
                                "refilled at a {COLOR GREEN}Pokémon Center{COLOR DARK_GRAY}.\n"
                                "You get prompted to use it before bosses by\n"
                                "default, though you can skip using it\n"
                                "automatically through the {COLOR GREEN}Options{COLOR DARK_GRAY} menu."),
    },

    [HELP_FARMERS_STAND] =
    {
        .header = COMPOUND_STRING("Farmer's Stand"),
        .desc = COMPOUND_STRING("The {COLOR GREEN}Farmer's Stand{COLOR DARK_GRAY} sells freshly grown or\n"
                                "baked goods, and all items cost only ¥80.\n\n"
                                "However, there is a per-customer limit on\n"
                                "how many items you can buy.\n"
                                "This limit resets after completing\n"
                                "{COLOR GREEN}every 5th Zone{COLOR DARK_GRAY}."),
    },

    [HELP_LELOUCH] =
    {
        .header = COMPOUND_STRING("Lelouch's Services Stand"),
        .desc = COMPOUND_STRING("{COLOR GREEN}Lelouch's Services Stand{COLOR DARK_GRAY} offers many useful\n\n"
                                "services to trainers.\n\n"
                                "He asks for various rare items in exchange.\n"
                                "These items can be found in the overworld\n"
                                "or purchased from {COLOR BLUE}Varrick{COLOR DARK_GRAY}."),
    },

    [HELP_INFINITE_REPEL] =
    {
        .header = COMPOUND_STRING("Infinite Repel"),
        .desc = COMPOUND_STRING("The {COLOR GREEN}Infinite Repel{COLOR DARK_GRAY} allows you to avoid\n"
                                "encountering any wild Pokémon.\n"
                                "It works regardless of your Pokémon's level.\n\n"
                                "It is recommended to register the\n"
                                "{COLOR GREEN}Infinite Repel{COLOR DARK_GRAY} for easy toggling."),
    },

    [HELP_ENDLESS_CANDY] =
    {
        .header = COMPOUND_STRING("Endless Candy"),
        .desc = COMPOUND_STRING("The {COLOR GREEN}Endless Candy{COLOR DARK_GRAY} can be used to increase\n"
                                "your Pokémon's level up to the level cap.\n\n"
                                "While you are in a new {COLOR GREEN}Zone{COLOR DARK_GRAY}, it can only\n"
                                "increase your Pokémon's level up to the\n"
                                "prior level cap instead."),
    },

    [HELP_CHANGES_SURVEIL] =
    {
        .header = COMPOUND_STRING("Surveil"),
        .desc = COMPOUND_STRING("In battle, you can use {COLOR GREEN}Surveil{COLOR DARK_GRAY} to see the\n"
                                "opposing Pokémon."),
    },

    [HELP_CHANGES_TECHNICAL_MACHINES] =
    {
        .header = COMPOUND_STRING("Technical Machines"),
        .desc = COMPOUND_STRING("A {COLOR GREEN}Technical Machine{COLOR DARK_GRAY} ({COLOR GREEN}TM{COLOR DARK_GRAY} for short) teaches a\n"
                                "a move to an eligible Pokémon!\n\n"
                                "{COLOR GREEN}TMs{COLOR DARK_GRAY} can be used multiple times.\n"
                                "A {COLOR GREEN}TM{COLOR DARK_GRAY} doesn't restore {COLOR GREEN}PP{COLOR DARK_GRAY} while you're in a\n"
                                "new {COLOR GREEN}Zone{COLOR DARK_GRAY}."),
    },

    [HELP_CHANGES_HIDDEN_MACHINES] =
    {
        .header = COMPOUND_STRING("Hidden Machines"),
        .desc = COMPOUND_STRING("A {COLOR GREEN}Hidden Machine{COLOR DARK_GRAY} ({COLOR GREEN}HM{COLOR DARK_GRAY} for short) is like a {COLOR GREEN}TM{COLOR DARK_GRAY},\n"
                                "but they also overcome overworld obstacles!\n\n"
                                "{COLOR GREEN}HMs{COLOR DARK_GRAY} only require a corresponding {COLOR GREEN}Gym Badge{COLOR DARK_GRAY}\n"
                                "to use outside battle. Your Pokémon don't\n"
                                "even need to know the move!\n"
                                "{COLOR GREEN}HMs{COLOR DARK_GRAY} can be easily forgotten."),
    },

    [HELP_SIGN_NOTES] =
    {
        .header = COMPOUND_STRING("Notes"),
        .desc = COMPOUND_STRING("The {COLOR GREEN}Notes{COLOR DARK_GRAY} are filled with useful\n"
                                "information, including mechanics changes\n"
                                "from vanilla Pokémon games, upcoming Zones\n"
                                "and boss battles, and difficulty info."),
    },

    [HELP_SIGN_COMPLETING_A_ZONE] =
    {
        .header = COMPOUND_STRING("Completing a Zone"),
        .desc = COMPOUND_STRING("Defeat the {COLOR GREEN}Zone{COLOR DARK_GRAY}'s challenge (usually a boss)\n"
                                "and find {COLOR GREEN}Porygon{COLOR DARK_GRAY} to complete a {COLOR GREEN}Zone{COLOR DARK_GRAY}."),
    },

    [HELP_SIGN_LEVEL_CAP] =
    {
        .header = COMPOUND_STRING("Level Cap"),
        .desc = COMPOUND_STRING("The {COLOR GREEN}Notes{COLOR DARK_GRAY} contains the current level cap."),
    },

    [HELP_SIGN_ZONE_INFO] =
    {
        .header = COMPOUND_STRING("Zone Info"),
        .desc = COMPOUND_STRING("You can see a short preview of the next Zone\n"
                                "by consulting the {COLOR GREEN}Notes{COLOR DARK_GRAY}.\n\n"
                                "This includes:\n"
                                "- a general description of the Zone\n"
                                "- how many opponents remain in the Zone\n"
                                "- a summary of any bosses in the Zone"),
    },

    [HELP_SIGN_OPTIONAL_BOSSES] =
    {
        .header = COMPOUND_STRING("Optional Bosses"),
        .desc = COMPOUND_STRING("Some Zones have an optional boss that\n"
                                "gives a special reward for beating them."),
    },

    [HELP_SIGN_CHANGE_MUSIC] =
    {
        .header = COMPOUND_STRING("Change Music"),
        .desc = COMPOUND_STRING("You can change some of the music you hear by\n"
                                "changing your selections in the {COLOR GREEN}Options{COLOR DARK_GRAY} menu."),
    },

    [HELP_SIGN_LEADER] =
    {
        .header = COMPOUND_STRING("Gym Leader"),
        .desc = COMPOUND_STRING("Some {COLOR GREEN}Zones{COLOR DARK_GRAY} have {COLOR GREEN}Gym Leaders{COLOR DARK_GRAY}, a particularly\n"
                                "challenging boss specializing in a single\n"
                                "type of Pokémon.\n"
                                "These Gym Leaders give a {COLOR GREEN}Gym Badge{COLOR DARK_GRAY} for\n"
                                "defeating them, as well as multiple rewards.\n"
                                "A {COLOR GREEN}Gym Badge{COLOR DARK_GRAY} lets you use a corresponding\n"
                                "{COLOR GREEN}Hidden Machine{COLOR DARK_GRAY} outside battle."),
    },

    [HELP_SIGN_DOWSING_MACHINE] =
    {
        .header = COMPOUND_STRING("Dowsing Machine"),
        .desc = COMPOUND_STRING("You can use the {COLOR GREEN}Dowsing Machine{COLOR DARK_GRAY} to help you\n"
                                "find hidden items.\n\n"
                                "As you get closer to a hidden item, the\n"
                                "Dowsing Machine will make noises, change\n"
                                "color, and shake until it shakes red,\n"
                                "meaning an item is right in front of you!"),
    },

    [HELP_SIGN_POKEMON_CHANGES] =
    {
        .header = COMPOUND_STRING("Evolution Changes"),
        .desc = COMPOUND_STRING("Some Pokémon have minor adjustments to\n"
                                "their evolution methods from standard\n"
                                "Pokémon games.\n\n"
                                "Consult the {COLOR GREEN}Notes{COLOR DARK_GRAY} for these changes,\n"
                                "or check the {COLOR GREEN}Pokédex{COLOR DARK_GRAY}."),
    },

    [HELP_SIGN_POKEDEX_INFO] =
    {
        .header = COMPOUND_STRING("Pokedex Info"),
        .desc = COMPOUND_STRING("You can see detailed information about a\n"
                                "Pokémon species in its {COLOR GREEN}Pokédex{COLOR DARK_GRAY} entry, such\n"
                                "such as its moveset or how to evolve it.\n\n"
                                "Any changes from vanilla can be found in\n"
                                "the {COLOR GREEN}Notes{COLOR DARK_GRAY}."),
    },

    [HELP_SIGN_STATS_IV_EV] =
    {
        .header = COMPOUND_STRING("IVs & EVs"),
        .desc = COMPOUND_STRING("IVs & EVs influence Pokémon stats.\n"
                                "While you are on the Pokémon stats screen,\n"
                                "you can press {A_BUTTON} to switch between\n"
                                "viewing stats, IVs, or EVs."),
    },

    [HELP_SIGN_BAG_TIPS] =
    {
        .header = COMPOUND_STRING("Bag Tips"),
        .desc = COMPOUND_STRING("You can sort items in the {COLOR GREEN}Bag{COLOR DARK_GRAY} using {START_BUTTON}.\n\n"
                                "You can register {COLOR GREEN}Key Items{COLOR DARK_GRAY} from the {COLOR GREEN}Bag{COLOR DARK_GRAY} for\n"
                                "easy use. Once an item is registered,\n"
                                "press {SELECT_BUTTON} to use it!\n"
                                "You can register multiple {COLOR GREEN}Key Items{COLOR DARK_GRAY} at a time."),
    },

    [HELP_SIGN_BATTLE_CHANGES] =
    {
        .header = COMPOUND_STRING("Battle Changes"),
        .desc = COMPOUND_STRING("Some battle mechanics have minor adjustments\n"
                                "from vanilla, such as:\n"
                                "- increased accuracy for many moves\n"
                                "- Pokémon's experience yields\n\n"
                                "Consult the {COLOR GREEN}Notes{COLOR DARK_GRAY} for more details."),
    },

    [HELP_SIGN_SELECT_SWITCH] =
    {
        .header = COMPOUND_STRING("{SELECT_BUTTON} Switch"),
        .desc = COMPOUND_STRING("In the party menu, you can press {SELECT_BUTTON} to\n"
                                "quickly shift a Pokémon to the front of your\n"
                                "party."),
    },

    [HELP_SIGN_SHOP_UPGRADE] =
    {
        .header = COMPOUND_STRING("Shop Upgrades"),
        .desc = COMPOUND_STRING("Shops in the {COLOR GREEN}Sanctuary{COLOR DARK_GRAY} upgrade\n"
                                "for every five {COLOR GREEN}Zones{COLOR DARK_GRAY} completed.\n\n"
                                "If a shop doesn't have an item or service\n"
                                "you're looking for, come back after\n"
                                "completing some more {COLOR GREEN}Zones{COLOR DARK_GRAY}!"),
    },

    [HELP_SIGN_GAUNTLET] =
    {
        .header = COMPOUND_STRING("Gauntlets"),
        .desc = COMPOUND_STRING("Not all {COLOR GREEN}Zones{COLOR DARK_GRAY} have a single boss.\n\n"
                                "Some {COLOR GREEN}Zones{COLOR DARK_GRAY} have gauntlets, where you must\n"
                                "win multiple battles in a row."),
    },

    [HELP_SIGN_SANCTUARY_AREAS] =
    {
        .header = COMPOUND_STRING("Sanctuary Areas"),
        .desc = COMPOUND_STRING("The {COLOR GREEN}Sanctuary{COLOR DARK_GRAY} has a few connected areas\n"
                                "that are unlocked with new items."),
    },

    [HELP_SIGN_RESTORE_HELD_ITEMS] =
    {
        .header = COMPOUND_STRING("Held Item Restoration"),
        .desc = COMPOUND_STRING("If an opposing Pokémon removes a held\n"
                                "item, that item is restored after battle.\n\n"
                                "Unlike Generation 9, consumable held items\n"
                                "that are used up, such as a {COLOR GREEN}Focus Sash{COLOR DARK_GRAY},\n"
                                "are used up permanently."),
    },

    [HELP_SIGN_ESCAPE_ROPE] =
    {
        .header = COMPOUND_STRING("Escape Rope"),
        .desc = COMPOUND_STRING("An {COLOR GREEN}Escape Rope{COLOR DARK_GRAY} can be used to leave a cave\n"
                                "that you've entered.\n"
                                "While in a past {COLOR GREEN}Zone{COLOR DARK_GRAY}, you can use it\n"
                                "anywhere to get back to the {COLOR GREEN}Sanctuary{COLOR DARK_GRAY}."),
    },

    [HELP_SIGN_CASINO] =
    {
        .header = COMPOUND_STRING("Casino"),
        .desc = COMPOUND_STRING("The {COLOR GREEN}Coin Case{COLOR DARK_GRAY} allows you to enter the {COLOR GREEN}Casino{COLOR DARK_GRAY}\n"
                                "from the second floor of the Pokémon Center.\n\n"
                                "The {COLOR GREEN}Casino{COLOR DARK_GRAY} has minigames that earn you Coins,\n"
                                "which can be exchanged for prizes."),
    },

    [HELP_SIGN_PUZZLE_HINT_SKIP] =
    {
        .header = COMPOUND_STRING("Puzzles"),
        .desc = COMPOUND_STRING("Many {COLOR GREEN}Zones{COLOR DARK_GRAY} have puzzles that are quite\n"
                                "tricky to solve.\n"
                                "In the {COLOR GREEN}Options{COLOR DARK_GRAY} menu, you can enable hints\n"
                                "for puzzles or skipping puzzles."),
    },

    [HELP_SIGN_TAG_SURVEIL] =
    {
        .header = COMPOUND_STRING("Tag Battles"),
        .desc = COMPOUND_STRING("In a Tag Battle, you partner with another\n"
                                "trainer against your opponent(s).\n"
                                "Toggle between viewing your party and\n"
                                "your partner's party with {R_BUTTON}.\n"
                                "Similary, press {R_BUTTON} while using {COLOR GREEN}Surveil{COLOR DARK_GRAY}\n"
                                "to toggle between the opposing teams."),
    },

    [HELP_SIGN_BATTLEGROUND] =
    {
        .header = COMPOUND_STRING("Battleground"),
        .desc = COMPOUND_STRING("The {COLOR GREEN}Battleground Pass{COLOR DARK_GRAY} allows you to enter the {COLOR GREEN}Battleground{COLOR DARK_GRAY}\n"
                                "from the second floor of the Pokémon Center.\n\n"
                                "The {COLOR GREEN}Battleground{COLOR DARK_GRAY} has old opponents keen for a rematch."),
    },

    // end regular signs here

    [HELP_PSYCHIC_TERRAIN] =
    {
        .header = COMPOUND_STRING("Psychic Terrain"),
        .desc = COMPOUND_STRING("{COLOR GREEN}Psychic Terrain{COLOR DARK_GRAY} has the following effects on\n"
                                "Pokémon that are on the ground:\n"
                                "- Boosts the power of Psychic-type moves\n"
                                "used by affected Pokémon by 30%.\n"
                                "- Affected Pokémon become immune to\n"
                                "opponents' moves with increased priority."),
    },

    [HELP_CHANGES_BOX_LINK] =
    {
        .header = COMPOUND_STRING("{PKMN} Box Link"),
        .desc = COMPOUND_STRING("The {COLOR GREEN}{PKMN} Box Link{COLOR DARK_GRAY} is used to access the\n"
                                "{PKMN} Storage System from the field.\n\n"
                                "It can only be used once per {COLOR GREEN}Zone{COLOR DARK_GRAY},\n"
                                "but can be accessed at will from the\n"
                                "{COLOR GREEN}Sanctuary{COLOR DARK_GRAY}."),
    },

    [HELP_INSCRIPTION_ZONE17A] =
    {
        .header = COMPOUND_STRING("Inscription"),
        .desc = COMPOUND_STRING("We celebrate the day of life\n"
                                "With boundless splurge and wonder,\n"
                                "We celebrate the day of death\n"
                                "With rain, lightning, and thunder,\n"
                                "Remember every cherished date,\n"
                                "And pay respects aplenty,\n"
                                "Another year of special days,\n"
                                "The right order of twenty."),
    },
};
