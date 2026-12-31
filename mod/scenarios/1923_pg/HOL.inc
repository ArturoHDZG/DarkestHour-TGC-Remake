##############################
# Country definition for HOL (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = HOL
  ai                 = "Minors/HOL_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 122 # Amsterdam# Amsterdam
  manpower           = 90
  research_mod       = 0.65
  energy             = 2200
  metal              = 1200
  rare_materials     = 900
  oil                = 600
  supplies           = 450
  money              = 120
  transports         = 22
  escorts            = 2

nationalprovinces      = { 118 119 120 121 122 123 124 125 }
ownedprovinces         = { 118 119 120 121 122 123 124 125 1761 1762 1999 }
controlledprovinces    = { 118 119 120 121 122 123 124 125 1761 1762 1999 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2620 2800 2810 2860 2870 2900 3010 3020 3030 3040 3110 3120 3130 3210 3220 3230 3310 3320 3330 3410 3420 3430 3440 3450 3456 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6640 6650 6660 6670 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8120 8150 8160 8200 8900 8910 8920 9030 12100 12110 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27570 27590 54010 54020 82300 82500 7600 7610 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 10
    political_left    = 4
    freedom           = 9
    free_market       = 9
    professional_army = 4
    defense_lobby     = 2
    interventionism   = 2
  }
  headofstate            = { type = 9 id = 15001 } # Wilhelmina
  headofgovernment       = { type = 9 id = 15002 } # Hendricus Colijn
  foreignminister        = { type = 9 id = 15003 } # Frans B. van Blokland
  armamentminister       = { type = 9 id = 15004 } # Pieter Oud
  ministerofsecurity     = { type = 9 id = 15005 } # Josephus H.H. van Schaik
  ministerofintelligence = { type = 9 id = 15006 } # Johan W. van Oorschot
  chiefofstaff           = { type = 9 id = 15007 } # Adriaan Dijxhoorn
  chiefofarmy            = { type = 9 id = 15008 } # Izaak Reynders
  chiefofnavy            = { type = 9 id = 15009 } # Johannes Furstner
  chiefofair             = { type = 9 id = 15010 } # Marius Raaijmakers

  landunit = {
    id       = { type = 23032 id = 1 }
    name     = "HOL Corps 1"
    location = 122
    division = {
      id       = { type = 23032 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23032 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23032 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23032 id = 5 }
    name     = "HOL Corps 2"
    location = 125
    division = {
      id       = { type = 23032 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23032 id = 7 }
      name     = "2-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23032 id = 8 }
      name     = "2-3 Garrison Div."
      type     = garrison
      model    = 3
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23032 id = 9 }
    name     = "HOL Corps 3"
    location = 119
    division = {
      id       = { type = 23032 id = 10 }
      name     = "3-1 Garrison Div."
      type     = garrison
      model    = 3
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23032 id = 11 }
    name     = "HOL Fleet 1"
    location = 122
    base     = 122
    division = {
      id       = { type = 23032 id = 12 }
      name     = "HOL Light Cruiser 1-1"
      type     = light_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23032 id = 13 }
      name     = "HOL Light Cruiser 1-2"
      type     = light_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23032 id = 14 }
      name     = "HOL Destroyer 1-3"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23032 id = 15 }
      name     = "HOL Destroyer 1-4"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23032 id = 16 }
      name     = "HOL Destroyer 1-5"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23032 id = 17 }
      name     = "HOL Submarine 1-6"
      type     = submarine
      model    = 2
    }
    division = {
      id       = { type = 23032 id = 18 }
      name     = "HOL Submarine 1-7"
      type     = submarine
      model    = 2
    }
    division = {
      id       = { type = 23032 id = 19 }
      name     = "HOL Transport 1-8"
      type     = transport
      model    = 0
    }
    division = {
      id       = { type = 23032 id = 20 }
      name     = "HOL Transport 1-9"
      type     = transport
      model    = 0
    }
  }
}
