##############################
# Country definition for SIK (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = SIK
  ai                 = "Minors/SIK_1936.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1281 # Urumqi# Urumqi
  manpower           = 72
  research_mod       = 0.45
  energy             = 1620
  metal              = 855
  rare_materials     = 450
  oil                = 180
  supplies           = 405
  money              = 72
  transports         = 0
  escorts            = 0

nationalprovinces      = { 1273 1274 1275 1276 1277 1279 1280 1281 1282 }
ownedprovinces         = { 1273 1274 1275 1276 1277 1279 1280 1281 1282 }
controlledprovinces    = { 1273 1274 1275 1276 1277 1279 1280 1281 1282 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1210 1310 1320 1330 1830 1840 1910 1920 1930 1940 1950 1960 2290 2300 2860 3010 3020 3030 3110 3120 3130 3210 3220 3230 3310 3320 3410 3420 3430 3440 3450 3610 3620 3630 3720 3730 3736 3810 4500 4510 4520 4600 4610 4740 4750 4800 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8150 8900 8910 12100 13060 13070 13080 14000 14010 27480 27490 27500 27510 54010 54020 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 2
    political_left    = 3
    freedom           = 3
    free_market       = 9
    professional_army = 2
    defense_lobby     = 5
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 420001 } # Yang Zengxin
  headofgovernment       = { type = 9 id = 420002 } # Yang Zengxin
  foreignminister        = { type = 9 id = 420003 } # Yang Zengxin
  armamentminister       = { type = 9 id = 420004 } # Yang Zengxin
  ministerofsecurity     = { type = 9 id = 420005 } # Ma Fuxing
  ministerofintelligence = { type = 9 id = 420006 } # Ma Fuxing
  chiefofstaff           = { type = 9 id = 420007 } # Ma Fuxing
  chiefofarmy            = { type = 9 id = 420008 } # Ma Fuxing
  chiefofnavy            = { type = 9 id = 420009 } # Ma Fuxing
  chiefofair             = { type = 9 id = 420010 } # Ma Fuxing

  landunit = {
    id       = { type = 23065 id = 1 }
    name     = "SIK Corps 1"
    location = 1281
    division = {
      id       = { type = 23065 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23065 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23065 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
