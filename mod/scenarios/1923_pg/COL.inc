##############################
# Country definition for COL (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = COL
  ai                 = "Minors/COL_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1991 # Santa Fe de Bogota# Santa Fe de Bogota
  manpower           = 64
  research_mod       = 0.55
  energy             = 1440
  metal              = 760
  rare_materials     = 400
  oil                = 160
  supplies           = 360
  money              = 64
  transports         = 16
  escorts            = 2

nationalprovinces      = { 1756 1985 1986 1987 1990 1991 1994 2009 }
ownedprovinces         = { 1756 1985 1986 1987 1990 1991 1994 2009 }
controlledprovinces    = { 1756 1985 1986 1987 1990 1991 1994 2009 }
claimedprovinces       = { 889 2077 2078 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1210 1310 1320 1330 1830 1840 1910 1920 1930 1940 1950 1960 2290 2300 2860 3010 3020 3030 3110 3120 3130 3210 3220 3230 3310 3320 3410 3420 3430 3440 3450 3610 3620 3630 3720 3730 3736 3810 4500 4510 4520 4600 4610 4740 4750 4800 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8150 8900 8910 12100 13060 13070 13080 14000 14010 27480 27490 27500 27510 54010 54020 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 5
    political_left    = 4
    freedom           = 5
    free_market       = 7
    professional_army = 2
    defense_lobby     = 5
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 175001 } # Alfonso López Pumarejo
  headofgovernment       = { type = 9 id = 175002 } # Alfonso López Pumarejo
  foreignminister        = { type = 9 id = 175003 } # Ernesto Gonzalez Piedrahita
  armamentminister       = { type = 9 id = 175004 } # Benito Hernandez
  ministerofsecurity     = { type = 9 id = 175005 } # Jorge Roa Martinez
  ministerofintelligence = { type = 9 id = 175006 } # Fernando Londono y Londono
  chiefofstaff           = { type = 9 id = 175007 } # Jorge Mercado Sanchez
  chiefofarmy            = { type = 9 id = 175008 } # Eduardo Poirier Escobar
  chiefofnavy            = { type = 9 id = 175009 } # Luis Acevedo
  chiefofair             = { type = 9 id = 175010 } # German Olano

  landunit = {
    id       = { type = 23014 id = 1 }
    name     = "COL Corps 1"
    location = 1991
    division = {
      id       = { type = 23014 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23014 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23014 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
