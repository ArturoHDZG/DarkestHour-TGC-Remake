##############################
# Country definition for HON (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = HON
  ai                 = "Minors/HON_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 2085 # Tegucigalpa# Tegucigalpa
  manpower           = 16
  research_mod       = 0.45
  energy             = 400
  metal              = 220
  rare_materials     = 110
  oil                = 60
  supplies           = 180
  money              = 35
  transports         = 10
  escorts            = 2

nationalprovinces      = { 2084 2085 }
ownedprovinces         = { 2084 2085 }
controlledprovinces    = { 2084 2085 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1210 1310 1320 1330 1830 1840 1910 1920 1930 1940 1950 1960 2290 2300 2860 3010 3020 3030 3110 3120 3130 3210 3220 3230 3310 3320 3410 3420 3430 3440 3450 3610 3620 3630 3720 3730 3736 3810 4500 4510 4520 4600 4610 4740 4750 4800 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8150 8900 8910 12100 13060 13070 13080 14000 14010 27480 27490 27500 27510 54010 54020 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 5
    political_left    = 2
    freedom           = 4
    free_market       = 6
    professional_army = 2
    defense_lobby     = 5
    interventionism   = 4
  }
  headofstate            = { type = 9 id = 355001 } # Tiburcio Carias Andina
  headofgovernment       = { type = 9 id = 355002 } # Carlos Alberto Ucles
  foreignminister        = { type = 9 id = 355003 } # Tiburcio Carias Andina
  armamentminister       = { type = 9 id = 355004 } # Roberto Michelleti Bain
  ministerofsecurity     = { type = 9 id = 355005 } # Carlos Alberto Ucles
  ministerofintelligence = { type = 9 id = 355006 } # Raimundo Stochler Garcia
  chiefofstaff           = { type = 9 id = 355007 } # Tiburcio Carias Andina
  chiefofarmy            = { type = 9 id = 355008 } # Raimundo Stochler Garcia
  chiefofnavy            = { type = 9 id = 355009 } # Carlos Vaupel Comeza
  chiefofair             = { type = 9 id = 355010 } # Gustavo Schmidt

  landunit = {
    id       = { type = 23033 id = 1 }
    name     = "HON Corps 1"
    location = 2085
    division = {
      id       = { type = 23033 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
