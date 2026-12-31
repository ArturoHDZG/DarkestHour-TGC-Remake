##############################
# Country definition for HUN (July 25, 1923)
##############################

country = {
  tag                = HUN
  ai                 = "Minors/HUN_1936.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 284 # Budapest
  manpower           = 75
  research_mod       = 0.65
  energy             = 1800
  metal              = 900
  rare_materials     = 450
  oil                = 160
  supplies           = 350
  money              = 75
  transports         = 0
  escorts            = 0

  nationalprovinces      = { 276 277 278 279 280 281 282 283 284 }
  ownedprovinces         = { 276 277 278 279 280 281 282 283 284 }
  controlledprovinces    = { 276 277 278 279 280 281 282 283 284 }
  claimedprovinces       = { 188 208 209 210 211 212 213 214 215 285 286 287 288 289 291 292 293 295 296 336 337 341 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2620 2800 2810 2860 2870 2900 3010 3020 3030 3040 3110 3120 3130 3210 3220 3230 3310 3320 3330 3410 3420 3430 3440 3450 3456 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6590 6600 6610 6620 6650 6670 6680 6690 6700 6710 8010 8020 8040 8050 8060 8070 8080 8100 8110 8120 8150 8160 8200 8900 8910 8920 9030 12100 12110 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27570 27590 54010 54020 82300 82500 7600 7610 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 2
    freedom           = 4
    free_market       = 6
    professional_army = 7
    defense_lobby     = 7
    interventionism   = 5
  }
  headofstate            = { type = 9 id = 105156 } # Miklós Horthy de Nagybánya
  headofgovernment       = { type = 9 id = 105166 } # István Bethlen
  foreignminister        = { type = 9 id = 105041 } # Edgar Keksz
  armamentminister       = { type = 9 id = 105054 } # Imre Oltványi
  ministerofsecurity     = { type = 9 id = 105070 } # Edgar Keksz
  ministerofintelligence = { type = 9 id = 105086 } # Edgar Keksz
  chiefofstaff           = { type = 9 id = 105098 } # Vilmos Röder
  chiefofarmy            = { type = 9 id = 105106 } # Béla Miklós de Dalnók
  chiefofnavy            = { type = 9 id = 105113 } # Edgar Keksz
  chiefofair             = { type = 9 id = 105122 } # Kálmán Ternegg-Ratz

  landunit = {
    id       = { type = 23034 id = 1 }
    name     = "HUN Corps 1"
    location = 284
    division = {
      id       = { type = 23034 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23034 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23034 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23034 id = 5 }
    name     = "HUN Corps 2"
    location = 282
    division = {
      id       = { type = 23034 id = 6 }
      name     = "2-1 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
  }
}
