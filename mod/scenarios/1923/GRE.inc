##############################
# Country definition for GRE (July 25, 1923)
##############################

country = {
  tag                = GRE
  ai                 = "Minors/GRE_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 377 # Athens
  manpower           = 95
  research_mod       = 0.65
  energy             = 1500
  metal              = 800
  rare_materials     = 450
  oil                = 180
  supplies           = 400
  money              = 70
  transports         = 40
  escorts            = 5

  nationalprovinces      = { 360 363 364 365 366 367 368 369 370 371 372 373 374 375 376 377 380 381 382 383 }
  ownedprovinces         = { 360 363 364 365 366 367 368 369 370 371 372 373 374 375 376 377 380 381 382 383 }
  controlledprovinces    = { 360 363 364 365 366 367 368 369 370 371 372 373 374 375 376 377 380 381 382 383 }
  claimedprovinces       = { 1057 1076 1078 1079 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2290 2300 2310 2860 2870 3010 3020 3030 3110 3120 3210 3220 3610 3620 3720 3810 4500 4510 4520 4530 4600 4610 5010 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6590 6600 6610 6620 6630 6640 6650 6660 6670 6680 6690 6700 6710 8010 8020 13060 13070 13080 14000 14010 54020 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 8
    political_left    = 4
    freedom           = 4
    free_market       = 5
    professional_army = 6
    defense_lobby     = 5
    interventionism   = 4
  }
  headofstate            = { type = 9 id = 90001 } # Georgios II
  headofgovernment       = { type = 9 id = 90002 } # Konstantinos Demertzis
  foreignminister        = { type = 9 id = 90003 } # Konstantinos Demertzis
  armamentminister       = { type = 9 id = 90004 } # Georgios Mantzavinos
  ministerofsecurity     = { type = 9 id = 90005 } # Georgios Logothetis
  ministerofintelligence = { type = 9 id = 90006 } # Georgios Logothetis
  chiefofstaff           = { type = 9 id = 90007 } # Theodor Pangalos
  chiefofarmy            = { type = 9 id = 90008 } # Alexandros Papagos
  chiefofnavy            = { type = 9 id = 90009 } # Alexandros Sakellariou
  chiefofair             = { type = 9 id = 90010 } # Eleftherios Venizelos

  landunit = {
    id       = { type = 23029 id = 1 }
    name     = "GRE Corps 1"
    location = 377
    division = {
      id       = { type = 23029 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23029 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23029 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23029 id = 5 }
    name     = "GRE Corps 2"
    location = 365
    division = {
      id       = { type = 23029 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23029 id = 7 }
      name     = "2-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23029 id = 8 }
      name     = "2-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23029 id = 9 }
    name     = "GRE Corps 3"
    location = 368
    division = {
      id       = { type = 23029 id = 10 }
      name     = "3-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23029 id = 11 }
      name     = "3-2 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23029 id = 12 }
    name     = "GRE Fleet 1"
    location = 377
    base     = 377
    division = {
      id       = { type = 23029 id = 13 }
      name     = "GRE Heavy Cruiser 1-1"
      type     = heavy_cruiser
      model    = 1
    }
    division = {
      id       = { type = 23029 id = 14 }
      name     = "GRE Light Cruiser 1-2"
      type     = light_cruiser
      model    = 1
    }
    division = {
      id       = { type = 23029 id = 15 }
      name     = "GRE Destroyer 1-3"
      type     = destroyer
      model    = 2
    }
    division = {
      id       = { type = 23029 id = 16 }
      name     = "GRE Destroyer 1-4"
      type     = destroyer
      model    = 2
    }
    division = {
      id       = { type = 23029 id = 17 }
      name     = "GRE Destroyer 1-5"
      type     = destroyer
      model    = 2
    }
    division = {
      id       = { type = 23029 id = 18 }
      name     = "GRE Transport 1-6"
      type     = transport
      model    = 0
    }
  }
}
