##############################
# Country definition for DEN (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = DEN
  ai                 = "Minors/DEN_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 294 # Copenhagen# Copenhagen
  manpower           = 50
  research_mod       = 0.65
  energy             = 1300
  metal              = 700
  rare_materials     = 380
  oil                = 140
  supplies           = 300
  money              = 80
  transports         = 20
  escorts            = 2

nationalprovinces      = { 1 2 3 216 217 218 219 220 294 1783 }
ownedprovinces         = { 1 2 3 217 218 219 220 294 1783 }
controlledprovinces    = { 1 2 3 217 218 219 220 294 1783 }
claimedprovinces       = { 150 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2290 2300 2310 2860 2870 3010 3020 3030 3110 3120 3210 3220 3610 3620 3720 3810 4500 4510 4520 4530 4600 4610 5010 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6590 6600 6610 6620 6630 6640 6650 6660 6670 6680 6690 6700 6710 8010 8020 13060 13070 13080 14000 14010 54020 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 9
    political_left    = 6
    freedom           = 9
    free_market       = 10
    professional_army = 3
    defense_lobby     = 2
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 75001 } # Christian X
  headofgovernment       = { type = 9 id = 75002 } # Thorvald Stauning
  foreignminister        = { type = 9 id = 75003 } # Peter Munch
  armamentminister       = { type = 9 id = 75004 } # Alsing Andersen
  ministerofsecurity     = { type = 9 id = 75005 } # Karl Kristian Steincke
  ministerofintelligence = { type = 9 id = 75006 } # Erik Mertz
  chiefofstaff           = { type = 9 id = 75007 } # Wilhelm W. Prior
  chiefofarmy            = { type = 9 id = 75008 } # Erik With
  chiefofnavy            = { type = 9 id = 75009 } # Hjalmar Rechnitzer
  chiefofair             = { type = 9 id = 75010 } # K.W. Essemann

  landunit = {
    id       = { type = 23020 id = 1 }
    name     = "DEN Corps 1"
    location = 294
    division = {
      id       = { type = 23020 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23020 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23020 id = 4 }
    name     = "DEN Fleet 1"
    location = 1
    base     = 1
    division = {
      id       = { type = 23020 id = 5 }
      name     = "DEN Heavy Cruiser 1-1"
      type     = heavy_cruiser
      model    = 1
    }
    division = {
      id       = { type = 23020 id = 6 }
      name     = "DEN Destroyer 1-2"
      type     = destroyer
      model    = 2
    }
    division = {
      id       = { type = 23020 id = 7 }
      name     = "DEN Destroyer 1-3"
      type     = destroyer
      model    = 2
    }
  }
}
