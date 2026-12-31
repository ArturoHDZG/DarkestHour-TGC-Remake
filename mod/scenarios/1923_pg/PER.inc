##############################
# Country definition for PER (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = PER
  name               = PER14
  ai                 = "Minors/PER_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1085 # Teheran# Teheran
  manpower           = 120
  research_mod       = 0.55
  energy             = 2880
  metal              = 1520
  rare_materials     = 800
  oil                = 320
  supplies           = 720
  money              = 128
  transports         = 32
  escorts            = 4

nationalprovinces      = { 1080 1081 1082 1083 1084 1085 1086 1087 1088 1089 1090 1091 1092 1093 1094 1095 }
ownedprovinces         = { 1080 1081 1082 1083 1084 1085 1086 1087 1088 1089 1090 1091 1092 1093 1094 1095 }
controlledprovinces    = { 1080 1081 1082 1083 1084 1085 1086 1087 1088 1089 1090 1091 1092 1093 1094 1095 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1210 1310 1320 1330 1830 1840 1910 1920 1930 1940 1950 1960 2290 2300 2860 3010 3020 3030 3110 3120 3130 3210 3220 3230 3310 3320 3410 3420 3430 3440 3450 3610 3620 3630 3720 3730 3736 3810 4500 4510 4520 4600 4610 4740 4750 4800 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8150 8900 8910 12100 13060 13070 13080 14000 14010 27480 27490 27500 27510 54010 54020 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 4
    freedom           = 3
    free_market       = 5
    professional_army = 4
    defense_lobby     = 8
    interventionism   = 5
  }
  headofstate            = { type = 9 id = 150001 } # Reza Pahlavi
  headofgovernment       = { type = 9 id = 150002 } # Mahmud Jam
  foreignminister        = { type = 9 id = 150003 } # Inoyatullah Khan Sami
  armamentminister       = { type = 9 id = 150004 } # Ahmad Khan Nakhjaavan
  ministerofsecurity     = { type = 9 id = 150005 } # Ali Akbar Deiva
  ministerofintelligence = { type = 9 id = 150006 } # Reza Mizani
  chiefofstaff           = { type = 9 id = 150007 } # Reza Pahlavi
  chiefofarmy            = { type = 9 id = 150008 } # Abdolreza Afkhami
  chiefofnavy            = { type = 9 id = 150009 } # Ahmad Mira Khosravani
  chiefofair             = { type = 9 id = 150010 } # Ahmad Khan Nakhjavan

  landunit = {
    id       = { type = 23055 id = 1 }
    name     = "PER Corps 1"
    location = 1085
    division = {
      id       = { type = 23055 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23055 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23055 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23055 id = 5 }
    name     = "PER Corps 2"
    location = 1086
    division = {
      id       = { type = 23055 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
