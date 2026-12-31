##############################
# Country definition for ENG (July 25, 1923)
##############################

country = {
  tag                = ENG
  ai                 = "Majors/ENG/ENG_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 29 # London
  manpower           = 320
  research_mod       = 0.72
  energy             = 12000
  metal              = 6000
  rare_materials     = 3500
  oil                = 1800
  supplies           = 1500
  money              = 450
  transports         = 302
  escorts            = 37

  nationalprovinces      = { 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20 21 22 23 24 25 26 27 28 29 35 36 }
  ownedprovinces         = { 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20 21 22 23 24 25 26 27 28 29 35 36 348 387 388 429 803 804 805 806 807 808 809 810 811 812 813 814 832 838 839 841 842 843 844 845 848 849 850 851 852 859 860 861 862 863 864 865 866 867 868 869 870 871 874 877 896 929 930 931 932 933 934 935 936 937 938 939 940 941 952 953 954 955 956 964 979 993 997 998 1331 1371 1432 1433 1434 1435 1436 1437 1438 1509 1510 1511 1588 1589 1590 1591 1592 1593 1611 1613 1614 1624 1625 1626 1678 1679 1680 1687 1728 1729 1732 1746 1749 1750 1753 1754 1755 1757 1758 1759 1760 1763 1764 1766 1769 1770 1771 1772 1773 1774 1782 1997 1998 2045 2086 }
  controlledprovinces    = { 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20 21 22 23 24 25 26 27 28 29 35 36 348 387 388 429 803 804 805 806 807 808 809 810 811 812 813 814 832 838 839 841 842 843 844 845 848 849 850 851 852 859 860 861 862 863 864 865 866 867 868 869 870 871 874 877 896 929 930 931 932 933 934 935 936 937 938 939 940 941 952 953 954 955 956 964 979 993 997 998 1331 1371 1432 1433 1434 1435 1436 1437 1438 1509 1510 1511 1588 1589 1590 1591 1592 1593 1611 1613 1614 1624 1625 1626 1678 1679 1680 1687 1728 1729 1732 1746 1749 1750 1753 1754 1755 1757 1758 1759 1760 1763 1764 1766 1769 1770 1771 1772 1773 1774 1782 1997 1998 2045 2086 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1560 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2450 2620 2630 2800 2810 2860 2870 2880 2900 2910 3010 3020 3030 3040 3050 3110 3120 3130 3140 3210 3220 3230 3240 3310 3320 3330 3410 3420 3430 3440 3450 3456 3460 3510 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 4900 5010 5050 5080 5190 5310 5316 5326 5327 5600 5610 5620 5700 5710 5800 5810 5820 6500 6510 6530 6540 6580 6600 6610 6620 6630 6640 6650 6660 6670 6680 7600 7610 8010 8020 8030 8040 8050 8060 8070 8080 8100 8110 8120 8150 8160 8200 8210 8900 8910 8920 8930 9020 9030 12100 12110 12120 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27550 27560 27570 27580 27590 27600 30020 30030 54010 54020 82300 82500 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 10
    political_left    = 3
    freedom           = 9
    free_market       = 9
    professional_army = 8
    defense_lobby     = 5
    interventionism   = 5
  }
  headofstate            = { type = 9 id = 10211 } # George V
  headofgovernment       = { type = 9 id = 10216 } # Stanley Baldwin
  foreignminister        = { type = 9 id = 10003 } # Anthony Eden
  armamentminister       = { type = 9 id = 10004 } # Neville Chamberlain
  ministerofsecurity     = { type = 9 id = 10005 } # John Simon
  ministerofintelligence = { type = 9 id = 10006 } # Hugh Sinclair
  chiefofstaff           = { type = 9 id = 10280 } # Neville Lyttelton
  chiefofarmy            = { type = 9 id = 10289 } # James Grierson
  chiefofnavy            = { type = 9 id = 10297 } # John Arbuthnot Fisher
  chiefofair             = { type = 9 id = 10305 } # David Henderson

  landunit = {
    id       = { type = 23024 id = 1 }
    name     = "ENG Corps 1"
    location = 29
    division = {
      id       = { type = 23024 id = 2 }
      name     = "1-1 Hq Div."
      type     = hq
      model    = 1
      strength = 85
    }
    division = {
      id       = { type = 23024 id = 3 }
      name     = "1-2 Hq Div."
      type     = hq
      model    = 1
      strength = 85
    }
    division = {
      id       = { type = 23024 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23024 id = 5 }
    name     = "ENG Corps 2"
    location = 17
    division = {
      id       = { type = 23024 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23024 id = 7 }
      name     = "2-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23024 id = 8 }
      name     = "2-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23024 id = 9 }
    name     = "ENG Corps 3"
    location = 18
    division = {
      id       = { type = 23024 id = 10 }
      name     = "3-1 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23024 id = 11 }
      name     = "3-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23024 id = 12 }
      name     = "3-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23024 id = 13 }
    name     = "ENG Corps 4"
    location = 22
    division = {
      id       = { type = 23024 id = 14 }
      name     = "4-1 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23024 id = 15 }
      name     = "4-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23024 id = 16 }
      name     = "4-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23024 id = 17 }
    name     = "ENG Corps 5"
    location = 24
    division = {
      id       = { type = 23024 id = 18 }
      name     = "5-1 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23024 id = 19 }
      name     = "5-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23024 id = 20 }
      name     = "5-3 Cavalry Div."
      type     = cavalry
      model    = 6
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23024 id = 21 }
    name     = "ENG Corps 6"
    location = 11
    division = {
      id       = { type = 23024 id = 22 }
      name     = "6-1 Cavalry Div."
      type     = cavalry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23024 id = 23 }
      name     = "6-2 Garrison Div."
      type     = garrison
      model    = 3
      strength = 85
    }
    division = {
      id       = { type = 23024 id = 24 }
      name     = "6-3 Garrison Div."
      type     = garrison
      model    = 3
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23024 id = 25 }
    name     = "ENG Corps 7"
    location = 29
    division = {
      id       = { type = 23024 id = 26 }
      name     = "7-1 Garrison Div."
      type     = garrison
      model    = 3
      strength = 85
    }
    division = {
      id       = { type = 23024 id = 27 }
      name     = "7-2 Garrison Div."
      type     = garrison
      model    = 3
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23024 id = 28 }
    name     = "ENG Fleet 1"
    location = 5
    base     = 5
    division = {
      id       = { type = 23024 id = 29 }
      name     = "ENG Battleship 1-1"
      type     = battleship
      model    = 5
    }
    division = {
      id       = { type = 23024 id = 30 }
      name     = "ENG Battleship 1-2"
      type     = battleship
      model    = 5
    }
    division = {
      id       = { type = 23024 id = 31 }
      name     = "ENG Battleship 1-3"
      type     = battleship
      model    = 5
    }
    division = {
      id       = { type = 23024 id = 32 }
      name     = "ENG Battleship 1-4"
      type     = battleship
      model    = 5
    }
    division = {
      id       = { type = 23024 id = 33 }
      name     = "ENG Battleship 1-5"
      type     = battleship
      model    = 5
    }
    division = {
      id       = { type = 23024 id = 34 }
      name     = "ENG Battleship 1-6"
      type     = battleship
      model    = 5
    }
    division = {
      id       = { type = 23024 id = 35 }
      name     = "ENG Battleship 1-7"
      type     = battleship
      model    = 4
    }
    division = {
      id       = { type = 23024 id = 36 }
      name     = "ENG Battleship 1-8"
      type     = battleship
      model    = 4
    }
    division = {
      id       = { type = 23024 id = 37 }
      name     = "ENG Battleship 1-9"
      type     = battleship
      model    = 4
    }
    division = {
      id       = { type = 23024 id = 38 }
      name     = "ENG Battleship 1-10"
      type     = battleship
      model    = 4
    }
    division = {
      id       = { type = 23024 id = 39 }
      name     = "ENG Battleship 1-11"
      type     = battleship
      model    = 4
    }
    division = {
      id       = { type = 23024 id = 40 }
      name     = "ENG Battleship 1-12"
      type     = battleship
      model    = 4
    }
  }

  navalunit = {
    id       = { type = 23024 id = 41 }
    name     = "ENG Fleet 2"
    location = 17
    base     = 17
    division = {
      id       = { type = 23024 id = 42 }
      name     = "ENG Battlecruiser 2-1"
      type     = battlecruiser
      model    = 2
    }
    division = {
      id       = { type = 23024 id = 43 }
      name     = "ENG Battlecruiser 2-2"
      type     = battlecruiser
      model    = 2
    }
    division = {
      id       = { type = 23024 id = 44 }
      name     = "ENG Battlecruiser 2-3"
      type     = battlecruiser
      model    = 2
    }
    division = {
      id       = { type = 23024 id = 45 }
      name     = "ENG Carrier 2-4"
      type     = carrier
      model    = 0
    }
    division = {
      id       = { type = 23024 id = 46 }
      name     = "ENG Carrier 2-5"
      type     = carrier
      model    = 0
    }
    division = {
      id       = { type = 23024 id = 47 }
      name     = "ENG Heavy Cruiser 2-6"
      type     = heavy_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23024 id = 48 }
      name     = "ENG Heavy Cruiser 2-7"
      type     = heavy_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23024 id = 49 }
      name     = "ENG Heavy Cruiser 2-8"
      type     = heavy_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23024 id = 50 }
      name     = "ENG Heavy Cruiser 2-9"
      type     = heavy_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23024 id = 51 }
      name     = "ENG Heavy Cruiser 2-10"
      type     = heavy_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23024 id = 52 }
      name     = "ENG Heavy Cruiser 2-11"
      type     = heavy_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23024 id = 53 }
      name     = "ENG Light Cruiser 2-12"
      type     = light_cruiser
      model    = 3
    }
  }

  navalunit = {
    id       = { type = 23024 id = 54 }
    name     = "ENG Fleet 3"
    location = 23
    base     = 23
    division = {
      id       = { type = 23024 id = 55 }
      name     = "ENG Light Cruiser 3-1"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23024 id = 56 }
      name     = "ENG Light Cruiser 3-2"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23024 id = 57 }
      name     = "ENG Light Cruiser 3-3"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23024 id = 58 }
      name     = "ENG Light Cruiser 3-4"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23024 id = 59 }
      name     = "ENG Light Cruiser 3-5"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23024 id = 60 }
      name     = "ENG Light Cruiser 3-6"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23024 id = 61 }
      name     = "ENG Light Cruiser 3-7"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23024 id = 62 }
      name     = "ENG Light Cruiser 3-8"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23024 id = 63 }
      name     = "ENG Light Cruiser 3-9"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23024 id = 64 }
      name     = "ENG Light Cruiser 3-10"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23024 id = 65 }
      name     = "ENG Light Cruiser 3-11"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23024 id = 66 }
      name     = "ENG Destroyer 3-12"
      type     = destroyer
      model    = 4
    }
  }

  navalunit = {
    id       = { type = 23024 id = 67 }
    name     = "ENG Fleet 4"
    location = 25
    base     = 25
    division = {
      id       = { type = 23024 id = 68 }
      name     = "ENG Destroyer 4-1"
      type     = destroyer
      model    = 4
    }
    division = {
      id       = { type = 23024 id = 69 }
      name     = "ENG Destroyer 4-2"
      type     = destroyer
      model    = 4
    }
    division = {
      id       = { type = 23024 id = 70 }
      name     = "ENG Destroyer 4-3"
      type     = destroyer
      model    = 4
    }
    division = {
      id       = { type = 23024 id = 71 }
      name     = "ENG Destroyer 4-4"
      type     = destroyer
      model    = 4
    }
    division = {
      id       = { type = 23024 id = 72 }
      name     = "ENG Destroyer 4-5"
      type     = destroyer
      model    = 4
    }
    division = {
      id       = { type = 23024 id = 73 }
      name     = "ENG Destroyer 4-6"
      type     = destroyer
      model    = 4
    }
    division = {
      id       = { type = 23024 id = 74 }
      name     = "ENG Destroyer 4-7"
      type     = destroyer
      model    = 4
    }
    division = {
      id       = { type = 23024 id = 75 }
      name     = "ENG Destroyer 4-8"
      type     = destroyer
      model    = 4
    }
    division = {
      id       = { type = 23024 id = 76 }
      name     = "ENG Destroyer 4-9"
      type     = destroyer
      model    = 4
    }
    division = {
      id       = { type = 23024 id = 77 }
      name     = "ENG Destroyer 4-10"
      type     = destroyer
      model    = 4
    }
    division = {
      id       = { type = 23024 id = 78 }
      name     = "ENG Destroyer 4-11"
      type     = destroyer
      model    = 4
    }
    division = {
      id       = { type = 23024 id = 79 }
      name     = "ENG Destroyer 4-12"
      type     = destroyer
      model    = 4
    }
  }

  navalunit = {
    id       = { type = 23024 id = 80 }
    name     = "ENG Fleet 5"
    location = 26
    base     = 26
    division = {
      id       = { type = 23024 id = 81 }
      name     = "ENG Destroyer 5-1"
      type     = destroyer
      model    = 4
    }
    division = {
      id       = { type = 23024 id = 82 }
      name     = "ENG Submarine 5-2"
      type     = submarine
      model    = 2
    }
    division = {
      id       = { type = 23024 id = 83 }
      name     = "ENG Submarine 5-3"
      type     = submarine
      model    = 2
    }
    division = {
      id       = { type = 23024 id = 84 }
      name     = "ENG Submarine 5-4"
      type     = submarine
      model    = 2
    }
    division = {
      id       = { type = 23024 id = 85 }
      name     = "ENG Submarine 5-5"
      type     = submarine
      model    = 2
    }
    division = {
      id       = { type = 23024 id = 86 }
      name     = "ENG Submarine 5-6"
      type     = submarine
      model    = 2
    }
    division = {
      id       = { type = 23024 id = 87 }
      name     = "ENG Submarine 5-7"
      type     = submarine
      model    = 2
    }
    division = {
      id       = { type = 23024 id = 88 }
      name     = "ENG Transport 5-8"
      type     = transport
      model    = 0
    }
    division = {
      id       = { type = 23024 id = 89 }
      name     = "ENG Transport 5-9"
      type     = transport
      model    = 0
    }
    division = {
      id       = { type = 23024 id = 90 }
      name     = "ENG Transport 5-10"
      type     = transport
      model    = 0
    }
    division = {
      id       = { type = 23024 id = 91 }
      name     = "ENG Transport 5-11"
      type     = transport
      model    = 0
    }
    division = {
      id       = { type = 23024 id = 92 }
      name     = "ENG Transport 5-12"
      type     = transport
      model    = 0
    }
  }

  navalunit = {
    id       = { type = 23024 id = 93 }
    name     = "ENG Fleet 6"
    location = 27
    base     = 27
    division = {
      id       = { type = 23024 id = 94 }
      name     = "ENG Transport 6-1"
      type     = transport
      model    = 0
    }
  }

  airunit = {
    id       = { type = 23024 id = 95 }
    name     = "ENG Air Wing 1"
    location = 29
    base     = 29
    division = {
      id       = { type = 23024 id = 96 }
      name     = "ENG Air Group 1"
      type     = interceptor
      model    = 5
    }
    division = {
      id       = { type = 23024 id = 97 }
      name     = "ENG Air Group 2"
      type     = interceptor
      model    = 5
    }
    division = {
      id       = { type = 23024 id = 98 }
      name     = "ENG Air Group 3"
      type     = interceptor
      model    = 5
    }
    division = {
      id       = { type = 23024 id = 99 }
      name     = "ENG Air Group 4"
      type     = tactical_bomber
      model    = 3
    }
  }
}
