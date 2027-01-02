##############################
# Country definition for YUG (July 25, 1923)
##############################

country = {
  tag                = YUG
  ai                 = "Minors/YUG_1936.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 338 # Belgrade
  manpower           = 140
  research_mod       = 0.65
  energy             = 2200
  metal              = 1400
  rare_materials     = 700
  oil                = 200
  supplies           = 500
  money              = 90
  transports         = 62
  escorts            = 7

  nationalprovinces      = { 327 328 329 330 331 332 333 334 335 336 337 338 339 340 341 342 343 344 345 346 347 349 350 351 352 353 354 355 356 357 358 }
  ownedprovinces         = { 327 328 329 330 331 332 333 334 335 336 337 338 339 340 341 342 343 344 345 346 347 349 350 351 352 353 354 355 356 357 358 }
  controlledprovinces    = { 327 328 329 330 331 332 333 334 335 336 337 338 339 340 341 342 343 344 345 346 347 349 350 351 352 353 354 355 356 357 358 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2620 2800 2810 2860 2870 2900 3010 3020 3030 3040 3110 3120 3130 3210 3220 3230 3310 3320 3330 3410 3420 3430 3440 3450 3456 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6640 6650 6660 6670 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8120 8150 8160 8200 8900 8910 8920 9030 12100 12110 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27570 27590 54010 54020 82300 82500 7600 7610 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 4
    political_left    = 3
    freedom           = 5
    free_market       = 5
    professional_army = 5
    defense_lobby     = 7
    interventionism   = 5
  }
  headofstate            = { type = 9 id = 100086 } # Aleksandar I
  headofgovernment       = { type = 9 id = 100002 } # Milan Stojadinovic
  foreignminister        = { type = 9 id = 100003 } # Milan Stojadinovic
  armamentminister       = { type = 9 id = 100004 } # Boguljub Jevtic
  ministerofsecurity     = { type = 9 id = 100005 } # H.R.H. Pavle Karadjordjevic
  ministerofintelligence = { type = 9 id = 100006 } # Borivoje Josimovic
  chiefofstaff           = { type = 9 id = 100007 } # Petar Kosic
  chiefofarmy            = { type = 9 id = 100008 } # Aleksandar Cincar-Markovic
  chiefofnavy            = { type = 9 id = 100009 } # Bogoljub Ilic
  chiefofair             = { type = 9 id = 100010 } # Dusan Simovic

  landunit = {
    id       = { type = 23089 id = 1 }
    name     = "YUG Corps 1"
    location = 338
    division = {
      id       = { type = 23089 id = 2 }
      name     = "1-1 Hq Div."
      type     = hq
      model    = 1
      strength = 85
    }
    division = {
      id       = { type = 23089 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23089 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23089 id = 5 }
    name     = "YUG Corps 2"
    location = 327
    division = {
      id       = { type = 23089 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23089 id = 7 }
      name     = "2-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23089 id = 8 }
      name     = "2-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23089 id = 9 }
    name     = "YUG Corps 3"
    location = 330
    division = {
      id       = { type = 23089 id = 10 }
      name     = "3-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23089 id = 11 }
      name     = "3-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23089 id = 12 }
      name     = "3-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23089 id = 13 }
    name     = "YUG Corps 4"
    location = 333
    division = {
      id       = { type = 23089 id = 14 }
      name     = "4-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23089 id = 15 }
      name     = "4-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23089 id = 16 }
      name     = "4-3 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23089 id = 17 }
    name     = "YUG Corps 5"
    location = 346
    division = {
      id       = { type = 23089 id = 18 }
      name     = "5-1 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23089 id = 19 }
    name     = "YUG Fleet 1"
    location = 332
    base     = 332
    division = {
      id       = { type = 23089 id = 20 }
      name     = "YUG Light Cruiser 1-1"
      type     = light_cruiser
      model    = 1
    }
    division = {
      id       = { type = 23089 id = 21 }
      name     = "YUG Destroyer 1-2"
      type     = destroyer
      model    = 2
    }
    division = {
      id       = { type = 23089 id = 22 }
      name     = "YUG Destroyer 1-3"
      type     = destroyer
      model    = 2
    }
  }
}
