##############################
# Country definition for PAR (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = PAR
  ai                 = "Minors/PAR_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 2047 # Nuestra Senora de la Asuncion# Nuestra Senora de la Asuncion
  manpower           = 16
  research_mod       = 0.55
  energy             = 400
  metal              = 220
  rare_materials     = 110
  oil                = 60
  supplies           = 180
  money              = 35
  transports         = 0
  escorts            = 0

nationalprovinces      = { 2046 2047 }
ownedprovinces         = { 2046 2047 }
controlledprovinces    = { 2046 2047 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1210 1310 1320 1330 1830 1840 1910 1920 1930 1940 1950 1960 2290 2300 2860 3010 3020 3030 3110 3120 3130 3210 3220 3230 3310 3320 3410 3420 3430 3440 3450 3610 3620 3630 3720 3730 3736 3810 4500 4510 4520 4600 4610 4740 4750 4800 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8150 8900 8910 12100 13060 13070 13080 14000 14010 27480 27490 27500 27510 54010 54020 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 7
    political_left    = 5
    freedom           = 3
    free_market       = 5
    professional_army = 3
    defense_lobby     = 8
    interventionism   = 8
  }
  headofstate            = { type = 9 id = 200001 } # Eusebio Ayala
  headofgovernment       = { type = 9 id = 200002 } # Eusebio Ayala
  foreignminister        = { type = 9 id = 200003 } # Luís Alberto Riart
  armamentminister       = { type = 9 id = 200004 } # Federico Chaves
  ministerofsecurity     = { type = 9 id = 200005 } # Nicolas Delgado
  ministerofintelligence = { type = 9 id = 200006 } # Juan Manuel Frutos
  chiefofstaff           = { type = 9 id = 200007 } # Igor Ern
  chiefofarmy            = { type = 9 id = 200008 } # Manuel T. Aponte
  chiefofnavy            = { type = 9 id = 200009 } # Manuel T. Aponte
  chiefofair             = { type = 9 id = 200010 } # Vicente Almonacid

  landunit = {
    id       = { type = 23054 id = 1 }
    name     = "PAR Corps 1"
    location = 2047
    division = {
      id       = { type = 23054 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
