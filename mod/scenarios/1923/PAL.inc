##############################
# Country definition for PAL (July 25, 1923)
##############################

country = {
  tag                = PAL
  ai                 = "Minors/PAL_1945.ai"
  puppet             = ENG
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1172 # Jerusalem
  manpower           = 30
  research_mod       = 0.55
  energy             = 600
  metal              = 320
  rare_materials     = 160
  oil                = 80
  supplies           = 200
  money              = 50
  transports         = 12
  escorts            = 2

  nationalprovinces      = { 1008 1009 1010 1011 1013 1172 }
  ownedprovinces         = { 1008 1009 1010 1011 1013 1172 }
  controlledprovinces    = { 1008 1009 1010 1011 1013 1172 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1310 1320 1830 1840 1910 1920 2290 2300 2310 2860 3010 3020 3110 3210 3810 5080 5310 5600 5610 5700 5710 5800 6500 6510 6530 6590 6600 6610 6680 8010 13060 13070 13080 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 4
    political_left    = 4
    freedom           = 5
    free_market       = 6
    professional_army = 6
    defense_lobby     = 4
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 510012 } # Sir Herbert Samuel
  headofgovernment       = { type = 9 id = 510016 } # Sir Herbert Plumer
  foreignminister        = { type = 9 id = 510020 } # Sir Greenfell Wauchope
  armamentminister       = { type = 9 id = 510024 } # Abdullah Jaffer Dalal
  ministerofsecurity     = { type = 9 id = 510028 } # George Antinous
  ministerofintelligence = { type = 9 id = 510032 } # Massoud al-Jinnah
  chiefofstaff           = { type = 9 id = 510036 } # Sir Herbert Plumer
  chiefofarmy            = { type = 9 id = 510041 } # Sir Greenfell Wauchope
  chiefofnavy            = { type = 9 id = 510046 } # Rodney Tatton-Sykes
  chiefofair             = { type = 9 id = 510050 } # Abdullah Jaffer Dalal

  landunit = {
    id       = { type = 23052 id = 1 }
    name     = "PAL Corps 1"
    location = 1172
    division = {
      id       = { type = 23052 id = 2 }
      name     = "1-1 Garrison Div."
      type     = garrison
      model    = 2
      strength = 85
    }
  }
}
