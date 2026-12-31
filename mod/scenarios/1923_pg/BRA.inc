##############################
# Country definition for BRA (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = BRA
  ai                 = "Minors/BRA_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 2075 # Rio de Janeiro# Rio de Janeiro
  manpower           = 180
  research_mod       = 0.65
  energy             = 2200
  metal              = 1400
  rare_materials     = 800
  oil                = 250
  supplies           = 450
  money              = 95
  transports         = 48
  escorts            = 6

nationalprovinces      = { 2001 2002 2003 2004 2005 2006 2057 2058 2059 2060 2061 2062 2065 2066 2067 2068 2069 2070 2071 2072 2073 2074 2075 2076 }
ownedprovinces         = { 2001 2002 2003 2004 2005 2006 2057 2058 2059 2060 2061 2062 2065 2066 2067 2068 2069 2070 2071 2072 2073 2074 2075 2076 }
controlledprovinces    = { 2001 2002 2003 2004 2005 2006 2057 2058 2059 2060 2061 2062 2065 2066 2067 2068 2069 2070 2071 2072 2073 2074 2075 2076 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2620 2800 2810 2860 2870 2900 3010 3020 3030 3040 3110 3120 3130 3210 3220 3230 3310 3320 3330 3410 3420 3430 3440 3450 3456 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6640 6650 6660 6670 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8120 8150 8160 8200 8900 8910 8920 9030 12100 12110 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27570 27590 54010 54020 82300 82500 7600 7610 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 5
    political_left    = 4
    freedom           = 7
    free_market       = 7
    professional_army = 2
    defense_lobby     = 6
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 160001 } # Getulio Vargas
  headofgovernment       = { type = 9 id = 160002 } # Getulio Vargas
  foreignminister        = { type = 9 id = 160003 } # José de Macedo Soares
  armamentminister       = { type = 9 id = 160004 } # Café Filho
  ministerofsecurity     = { type = 9 id = 160005 } # Marcondes Filho
  ministerofintelligence = { type = 9 id = 160006 } # Filinto Muller
  chiefofstaff           = { type = 9 id = 160007 } # Gaspar Dutra
  chiefofarmy            = { type = 9 id = 160008 } # Joao Neves da Fontoura
  chiefofnavy            = { type = 9 id = 160009 } # Aristides Guilhem
  chiefofair             = { type = 9 id = 160010 } # Salgado Filho

  landunit = {
    id       = { type = 23009 id = 1 }
    name     = "BRA Corps 1"
    location = 2075
    division = {
      id       = { type = 23009 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23009 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23009 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23009 id = 5 }
    name     = "BRA Corps 2"
    location = 2059
    division = {
      id       = { type = 23009 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23009 id = 7 }
      name     = "2-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23009 id = 8 }
      name     = "2-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23009 id = 9 }
    name     = "BRA Corps 3"
    location = 2076
    division = {
      id       = { type = 23009 id = 10 }
      name     = "3-1 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23009 id = 11 }
    name     = "BRA Fleet 1"
    location = 2058
    base     = 2058
    division = {
      id       = { type = 23009 id = 12 }
      name     = "BRA Battleship 1-1"
      type     = battleship
      model    = 2
    }
    division = {
      id       = { type = 23009 id = 13 }
      name     = "BRA Battleship 1-2"
      type     = battleship
      model    = 2
    }
    division = {
      id       = { type = 23009 id = 14 }
      name     = "BRA Light Cruiser 1-3"
      type     = light_cruiser
      model    = 1
    }
    division = {
      id       = { type = 23009 id = 15 }
      name     = "BRA Light Cruiser 1-4"
      type     = light_cruiser
      model    = 1
    }
    division = {
      id       = { type = 23009 id = 16 }
      name     = "BRA Destroyer 1-5"
      type     = destroyer
      model    = 2
    }
    division = {
      id       = { type = 23009 id = 17 }
      name     = "BRA Destroyer 1-6"
      type     = destroyer
      model    = 2
    }
    division = {
      id       = { type = 23009 id = 18 }
      name     = "BRA Destroyer 1-7"
      type     = destroyer
      model    = 2
    }
    division = {
      id       = { type = 23009 id = 19 }
      name     = "BRA Transport 1-8"
      type     = transport
      model    = 0
    }
  }
}
