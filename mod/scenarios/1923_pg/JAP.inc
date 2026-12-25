##############################
# Country definition for JAP (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = JAP
  ai                 = "Majors/JAP/JAP_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1552 # Tokyo# Tokyo
  manpower           = 340
  research_mod       = 0.72
  energy             = 6000
  metal              = 3500
  rare_materials     = 2000
  oil                = 1100
  supplies           = 1100
  money              = 240
  transports         = 122
  escorts            = 15

nationalprovinces      = { 1542 1543 1544 1545 1546 1547 1548 1549 1550 1551 1552 1553 1554 1555 1556 1557 1558 1559 1560 1561 1562 1563 1564 1661 1662 1663 1664 1672 }
ownedprovinces         = { 1219 1221 1222 1223 1224 1225 1226 1227 1228 1229 1230 1231 1232 1233 1361 1362 1363 1364 1542 1543 1544 1545 1546 1547 1548 1549 1550 1551 1552 1553 1554 1555 1556 1557 1558 1559 1560 1561 1562 1563 1564 1661 1662 1663 1664 1672 }
controlledprovinces    = { 1219 1221 1222 1223 1224 1225 1226 1227 1228 1229 1230 1231 1232 1233 1361 1362 1363 1364 1542 1543 1544 1545 1546 1547 1548 1549 1550 1551 1552 1553 1554 1555 1556 1557 1558 1559 1560 1561 1562 1563 1564 1661 1662 1663 1664 1672 }
claimedprovinces       = { 1683 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1560 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2450 2620 2630 2800 2810 2860 2870 2880 2900 2910 3010 3020 3030 3040 3050 3110 3120 3130 3140 3210 3220 3230 3240 3310 3320 3330 3410 3420 3430 3440 3450 3456 3460 3510 3610 3620 3630 3720 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 4900 5010 5050 5080 5190 5310 5316 5326 5327 5600 5610 5620 5700 5710 5800 5810 5820 6500 6510 6530 6590 6600 6610 6620 6630 6640 6650 6660 6670 6680 6690 6700 6710 8010 8020 8030 8040 8050 8060 8070 8080 8100 8110 8120 8150 8160 8200 8210 8500 8510 8520 8550 8560 8600 8610 8900 8910 8920 8930 9020 9030 12110 12120 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27550 27560 27570 27580 27590 27600 54020 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 6
    political_left    = 3
    freedom           = 5
    free_market       = 6
    professional_army = 7
    defense_lobby     = 7
    interventionism   = 6
  }
  headofstate            = { type = 9 id = 50286 } # Yoshihito
  headofgovernment       = { type = 9 id = 50264 } # Kato Tomosaburo
  foreignminister        = { type = 9 id = 50250 } # Ishii Kikujiro
  armamentminister       = { type = 9 id = 50295 } # Saionji Kinmochi
  ministerofsecurity     = { type = 9 id = 50307 } # Hirata Tosuke
  ministerofintelligence = { type = 9 id = 50276 } # Akiyama Saneyuki
  chiefofstaff           = { type = 9 id = 50237 } # Kusunose Yukihiko
  chiefofarmy            = { type = 9 id = 50212 } # Kusunose Yukihiko
  chiefofnavy            = { type = 9 id = 50225 } # Kato Tomosaburo
  chiefofair             = { type = 9 id = 50204 } # Inoue Ikutaro

  landunit = {
    id       = { type = 23038 id = 1 }
    name     = "JAP Corps 1"
    location = 1552
    division = {
      id       = { type = 23038 id = 2 }
      name     = "1-1 Hq Div."
      type     = hq
      model    = 1
      strength = 85
    }
    division = {
      id       = { type = 23038 id = 3 }
      name     = "1-2 Hq Div."
      type     = hq
      model    = 1
      strength = 85
    }
    division = {
      id       = { type = 23038 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery brigade_model = 0
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23038 id = 5 }
    name     = "JAP Corps 2"
    location = 1554
    division = {
      id       = { type = 23038 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery brigade_model = 0
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23038 id = 7 }
      name     = "2-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery brigade_model = 0
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23038 id = 8 }
      name     = "2-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery brigade_model = 0
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23038 id = 9 }
    name     = "JAP Corps 3"
    location = 1550
    division = {
      id       = { type = 23038 id = 10 }
      name     = "3-1 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery brigade_model = 0
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23038 id = 11 }
      name     = "3-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery brigade_model = 0
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23038 id = 12 }
      name     = "3-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery brigade_model = 0
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23038 id = 13 }
    name     = "JAP Corps 4"
    location = 1553
    division = {
      id       = { type = 23038 id = 14 }
      name     = "4-1 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery brigade_model = 0
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23038 id = 15 }
      name     = "4-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery brigade_model = 0
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23038 id = 16 }
      name     = "4-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery brigade_model = 0
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23038 id = 17 }
    name     = "JAP Corps 5"
    location = 1560
    division = {
      id       = { type = 23038 id = 18 }
      name     = "5-1 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery brigade_model = 0
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23038 id = 19 }
      name     = "5-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery brigade_model = 0
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23038 id = 20 }
      name     = "5-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery brigade_model = 0
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23038 id = 21 }
    name     = "JAP Corps 6"
    location = 1228
    division = {
      id       = { type = 23038 id = 22 }
      name     = "6-1 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery brigade_model = 0
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23038 id = 23 }
      name     = "6-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery brigade_model = 0
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23038 id = 24 }
      name     = "6-3 Cavalry Div."
      type     = cavalry
      model    = 6
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23038 id = 25 }
    name     = "JAP Corps 7"
    location = 1552
    division = {
      id       = { type = 23038 id = 26 }
      name     = "7-1 Cavalry Div."
      type     = cavalry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23038 id = 27 }
      name     = "7-2 Garrison Div."
      type     = garrison
      model    = 3
      strength = 85
    }
    division = {
      id       = { type = 23038 id = 28 }
      name     = "7-3 Garrison Div."
      type     = garrison
      model    = 3
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23038 id = 29 }
    name     = "JAP Corps 8"
    location = 1554
    division = {
      id       = { type = 23038 id = 30 }
      name     = "8-1 Garrison Div."
      type     = garrison
      model    = 3
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23038 id = 31 }
    name     = "JAP Fleet 1"
    location = 1551
    base     = 1551
    division = {
      id       = { type = 23038 id = 32 }
      name     = "JAP Battleship 1-1"
      type     = battleship
      model    = 5
    }
    division = {
      id       = { type = 23038 id = 33 }
      name     = "JAP Battleship 1-2"
      type     = battleship
      model    = 5
    }
    division = {
      id       = { type = 23038 id = 34 }
      name     = "JAP Battleship 1-3"
      type     = battleship
      model    = 5
    }
    division = {
      id       = { type = 23038 id = 35 }
      name     = "JAP Battleship 1-4"
      type     = battleship
      model    = 5
    }
    division = {
      id       = { type = 23038 id = 36 }
      name     = "JAP Battleship 1-5"
      type     = battleship
      model    = 4
    }
    division = {
      id       = { type = 23038 id = 37 }
      name     = "JAP Battleship 1-6"
      type     = battleship
      model    = 4
    }
    division = {
      id       = { type = 23038 id = 38 }
      name     = "JAP Battleship 1-7"
      type     = battleship
      model    = 4
    }
    division = {
      id       = { type = 23038 id = 39 }
      name     = "JAP Battleship 1-8"
      type     = battleship
      model    = 4
    }
    division = {
      id       = { type = 23038 id = 40 }
      name     = "JAP Battlecruiser 1-9"
      type     = battlecruiser
      model    = 2
    }
    division = {
      id       = { type = 23038 id = 41 }
      name     = "JAP Battlecruiser 1-10"
      type     = battlecruiser
      model    = 2
    }
    division = {
      id       = { type = 23038 id = 42 }
      name     = "JAP Battlecruiser 1-11"
      type     = battlecruiser
      model    = 2
    }
    division = {
      id       = { type = 23038 id = 43 }
      name     = "JAP Battlecruiser 1-12"
      type     = battlecruiser
      model    = 2
    }
  }

  navalunit = {
    id       = { type = 23038 id = 44 }
    name     = "JAP Fleet 2"
    location = 1552
    base     = 1552
    division = {
      id       = { type = 23038 id = 45 }
      name     = "JAP Carrier 2-1"
      type     = carrier
      model    = 0
    }
    division = {
      id       = { type = 23038 id = 46 }
      name     = "JAP Heavy Cruiser 2-2"
      type     = heavy_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23038 id = 47 }
      name     = "JAP Heavy Cruiser 2-3"
      type     = heavy_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23038 id = 48 }
      name     = "JAP Heavy Cruiser 2-4"
      type     = heavy_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23038 id = 49 }
      name     = "JAP Heavy Cruiser 2-5"
      type     = heavy_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23038 id = 50 }
      name     = "JAP Heavy Cruiser 2-6"
      type     = heavy_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23038 id = 51 }
      name     = "JAP Heavy Cruiser 2-7"
      type     = heavy_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23038 id = 52 }
      name     = "JAP Light Cruiser 2-8"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23038 id = 53 }
      name     = "JAP Light Cruiser 2-9"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23038 id = 54 }
      name     = "JAP Light Cruiser 2-10"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23038 id = 55 }
      name     = "JAP Light Cruiser 2-11"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23038 id = 56 }
      name     = "JAP Light Cruiser 2-12"
      type     = light_cruiser
      model    = 3
    }
  }

  navalunit = {
    id       = { type = 23038 id = 57 }
    name     = "JAP Fleet 3"
    location = 1553
    base     = 1553
    division = {
      id       = { type = 23038 id = 58 }
      name     = "JAP Light Cruiser 3-1"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23038 id = 59 }
      name     = "JAP Light Cruiser 3-2"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23038 id = 60 }
      name     = "JAP Light Cruiser 3-3"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23038 id = 61 }
      name     = "JAP Light Cruiser 3-4"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23038 id = 62 }
      name     = "JAP Light Cruiser 3-5"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23038 id = 63 }
      name     = "JAP Destroyer 3-6"
      type     = destroyer
      model    = 4
    }
    division = {
      id       = { type = 23038 id = 64 }
      name     = "JAP Destroyer 3-7"
      type     = destroyer
      model    = 4
    }
    division = {
      id       = { type = 23038 id = 65 }
      name     = "JAP Destroyer 3-8"
      type     = destroyer
      model    = 4
    }
    division = {
      id       = { type = 23038 id = 66 }
      name     = "JAP Destroyer 3-9"
      type     = destroyer
      model    = 4
    }
    division = {
      id       = { type = 23038 id = 67 }
      name     = "JAP Destroyer 3-10"
      type     = destroyer
      model    = 4
    }
    division = {
      id       = { type = 23038 id = 68 }
      name     = "JAP Destroyer 3-11"
      type     = destroyer
      model    = 4
    }
    division = {
      id       = { type = 23038 id = 69 }
      name     = "JAP Destroyer 3-12"
      type     = destroyer
      model    = 4
    }
  }

  navalunit = {
    id       = { type = 23038 id = 70 }
    name     = "JAP Fleet 4"
    location = 1554
    base     = 1554
    division = {
      id       = { type = 23038 id = 71 }
      name     = "JAP Destroyer 4-1"
      type     = destroyer
      model    = 4
    }
    division = {
      id       = { type = 23038 id = 72 }
      name     = "JAP Destroyer 4-2"
      type     = destroyer
      model    = 4
    }
    division = {
      id       = { type = 23038 id = 73 }
      name     = "JAP Destroyer 4-3"
      type     = destroyer
      model    = 4
    }
    division = {
      id       = { type = 23038 id = 74 }
      name     = "JAP Destroyer 4-4"
      type     = destroyer
      model    = 4
    }
    division = {
      id       = { type = 23038 id = 75 }
      name     = "JAP Destroyer 4-5"
      type     = destroyer
      model    = 4
    }
    division = {
      id       = { type = 23038 id = 76 }
      name     = "JAP Submarine 4-6"
      type     = submarine
      model    = 2
    }
    division = {
      id       = { type = 23038 id = 77 }
      name     = "JAP Submarine 4-7"
      type     = submarine
      model    = 2
    }
    division = {
      id       = { type = 23038 id = 78 }
      name     = "JAP Submarine 4-8"
      type     = submarine
      model    = 2
    }
    division = {
      id       = { type = 23038 id = 79 }
      name     = "JAP Submarine 4-9"
      type     = submarine
      model    = 2
    }
    division = {
      id       = { type = 23038 id = 80 }
      name     = "JAP Submarine 4-10"
      type     = submarine
      model    = 2
    }
    division = {
      id       = { type = 23038 id = 81 }
      name     = "JAP Transport 4-11"
      type     = transport
      model    = 0
    }
    division = {
      id       = { type = 23038 id = 82 }
      name     = "JAP Transport 4-12"
      type     = transport
      model    = 0
    }
  }

  navalunit = {
    id       = { type = 23038 id = 83 }
    name     = "JAP Fleet 5"
    location = 1557
    base     = 1557
    division = {
      id       = { type = 23038 id = 84 }
      name     = "JAP Transport 5-1"
      type     = transport
      model    = 0
    }
    division = {
      id       = { type = 23038 id = 85 }
      name     = "JAP Transport 5-2"
      type     = transport
      model    = 0
    }
    division = {
      id       = { type = 23038 id = 86 }
      name     = "JAP Transport 5-3"
      type     = transport
      model    = 0
    }
  }

  airunit = {
    id       = { type = 23038 id = 87 }
    name     = "JAP Air Wing 1"
    location = 1552
    base     = 1552
    division = {
      id       = { type = 23038 id = 88 }
      name     = "JAP Air Group 1"
      type     = interceptor
      model    = 5
    }
    division = {
      id       = { type = 23038 id = 89 }
      name     = "JAP Air Group 2"
      type     = interceptor
      model    = 5
    }
    division = {
      id       = { type = 23038 id = 90 }
      name     = "JAP Air Group 3"
      type     = naval_bomber
      model    = 0
    }
  }
}
