##############################
# Country definition for ETH (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = ETH
  name               = ETH_EMP
  ai                 = "Minors/ETH_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 825 # Addis Adeba# Addis Adeba
  manpower           = 112
  research_mod       = 0.45
  energy             = 2520
  metal              = 1330
  rare_materials     = 700
  oil                = 280
  supplies           = 630
  money              = 112
  transports         = 0
  escorts            = 0

nationalprovinces      = { 818 819 820 821 822 823 824 825 826 827 828 829 830 831 }
ownedprovinces         = { 818 819 820 821 822 823 824 825 826 827 828 829 830 831 }
controlledprovinces    = { 818 819 820 821 822 823 824 825 826 827 828 829 830 831 }

  techapps               = { 1010 1020 1030 1040 1160 1170 1180 1190 1310 1830 1910 1920 1930 5080 5190 5310 5600 5700 5800 5810 6500 6510 6530 13060 13070 13080 14000 54010 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 4
    freedom           = 3
    free_market       = 3
    professional_army = 3
    defense_lobby     = 8
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 245001 } # Haile Selassie I
  headofgovernment       = { type = 9 id = 245002 } # Bedjironde Tekle Hawariate
  foreignminister        = { type = 9 id = 245003 } # Herouy Wolde Selassie
  armamentminister       = { type = 9 id = 245004 } # Herouy Wolde Selassie
  ministerofsecurity     = { type = 9 id = 245005 } # Bedjironde Tekle Hawariate
  ministerofintelligence = { type = 9 id = 245006 } # Haile Selassie I
  chiefofstaff           = { type = 9 id = 245007 } # Ras Mulugueta
  chiefofarmy            = { type = 9 id = 245008 } # Desta Damtew
  chiefofnavy            = { type = 9 id = 245009 } # Ras Seyum
  chiefofair             = { type = 9 id = 245010 } # John Robinson

  landunit = {
    id       = { type = 23026 id = 1 }
    name     = "ETH Corps 1"
    location = 825
    division = {
      id       = { type = 23026 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23026 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23026 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23026 id = 5 }
    name     = "ETH Corps 2"
    location = 818
    division = {
      id       = { type = 23026 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
