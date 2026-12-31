##############################
# Country definition for SER (Pax Germanica - July 25, 1923)
##############################

#####################
# Country main data #
#####################

country = {
  tag                = SER
  puppet             = U09
  control            = U09
  ai                 = "Minors/SER_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes MOB3 = yes MOB4 = yes revolter_set = yes } }
  capital            = 338 # Belgrade# Belgrade
  manpower           = 30
  # Resource Reserves
  energy         = 720
  metal          = 360
  rare_materials = 180
  oil            = 500
  supplies       = 500
  money          = 15
  transports     = 100

  SpyInfo                = { country = "SER" NumberOfSpies = 4 }

nationalprovinces      = { 327 329 330 331 338 339 340 342 }
ownedprovinces         = { 327 329 330 331 338 339 340 342 }
controlledprovinces    = { 327 329 330 331 338 339 340 342 }
claimedprovinces       = { 328 333 334 353 355 356 357 358 359 361 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2620 2800 2810 2860 2870 2900 3010 3020 3030 3040 3110 3120 3130 3210 3220 3230 3310 3320 3330 3410 3420 3430 3440 3450 3456 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6640 6650 6660 6670 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8120 8150 8160 8200 8900 8910 8920 9030 12100 12110 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27570 27590 54010 54020 82300 82500 7600 7610 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 3
    freedom           = 4
    free_market       = 5
    professional_army = 6
    defense_lobby     = 6
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 415092 } # Aleksandar I
  headofgovernment       = { type = 9 id = 415080 } # Nikola Pasic
  foreignminister        = { type = 9 id = 415071 } # Nikola Pasic
  armamentminister       = { type = 9 id = 415103 } # Lazar Pacu
  ministerofsecurity     = { type = 9 id = 415114 } # Stojan Protic
  ministerofintelligence = { type = 9 id = 415089 } # Dragutin Dimitrijevic
  chiefofstaff           = { type = 9 id = 415054 } # Radomir Putnik
  chiefofair             = { type = 9 id = 415041 } # Kosta Miletic

  landunit = {
    id       = { type = 10200 id = 1 }
    name     = "1. Moravski Vojni Okrug"
    location = 330
    division = {
      id             = { type = 10200 id = 2 }
      name           = "Moravska divizija I poziva"
      type           = infantry
      model          = 2
      strength       = 25
      experience     = 20
    }
    division = {
      id             = { type = 10200 id = 3 }
      name           = "Moravska divizija II poziva"
      type           = infantry
      model          = 1
      strength       = 5
      experience     = 20
    }
  }
  landunit = {
    id       = { type = 10200 id = 4 }
    name     = "2. Drinski Vojni Okrug"
    location = 340
    division = {
      id             = { type = 10200 id = 5 }
      name           = "Drinska divizija I poziva"
      type           = infantry
      model          = 2
      strength       = 25
      experience     = 20
    }
    division = {
      id             = { type = 10200 id = 6 }
      name           = "Drinska divizija II poziva"
      type           = infantry
      model          = 1
      strength       = 5
      experience     = 20
    }
  }
  landunit = {
    id       = { type = 10200 id = 7 }
    name     = "3. Dunavski Vojni Okrug"
    location = 338
    division = {
      id             = { type = 10200 id = 8 }
      name           = "Vojska Srbje Generalshtaba"
      type           = hq
      model          = 0
      strength       = 25
      experience     = 20
    }
    division = {
      id             = { type = 10200 id = 9 }
      name           = "Dunavska divizija I poziva"
      type           = infantry
      model          = 2
      strength       = 25
      experience     = 20
    }
    division = {
      id             = { type = 10200 id = 10 }
      name           = "Dunavska divizija II poziva"
      type           = infantry
      model          = 1
      strength       = 5
      experience     = 20
    }
    division = {
      id             = { type = 10200 id = 11 }
      name           = "Konjicka divizija"
      type           = cavalry
      model          = 1
      strength       = 40
      experience     = 20
    }
  }
  landunit = {
    id       = { type = 10200 id = 12 }
    name     = "4. Sumadijski Vojni Okrug"
    location = 327
    division = {
      id             = { type = 10200 id = 13 }
      name           = "Sumadijska divizija I poziva"
      type           = infantry
      model          = 2
      strength       = 25
      experience     = 20
    }
    division = {
      id             = { type = 10200 id = 14 }
      name           = "Sumadijska divizija II poziva"
      type           = infantry
      model          = 1
      strength       = 5
      experience     = 20
    }
  }
  landunit = {
    id       = { type = 10200 id = 15 }
    name     = "5. Timocki Vojni Okrug"
    location = 331
    division = {
      id             = { type = 10200 id = 16 }
      name           = "Timocka divizija I poziva"
      type           = infantry
      model          = 2
      strength       = 25
      experience     = 20
    }
    division = {
      id             = { type = 10200 id = 17 }
      name           = "Timocka divizija II poziva"
      type           = infantry
      model          = 1
      strength       = 5
      experience     = 20
    }
  }
  landunit = {
    id       = { type = 10200 id = 18 }
    name     = "6/7/8/9/10. Vojni Okrug"
    location = 338
    division = {
      id             = { type = 10200 id = 19 }
      name           = "Kombinovana divizija I poziva"
      type           = infantry
      model          = 2
      strength       = 25
    }
  }
}
