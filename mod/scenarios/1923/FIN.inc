##############################
# Country definition for FIN (July 25, 1923)
##############################

country = {
  tag                = FIN
  ai                 = "Minors/FIN_1936.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 525 # Helsinki
  manpower           = 65
  research_mod       = 0.65
  energy             = 1500
  metal              = 900
  rare_materials     = 500
  oil                = 150
  supplies           = 350
  money              = 75
  transports         = 46
  escorts            = 5

  nationalprovinces      = { 511 512 513 514 515 516 517 518 519 520 521 522 523 524 525 526 527 528 529 530 531 532 533 }
  ownedprovinces         = { 511 512 513 514 515 516 517 518 519 520 521 522 523 524 525 526 527 528 529 530 531 532 533 }
  controlledprovinces    = { 511 512 513 514 515 516 517 518 519 520 521 522 523 524 525 526 527 528 529 530 531 532 533 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2290 2300 2310 2860 2870 3010 3020 3030 3110 3120 3210 3220 3610 3620 3720 3810 4500 4510 4520 4530 4600 4610 5010 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6590 6600 6610 6620 6630 6640 6650 6660 6670 6680 6690 6700 6710 8010 8020 13060 13070 13080 14000 14010 54020 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 9
    political_left    = 4
    freedom           = 9
    free_market       = 8
    professional_army = 6
    defense_lobby     = 6
    interventionism   = 4
  }
  headofstate            = { type = 9 id = 145015 } # Kyösti Kallio
  headofgovernment       = { type = 9 id = 145024 } # Kyösti Kallio
  foreignminister        = { type = 9 id = 145003 } # Antti V. Hackzell
  armamentminister       = { type = 9 id = 145004 } # Arvi A. Oksala
  ministerofsecurity     = { type = 9 id = 145005 } # Yrjö W. Puhakka
  ministerofintelligence = { type = 9 id = 145006 } # Esko Riekki
  chiefofstaff           = { type = 9 id = 145102 } # C. Gustaf E. Mannerheim
  chiefofarmy            = { type = 9 id = 145107 } # C. Gustaf E. Mannerheim
  chiefofnavy            = { type = 9 id = 145009 } # Väinö L. R. Valve
  chiefofair             = { type = 9 id = 145010 } # Jarl F. Lundqvist

  landunit = {
    id       = { type = 23027 id = 1 }
    name     = "FIN Corps 1"
    location = 525
    division = {
      id       = { type = 23027 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23027 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23027 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23027 id = 5 }
    name     = "FIN Corps 2"
    location = 524
    division = {
      id       = { type = 23027 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23027 id = 7 }
      name     = "2-2 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23027 id = 8 }
    name     = "FIN Fleet 1"
    location = 525
    base     = 525
    division = {
      id       = { type = 23027 id = 9 }
      name     = "FIN Destroyer 1-1"
      type     = destroyer
      model    = 2
    }
  }
}
