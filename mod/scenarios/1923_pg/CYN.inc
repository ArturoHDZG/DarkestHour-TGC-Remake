##############################
# Country definition for CYN (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = CYN
  ai                 = "Minors/CYN_1936.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1390 # Kunming# Kunming
  manpower           = 96
  research_mod       = 0.45
  energy             = 2160
  metal              = 1140
  rare_materials     = 600
  oil                = 240
  supplies           = 540
  money              = 96
  transports         = 0
  escorts            = 0

nationalprovinces      = { 1290 1291 1292 1293 1294 1384 1385 1386 1387 1388 1389 1390 }
ownedprovinces         = { 1290 1291 1292 1293 1294 1384 1385 1386 1387 1388 1389 1390 }
controlledprovinces    = { 1290 1291 1292 1293 1294 1384 1385 1386 1387 1388 1389 1390 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1210 1310 1320 1330 1830 1840 1910 1920 1930 1940 1950 1960 2290 2300 2860 3010 3020 3030 3110 3120 3130 3210 3220 3230 3310 3320 3410 3420 3430 3440 3450 3610 3620 3630 3720 3730 3736 3810 4500 4510 4520 4600 4610 4740 4750 4800 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8150 8900 8910 12100 13060 13070 13080 14000 14010 27480 27490 27500 27510 54010 54020 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 4
    freedom           = 4
    free_market       = 9
    professional_army = 2
    defense_lobby     = 6
    interventionism   = 4
  }
  headofstate            = { type = 9 id = 615001 } # Long Yun
  headofgovernment       = { type = 9 id = 615002 } # Long Yun
  foreignminister        = { type = 9 id = 615003 } # Zhou Zhirou
  armamentminister       = { type = 9 id = 615004 } # Liu Wenhui
  ministerofsecurity     = { type = 9 id = 615005 } # Ding Zhipan
  ministerofintelligence = { type = 9 id = 615006 } # Mi Zaiming
  chiefofstaff           = { type = 9 id = 615007 } # Long Yun
  chiefofarmy            = { type = 9 id = 615008 } # Long Yun
  chiefofnavy            = { type = 9 id = 615009 } # Lu Han
  chiefofair             = { type = 9 id = 615010 } # Lu Han

  landunit = {
    id       = { type = 23018 id = 1 }
    name     = "CYN Corps 1"
    location = 1390
    division = {
      id       = { type = 23018 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23018 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23018 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23018 id = 5 }
    name     = "CYN Corps 2"
    location = 1290
    division = {
      id       = { type = 23018 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
