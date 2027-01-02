##############################
# Country definition for TUR (July 25, 1923)
##############################

country = {
  tag                = TUR
  ai                 = "Minors/TUR_1936.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1075 # Ankara
  manpower           = 160
  research_mod       = 0.65
  energy             = 2000
  metal              = 1100
  rare_materials     = 600
  oil                = 220
  supplies           = 550
  money              = 85
  transports         = 54
  escorts            = 6

  nationalprovinces      = { 384 385 386 409 1055 1056 1057 1058 1059 1060 1061 1062 1063 1064 1065 1066 1067 1068 1071 1072 1073 1074 1075 1076 1077 1078 1079 }
  ownedprovinces         = { 384 385 386 409 1055 1056 1057 1058 1059 1060 1061 1062 1063 1064 1065 1066 1067 1068 1071 1072 1073 1074 1075 1076 1077 1078 1079 }
  controlledprovinces    = { 384 385 386 409 1055 1056 1057 1058 1059 1060 1061 1062 1063 1064 1065 1066 1067 1068 1071 1072 1073 1074 1075 1076 1077 1078 1079 }
  claimedprovinces       = { 1029 1054 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2620 2800 2810 2860 2870 2900 3010 3020 3030 3040 3110 3120 3130 3210 3220 3230 3310 3320 3330 3410 3420 3430 3440 3450 3456 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6590 6600 6610 6620 6650 6670 6680 6690 6700 6710 8010 8020 8040 8050 8060 8070 8080 8500 8510 8520 8550 8560 8600 9030 12100 12110 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27570 27590 54010 54020 81300 81310 81320 82300 82500 7600 7610 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 4
    political_left    = 5
    freedom           = 5
    free_market       = 5
    professional_army = 7
    defense_lobby     = 7
    interventionism   = 4
  }
  headofstate            = { type = 9 id = 45001 } # Kemal Atatürk
  headofgovernment       = { type = 9 id = 45002 } # Mustafa Ismet Inönü
  foreignminister        = { type = 9 id = 45003 } # Tewfik Rüstü Aras
  armamentminister       = { type = 9 id = 45027 } # Kazim Özalp
  ministerofsecurity     = { type = 9 id = 45088 } # Mehmet Cemil Uybadin
  ministerofintelligence = { type = 9 id = 45006 } # Sükrü Ali Ogel
  chiefofstaff           = { type = 9 id = 45007 } # Fevzi Cakmak
  chiefofarmy            = { type = 9 id = 45089 } # Kemal Atatürk
  chiefofnavy            = { type = 9 id = 45009 } # Mehmet Ali Üngen
  chiefofair             = { type = 9 id = 45010 } # Ali Örlungat

  landunit = {
    id       = { type = 23072 id = 1 }
    name     = "TUR Corps 1"
    location = 1075
    division = {
      id       = { type = 23072 id = 2 }
      name     = "1-1 Hq Div."
      type     = hq
      model    = 1
      strength = 85
    }
    division = {
      id       = { type = 23072 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23072 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23072 id = 5 }
    name     = "TUR Corps 2"
    location = 409
    division = {
      id       = { type = 23072 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23072 id = 7 }
      name     = "2-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23072 id = 8 }
      name     = "2-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23072 id = 9 }
    name     = "TUR Corps 3"
    location = 1055
    division = {
      id       = { type = 23072 id = 10 }
      name     = "3-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23072 id = 11 }
      name     = "3-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23072 id = 12 }
      name     = "3-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23072 id = 13 }
    name     = "TUR Corps 4"
    location = 1058
    division = {
      id       = { type = 23072 id = 14 }
      name     = "4-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23072 id = 15 }
      name     = "4-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23072 id = 16 }
      name     = "4-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23072 id = 17 }
    name     = "TUR Corps 5"
    location = 1059
    division = {
      id       = { type = 23072 id = 18 }
      name     = "5-1 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23072 id = 19 }
      name     = "5-2 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23072 id = 20 }
      name     = "5-3 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23072 id = 21 }
    name     = "TUR Fleet 1"
    location = 1076
    base     = 1076
    division = {
      id       = { type = 23072 id = 22 }
      name     = "TUR Battlecruiser 1-1"
      type     = battlecruiser
      model    = 1
    }
    division = {
      id       = { type = 23072 id = 23 }
      name     = "TUR Light Cruiser 1-2"
      type     = light_cruiser
      model    = 1
    }
    division = {
      id       = { type = 23072 id = 24 }
      name     = "TUR Light Cruiser 1-3"
      type     = light_cruiser
      model    = 1
    }
    division = {
      id       = { type = 23072 id = 25 }
      name     = "TUR Destroyer 1-4"
      type     = destroyer
      model    = 2
    }
    division = {
      id       = { type = 23072 id = 26 }
      name     = "TUR Destroyer 1-5"
      type     = destroyer
      model    = 2
    }
  }
}
