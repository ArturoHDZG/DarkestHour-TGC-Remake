##############################
# Country definition for SPA (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = SPA
  name               = SPA_MON
  flag_ext           = _14
  ai                 = "Minors/SPA_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 460 # Madrid# Madrid
  manpower           = 160
  research_mod       = 0.65
  energy             = 2600
  metal              = 1600
  rare_materials     = 800
  oil                = 250
  supplies           = 500
  money              = 100
  transports         = 98
  escorts            = 12

nationalprovinces      = { 436 437 438 439 440 441 442 443 444 445 446 447 448 449 450 451 452 453 454 455 456 457 458 459 460 461 462 463 464 465 466 467 468 469 470 471 472 473 474 475 990 991 }
ownedprovinces         = { 436 437 438 439 440 441 442 443 444 445 446 447 448 449 450 451 452 453 454 455 456 457 458 459 460 461 462 463 464 465 466 467 468 469 470 471 472 473 474 475 715 716 913 916 987 988 989 990 991 }
controlledprovinces    = { 436 437 438 439 440 441 442 443 444 445 446 447 448 449 450 451 452 453 454 455 456 457 458 459 460 461 462 463 464 465 466 467 468 469 470 471 472 473 474 475 715 716 913 916 987 988 989 990 991 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2620 2800 2810 2860 2870 2900 3010 3020 3030 3040 3110 3120 3130 3210 3220 3230 3310 3320 3330 3410 3420 3430 3440 3450 3456 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6640 6650 6660 6670 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8120 8150 8160 8200 8900 8910 8920 9030 12100 12110 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27570 27590 54010 54020 82300 82500 7600 7610 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 7
    political_left    = 4
    freedom           = 7
    free_market       = 6
    professional_army = 6
    defense_lobby     = 5
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 35204 } # Alfonso XIII
  headofgovernment       = { type = 9 id = 35208 } # Manuel García-Prieto
  foreignminister        = { type = 9 id = 35037 } # Ramiro de Maeztu
  armamentminister       = { type = 9 id = 35065 } # José Enrique Varela Iglesias
  ministerofsecurity     = { type = 9 id = 35092 } # Jacobo Fitz-James Stuart
  ministerofintelligence = { type = 9 id = 35110 } # Enrique Plá y Deniel
  chiefofstaff           = { type = 9 id = 35129 } # Gonzalo Queipo de Llano
  chiefofarmy            = { type = 9 id = 35143 } # Antonio Aranda Mata
  chiefofnavy            = { type = 9 id = 35154 } # José Millán Astray
  chiefofair             = { type = 9 id = 35170 } # Juan I.L. de Tena García

  landunit = {
    id       = { type = 23067 id = 1 }
    name     = "SPA Corps 1"
    location = 460
    division = {
      id       = { type = 23067 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23067 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23067 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23067 id = 5 }
    name     = "SPA Corps 2"
    location = 440
    division = {
      id       = { type = 23067 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23067 id = 7 }
      name     = "2-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23067 id = 8 }
      name     = "2-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23067 id = 9 }
    name     = "SPA Corps 3"
    location = 441
    division = {
      id       = { type = 23067 id = 10 }
      name     = "3-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23067 id = 11 }
      name     = "3-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23067 id = 12 }
      name     = "3-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23067 id = 13 }
    name     = "SPA Corps 4"
    location = 443
    division = {
      id       = { type = 23067 id = 14 }
      name     = "4-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23067 id = 15 }
      name     = "4-2 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23067 id = 16 }
      name     = "4-3 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23067 id = 17 }
    name     = "SPA Fleet 1"
    location = 436
    base     = 436
    division = {
      id       = { type = 23067 id = 18 }
      name     = "SPA Battleship 1-1"
      type     = battleship
      model    = 2
    }
    division = {
      id       = { type = 23067 id = 19 }
      name     = "SPA Battleship 1-2"
      type     = battleship
      model    = 2
    }
    division = {
      id       = { type = 23067 id = 20 }
      name     = "SPA Light Cruiser 1-3"
      type     = light_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23067 id = 21 }
      name     = "SPA Light Cruiser 1-4"
      type     = light_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23067 id = 22 }
      name     = "SPA Light Cruiser 1-5"
      type     = light_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23067 id = 23 }
      name     = "SPA Destroyer 1-6"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23067 id = 24 }
      name     = "SPA Destroyer 1-7"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23067 id = 25 }
      name     = "SPA Destroyer 1-8"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23067 id = 26 }
      name     = "SPA Destroyer 1-9"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23067 id = 27 }
      name     = "SPA Transport 1-10"
      type     = transport
      model    = 0
    }
    division = {
      id       = { type = 23067 id = 28 }
      name     = "SPA Transport 1-11"
      type     = transport
      model    = 0
    }
  }

  airunit = {
    id       = { type = 23067 id = 29 }
    name     = "SPA Air Wing 1"
    location = 460
    base     = 460
    division = {
      id       = { type = 23067 id = 30 }
      name     = "SPA Air Group 1"
      type     = interceptor
      model    = 4
    }
  }
}
