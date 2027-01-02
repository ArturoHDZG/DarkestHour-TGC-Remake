##############################
# Country definition for POL (July 25, 1923)
##############################

country = {
  tag                = POL
  ai                 = "Minors/POL_1936.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 232 # Warsaw
  manpower           = 210
  research_mod       = 0.65
  energy             = 3500
  metal              = 1800
  rare_materials     = 900
  oil                = 350
  supplies           = 650
  money              = 110
  transports         = 76
  escorts            = 9

  nationalprovinces      = { 221 222 223 224 225 226 227 228 229 230 231 232 233 234 235 236 237 238 239 240 241 242 243 244 245 246 247 248 249 250 251 252 253 254 255 256 257 258 }
  ownedprovinces         = { 221 222 223 224 225 226 227 228 229 230 231 232 233 234 235 236 237 238 239 240 241 242 243 244 245 246 247 248 249 250 251 252 253 254 255 256 257 258 }
  controlledprovinces    = { 221 222 223 224 225 226 227 228 229 230 231 232 233 234 235 236 237 238 239 240 241 242 243 244 245 246 247 248 249 250 251 252 253 254 255 256 257 258 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2620 2800 2810 2860 2870 2900 3010 3020 3030 3040 3110 3120 3130 3210 3220 3230 3310 3320 3330 3410 3420 3430 3440 3450 3456 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6590 6600 6610 6620 6650 6670 6680 6690 6700 6710 8010 8020 8040 8050 8060 8070 8080 8100 8110 8120 8150 8160 8200 8900 8910 8920 9030 12100 12110 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27570 27590 54010 54020 82300 82500 7600 7610 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 7
    political_left    = 4
    freedom           = 7
    free_market       = 6
    professional_army = 6
    defense_lobby     = 8
    interventionism   = 6
  }
  headofstate            = { type = 9 id = 60172 } # Stanislaw Wojciechowski
  headofgovernment       = { type = 9 id = 60208 } # Wincenty Witos
  foreignminister        = { type = 9 id = 60036 } # August Zaleski
  armamentminister       = { type = 9 id = 60051 } # Casimir Ehrenberg
  ministerofsecurity     = { type = 9 id = 60068 } # Adam Rose
  ministerofintelligence = { type = 9 id = 60084 } # Adam Tarnowski
  chiefofstaff           = { type = 9 id = 60093 } # Wladyslaw Sikorski
  chiefofarmy            = { type = 9 id = 60100 } # Wladyslaw Sikorski
  chiefofnavy            = { type = 9 id = 60107 } # Francois Sokal
  chiefofair             = { type = 9 id = 60111 } # Stanislaw Pawluc

  landunit = {
    id       = { type = 23056 id = 1 }
    name     = "POL Corps 1"
    location = 232
    division = {
      id       = { type = 23056 id = 2 }
      name     = "1-1 Hq Div."
      type     = hq
      model    = 1
      strength = 85
    }
    division = {
      id       = { type = 23056 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23056 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23056 id = 5 }
    name     = "POL Corps 2"
    location = 221
    division = {
      id       = { type = 23056 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23056 id = 7 }
      name     = "2-2 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23056 id = 8 }
      name     = "2-3 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23056 id = 9 }
    name     = "POL Corps 3"
    location = 235
    division = {
      id       = { type = 23056 id = 10 }
      name     = "3-1 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23056 id = 11 }
      name     = "3-2 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23056 id = 12 }
      name     = "3-3 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23056 id = 13 }
    name     = "POL Corps 4"
    location = 223
    division = {
      id       = { type = 23056 id = 14 }
      name     = "4-1 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23056 id = 15 }
      name     = "4-2 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23056 id = 16 }
      name     = "4-3 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23056 id = 17 }
    name     = "POL Corps 5"
    location = 227
    division = {
      id       = { type = 23056 id = 18 }
      name     = "5-1 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23056 id = 19 }
      name     = "5-2 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23056 id = 20 }
      name     = "5-3 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23056 id = 21 }
    name     = "POL Corps 6"
    location = 224
    division = {
      id       = { type = 23056 id = 22 }
      name     = "6-1 Cavalry Div."
      type     = cavalry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23056 id = 23 }
      name     = "6-2 Cavalry Div."
      type     = cavalry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23056 id = 24 }
      name     = "6-3 Cavalry Div."
      type     = cavalry
      model    = 6
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23056 id = 25 }
    name     = "POL Corps 7"
    location = 232
    division = {
      id       = { type = 23056 id = 26 }
      name     = "7-1 Cavalry Div."
      type     = cavalry
      model    = 6
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23056 id = 27 }
    name     = "POL Fleet 1"
    location = 226
    base     = 226
    division = {
      id       = { type = 23056 id = 28 }
      name     = "POL Destroyer 1-1"
      type     = destroyer
      model    = 3
    }
  }

  airunit = {
    id       = { type = 23056 id = 29 }
    name     = "POL Air Wing 1"
    location = 232
    base     = 232
    division = {
      id       = { type = 23056 id = 30 }
      name     = "POL Air Group 1"
      type     = interceptor
      model    = 4
    }
  }
}
