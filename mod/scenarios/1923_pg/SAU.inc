##############################
# Country definition for SAU (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = SAU
  name               = SAU14
  flag_ext           = _14
  ai                 = "Minors/SAU_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1045 # Riyadh# Riyadh
  manpower           = 45
  research_mod       = 0.45
  energy             = 600
  metal              = 300
  rare_materials     = 150
  oil                = 120
  supplies           = 250
  money              = 45
  transports         = 10
  escorts            = 2

nationalprovinces      = { 1040 1044 1045 1046 1047 }
ownedprovinces         = { 1040 1044 1045 1046 1047 }
controlledprovinces    = { 1040 1044 1045 1046 1047 }
claimedprovinces       = { 1004 1005 1006 1007 1008 1009 1010 1011 1013 1014 1015 1016 1017 1018 1019 1020 1021 1022 1023 1024 1025 1026 1027 1028 1029 1030 1031 1032 1033 1034 1035 1036 1037 1041 1089 1172 }

  techapps               = { 1010 1020 1030 1040 1160 1170 1180 1190 1310 1830 1910 1920 1930 5080 5190 5310 5600 5700 5800 5810 6500 6510 6530 13060 13070 13080 14000 54010 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 1
    political_left    = 1
    freedom           = 2
    free_market       = 4
    professional_army = 5
    defense_lobby     = 8
    interventionism   = 7
  }
  headofstate            = { type = 9 id = 295001 } # Abdul Aziz al Saud
  headofgovernment       = { type = 9 id = 295002 } # Saud al Saud
  foreignminister        = { type = 9 id = 295003 } # Faisal al Saud
  armamentminister       = { type = 9 id = 295004 } # Faisal al Saud
  ministerofsecurity     = { type = 9 id = 295005 } # Khalid al Saud
  ministerofintelligence = { type = 9 id = 295006 } # Khalid al Saud
  chiefofstaff           = { type = 9 id = 295007 } # Saud al Saud
  chiefofarmy            = { type = 9 id = 295008 } # Faisal al Saud
  chiefofnavy            = { type = 9 id = 295009 } # Faisal al Saud
  chiefofair             = { type = 9 id = 295010 } # Faisal Saud

  landunit = {
    id       = { type = 23062 id = 1 }
    name     = "SAU Corps 1"
    location = 1045
    division = {
      id       = { type = 23062 id = 2 }
      name     = "1-1 Cavalry Div."
      type     = cavalry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23062 id = 3 }
      name     = "1-2 Cavalry Div."
      type     = cavalry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23062 id = 4 }
      name     = "1-3 Cavalry Div."
      type     = cavalry
      model    = 4
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23062 id = 5 }
    name     = "SAU Corps 2"
    location = 1040
    division = {
      id       = { type = 23062 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 3
      strength = 85
    }
  }
}
