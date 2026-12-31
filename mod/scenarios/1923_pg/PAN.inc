##############################
# Country definition for PAN (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = PAN
  ai                 = "Minors/PAN_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 2078 # Ciudad de Panama# Ciudad de Panama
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

nationalprovinces      = { 2077 2078 }
ownedprovinces         = { 2077 2078 }
controlledprovinces    = { 2077 2078 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1210 1310 1320 1330 1830 1840 1910 1920 1930 1940 1950 1960 2290 2300 2860 3010 3020 3030 3110 3120 3130 3210 3220 3230 3310 3320 3410 3420 3430 3440 3450 3610 3620 3630 3720 3730 3736 3810 4500 4510 4520 4600 4610 4740 4750 4800 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8150 8900 8910 12100 13060 13070 13080 14000 14010 27480 27490 27500 27510 54010 54020 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 7
    political_left    = 5
    freedom           = 4
    free_market       = 4
    professional_army = 1
    defense_lobby     = 4
    interventionism   = 4
  }
  headofstate            = { type = 9 id = 405001 } # Harmodio Arías de la Madrid
  headofgovernment       = { type = 9 id = 405002 } # Harmodio Arías de la Madrid
  foreignminister        = { type = 9 id = 405003 } # Narciso Garay Díaz
  armamentminister       = { type = 9 id = 405004 } # Daniel C. Pinzon
  ministerofsecurity     = { type = 9 id = 405005 } # Ignacio E. Mendoza
  ministerofintelligence = { type = 9 id = 405006 } # Ezequeil Fernandez Jaen
  chiefofstaff           = { type = 9 id = 405007 } # Juan Remón
  chiefofarmy            = { type = 9 id = 405008 } # Bolivar Villarino
  chiefofnavy            = { type = 9 id = 405009 } # Juan A. Hernandez
  chiefofair             = { type = 9 id = 405010 } # Juan Remón

  landunit = {
    id       = { type = 23053 id = 1 }
    name     = "PAN Corps 1"
    location = 2078
    division = {
      id       = { type = 23053 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
