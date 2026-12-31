##############################
# Country definition for BOL (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = BOL
  ai                 = "Minors/BOL_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 2020 # Nuestra Senora de La Paz# Nuestra Senora de La Paz
  manpower           = 40
  research_mod       = 0.55
  energy             = 900
  metal              = 475
  rare_materials     = 250
  oil                = 100
  supplies           = 225
  money              = 40
  transports         = 0
  escorts            = 0

nationalprovinces      = { 2019 2020 2021 2063 2064 }
ownedprovinces         = { 2019 2020 2021 2063 2064 }
controlledprovinces    = { 2019 2020 2021 2063 2064 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1210 1310 1320 1330 1830 1840 1910 1920 1930 1940 1950 1960 2290 2300 2860 3010 3020 3030 3110 3120 3130 3210 3220 3230 3310 3320 3410 3420 3430 3440 3450 3610 3620 3630 3720 3730 3736 3810 4500 4510 4520 4600 4610 4740 4750 4800 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8150 8900 8910 12100 13060 13070 13080 14000 14010 27480 27490 27500 27510 54010 54020 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 7
    political_left    = 6
    freedom           = 7
    free_market       = 8
    professional_army = 2
    defense_lobby     = 4
    interventionism   = 5
  }
  headofstate            = { type = 9 id = 205001 } # Jose Tejada Sorzano
  headofgovernment       = { type = 9 id = 205002 } # Jose Tejada Sorzano
  foreignminister        = { type = 9 id = 205003 } # José Maria Gutierrez
  armamentminister       = { type = 9 id = 205004 } # Moritz Hochschild
  ministerofsecurity     = { type = 9 id = 205005 } # José Santos Quinteros
  ministerofintelligence = { type = 9 id = 205006 } # Carlos Altamirano
  chiefofstaff           = { type = 9 id = 205007 } # Gualberto Villarroel Lopez
  chiefofarmy            = { type = 9 id = 205008 } # Hans Kundt
  chiefofnavy            = { type = 9 id = 205009 } # Gil Ibarra Juarez
  chiefofair             = { type = 9 id = 205010 } # Hector Bilbao Roja

  landunit = {
    id       = { type = 23008 id = 1 }
    name     = "BOL Corps 1"
    location = 2020
    division = {
      id       = { type = 23008 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23008 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
