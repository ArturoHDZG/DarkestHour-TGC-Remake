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

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1310 1320 1830 1840 1910 1920 2290 2300 2310 2860 3010 3020 3110 3210 3810 5080 5310 5600 5610 5700 5710 5800 6500 6510 6530 6590 6600 6610 6680 8010 13060 13070 13080 }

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
