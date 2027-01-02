##############################
# Country definition for BEL (July 25, 1923)
##############################

country = {
  tag                = BEL
  ai                 = "Minors/BEL_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 116 # Brussels
  manpower           = 85
  research_mod       = 0.65
  energy             = 2500
  metal              = 1400
  rare_materials     = 800
  oil                = 200
  supplies           = 450
  money              = 110
  transports         = 42
  escorts            = 5

  nationalprovinces      = { 108 110 111 112 113 114 115 116 117 }
  ownedprovinces         = { 108 110 111 112 113 114 115 116 117 846 847 894 897 898 899 901 902 903 904 905 906 }
  controlledprovinces    = { 108 110 111 112 113 114 115 116 117 846 847 894 897 898 899 901 902 903 904 905 906 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2620 2800 2810 2860 2870 2900 3010 3020 3030 3040 3110 3120 3130 3210 3220 3230 3310 3320 3330 3410 3420 3430 3440 3450 3456 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6640 6650 6660 6670 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8120 8150 8160 8200 8900 8910 8920 9030 12100 12110 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27570 27590 54010 54020 82300 82500 7600 7610 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 7
    political_left    = 5
    freedom           = 8
    free_market       = 9
    professional_army = 4
    defense_lobby     = 4
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 70001 } # Leopold III
  headofgovernment       = { type = 9 id = 70002 } # Paul Van Zeeland
  foreignminister        = { type = 9 id = 70003 } # Paul Van Zeeland
  armamentminister       = { type = 9 id = 70004 } # Albert Devèze
  ministerofsecurity     = { type = 9 id = 70005 } # Eugène Soudan
  ministerofintelligence = { type = 9 id = 70006 } # Albert Devèze
  chiefofstaff           = { type = 9 id = 70007 } # Oscar Cumont
  chiefofarmy            = { type = 9 id = 70008 } # Victor van Strydonck de Burkel
  chiefofnavy            = { type = 9 id = 70009 } # G. Timmermans
  chiefofair             = { type = 9 id = 70010 } # L.F.E. Wouters

  landunit = {
    id       = { type = 23006 id = 1 }
    name     = "BEL Corps 1"
    location = 116
    division = {
      id       = { type = 23006 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23006 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23006 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23006 id = 5 }
    name     = "BEL Corps 2"
    location = 115
    division = {
      id       = { type = 23006 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23006 id = 7 }
      name     = "2-2 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
    division = {
      id       = { type = 23006 id = 8 }
      name     = "2-3 Infantry Div."
      type     = infantry
      model    = 6
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23006 id = 9 }
    name     = "BEL Corps 3"
    location = 113
    division = {
      id       = { type = 23006 id = 10 }
      name     = "3-1 Cavalry Div."
      type     = cavalry
      model    = 6
      strength = 85
    }
  }

  airunit = {
    id       = { type = 23006 id = 11 }
    name     = "BEL Air Wing 1"
    location = 116
    base     = 116
    division = {
      id       = { type = 23006 id = 12 }
      name     = "BEL Air Group 1"
      type     = interceptor
      model    = 4
    }
  }
}
