##############################
# Country definition for CAN (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = CAN
  flag_ext           = _14
  ai                 = "Minors/CAN_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 2108 # Ottawa# Ottawa
  manpower           = 95
  research_mod       = 0.65
  energy             = 3200
  metal              = 1800
  rare_materials     = 900
  oil                = 450
  supplies           = 500
  money              = 130
  transports         = 96
  escorts            = 12

nationalprovinces      = { 2089 2090 2091 2092 2093 2094 2095 2096 2097 2098 2099 2100 2101 2102 2103 2104 2105 2106 2107 2108 2109 2110 2111 2112 2113 2114 2115 2116 2117 2118 2119 2120 2121 2122 2123 2124 2125 2126 2127 2128 2129 2130 2131 2132 2133 2134 2148 2149 }
ownedprovinces         = { 2089 2090 2091 2092 2093 2094 2095 2096 2097 2098 2099 2100 2101 2102 2103 2104 2105 2106 2107 2108 2109 2110 2111 2112 2113 2114 2115 2116 2117 2118 2119 2120 2121 2122 2123 2124 2125 2126 2127 2128 2129 2130 2131 2132 2133 2134 2148 2149 }
controlledprovinces    = { 2089 2090 2091 2092 2093 2094 2095 2096 2097 2098 2099 2100 2101 2102 2103 2104 2105 2106 2107 2108 2109 2110 2111 2112 2113 2114 2115 2116 2117 2118 2119 2120 2121 2122 2123 2124 2125 2126 2127 2128 2129 2130 2131 2132 2133 2134 2148 2149 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2620 2800 2810 2860 2870 2900 3010 3020 3030 3040 3110 3120 3130 3210 3220 3230 3310 3320 3330 3410 3420 3430 3440 3450 3456 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6640 6650 6660 6670 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8120 8150 8160 8200 8900 8910 8920 9030 12100 12110 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27570 27590 54010 54020 82300 82500 7600 7610 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 7
    political_left    = 4
    freedom           = 8
    free_market       = 10
    professional_army = 2
    defense_lobby     = 2
    interventionism   = 2
  }
  headofstate            = { type = 9 id = 220001 } # Sir John Buchan
  headofgovernment       = { type = 9 id = 220002 } # Mackenzie King
  foreignminister        = { type = 9 id = 220003 } # Mackenzie King
  armamentminister       = { type = 9 id = 220004 } # Ian A. Mackenzie
  ministerofsecurity     = { type = 9 id = 220005 } # Ernest Lapointe
  ministerofintelligence = { type = 9 id = 220006 } # Henry Crerar
  chiefofstaff           = { type = 9 id = 220007 } # Ernest Ashton
  chiefofarmy            = { type = 9 id = 220008 } # Ernest Ashton
  chiefofnavy            = { type = 9 id = 220009 } # Percy Nelles
  chiefofair             = { type = 9 id = 220010 } # George Croil

  landunit = {
    id       = { type = 23011 id = 1 }
    name     = "CAN Corps 1"
    location = 2108
    division = {
      id       = { type = 23011 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23011 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23011 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23011 id = 5 }
    name     = "CAN Fleet 1"
    location = 2089
    base     = 2089
    division = {
      id       = { type = 23011 id = 6 }
      name     = "CAN Light Cruiser 1-1"
      type     = light_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23011 id = 7 }
      name     = "CAN Destroyer 1-2"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23011 id = 8 }
      name     = "CAN Destroyer 1-3"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23011 id = 9 }
      name     = "CAN Transport 1-4"
      type     = transport
      model    = 0
    }
    division = {
      id       = { type = 23011 id = 10 }
      name     = "CAN Transport 1-5"
      type     = transport
      model    = 0
    }
  }
}
