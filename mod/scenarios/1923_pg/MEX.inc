##############################
# Country definition for MEX (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = MEX
  flag_ext           = _14
  ai                 = "Minors/MEX_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1974 # Mexico City
  manpower           = 120
  research_mod       = 0.55
  energy             = 1800
  metal              = 1000
  rare_materials     = 500
  oil                = 900
  supplies           = 420
  money              = 80
  transports         = 36
  escorts            = 4

nationalprovinces      = { 1965 1966 1967 1968 1969 1970 1971 1972 1973 1974 1975 1976 1977 1978 1979 1980 1981 1982 }
ownedprovinces         = { 1965 1966 1967 1968 1969 1970 1971 1972 1973 1974 1975 1976 1977 1978 1979 1980 1981 1982 }
controlledprovinces    = { 1965 1966 1967 1968 1969 1970 1971 1972 1973 1974 1975 1976 1977 1978 1979 1980 1981 1982 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2620 2800 2810 2860 2870 2900 3010 3020 3030 3040 3110 3120 3130 3210 3220 3230 3310 3320 3330 3410 3420 3430 3440 3450 3456 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6640 6650 6660 6670 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8120 8150 8160 8200 8900 8910 8920 9030 12100 12110 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27570 27590 54010 54020 82300 82500 7600 7610 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 6
    political_left    = 7
    freedom           = 6
    free_market       = 5
    professional_army = 5
    defense_lobby     = 6
    interventionism   = 4
  }
  headofstate            = { type = 9 id = 170202 } # Álvaro Obregón
  headofgovernment       = { type = 9 id = 170206 } # Álvaro Obregón
  foreignminister        = { type = 9 id = 170003 } # Eduardo Hay
  armamentminister       = { type = 9 id = 170004 } # Enrique Estrada Reynoso
  ministerofsecurity     = { type = 9 id = 170005 } # Francisco U. Benavides
  ministerofintelligence = { type = 9 id = 170006 } # Plutarco E.Calles
  chiefofstaff           = { type = 9 id = 170007 } # Benjamin G. Hill
  chiefofarmy            = { type = 9 id = 170008 } # Pablo Quiroga Escamillo
  chiefofnavy            = { type = 9 id = 170009 } # Hector Meixueiro
  chiefofair             = { type = 9 id = 170010 } # Gustavo Salinas Camina

  landunit = {
    id       = { type = 23045 id = 1 }
    name     = "MEX Corps 1"
    location = 1974
    division = {
      id       = { type = 23045 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23045 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23045 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23045 id = 5 }
    name     = "MEX Corps 2"
    location = 1968
    division = {
      id       = { type = 23045 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23045 id = 7 }
      name     = "2-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23045 id = 8 }
      name     = "2-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23045 id = 9 }
    name     = "MEX Corps 3"
    location = 1973
    division = {
      id       = { type = 23045 id = 10 }
      name     = "3-1 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23045 id = 11 }
      name     = "3-2 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23045 id = 12 }
    name     = "MEX Fleet 1"
    location = 1970
    base     = 1970
    division = {
      id       = { type = 23045 id = 13 }
      name     = "MEX Destroyer 1-1"
      type     = destroyer
      model    = 2
    }
  }
}
