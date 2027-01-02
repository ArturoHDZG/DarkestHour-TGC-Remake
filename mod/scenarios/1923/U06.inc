##############################
# Country definition for U06 (July 25, 1923)
##############################

country = {
  tag                = U06
  ai                 = "Minors/U06_1936.ai"
  puppet             = POL
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 181 # Danzig
  manpower           = 18
  research_mod       = 0.45
  energy             = 500
  metal              = 300
  rare_materials     = 180
  oil                = 60
  supplies           = 180
  money              = 55
  transports         = 10
  escorts            = 2

  nationalprovinces      = { 181 }
  ownedprovinces         = { 181 }
  controlledprovinces    = { 181 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2620 2800 2810 2860 2870 2900 3010 3020 3030 3040 3110 3120 3130 3210 3220 3230 3310 3320 3330 3410 3420 3430 3440 3450 3456 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6640 6650 6660 6670 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8120 8150 8160 8200 8900 8910 8920 9030 12100 12110 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27570 27590 54010 54020 82300 82500 7600 7610 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 8
    political_left    = 4
    freedom           = 8
    free_market       = 8
    professional_army = 5
    defense_lobby     = 2
    interventionism   = 2
  }
  headofstate            = { type = 9 id = 845020 } # Heinrich Friedrich Wilhelm Sahm
  headofgovernment       = { type = 9 id = 845028 } # Bernardo Attolico
  foreignminister        = { type = 9 id = 845021 } # Heinrich Friedrich Wilhelm Sahm
  armamentminister       = { type = 9 id = 845067 } # Julius Hoppenrath
  ministerofsecurity     = { type = 9 id = 845068 } # Willibald Wiercinski-Keiser
  ministerofintelligence = { type = 9 id = 845043 } # Bohdan Nagórski
  chiefofstaff           = { type = 9 id = 845044 } # Helmut Froböss
  chiefofarmy            = { type = 9 id = 845045 } # Helmut Froböss
  chiefofnavy            = { type = 9 id = 845009 } # Johan Alexander Nederbragt
  chiefofair             = { type = 9 id = 845039 } # Johan Alexander Nederbragt

  landunit = {
    id       = { type = 23076 id = 1 }
    name     = "U06 Corps 1"
    location = 181
    division = {
      id       = { type = 23076 id = 2 }
      name     = "1-1 Garrison Div."
      type     = garrison
      model    = 2
      strength = 85
    }
  }
}
