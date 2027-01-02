##############################
# Country definition for JOR (July 25, 1923)
##############################

country = {
  tag                = JOR
  name               = JOR21
  ai                 = "Minors/JOR_1945.ai"
  puppet             = ENG
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1022 # Amman
  manpower           = 25
  research_mod       = 0.55
  energy             = 500
  metal              = 250
  rare_materials     = 120
  oil                = 60
  supplies           = 180
  money              = 40
  transports         = 0
  escorts            = 0

  nationalprovinces      = { 1022 1023 1024 1025 1026 }
  ownedprovinces         = { 1022 1023 1024 1025 1026 }
  controlledprovinces    = { 1022 1023 1024 1025 1026 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1210 1310 1320 1330 1830 1840 1910 1920 1930 1940 1950 1960 2290 2300 2860 3010 3020 3030 3110 3120 3130 3210 3220 3230 3310 3320 3410 3420 3430 3440 3450 3610 3620 3630 3720 3730 3736 3810 4500 4510 4520 4600 4610 4740 4750 4800 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8150 8900 8910 12100 13060 13070 13080 14000 14010 27480 27490 27500 27510 54010 54020 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 2
    freedom           = 4
    free_market       = 5
    professional_army = 6
    defense_lobby     = 4
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 370001 } # H.M. Abdullah I
  headofgovernment       = { type = 9 id = 370002 } # Tawfiq Abul-Huda
  foreignminister        = { type = 9 id = 370003 } # Samir al-Rifai
  armamentminister       = { type = 9 id = 370004 } # Omar Pasha Mattar
  ministerofsecurity     = { type = 9 id = 370005 } # Sir Henry Cox
  ministerofintelligence = { type = 9 id = 370006 } # Sir Percy Cox
  chiefofstaff           = { type = 9 id = 370007 } # Sir Percy Cox
  chiefofarmy            = { type = 9 id = 370008 } # H.M. Abdullah I
  chiefofnavy            = { type = 9 id = 370009 } # C.G.T. Lloyd-Elford
  chiefofair             = { type = 9 id = 370010 } # Alec Seath Kirkbride

  landunit = {
    id       = { type = 23039 id = 1 }
    name     = "JOR Corps 1"
    location = 1022
    division = {
      id       = { type = 23039 id = 2 }
      name     = "1-1 Cavalry Div."
      type     = cavalry
      model    = 4
      strength = 85
    }
  }
}
