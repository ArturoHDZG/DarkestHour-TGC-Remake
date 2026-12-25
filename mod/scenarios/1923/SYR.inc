##############################
# Country definition for SYR (July 25, 1923)
##############################

country = {
  tag                = SYR
  ai                 = "Minors/SYR_1945.ai"
  puppet             = FRA
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1016 # Damascus
  manpower           = 45
  research_mod       = 0.55
  energy             = 800
  metal              = 400
  rare_materials     = 220
  oil                = 120
  supplies           = 240
  money              = 50
  transports         = 14
  escorts            = 2

  nationalprovinces      = { 1014 1015 1016 1017 1020 1021 1054 }
  ownedprovinces         = { 1014 1015 1016 1017 1020 1021 1054 }
  controlledprovinces    = { 1014 1015 1016 1017 1020 1021 1054 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1310 1320 1830 1840 1910 1920 2290 2300 2310 2860 3010 3020 3110 3210 3810 5080 5310 5600 5610 5700 5710 5800 6500 6510 6530 6590 6600 6610 6680 8010 13060 13070 13080 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 4
    political_left    = 4
    freedom           = 4
    free_market       = 5
    professional_army = 5
    defense_lobby     = 4
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 430012 } # Hassim al-Atassi
  headofgovernment       = { type = 9 id = 430066 } # Hassim al-Atassi
  foreignminister        = { type = 9 id = 430003 } # Jamil Mardam Bay
  armamentminister       = { type = 9 id = 430004 } # Faris al-Khouri
  ministerofsecurity     = { type = 9 id = 430005 } # Yves Morandat
  ministerofintelligence = { type = 9 id = 430006 } # Damien Comte de Martel
  chiefofstaff           = { type = 9 id = 430007 } # Henri Amiel
  chiefofarmy            = { type = 9 id = 430008 } # Gabriel Puaux
  chiefofnavy            = { type = 9 id = 430009 } # Yves Carré de Lusancay
  chiefofair             = { type = 9 id = 430010 } # Christian Coudray

  landunit = {
    id       = { type = 23069 id = 1 }
    name     = "SYR Corps 1"
    location = 1016
    division = {
      id       = { type = 23069 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23069 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
