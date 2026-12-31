##############################
# Country definition for SIA (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = SIA
  name               = SIA36
  ai                 = "Minors/SIA_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1423 # Bangkok# Bangkok
  manpower           = 80
  research_mod       = 0.55
  energy             = 1800
  metal              = 950
  rare_materials     = 500
  oil                = 200
  supplies           = 450
  money              = 80
  transports         = 20
  escorts            = 2

nationalprovinces      = { 1422 1423 1424 1425 1426 1427 1428 1429 1430 1431 }
ownedprovinces         = { 1422 1423 1424 1425 1426 1427 1428 1429 1430 1431 }
controlledprovinces    = { 1422 1423 1424 1425 1426 1427 1428 1429 1430 1431 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1210 1310 1320 1330 1830 1840 1910 1920 1930 1940 1950 1960 2290 2300 2860 3010 3020 3030 3110 3120 3130 3210 3220 3230 3310 3320 3410 3420 3430 3440 3450 3610 3620 3630 3720 3730 3736 3810 4500 4510 4520 4600 4610 4740 4750 4800 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8150 8900 8910 12100 13060 13070 13080 14000 14010 27480 27490 27500 27510 54010 54020 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 4
    political_left    = 3
    freedom           = 5
    free_market       = 5
    professional_army = 4
    defense_lobby     = 4
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 290001 } # Rama VIII
  headofgovernment       = { type = 9 id = 290002 } # Phot Bhahalyodin
  foreignminister        = { type = 9 id = 290003 } # Ha Samptasiri
  armamentminister       = { type = 9 id = 290004 } # Phot Bhahalyodin
  ministerofsecurity     = { type = 9 id = 290005 } # Pridi Phanomyong
  ministerofintelligence = { type = 9 id = 290006 } # Pridi Phanomyong
  chiefofstaff           = { type = 9 id = 290007 } # Luang Phibunsongkhram
  chiefofarmy            = { type = 9 id = 290008 } # Luang Phibunsongkhram
  chiefofnavy            = { type = 9 id = 290009 } # Pridi Phanomyong
  chiefofair             = { type = 9 id = 290010 } # Phra Vechayanrangsarit

  landunit = {
    id       = { type = 23064 id = 1 }
    name     = "SIA Corps 1"
    location = 1423
    division = {
      id       = { type = 23064 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23064 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23064 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
