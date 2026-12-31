##############################
# Country definition for U60 (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = U60
  puppet             = ENG
  control            = ENG
  ai                 = "Minors/U60_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 2137 # St. John's# St. John's
  manpower           = 24
  research_mod       = 0.55
  energy             = 540
  metal              = 285
  rare_materials     = 150
  oil                = 60
  supplies           = 180
  money              = 35
  transports         = 10
  escorts            = 2

nationalprovinces      = { 2136 2137 2138 }
ownedprovinces         = { 2136 2137 2138 }
controlledprovinces    = { 2136 2137 2138 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1210 1310 1320 1330 1830 1840 1910 1920 1930 1940 1950 1960 2290 2300 2860 3010 3020 3030 3110 3120 3130 3210 3220 3230 3310 3320 3410 3420 3430 3440 3450 3610 3620 3630 3720 3730 3736 3810 4500 4510 4520 4600 4610 4740 4750 4800 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8150 8900 8910 12100 13060 13070 13080 14000 14010 27480 27490 27500 27510 54010 54020 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 10
    political_left    = 3
    freedom           = 10
    free_market       = 8
    professional_army = 2
    defense_lobby     = 2
    interventionism   = 6
  }
  headofstate            = { type = 9 id = 99101 } # Walter Davidson
  headofgovernment       = { type = 9 id = 99102 } # Edward Morris
  foreignminister        = { type = 9 id = 99103 } # Edward Morris
  armamentminister       = { type = 9 id = 99104 } # Michael Cashin
  ministerofsecurity     = { type = 9 id = 99105 } # Richard Squires
  ministerofintelligence = { type = 9 id = 99106 } # Arthur Hadow
  chiefofstaff           = { type = 9 id = 99107 } # John Bennett
  chiefofarmy            = { type = 9 id = 99108 } # Arthur Hadow
  chiefofnavy            = { type = 9 id = 99109 } # Anthony MacDermott
  chiefofair             = { type = 9 id = 99110 } # Anthony MacDermott

  landunit = {
    id       = { type = 23081 id = 1 }
    name     = "U60 Corps 1"
    location = 2137
    division = {
      id       = { type = 23081 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
