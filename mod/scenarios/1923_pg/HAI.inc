##############################
# Country definition for HAI (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = HAI
  ai                 = "Minors/HAI_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1781 # Port-au-Prince# Port-au-Prince
  manpower           = 15
  research_mod       = 0.45
  energy             = 400
  metal              = 220
  rare_materials     = 110
  oil                = 60
  supplies           = 180
  money              = 35
  transports         = 10
  escorts            = 2

nationalprovinces      = { 1781 }
ownedprovinces         = { 1781 }
controlledprovinces    = { 1781 }
claimedprovinces       = { 1780 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1210 1310 1320 1330 1830 1840 1910 1920 1930 1940 1950 1960 2290 2300 2860 3010 3020 3030 3110 3120 3130 3210 3220 3230 3310 3320 3410 3420 3430 3440 3450 3610 3620 3630 3720 3730 3736 3810 4500 4510 4520 4600 4610 4740 4750 4800 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8150 8900 8910 12100 13060 13070 13080 14000 14010 27480 27490 27500 27510 54010 54020 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 6
    freedom           = 6
    free_market       = 4
    professional_army = 2
    defense_lobby     = 5
    interventionism   = 2
  }
  headofstate            = { type = 9 id = 350001 } # Stenio Vincent
  headofgovernment       = { type = 9 id = 350002 } # Stenio Vincent
  foreignminister        = { type = 9 id = 350003 } # Albert Blanchet
  armamentminister       = { type = 9 id = 350004 } # Emilie Lescot
  ministerofsecurity     = { type = 9 id = 350005 } # Luis Dabtes Bellegarde
  ministerofintelligence = { type = 9 id = 350006 } # Sebastien de Arrondé
  chiefofstaff           = { type = 9 id = 350007 } # Emilie Lescot
  chiefofarmy            = { type = 9 id = 350008 } # Emilie Lescot
  chiefofnavy            = { type = 9 id = 350009 } # Alfred Nemours
  chiefofair             = { type = 9 id = 350010 } # G.Edouard Roy

  landunit = {
    id       = { type = 23031 id = 1 }
    name     = "HAI Corps 1"
    location = 1781
    division = {
      id       = { type = 23031 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
