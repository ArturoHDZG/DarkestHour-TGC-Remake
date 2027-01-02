##############################
# Country definition for ROM (July 25, 1923)
##############################

country = {
  tag                = ROM
  ai                 = "Minors/ROM_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 316 # Bucharest
  manpower           = 150
  research_mod       = 0.65
  energy             = 2400
  metal              = 1200
  rare_materials     = 700
  oil                = 1200
  supplies           = 500
  money              = 90
  transports         = 60
  escorts            = 7

  nationalprovinces      = { 285 286 287 288 289 291 292 293 295 296 297 298 299 300 301 302 303 304 305 306 307 308 309 310 311 312 313 314 315 316 }
  ownedprovinces         = { 285 286 287 288 289 291 292 293 295 296 297 298 299 300 301 302 303 304 305 306 307 308 309 310 311 312 313 314 315 316 }
  controlledprovinces    = { 285 286 287 288 289 291 292 293 295 296 297 298 299 300 301 302 303 304 305 306 307 308 309 310 311 312 313 314 315 316 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2620 2800 2810 2860 2870 2900 3010 3020 3030 3040 3110 3120 3130 3210 3220 3230 3310 3320 3330 3410 3420 3430 3440 3450 3456 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6640 6650 6660 6670 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8120 8150 8160 8200 8900 8910 8920 9030 12100 12110 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27570 27590 54010 54020 82300 82500 7600 7610 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 7
    political_left    = 6
    freedom           = 4
    free_market       = 4
    professional_army = 5
    defense_lobby     = 5
    interventionism   = 6
  }
  headofstate            = { type = 9 id = 110001 } # Carol II
  headofgovernment       = { type = 9 id = 110002 } # Gheorghe Tatarescu
  foreignminister        = { type = 9 id = 110003 } # Nicolae Titulescu
  armamentminister       = { type = 9 id = 110004 } # Constantin I.C. Bratianu
  ministerofsecurity     = { type = 9 id = 110005 } # Istrate Micescu
  ministerofintelligence = { type = 9 id = 110006 } # Mihail Moruzov
  chiefofstaff           = { type = 9 id = 110007 } # Ion Antonescu
  chiefofarmy            = { type = 9 id = 110008 } # Marin Ceausu
  chiefofnavy            = { type = 9 id = 110009 } # Nicolae Caranfil
  chiefofair             = { type = 9 id = 110010 } # Dante Vizante

  landunit = {
    id       = { type = 23059 id = 1 }
    name     = "ROM Corps 1"
    location = 316
    division = {
      id       = { type = 23059 id = 2 }
      name     = "1-1 Hq Div."
      type     = hq
      model    = 1
      strength = 85
    }
    division = {
      id       = { type = 23059 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23059 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23059 id = 5 }
    name     = "ROM Corps 2"
    location = 291
    division = {
      id       = { type = 23059 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23059 id = 7 }
      name     = "2-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23059 id = 8 }
      name     = "2-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23059 id = 9 }
    name     = "ROM Corps 3"
    location = 286
    division = {
      id       = { type = 23059 id = 10 }
      name     = "3-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23059 id = 11 }
      name     = "3-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23059 id = 12 }
      name     = "3-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23059 id = 13 }
    name     = "ROM Corps 4"
    location = 298
    division = {
      id       = { type = 23059 id = 14 }
      name     = "4-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23059 id = 15 }
      name     = "4-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23059 id = 16 }
      name     = "4-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23059 id = 17 }
    name     = "ROM Corps 5"
    location = 311
    division = {
      id       = { type = 23059 id = 18 }
      name     = "5-1 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23059 id = 19 }
      name     = "5-2 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23059 id = 20 }
    name     = "ROM Fleet 1"
    location = 310
    base     = 310
    division = {
      id       = { type = 23059 id = 21 }
      name     = "ROM Destroyer 1-1"
      type     = destroyer
      model    = 2
    }
    division = {
      id       = { type = 23059 id = 22 }
      name     = "ROM Destroyer 1-2"
      type     = destroyer
      model    = 2
    }
  }
}
