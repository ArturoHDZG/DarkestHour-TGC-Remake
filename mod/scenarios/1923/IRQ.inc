##############################
# Country definition for IRQ (July 25, 1923)
##############################

country = {
  tag                = IRQ
  ai                 = "Minors/IRQ_1936.ai"
  puppet             = ENG
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1034 # Baghdad
  manpower           = 50
  research_mod       = 0.55
  energy             = 900
  metal              = 450
  rare_materials     = 250
  oil                = 450
  supplies           = 250
  money              = 55
  transports         = 22
  escorts            = 2

  nationalprovinces      = { 1027 1028 1029 1030 1031 1032 1033 1034 1035 1036 1037 }
  ownedprovinces         = { 1027 1028 1029 1030 1031 1032 1033 1034 1035 1036 1037 }
  controlledprovinces    = { 1027 1028 1029 1030 1031 1032 1033 1034 1035 1036 1037 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1210 1310 1320 1330 1830 1840 1910 1920 1930 1940 1950 1960 2290 2300 2860 3010 3020 3030 3110 3120 3130 3210 3220 3230 3310 3320 3410 3420 3430 3440 3450 3610 3620 3630 3720 3730 3736 3810 4500 4510 4520 4600 4610 4740 4750 4800 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8150 8900 8910 12100 13060 13070 13080 14000 14010 27480 27490 27500 27510 54010 54020 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 4
    political_left    = 3
    freedom           = 4
    free_market       = 5
    professional_army = 5
    defense_lobby     = 4
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 365160 } # Faisal I ibn Hussein
  headofgovernment       = { type = 9 id = 365026 } # Nuri as Said
  foreignminister        = { type = 9 id = 365003 } # Nuri as Said
  armamentminister       = { type = 9 id = 365004 } # Ghazi I ibn Faysal
  ministerofsecurity     = { type = 9 id = 365005 } # Ali Abn Hussein
  ministerofintelligence = { type = 9 id = 365006 } # Yasin Pasha al Hashimi
  chiefofstaff           = { type = 9 id = 365007 } # Bakr Sidqi
  chiefofarmy            = { type = 9 id = 365008 } # Frederic G.Peake
  chiefofnavy            = { type = 9 id = 365009 } # A.R.H. Nye
  chiefofair             = { type = 9 id = 365010 } # Ali ben Jawad

  landunit = {
    id       = { type = 23036 id = 1 }
    name     = "IRQ Corps 1"
    location = 1034
    division = {
      id       = { type = 23036 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23036 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
