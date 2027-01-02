##############################
# Country definition for SAF (July 25, 1923)
##############################

country = {
  tag                = SAF
  flag_ext           = _14
  ai                 = "Minors/SAF_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 873 # Pretoria
  manpower           = 75
  research_mod       = 0.65
  energy             = 2000
  metal              = 1400
  rare_materials     = 700
  oil                = 200
  supplies           = 380
  money              = 100
  transports         = 26
  escorts            = 3

  nationalprovinces      = { 872 873 875 876 878 879 880 881 }
  ownedprovinces         = { 872 873 875 876 878 879 880 881 882 883 884 885 886 }
  controlledprovinces    = { 872 873 875 876 878 879 880 881 882 883 884 885 886 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2620 2800 2810 2860 2870 2900 3010 3020 3030 3040 3110 3120 3130 3210 3220 3230 3310 3320 3330 3410 3420 3430 3440 3450 3456 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6640 6650 6660 6670 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8120 8150 8160 8200 8900 8910 8920 9030 12100 12110 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27570 27590 54010 54020 82300 82500 7600 7610 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 7
    political_left    = 5
    freedom           = 7
    free_market       = 8
    professional_army = 3
    defense_lobby     = 2
    interventionism   = 4
  }
  headofstate            = { type = 9 id = 425001 } # G.H.H. Villiers Lord Clarendon
  headofgovernment       = { type = 9 id = 425002 } # James Hertzog
  foreignminister        = { type = 9 id = 425003 } # James Hertzog
  armamentminister       = { type = 9 id = 425004 } # Nicolaas Havenga
  ministerofsecurity     = { type = 9 id = 425005 } # Jan Christiaan Smuts
  ministerofintelligence = { type = 9 id = 425006 } # Jan Christiaan Smuts
  chiefofstaff           = { type = 9 id = 425007 } # Pierre van Ryneveld
  chiefofarmy            = { type = 9 id = 425008 } # Jan Christiaan Smuts
  chiefofnavy            = { type = 9 id = 425009 } # Pierre Oliver-Knoll
  chiefofair             = { type = 9 id = 425010 } # Pierre van Ryneveld

  landunit = {
    id       = { type = 23060 id = 1 }
    name     = "SAF Corps 1"
    location = 873
    division = {
      id       = { type = 23060 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23060 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23060 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23060 id = 5 }
    name     = "SAF Fleet 1"
    location = 872
    base     = 872
    division = {
      id       = { type = 23060 id = 6 }
      name     = "SAF Transport 1-1"
      type     = transport
      model    = 0
    }
  }
}
