##############################
# Country definition for ARG (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = ARG
  ai                 = "Minors/ARG_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 2050 # Buenos Aires# Buenos Aires
  manpower           = 130
  research_mod       = 0.65
  energy             = 2000
  metal              = 1100
  rare_materials     = 600
  oil                = 350
  supplies           = 450
  money              = 110
  transports         = 36
  escorts            = 4

nationalprovinces      = { 2026 2027 2028 2029 2034 2035 2036 2037 2038 2039 2044 2048 2049 2050 2053 2054 2055 2056 }
ownedprovinces         = { 2026 2027 2028 2029 2034 2035 2036 2037 2038 2039 2044 2048 2049 2050 2053 2054 2055 2056 }
controlledprovinces    = { 2026 2027 2028 2029 2034 2035 2036 2037 2038 2039 2044 2048 2049 2050 2053 2054 2055 2056 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2620 2800 2810 2860 2870 2900 3010 3020 3030 3040 3110 3120 3130 3210 3220 3230 3310 3320 3330 3410 3420 3430 3440 3450 3456 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6590 6600 6610 6620 6650 6670 6680 6690 6700 6710 8010 8020 8040 8050 8060 8070 8080 8100 8110 8120 8500 8510 8520 8550 8560 8600 8900 8910 8920 9030 12100 12110 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27570 27590 54010 54020 82300 82500 7600 7610 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 6
    political_left    = 4
    freedom           = 6
    free_market       = 8
    professional_army = 3
    defense_lobby     = 4
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 165001 } # Agustín P. Justo
  headofgovernment       = { type = 9 id = 165002 } # Agustín P. Justo
  foreignminister        = { type = 9 id = 165003 } # Carlos Saavedra Lamas
  armamentminister       = { type = 9 id = 165004 } # Alberto Hueyo
  ministerofsecurity     = { type = 9 id = 165005 } # Ramon Castillo
  ministerofintelligence = { type = 9 id = 165006 } # Jorge de la Torre
  chiefofstaff           = { type = 9 id = 165007 } # Manuel A. Rodriguez
  chiefofarmy            = { type = 9 id = 165008 } # Manuel A. Rodriguez
  chiefofnavy            = { type = 9 id = 165009 } # Pedro S. Casal
  chiefofair             = { type = 9 id = 165010 } # Antonio Parodi

  landunit = {
    id       = { type = 23003 id = 1 }
    name     = "ARG Corps 1"
    location = 2050
    division = {
      id       = { type = 23003 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23003 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23003 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23003 id = 5 }
    name     = "ARG Corps 2"
    location = 2055
    division = {
      id       = { type = 23003 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23003 id = 7 }
      name     = "2-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23003 id = 8 }
      name     = "2-3 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23003 id = 9 }
    name     = "ARG Corps 3"
    location = 2026
    division = {
      id       = { type = 23003 id = 10 }
      name     = "3-1 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23003 id = 11 }
    name     = "ARG Fleet 1"
    location = 2048
    base     = 2048
    division = {
      id       = { type = 23003 id = 12 }
      name     = "ARG Battleship 1-1"
      type     = battleship
      model    = 2
    }
    division = {
      id       = { type = 23003 id = 13 }
      name     = "ARG Battleship 1-2"
      type     = battleship
      model    = 2
    }
    division = {
      id       = { type = 23003 id = 14 }
      name     = "ARG Heavy Cruiser 1-3"
      type     = heavy_cruiser
      model    = 1
    }
    division = {
      id       = { type = 23003 id = 15 }
      name     = "ARG Heavy Cruiser 1-4"
      type     = heavy_cruiser
      model    = 1
    }
    division = {
      id       = { type = 23003 id = 16 }
      name     = "ARG Destroyer 1-5"
      type     = destroyer
      model    = 2
    }
    division = {
      id       = { type = 23003 id = 17 }
      name     = "ARG Destroyer 1-6"
      type     = destroyer
      model    = 2
    }
    division = {
      id       = { type = 23003 id = 18 }
      name     = "ARG Destroyer 1-7"
      type     = destroyer
      model    = 2
    }
    division = {
      id       = { type = 23003 id = 19 }
      name     = "ARG Transport 1-8"
      type     = transport
      model    = 0
    }
  }
}
