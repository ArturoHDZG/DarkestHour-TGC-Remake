##############################
# Country definition for LEB (July 25, 1923)
##############################

country = {
  tag                = LEB
  ai                 = "Minors/LEB_1945.ai"
  puppet             = FRA
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1019 # Beirut
  manpower           = 25
  research_mod       = 0.55
  energy             = 500
  metal              = 280
  rare_materials     = 150
  oil                = 80
  supplies           = 180
  money              = 45
  transports         = 10
  escorts            = 2

  nationalprovinces      = { 1018 1019 }
  ownedprovinces         = { 1018 1019 }
  controlledprovinces    = { 1018 1019 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1310 1320 1830 1840 1910 1920 2290 2300 2310 2860 3010 3020 3110 3210 3810 5080 5310 5600 5610 5700 5710 5800 6500 6510 6530 6590 6600 6610 6680 8010 13060 13070 13080 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 6
    political_left    = 4
    freedom           = 6
    free_market       = 7
    professional_army = 5
    defense_lobby     = 4
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 375001 } # Émile Eddé
  headofgovernment       = { type = 9 id = 375002 } # Ayoub Thabet
  foreignminister        = { type = 9 id = 375003 } # Abdallah Aref al-Yafi
  armamentminister       = { type = 9 id = 375004 } # Alfred Nacchache
  ministerofsecurity     = { type = 9 id = 375005 } # Khaled Chehab
  ministerofintelligence = { type = 9 id = 375006 } # Kayreddin al-Ahdab
  chiefofstaff           = { type = 9 id = 375007 } # Adrien Peltier
  chiefofarmy            = { type = 9 id = 375008 } # Alfred Cazaud
  chiefofnavy            = { type = 9 id = 375009 } # Achille Peretti
  chiefofair             = { type = 9 id = 375010 } # Henri Soulat

  landunit = {
    id       = { type = 23041 id = 1 }
    name     = "LEB Corps 1"
    location = 1019
    division = {
      id       = { type = 23041 id = 2 }
      name     = "1-1 Garrison Div."
      type     = garrison
      model    = 2
      strength = 85
    }
  }
}
