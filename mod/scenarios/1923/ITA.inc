##############################
# Country definition for ITA (July 25, 1923)
##############################

country = {
  tag                = ITA
  name               = ITA_MON
  ai                 = "Majors/ITA/ITA_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 419 # Rome
  manpower           = 280
  research_mod       = 0.72
  energy             = 4500
  metal              = 2500
  rare_materials     = 1400
  oil                = 650
  supplies           = 900
  money              = 180
  transports         = 154
  escorts            = 19

  nationalprovinces      = { 393 394 395 396 398 399 400 401 402 403 404 405 406 407 408 410 411 412 413 414 415 416 417 418 419 420 421 422 423 424 425 426 427 428 430 431 432 433 434 435 }
  ownedprovinces         = { 378 379 393 394 395 396 398 399 400 401 402 403 404 405 406 407 408 410 411 412 413 414 415 416 417 418 419 420 421 422 423 424 425 426 427 428 430 431 432 433 434 435 750 751 752 753 754 755 756 757 758 759 760 761 762 763 764 765 766 767 768 769 770 771 772 773 774 775 776 777 815 816 817 834 835 836 837 }
  controlledprovinces    = { 378 379 393 394 395 396 398 399 400 401 402 403 404 405 406 407 408 410 411 412 413 414 415 416 417 418 419 420 421 422 423 424 425 426 427 428 430 431 432 433 434 435 750 751 752 753 754 755 756 757 758 759 760 761 762 763 764 765 766 767 768 769 770 771 772 773 774 775 776 777 815 816 817 834 835 836 837 }
  claimedprovinces       = { 91 94 371 429 740 741 742 744 745 746 747 748 749 818 819 820 821 822 823 824 825 826 827 828 829 830 831 832 833 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1560 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2450 2620 2630 2800 2810 2860 2870 2880 2900 2910 3010 3020 3030 3040 3050 3110 3120 3130 3140 3210 3220 3230 3240 3310 3320 3330 3410 3420 3430 3440 3450 3456 3460 3510 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 4900 5010 5050 5080 5190 5310 5316 5326 5327 5600 5610 5620 5700 5710 5800 5810 5820 6500 6510 6530 6540 6580 6600 6610 6620 6630 6640 6650 6660 6670 6680 7600 7610 8010 8020 8030 8040 8050 8060 8070 8080 8100 8110 8120 8150 8160 8200 8210 8900 8910 8920 8930 9020 9030 12100 12110 12120 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27550 27560 27570 27580 27590 27600 30020 30030 54010 54020 82300 82500 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 2
    political_left    = 2
    freedom           = 3
    free_market       = 5
    professional_army = 6
    defense_lobby     = 8
    interventionism   = 8
  }
  headofstate            = { type = 9 id = 25001 } # Vittorio Emanuele III
  headofgovernment       = { type = 9 id = 25002 } # Benito Mussolini
  foreignminister        = { type = 9 id = 25003 } # Gian Galeazzo Ciano
  armamentminister       = { type = 9 id = 25004 } # Benito Mussolini
  ministerofsecurity     = { type = 9 id = 25005 } # Benito Mussolini
  ministerofintelligence = { type = 9 id = 25006 } # Mario Roatta
  chiefofstaff           = { type = 9 id = 25131 } # Ugo Cavallero
  chiefofarmy            = { type = 9 id = 25008 } # Alberto Pariani
  chiefofnavy            = { type = 9 id = 25009 } # Domenico Cavagnari
  chiefofair             = { type = 9 id = 25010 } # Giuseppe Valle

  landunit = {
    id       = { type = 23037 id = 1 }
    name     = "ITA Corps 1"
    location = 419
    division = {
      id       = { type = 23037 id = 2 }
      name     = "1-1 Hq Div."
      type     = hq
      model    = 1
      strength = 85
    }
    division = {
      id       = { type = 23037 id = 3 }
      name     = "1-2 Hq Div."
      type     = hq
      model    = 1
      strength = 85
    }
    division = {
      id       = { type = 23037 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23037 id = 5 }
    name     = "ITA Corps 2"
    location = 407
    division = {
      id       = { type = 23037 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23037 id = 7 }
      name     = "2-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23037 id = 8 }
      name     = "2-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23037 id = 9 }
    name     = "ITA Corps 3"
    location = 398
    division = {
      id       = { type = 23037 id = 10 }
      name     = "3-1 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23037 id = 11 }
      name     = "3-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23037 id = 12 }
      name     = "3-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23037 id = 13 }
    name     = "ITA Corps 4"
    location = 396
    division = {
      id       = { type = 23037 id = 14 }
      name     = "4-1 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23037 id = 15 }
      name     = "4-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23037 id = 16 }
      name     = "4-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23037 id = 17 }
    name     = "ITA Corps 5"
    location = 400
    division = {
      id       = { type = 23037 id = 18 }
      name     = "5-1 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23037 id = 19 }
      name     = "5-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23037 id = 20 }
      name     = "5-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23037 id = 21 }
    name     = "ITA Corps 6"
    location = 411
    division = {
      id       = { type = 23037 id = 22 }
      name     = "6-1 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23037 id = 23 }
      name     = "6-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23037 id = 24 }
      name     = "6-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23037 id = 25 }
    name     = "ITA Corps 7"
    location = 419
    division = {
      id       = { type = 23037 id = 26 }
      name     = "7-1 Bergsjaeger Div."
      type     = bergsjaeger
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23037 id = 27 }
      name     = "7-2 Bergsjaeger Div."
      type     = bergsjaeger
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23037 id = 28 }
      name     = "7-3 Bergsjaeger Div."
      type     = bergsjaeger
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23037 id = 29 }
    name     = "ITA Corps 8"
    location = 407
    division = {
      id       = { type = 23037 id = 30 }
      name     = "8-1 Cavalry Div."
      type     = cavalry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23037 id = 31 }
      name     = "8-2 Cavalry Div."
      type     = cavalry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23037 id = 32 }
      name     = "8-3 Garrison Div."
      type     = garrison
      model    = 3
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23037 id = 33 }
    name     = "ITA Corps 9"
    location = 398
    division = {
      id       = { type = 23037 id = 34 }
      name     = "9-1 Garrison Div."
      type     = garrison
      model    = 3
      strength = 85
    }
    division = {
      id       = { type = 23037 id = 35 }
      name     = "9-2 Garrison Div."
      type     = garrison
      model    = 3
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23037 id = 36 }
    name     = "ITA Fleet 1"
    location = 378
    base     = 378
    division = {
      id       = { type = 23037 id = 37 }
      name     = "ITA Battleship 1-1"
      type     = battleship
      model    = 4
    }
    division = {
      id       = { type = 23037 id = 38 }
      name     = "ITA Battleship 1-2"
      type     = battleship
      model    = 4
    }
    division = {
      id       = { type = 23037 id = 39 }
      name     = "ITA Battleship 1-3"
      type     = battleship
      model    = 4
    }
    division = {
      id       = { type = 23037 id = 40 }
      name     = "ITA Battleship 1-4"
      type     = battleship
      model    = 4
    }
    division = {
      id       = { type = 23037 id = 41 }
      name     = "ITA Battleship 1-5"
      type     = battleship
      model    = 4
    }
    division = {
      id       = { type = 23037 id = 42 }
      name     = "ITA Heavy Cruiser 1-6"
      type     = heavy_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23037 id = 43 }
      name     = "ITA Heavy Cruiser 1-7"
      type     = heavy_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23037 id = 44 }
      name     = "ITA Heavy Cruiser 1-8"
      type     = heavy_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23037 id = 45 }
      name     = "ITA Heavy Cruiser 1-9"
      type     = heavy_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23037 id = 46 }
      name     = "ITA Light Cruiser 1-10"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23037 id = 47 }
      name     = "ITA Light Cruiser 1-11"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23037 id = 48 }
      name     = "ITA Light Cruiser 1-12"
      type     = light_cruiser
      model    = 3
    }
  }

  navalunit = {
    id       = { type = 23037 id = 49 }
    name     = "ITA Fleet 2"
    location = 396
    base     = 396
    division = {
      id       = { type = 23037 id = 50 }
      name     = "ITA Light Cruiser 2-1"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23037 id = 51 }
      name     = "ITA Light Cruiser 2-2"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23037 id = 52 }
      name     = "ITA Light Cruiser 2-3"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23037 id = 53 }
      name     = "ITA Destroyer 2-4"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23037 id = 54 }
      name     = "ITA Destroyer 2-5"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23037 id = 55 }
      name     = "ITA Destroyer 2-6"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23037 id = 56 }
      name     = "ITA Destroyer 2-7"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23037 id = 57 }
      name     = "ITA Destroyer 2-8"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23037 id = 58 }
      name     = "ITA Destroyer 2-9"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23037 id = 59 }
      name     = "ITA Destroyer 2-10"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23037 id = 60 }
      name     = "ITA Destroyer 2-11"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23037 id = 61 }
      name     = "ITA Submarine 2-12"
      type     = submarine
      model    = 2
    }
  }

  navalunit = {
    id       = { type = 23037 id = 62 }
    name     = "ITA Fleet 3"
    location = 400
    base     = 400
    division = {
      id       = { type = 23037 id = 63 }
      name     = "ITA Submarine 3-1"
      type     = submarine
      model    = 2
    }
    division = {
      id       = { type = 23037 id = 64 }
      name     = "ITA Submarine 3-2"
      type     = submarine
      model    = 2
    }
    division = {
      id       = { type = 23037 id = 65 }
      name     = "ITA Submarine 3-3"
      type     = submarine
      model    = 2
    }
    division = {
      id       = { type = 23037 id = 66 }
      name     = "ITA Transport 3-4"
      type     = transport
      model    = 0
    }
    division = {
      id       = { type = 23037 id = 67 }
      name     = "ITA Transport 3-5"
      type     = transport
      model    = 0
    }
    division = {
      id       = { type = 23037 id = 68 }
      name     = "ITA Transport 3-6"
      type     = transport
      model    = 0
    }
  }

  airunit = {
    id       = { type = 23037 id = 69 }
    name     = "ITA Air Wing 1"
    location = 400
    base     = 400
    division = {
      id       = { type = 23037 id = 70 }
      name     = "ITA Air Group 1"
      type     = interceptor
      model    = 5
    }
    division = {
      id       = { type = 23037 id = 71 }
      name     = "ITA Air Group 2"
      type     = interceptor
      model    = 5
    }
    division = {
      id       = { type = 23037 id = 72 }
      name     = "ITA Air Group 3"
      type     = tactical_bomber
      model    = 3
    }
  }
}
