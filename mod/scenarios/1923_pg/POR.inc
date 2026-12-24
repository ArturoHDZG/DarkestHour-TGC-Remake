##############################
# Country definition for POR (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = POR
  ai                 = "Minors/POR_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 476 # Lisbon# Lisbon
  manpower           = 75
  research_mod       = 0.65
  energy             = 1200
  metal              = 700
  rare_materials     = 400
  oil                = 140
  supplies           = 320
  money              = 65
  transports         = 56
  escorts            = 7

nationalprovinces      = { 476 477 478 479 480 481 482 }
ownedprovinces         = { 476 477 478 479 480 481 482 853 854 855 856 857 858 887 888 890 891 892 893 895 912 963 992 994 995 1372 1513 1617 }
controlledprovinces    = { 476 477 478 479 480 481 482 853 854 855 856 857 858 887 888 890 891 892 893 895 912 963 992 994 995 1372 1513 1617 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2290 2300 2310 2860 2870 3010 3020 3030 3110 3120 3210 3220 3610 3620 3720 3810 4500 4510 4520 4530 4600 4610 5010 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6590 6600 6610 6620 6630 6640 6650 6660 6670 6680 6690 6700 6710 8010 8020 13060 13070 13080 14000 14010 54020 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 4
    freedom           = 4
    free_market       = 5
    professional_army = 4
    defense_lobby     = 5
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 20001 } # António de Fragosa Carmona
  headofgovernment       = { type = 9 id = 20002 } # A. Oliveira Salazar
  foreignminister        = { type = 9 id = 20003 } # A. Oliveira Salazar
  armamentminister       = { type = 9 id = 20004 } # Raul Brandao
  ministerofsecurity     = { type = 9 id = 20005 } # Mario Pais Sousa
  ministerofintelligence = { type = 9 id = 20006 } # Pedro Teotónio Pereira
  chiefofstaff           = { type = 9 id = 20007 } # Tasso Miranda Cabral
  chiefofarmy            = { type = 9 id = 20008 } # J.A. Lobato Guerra
  chiefofnavy            = { type = 9 id = 20009 } # Jaime Afreixo
  chiefofair             = { type = 9 id = 20010 } # Manuel Gouveia

  landunit = {
    id       = { type = 23057 id = 1 }
    name     = "POR Corps 1"
    location = 476
    division = {
      id       = { type = 23057 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23057 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23057 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23057 id = 5 }
    name     = "POR Corps 2"
    location = 481
    division = {
      id       = { type = 23057 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23057 id = 7 }
      name     = "2-2 Garrison Div."
      type     = garrison
      model    = 2
      strength = 85
    }
    division = {
      id       = { type = 23057 id = 8 }
      name     = "2-3 Garrison Div."
      type     = garrison
      model    = 2
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23057 id = 9 }
    name     = "POR Fleet 1"
    location = 476
    base     = 476
    division = {
      id       = { type = 23057 id = 10 }
      name     = "POR Light Cruiser 1-1"
      type     = light_cruiser
      model    = 1
    }
    division = {
      id       = { type = 23057 id = 11 }
      name     = "POR Destroyer 1-2"
      type     = destroyer
      model    = 2
    }
    division = {
      id       = { type = 23057 id = 12 }
      name     = "POR Destroyer 1-3"
      type     = destroyer
      model    = 2
    }
    division = {
      id       = { type = 23057 id = 13 }
      name     = "POR Transport 1-4"
      type     = transport
      model    = 0
    }
  }
}
