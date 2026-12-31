##############################
# Country definition for MTN (Pax Germanica - July 25, 1923)
##############################

#####################
# Country main data #
#####################

country = {
  tag                = MTN
  puppet             = U09
  control            = U09
  flag_ext           = _14
  ai                 = "Minors/MTN_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes MOB3 = yes MOB4 = yes MOB5 = yes revolter_set = yes } }
  capital            = 332 # Cetinje# Cetinje
  manpower           = 3
  # Resource Reserves
  energy         = 60
  metal          = 30
  rare_materials = 15
  oil            = 500
  supplies       = 500
  money          = 15
  transports     = 100

  SpyInfo                = { country = "MTN" NumberOfSpies = 2 }

nationalprovinces      = { 332 335 }
ownedprovinces         = { 332 335 }
controlledprovinces    = { 332 335 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1210 1310 1320 1330 1830 1840 1910 1920 1930 1940 1950 1960 2290 2300 2860 3010 3020 3030 3110 3120 3130 3210 3220 3230 3310 3320 3410 3420 3430 3440 3450 3610 3620 3630 3720 3730 3736 3810 4500 4510 4520 4600 4610 4740 4750 4800 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8150 8900 8910 12100 13060 13070 13080 14000 14010 27480 27490 27500 27510 54010 54020 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 3
    freedom           = 4
    free_market       = 5
    professional_army = 5
    defense_lobby     = 5
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 390011 } # H.R.H. Danilo I Petrova-Njegos
  headofgovernment       = { type = 9 id = 390013 } # Savo Cerovic
  foreignminister        = { type = 9 id = 390043 } # Petar Plamenac
  armamentminister       = { type = 9 id = 390057 } # Risto Popovic
  ministerofsecurity     = { type = 9 id = 390061 } # Savo Vuletic
  chiefofstaff           = { type = 9 id = 390040 } # Bozidar Jankovic
  chiefofarmy            = { type = 9 id = 390035 } # Janko Vukotic

  landunit = {
    id       = { type = 10300 id = 1 }
    name     = "Lovcenski Odred"
    location = 332
    division = {
      id             = { type = 10300 id = 2 }
      name           = "1. Cetinjska divizija"
      type           = infantry
      model          = 1
      strength       = 15
      experience     = 20
    }
    division = {
      id             = { type = 10300 id = 3 }
      name           = "2. Podgoricka divizija"
      type           = infantry
      model          = 1
      strength       = 15
      experience     = 20
    }
  }
  landunit = {
    id       = { type = 10300 id = 4 }
    name     = "Hercegovacki Odred"
    location = 332
    division = {
      id             = { type = 10300 id = 5 }
      name           = "3. Niksicka divizija"
      type           = infantry
      model          = 1
      strength       = 15
      experience     = 20
    }
    division = {
      id             = { type = 10300 id = 6 }
      name           = "4. Kolasinska divizija"
      type           = infantry
      model          = 0
      strength       = 10
      experience     = 20
    }
  }
  landunit = {
    id       = { type = 10300 id = 7 }
    name     = "Pljevljski Odred"
    location = 335
    division = {
      id             = { type = 10300 id = 8 }
      name           = "5. Pljevljska divizija"
      type           = infantry
      model          = 0
      strength       = 10
      experience     = 20
    }
  }
  landunit = {
    id       = { type = 10300 id = 9 }
    name     = "Lovcenski Odred"
    location = 335
    division = {
      id             = { type = 10300 id = 10 }
      name           = "6. Pecka divizija"
      type           = infantry
      model          = 1
      strength       = 15
      experience     = 20
    }
  }
}
