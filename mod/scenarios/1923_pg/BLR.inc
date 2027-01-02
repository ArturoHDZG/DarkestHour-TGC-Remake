##############################
# Country definition for BLR (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = BLR
  ai                 = "Minors/BLR_1945.ai"
  puppet             = U08
  control            = U08
  capital            = 599 # Minsk
  manpower           = 60
  research_mod       = 0.55
  energy             = 1500
  metal              = 800
  rare_materials     = 400
  oil                = 200
  supplies           = 600
  money              = 120
  transports         = 10
  escorts            = 2

  nationalprovinces      = { 247 248 251 253 255 256 257 590 591 592 593 594 595 596 597 598 599 600 601 }
  ownedprovinces         = { 247 248 251 253 255 256 257 590 591 592 593 594 595 596 597 598 599 600 601 }
  controlledprovinces    = { 247 248 251 253 255 256 257 590 591 592 593 594 595 596 597 598 599 600 601 }
  claimedprovinces       = {  }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2620 2800 2810 2860 2870 2900 3010 3020 3030 3040 3110 3120 3130 3210 3220 3230 3310 3320 3330 3410 3420 3430 3440 3450 3456 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6590 6600 6610 6620 6650 6670 6680 6690 6700 6710 8010 8020 8040 8050 8060 8070 8080 8100 8110 8120 8150 8160 8200 8900 8910 8920 9030 12100 12110 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27570 27590 54010 54020 82300 82500 7600 7610 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 4
    political_left    = 3
    freedom           = 5
    free_market       = 4
    professional_army = 5
    defense_lobby     = 5
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 470012 } # Radion Survilla
  headofgovernment       = { type = 9 id = 470014 } # Pyotr Krecheuski
  foreignminister        = { type = 9 id = 470018 } # Panteleimon Rozhnovsky
  armamentminister       = { type = 9 id = 470025 } # Mikhail Bonch-Bruevich
  ministerofsecurity     = { type = 9 id = 470032 } # Aleksander Osatkin-Vladimirsky
  chiefofstaff           = { type = 9 id = 470043 } # Vladimir I. Cheryakov
  chiefofarmy            = { type = 9 id = 470046 } # Serafim Pokrovski
  chiefofnavy            = { type = 9 id = 470049 } # Aleksandr Iziumov
  chiefofair             = { type = 9 id = 470052 } # Nikolay F. Gikalo

  landunit = {
    id       = { type = 13016 id = 880000 }
    name     = "BLR Garrison Corps 1"
    location = 247
    division = {
      id       = { type = 13016 id = 880001 }
      name     = "1. Infantry Division"
      type     = infantry
      model    = 4
      strength = 100
    }
  }
  landunit = {
    id       = { type = 13016 id = 880002 }
    name     = "BLR Garrison Corps 2"
    location = 248
    division = {
      id       = { type = 13016 id = 880003 }
      name     = "2. Infantry Division"
      type     = infantry
      model    = 4
      strength = 100
    }
  }
  landunit = {
    id       = { type = 13016 id = 880004 }
    name     = "BLR Garrison Corps 3"
    location = 251
    division = {
      id       = { type = 13016 id = 880005 }
      name     = "3. Infantry Division"
      type     = infantry
      model    = 4
      strength = 100
    }
  }
}
