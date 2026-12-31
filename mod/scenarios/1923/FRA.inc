##############################
# Country definition for FRA (July 25, 1923)
##############################

country = {
  tag                = FRA
  ai                 = "Majors/FRA/FRA_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 55 # Paris
  manpower           = 260
  research_mod       = 0.72
  energy             = 8500
  metal              = 4500
  rare_materials     = 2200
  oil                = 900
  supplies           = 1200
  money              = 260
  transports         = 364
  escorts            = 45

  nationalprovinces      = { 37 38 39 40 41 42 43 44 45 46 47 48 49 50 51 52 53 54 55 56 57 58 59 60 61 62 63 64 65 66 67 68 69 70 71 72 73 74 75 76 77 78 79 80 81 82 83 84 85 86 87 88 89 90 91 92 93 94 95 96 97 98 99 100 101 102 103 104 105 106 107 }
  ownedprovinces         = { 37 38 39 40 41 42 43 44 45 46 47 48 49 50 51 52 53 54 55 56 57 58 59 60 61 62 63 64 65 66 67 68 69 70 71 72 73 74 75 76 77 78 79 80 81 82 83 84 85 86 87 88 89 90 91 92 93 94 95 96 97 98 99 100 101 102 103 104 105 106 107 127 717 718 719 720 721 722 723 724 725 726 727 728 729 730 731 732 733 734 735 736 737 738 739 740 741 742 743 744 745 746 747 748 749 833 907 908 909 910 911 914 915 917 918 919 920 921 922 923 924 925 926 927 928 942 943 944 945 946 947 948 949 950 951 957 958 959 960 961 962 965 966 967 968 970 971 972 973 974 975 976 977 978 980 981 982 983 984 985 986 996 999 1000 1001 1002 1003 1581 1582 1583 1584 1585 1586 1730 1740 1743 1744 1752 1767 1768 2000 2135 }
  controlledprovinces    = { 37 38 39 40 41 42 43 44 45 46 47 48 49 50 51 52 53 54 55 56 57 58 59 60 61 62 63 64 65 66 67 68 69 70 71 72 73 74 75 76 77 78 79 80 81 82 83 84 85 86 87 88 89 90 91 92 93 94 95 96 97 98 99 100 101 102 103 104 105 106 107 127 717 718 719 720 721 722 723 724 725 726 727 728 729 730 731 732 733 734 735 736 737 738 739 740 741 742 743 744 745 746 747 748 749 833 907 908 909 910 911 914 915 917 918 919 920 921 922 923 924 925 926 927 928 942 943 944 945 946 947 948 949 950 951 957 958 959 960 961 962 965 966 967 968 970 971 972 973 974 975 976 977 978 980 981 982 983 984 985 986 996 999 1000 1001 1002 1003 1581 1582 1583 1584 1585 1586 1730 1740 1743 1744 1752 1767 1768 2000 2135 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1560 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2450 2620 2630 2800 2810 2860 2870 2880 2900 2910 3010 3020 3030 3040 3050 3110 3120 3130 3140 3210 3220 3230 3240 3310 3320 3330 3410 3420 3430 3440 3450 3456 3460 3510 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 4900 5010 5050 5080 5190 5310 5316 5326 5327 5600 5610 5620 5700 5710 5800 5810 5820 6500 6510 6530 6540 6580 6600 6610 6620 6630 6640 6650 6660 6670 6680 7600 7610 8010 8020 8030 8040 8050 8060 8070 8080 8100 8110 8120 8150 8160 8200 8210 8900 8910 8920 8930 9020 9030 12100 12110 12120 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27550 27560 27570 27580 27590 27600 30020 30030 54010 54020 82300 82500 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 9
    political_left    = 4
    freedom           = 9
    free_market       = 7
    professional_army = 5
    defense_lobby     = 7
    interventionism   = 7
  }
  headofstate            = { type = 9 id = 5309 } # Alexandre Millerand
  headofgovernment       = { type = 9 id = 5291 } # Raymond Poincaré
  foreignminister        = { type = 9 id = 5031 } # Joseph Paul Boncour
  armamentminister       = { type = 9 id = 5049 } # Edouard Daladier
  ministerofsecurity     = { type = 9 id = 5079 } # Pierre Auguste Chardigny
  ministerofintelligence = { type = 9 id = 5104 } # Roger Salengro
  chiefofstaff           = { type = 9 id = 5428 } # Jeannou Lacaze
  chiefofarmy            = { type = 9 id = 5130 } # Leon Victor Bourgeois
  chiefofnavy            = { type = 9 id = 5137 } # Joseph Paul Boncour
  chiefofair             = { type = 9 id = 5145 } # Marcel Deat

  landunit = {
    id       = { type = 23028 id = 1 }
    name     = "FRA Corps 1"
    location = 55
    division = {
      id       = { type = 23028 id = 2 }
      name     = "1-1 Hq Div."
      type     = hq
      model    = 1
      strength = 85
    }
    division = {
      id       = { type = 23028 id = 3 }
      name     = "1-2 Hq Div."
      type     = hq
      model    = 1
      strength = 85
    }
    division = {
      id       = { type = 23028 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23028 id = 5 }
    name     = "FRA Corps 2"
    location = 52
    division = {
      id       = { type = 23028 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23028 id = 7 }
      name     = "2-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23028 id = 8 }
      name     = "2-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23028 id = 9 }
    name     = "FRA Corps 3"
    location = 89
    division = {
      id       = { type = 23028 id = 10 }
      name     = "3-1 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23028 id = 11 }
      name     = "3-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23028 id = 12 }
      name     = "3-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23028 id = 13 }
    name     = "FRA Corps 4"
    location = 85
    division = {
      id       = { type = 23028 id = 14 }
      name     = "4-1 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23028 id = 15 }
      name     = "4-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23028 id = 16 }
      name     = "4-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23028 id = 17 }
    name     = "FRA Corps 5"
    location = 77
    division = {
      id       = { type = 23028 id = 18 }
      name     = "5-1 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23028 id = 19 }
      name     = "5-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23028 id = 20 }
      name     = "5-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23028 id = 21 }
    name     = "FRA Corps 6"
    location = 45
    division = {
      id       = { type = 23028 id = 22 }
      name     = "6-1 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23028 id = 23 }
      name     = "6-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23028 id = 24 }
      name     = "6-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23028 id = 25 }
    name     = "FRA Corps 7"
    location = 55
    division = {
      id       = { type = 23028 id = 26 }
      name     = "7-1 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23028 id = 27 }
      name     = "7-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23028 id = 28 }
      name     = "7-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23028 id = 29 }
    name     = "FRA Corps 8"
    location = 52
    division = {
      id       = { type = 23028 id = 30 }
      name     = "8-1 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23028 id = 31 }
      name     = "8-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23028 id = 32 }
      name     = "8-3 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23028 id = 33 }
    name     = "FRA Corps 9"
    location = 89
    division = {
      id       = { type = 23028 id = 34 }
      name     = "9-1 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23028 id = 35 }
      name     = "9-2 Infantry Div."
      type     = infantry
      model    = 6
      extra         = artillery
      brigade_model = 0
      strength = 85
    }
    division = {
      id       = { type = 23028 id = 36 }
      name     = "9-3 Cavalry Div."
      type     = cavalry
      model    = 6
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23028 id = 37 }
    name     = "FRA Corps 10"
    location = 85
    division = {
      id       = { type = 23028 id = 38 }
      name     = "10-1 Cavalry Div."
      type     = cavalry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23028 id = 39 }
      name     = "10-2 Cavalry Div."
      type     = cavalry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23028 id = 40 }
      name     = "10-3 Cavalry Div."
      type     = cavalry
      model    = 6
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23028 id = 41 }
    name     = "FRA Corps 11"
    location = 77
    division = {
      id       = { type = 23028 id = 42 }
      name     = "11-1 Bergsjaeger Div."
      type     = bergsjaeger
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23028 id = 43 }
      name     = "11-2 Bergsjaeger Div."
      type     = bergsjaeger
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23028 id = 44 }
      name     = "11-3 Garrison Div."
      type     = garrison
      model    = 3
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23028 id = 45 }
    name     = "FRA Corps 12"
    location = 45
    division = {
      id       = { type = 23028 id = 46 }
      name     = "12-1 Garrison Div."
      type     = garrison
      model    = 3
      strength = 85
    }
    division = {
      id       = { type = 23028 id = 47 }
      name     = "12-2 Garrison Div."
      type     = garrison
      model    = 3
      strength = 85
    }
    division = {
      id       = { type = 23028 id = 48 }
      name     = "12-3 Garrison Div."
      type     = garrison
      model    = 3
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23028 id = 49 }
    name     = "FRA Fleet 1"
    location = 37
    base     = 37
    division = {
      id       = { type = 23028 id = 50 }
      name     = "FRA Battleship 1-1"
      type     = battleship
      model    = 4
    }
    division = {
      id       = { type = 23028 id = 51 }
      name     = "FRA Battleship 1-2"
      type     = battleship
      model    = 4
    }
    division = {
      id       = { type = 23028 id = 52 }
      name     = "FRA Battleship 1-3"
      type     = battleship
      model    = 4
    }
    division = {
      id       = { type = 23028 id = 53 }
      name     = "FRA Battleship 1-4"
      type     = battleship
      model    = 4
    }
    division = {
      id       = { type = 23028 id = 54 }
      name     = "FRA Battleship 1-5"
      type     = battleship
      model    = 4
    }
    division = {
      id       = { type = 23028 id = 55 }
      name     = "FRA Battleship 1-6"
      type     = battleship
      model    = 4
    }
    division = {
      id       = { type = 23028 id = 56 }
      name     = "FRA Heavy Cruiser 1-7"
      type     = heavy_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23028 id = 57 }
      name     = "FRA Heavy Cruiser 1-8"
      type     = heavy_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23028 id = 58 }
      name     = "FRA Heavy Cruiser 1-9"
      type     = heavy_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23028 id = 59 }
      name     = "FRA Heavy Cruiser 1-10"
      type     = heavy_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23028 id = 60 }
      name     = "FRA Light Cruiser 1-11"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23028 id = 61 }
      name     = "FRA Light Cruiser 1-12"
      type     = light_cruiser
      model    = 3
    }
  }

  navalunit = {
    id       = { type = 23028 id = 62 }
    name     = "FRA Fleet 2"
    location = 43
    base     = 43
    division = {
      id       = { type = 23028 id = 63 }
      name     = "FRA Light Cruiser 2-1"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23028 id = 64 }
      name     = "FRA Light Cruiser 2-2"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23028 id = 65 }
      name     = "FRA Light Cruiser 2-3"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23028 id = 66 }
      name     = "FRA Light Cruiser 2-4"
      type     = light_cruiser
      model    = 3
    }
    division = {
      id       = { type = 23028 id = 67 }
      name     = "FRA Destroyer 2-5"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23028 id = 68 }
      name     = "FRA Destroyer 2-6"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23028 id = 69 }
      name     = "FRA Destroyer 2-7"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23028 id = 70 }
      name     = "FRA Destroyer 2-8"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23028 id = 71 }
      name     = "FRA Destroyer 2-9"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23028 id = 72 }
      name     = "FRA Destroyer 2-10"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23028 id = 73 }
      name     = "FRA Destroyer 2-11"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23028 id = 74 }
      name     = "FRA Destroyer 2-12"
      type     = destroyer
      model    = 3
    }
  }

  navalunit = {
    id       = { type = 23028 id = 75 }
    name     = "FRA Fleet 3"
    location = 51
    base     = 51
    division = {
      id       = { type = 23028 id = 76 }
      name     = "FRA Submarine 3-1"
      type     = submarine
      model    = 2
    }
    division = {
      id       = { type = 23028 id = 77 }
      name     = "FRA Submarine 3-2"
      type     = submarine
      model    = 2
    }
    division = {
      id       = { type = 23028 id = 78 }
      name     = "FRA Submarine 3-3"
      type     = submarine
      model    = 2
    }
    division = {
      id       = { type = 23028 id = 79 }
      name     = "FRA Submarine 3-4"
      type     = submarine
      model    = 2
    }
    division = {
      id       = { type = 23028 id = 80 }
      name     = "FRA Transport 3-5"
      type     = transport
      model    = 0
    }
    division = {
      id       = { type = 23028 id = 81 }
      name     = "FRA Transport 3-6"
      type     = transport
      model    = 0
    }
    division = {
      id       = { type = 23028 id = 82 }
      name     = "FRA Transport 3-7"
      type     = transport
      model    = 0
    }
  }

  airunit = {
    id       = { type = 23028 id = 83 }
    name     = "FRA Air Wing 1"
    location = 55
    base     = 55
    division = {
      id       = { type = 23028 id = 84 }
      name     = "FRA Air Group 1"
      type     = interceptor
      model    = 5
    }
    division = {
      id       = { type = 23028 id = 85 }
      name     = "FRA Air Group 2"
      type     = interceptor
      model    = 5
    }
    division = {
      id       = { type = 23028 id = 86 }
      name     = "FRA Air Group 3"
      type     = tactical_bomber
      model    = 3
    }
  }
}
