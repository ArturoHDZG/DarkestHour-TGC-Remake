##############################
# Country definition for U03 (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = U03
  puppet             = FRA
  control            = FRA
  ai                 = "Minors/U03_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1395 # Hanoi# Hanoi
  manpower           = 120
  research_mod       = 0.55
  energy             = 2700
  metal              = 1425
  rare_materials     = 750
  oil                = 300
  supplies           = 675
  money              = 120
  transports         = 30
  escorts            = 3

nationalprovinces      = { 1391 1392 1393 1394 1395 1396 1397 1398 1399 1400 1401 1402 1403 1404 1405 }
ownedprovinces         = { 1391 1392 1393 1394 1395 1396 1397 1398 1399 1400 1401 1402 1403 1404 1405 }
controlledprovinces    = { 1391 1392 1393 1394 1395 1396 1397 1398 1399 1400 1401 1402 1403 1404 1405 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1210 1310 1320 1330 1830 1840 1910 1920 1930 1940 1950 1960 2290 2300 2860 3010 3020 3030 3110 3120 3130 3210 3220 3230 3310 3320 3410 3420 3430 3440 3450 3610 3620 3630 3720 3730 3736 3810 4500 4510 4520 4600 4610 4740 4750 4800 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8150 8900 8910 12100 13060 13070 13080 14000 14010 27480 27490 27500 27510 54010 54020 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 4
    political_left    = 3
    freedom           = 10
    free_market       = 8
    professional_army = 2
    defense_lobby     = 3
    interventionism   = 5
  }
  headofstate            = { type = 9 id = 830001 } # Albert Lebrun
  headofgovernment       = { type = 9 id = 830002 } # Albert Sarraut
  foreignminister        = { type = 9 id = 830003 } # Louis Marty
  armamentminister       = { type = 9 id = 830004 } # Albert Sarraut
  ministerofsecurity     = { type = 9 id = 830005 } # Albert Sarraut
  ministerofintelligence = { type = 9 id = 830006 } # Louis Marty
  chiefofstaff           = { type = 9 id = 830007 } # Leon Georges Gustave Lombard
  chiefofarmy            = { type = 9 id = 830008 } # Leon Georges Gustave Lombard
  chiefofnavy            = { type = 9 id = 830009 } # Albert Louis Marie Huguet
  chiefofair             = { type = 9 id = 830010 } # Ernest Nestor Roume

  landunit = {
    id       = { type = 23074 id = 1 }
    name     = "U03 Corps 1"
    location = 1395
    division = {
      id       = { type = 23074 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23074 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23074 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23074 id = 5 }
    name     = "U03 Corps 2"
    location = 1392
    division = {
      id       = { type = 23074 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
