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

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1310 1320 1830 1840 1910 1920 2290 2300 2310 2860 3010 3020 3110 3210 3810 5080 5310 5600 5610 5700 5710 5800 6500 6510 6530 6590 6600 6610 6680 8010 13060 13070 13080 }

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
