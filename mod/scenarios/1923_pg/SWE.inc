##############################
# Country definition for SWE (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = SWE
  ai                 = "Minors/SWE_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 2159 # Stockholm# Stockholm
  manpower           = 75
  research_mod       = 0.65
  energy             = 2200
  metal              = 1800
  rare_materials     = 700
  oil                = 200
  supplies           = 400
  money              = 100
  transports         = 32
  escorts            = 4

nationalprovinces      = { 520 521 524 525 526 527 531 2152 2153 2154 2155 2156 2157 2158 2159 2160 2161 2162 2163 2164 2165 2166 2167 }
ownedprovinces         = { 511 512 513 514 515 516 517 518 519 520 521 522 523 524 525 526 527 528 529 530 531 532 533 2152 2153 2154 2155 2156 2157 2158 2159 2160 2161 2162 2163 2164 2165 2166 2167 }
controlledprovinces    = { 511 512 513 514 515 516 517 518 519 520 521 522 523 524 525 526 527 528 529 530 531 532 533 2152 2153 2154 2155 2156 2157 2158 2159 2160 2161 2162 2163 2164 2165 2166 2167 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2620 2800 2810 2860 2870 2900 3010 3020 3030 3040 3110 3120 3130 3210 3220 3230 3310 3320 3330 3410 3420 3430 3440 3450 3456 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6590 6600 6610 6620 6650 6670 6680 6690 6700 6710 8010 8020 8040 8050 8060 8070 8080 8500 8510 8520 8550 8560 8600 9030 12100 12110 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27570 27590 54010 54020 81300 81310 81320 82300 82500 7600 7610 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 6
    political_left    = 3
    freedom           = 7
    free_market       = 6
    professional_army = 7
    defense_lobby     = 7
    interventionism   = 4
  }
  headofstate            = { type = 9 id = 40156 } # Gustav V
  headofgovernment       = { type = 9 id = 40144 } # Ernst Trygger
  foreignminister        = { type = 9 id = 40003 } # Karl G. Westman
  armamentminister       = { type = 9 id = 40004 } # Vilmar Ljungdahl
  ministerofsecurity     = { type = 9 id = 40005 } # Thorwald Bergquist
  ministerofintelligence = { type = 9 id = 40006 } # Carlos Adlercreutz
  chiefofstaff           = { type = 9 id = 40007 } # Oscar Nygren
  chiefofarmy            = { type = 9 id = 40008 } # Oscar Nygren
  chiefofnavy            = { type = 9 id = 40009 } # Charles de Champs
  chiefofair             = { type = 9 id = 40010 } # Torsten Friis

  landunit = {
    id       = { type = 23068 id = 1 }
    name     = "SWE Corps 1"
    location = 2159
    division = {
      id       = { type = 23068 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23068 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23068 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23068 id = 5 }
    name     = "SWE Corps 2"
    location = 2153
    division = {
      id       = { type = 23068 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23068 id = 7 }
      name     = "2-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23068 id = 8 }
      name     = "2-3 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23068 id = 9 }
    name     = "SWE Fleet 1"
    location = 2153
    base     = 2153
    division = {
      id       = { type = 23068 id = 10 }
      name     = "SWE Heavy Cruiser 1-1"
      type     = heavy_cruiser
      model    = 1
    }
    division = {
      id       = { type = 23068 id = 11 }
      name     = "SWE Heavy Cruiser 1-2"
      type     = heavy_cruiser
      model    = 1
    }
    division = {
      id       = { type = 23068 id = 12 }
      name     = "SWE Heavy Cruiser 1-3"
      type     = heavy_cruiser
      model    = 1
    }
    division = {
      id       = { type = 23068 id = 13 }
      name     = "SWE Destroyer 1-4"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23068 id = 14 }
      name     = "SWE Destroyer 1-5"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23068 id = 15 }
      name     = "SWE Destroyer 1-6"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23068 id = 16 }
      name     = "SWE Submarine 1-7"
      type     = submarine
      model    = 1
    }
    division = {
      id       = { type = 23068 id = 17 }
      name     = "SWE Submarine 1-8"
      type     = submarine
      model    = 1
    }
  }
}
