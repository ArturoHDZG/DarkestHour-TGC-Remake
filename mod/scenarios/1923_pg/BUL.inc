##############################
# Country definition for BUL (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = BUL
  ai                 = "Minors/BUL_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 324 # Plovdiv# Sofia
  manpower           = 70
  research_mod       = 0.65
  energy             = 1400
  metal              = 700
  rare_materials     = 350
  oil                = 120
  supplies           = 320
  money              = 60
  transports         = 20
  escorts            = 2

nationalprovinces      = { 307 310 313 314 317 318 319 320 321 322 323 324 325 326 328 333 334 363 370 }
ownedprovinces         = { 307 310 313 314 317 318 319 320 321 322 323 324 325 326 328 333 334 363 370 }
controlledprovinces    = { 307 310 313 314 317 318 319 320 321 322 323 324 325 326 328 333 334 363 370 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2290 2300 2310 2860 2870 3010 3020 3030 3110 3120 3210 3220 3610 3620 3720 3810 4500 4510 4520 4530 4600 4610 5010 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6590 6600 6610 6620 6630 6640 6650 6660 6670 6680 6690 6700 6710 8010 8020 13060 13070 13080 14000 14010 54020 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 2
    freedom           = 4
    free_market       = 5
    professional_army = 7
    defense_lobby     = 8
    interventionism   = 5
  }
  headofstate            = { type = 9 id = 95001 } # Boris III
  headofgovernment       = { type = 9 id = 95200 } # Aleksandar Tsankov
  foreignminister        = { type = 9 id = 95003 } # Georgi Kioseivanov
  armamentminister       = { type = 9 id = 95004 } # Kiril Gounev
  ministerofsecurity     = { type = 9 id = 95005 } # Georgi Sapov
  ministerofintelligence = { type = 9 id = 95006 } # Dimitar Peshev
  chiefofstaff           = { type = 9 id = 95007 } # Hristo Lukov
  chiefofarmy            = { type = 9 id = 95008 } # Todor Georgiev
  chiefofnavy            = { type = 9 id = 95009 } # Sava Ivanov
  chiefofair             = { type = 9 id = 95010 } # Vasil Boydev

  landunit = {
    id       = { type = 23010 id = 1 }
    name     = "BUL Corps 1"
    location = 321
    division = {
      id       = { type = 23010 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23010 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23010 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }
}
