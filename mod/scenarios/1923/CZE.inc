##############################
# Country definition for CZE (July 25, 1923)
##############################

country = {
  tag                = CZE
  ai                 = "Minors/CZE_1933.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 207 # Prague
  manpower           = 130
  research_mod       = 0.65
  energy             = 3000
  metal              = 1800
  rare_materials     = 900
  oil                = 250
  supplies           = 600
  money              = 120
  transports         = 0
  escorts            = 0

  nationalprovinces      = { 196 197 198 199 200 201 202 203 204 205 206 207 208 209 210 211 212 213 214 215 }
  ownedprovinces         = { 196 197 198 199 200 201 202 203 204 205 206 207 208 209 210 211 212 213 214 215 }
  controlledprovinces    = { 196 197 198 199 200 201 202 203 204 205 206 207 208 209 210 211 212 213 214 215 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2620 2800 2810 2860 2870 2900 3010 3020 3030 3040 3110 3120 3130 3210 3220 3230 3310 3320 3330 3410 3420 3430 3440 3450 3456 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6640 6650 6660 6670 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8120 8150 8160 8200 8900 8910 8920 9030 12100 12110 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27570 27590 54010 54020 82300 82500 7600 7610 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 9
    political_left    = 5
    freedom           = 9
    free_market       = 8
    professional_army = 7
    defense_lobby     = 6
    interventionism   = 5
  }
  headofstate            = { type = 9 id = 120141 } # Tomás Masaryk
  headofgovernment       = { type = 9 id = 120139 } # Antonin Svehla
  foreignminister        = { type = 9 id = 120003 } # Edouard Benes
  armamentminister       = { type = 9 id = 120004 } # Josef Kalfus
  ministerofsecurity     = { type = 9 id = 120005 } # Ivan Derer
  ministerofintelligence = { type = 9 id = 120006 } # Frantisek Machník
  chiefofstaff           = { type = 9 id = 120007 } # Frantisek Machník
  chiefofarmy            = { type = 9 id = 120008 } # Ludvik Krejci
  chiefofnavy            = { type = 9 id = 120009 } # Antonin Hasal
  chiefofair             = { type = 9 id = 120010 } # Emil Janouska

  landunit = {
    id       = { type = 23019 id = 1 }
    name     = "CZE Corps 1"
    location = 207
    division = {
      id       = { type = 23019 id = 2 }
      name     = "1-1 Hq Div."
      type     = hq
      model    = 1
      strength = 85
    }
    division = {
      id       = { type = 23019 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23019 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23019 id = 5 }
    name     = "CZE Corps 2"
    location = 201
    division = {
      id       = { type = 23019 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23019 id = 7 }
      name     = "2-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23019 id = 8 }
      name     = "2-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23019 id = 9 }
    name     = "CZE Corps 3"
    location = 196
    division = {
      id       = { type = 23019 id = 10 }
      name     = "3-1 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23019 id = 11 }
      name     = "3-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23019 id = 12 }
      name     = "3-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23019 id = 13 }
    name     = "CZE Corps 4"
    location = 199
    division = {
      id       = { type = 23019 id = 14 }
      name     = "4-1 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23019 id = 15 }
      name     = "4-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23019 id = 16 }
      name     = "4-3 Cavalry Div."
      type     = cavalry
      model    = 6
      strength = 85
    }
  }

  airunit = {
    id       = { type = 23019 id = 17 }
    name     = "CZE Air Wing 1"
    location = 207
    base     = 207
    division = {
      id       = { type = 23019 id = 18 }
      name     = "CZE Air Group 1"
      type     = interceptor
      model    = 4
    }
  }
}
