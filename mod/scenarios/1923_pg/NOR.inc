##############################
# Country definition for NOR (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = NOR
  ai                 = "Minors/NOR_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 483 # Oslo# Oslo
  manpower           = 55
  research_mod       = 0.65
  energy             = 1400
  metal              = 800
  rare_materials     = 400
  oil                = 160
  supplies           = 300
  money              = 80
  transports         = 30
  escorts            = 3

nationalprovinces      = { 483 484 485 486 487 488 489 490 491 492 493 494 495 496 497 }
ownedprovinces         = { 483 484 485 486 487 488 489 490 491 492 493 494 495 496 497 }
controlledprovinces    = { 483 484 485 486 487 488 489 490 491 492 493 494 495 496 497 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2620 2800 2810 2860 2870 2900 3010 3020 3030 3040 3110 3120 3130 3210 3220 3230 3310 3320 3330 3410 3420 3430 3440 3450 3456 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6640 6650 6660 6670 6680 8010 8020 8040 8050 8060 8070 8080 8500 8510 8520 8550 8560 8600 9030 12100 12110 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27570 27590 54010 54020 81300 81310 81320 82300 82500 7600 7610 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 9
    political_left    = 6
    freedom           = 7
    free_market       = 8
    professional_army = 3
    defense_lobby     = 4
    interventionism   = 2
  }
  headofstate            = { type = 9 id = 65001 } # Haakon VII
  headofgovernment       = { type = 9 id = 65002 } # Johan Nygaardsvold
  foreignminister        = { type = 9 id = 65003 } # Halvdan Koht
  armamentminister       = { type = 9 id = 65004 } # Adolf Indrebø
  ministerofsecurity     = { type = 9 id = 65005 } # Trygve H. Lie
  ministerofintelligence = { type = 9 id = 65006 } # Alfred Roscher-Lund
  chiefofstaff           = { type = 9 id = 65007 } # Otto Ruge
  chiefofarmy            = { type = 9 id = 65008 } # Kristian K. Laake
  chiefofnavy            = { type = 9 id = 65009 } # Jacob von der Lippe
  chiefofair             = { type = 9 id = 65010 } # Jacob von der Lippe

  landunit = {
    id       = { type = 23049 id = 1 }
    name     = "NOR Corps 1"
    location = 483
    division = {
      id       = { type = 23049 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23049 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23049 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23049 id = 5 }
    name     = "NOR Fleet 1"
    location = 491
    base     = 491
    division = {
      id       = { type = 23049 id = 6 }
      name     = "NOR Heavy Cruiser 1-1"
      type     = heavy_cruiser
      model    = 1
    }
    division = {
      id       = { type = 23049 id = 7 }
      name     = "NOR Destroyer 1-2"
      type     = destroyer
      model    = 2
    }
    division = {
      id       = { type = 23049 id = 8 }
      name     = "NOR Destroyer 1-3"
      type     = destroyer
      model    = 2
    }
  }
}
