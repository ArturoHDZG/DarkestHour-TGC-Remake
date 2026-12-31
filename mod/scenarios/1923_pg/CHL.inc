##############################
# Country definition for CHL (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = CHL
  ai                 = "Minors/CHL_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 2023 # Santiago de Chile# Santiago de Chile
  manpower           = 80
  research_mod       = 0.65
  energy             = 1600
  metal              = 1100
  rare_materials     = 600
  oil                = 180
  supplies           = 350
  money              = 85
  transports         = 16
  escorts            = 2

nationalprovinces      = { 2022 2023 2024 2025 2030 2031 2032 2043 }
ownedprovinces         = { 2022 2023 2024 2025 2030 2031 2032 2043 }
controlledprovinces    = { 2022 2023 2024 2025 2030 2031 2032 2043 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2620 2800 2810 2860 2870 2900 3010 3020 3030 3040 3110 3120 3130 3210 3220 3230 3310 3320 3330 3410 3420 3430 3440 3450 3456 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6590 6600 6610 6620 6650 6670 6680 6690 6700 6710 8010 8020 8040 8050 8060 8070 8080 8100 8110 8120 8500 8510 8520 8550 8560 8600 8900 8910 8920 9030 12100 12110 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27570 27590 54010 54020 82300 82500 7600 7610 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 7
    political_left    = 5
    freedom           = 7
    free_market       = 8
    professional_army = 4
    defense_lobby     = 5
    interventionism   = 4
  }
  headofstate            = { type = 9 id = 210001 } # Arturo Alessandri Palma
  headofgovernment       = { type = 9 id = 210002 } # Gustavo Ross Santa Maria
  foreignminister        = { type = 9 id = 210003 } # Miguel Cruchaga Tacomal
  armamentminister       = { type = 9 id = 210004 } # Eduardo Hillman
  ministerofsecurity     = { type = 9 id = 210005 } # Arturo Alessandri Palma
  ministerofintelligence = { type = 9 id = 210006 } # Julio Allard Pinto
  chiefofstaff           = { type = 9 id = 210007 } # C.J. de la Motte
  chiefofarmy            = { type = 9 id = 210008 } # E. Novoa Fuentes
  chiefofnavy            = { type = 9 id = 210009 } # C.J. de la Motte
  chiefofair             = { type = 9 id = 210010 } # Dario Mujica Gamboa

  landunit = {
    id       = { type = 23013 id = 1 }
    name     = "CHL Corps 1"
    location = 2023
    division = {
      id       = { type = 23013 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23013 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23013 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23013 id = 5 }
    name     = "CHL Corps 2"
    location = 2022
    division = {
      id       = { type = 23013 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23013 id = 7 }
    name     = "CHL Fleet 1"
    location = 2023
    base     = 2023
    division = {
      id       = { type = 23013 id = 8 }
      name     = "CHL Battleship 1-1"
      type     = battleship
      model    = 3
    }
    division = {
      id       = { type = 23013 id = 9 }
      name     = "CHL Light Cruiser 1-2"
      type     = light_cruiser
      model    = 1
    }
    division = {
      id       = { type = 23013 id = 10 }
      name     = "CHL Light Cruiser 1-3"
      type     = light_cruiser
      model    = 1
    }
    division = {
      id       = { type = 23013 id = 11 }
      name     = "CHL Destroyer 1-4"
      type     = destroyer
      model    = 2
    }
    division = {
      id       = { type = 23013 id = 12 }
      name     = "CHL Destroyer 1-5"
      type     = destroyer
      model    = 2
    }
    division = {
      id       = { type = 23013 id = 13 }
      name     = "CHL Destroyer 1-6"
      type     = destroyer
      model    = 2
    }
  }
}
