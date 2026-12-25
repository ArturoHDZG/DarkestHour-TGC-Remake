##############################
# Country definition for LIT (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = LIT
  puppet             = U08
  control            = U08
  ai                 = "Minors/LIT_1936.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 262 # Kaunas# Kaunas
  manpower           = 42
  research_mod       = 0.65
  energy             = 900
  metal              = 500
  rare_materials     = 260
  oil                = 90
  supplies           = 250
  money              = 55
  transports         = 10
  escorts            = 2

nationalprovinces      = { 258 259 260 262 263 }
ownedprovinces         = { 258 259 260 262 263 }
controlledprovinces    = { 258 259 260 262 263 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2290 2300 2310 2860 2870 3010 3020 3030 3110 3120 3210 3220 3610 3620 3720 3810 4500 4510 4520 4530 4600 4610 5010 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6590 6600 6610 6620 6630 6640 6650 6660 6670 6680 6690 6700 6710 8010 8020 13060 13070 13080 14000 14010 54020 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 2
    freedom           = 4
    free_market       = 5
    professional_army = 6
    defense_lobby     = 5
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 140119 } # Mindaugas II
  headofgovernment       = { type = 9 id = 140219 } # Augustinas Voldemaras
  foreignminister        = { type = 9 id = 140038 } # Ernestas Galvanauskas
  armamentminister       = { type = 9 id = 140004 } # Valdemaras Vytautas-Carneckis
  ministerofsecurity     = { type = 9 id = 140005 } # Antanas Smetona
  ministerofintelligence = { type = 9 id = 140006 } # Dovas Zaunius
  chiefofstaff           = { type = 9 id = 140007 } # Jonas Galvydis-Bykauskas
  chiefofarmy            = { type = 9 id = 140008 } # Stasys Rastikis
  chiefofnavy            = { type = 9 id = 140009 } # Garnis Dirmantas
  chiefofair             = { type = 9 id = 140010 } # Antanas Gustaitis

  landunit = {
    id       = { type = 23043 id = 1 }
    name     = "LIT Corps 1"
    location = 262
    division = {
      id       = { type = 23043 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23043 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23043 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }
}
