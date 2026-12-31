##############################
# Country definition for U51 (July 25, 1923)
##############################

country = {
  tag                = U51
  ai                 = "Minors/U51_1914.ai"
  puppet             = ENG
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1038 # Doha
  manpower           = 15
  research_mod       = 0.45
  energy             = 400
  metal              = 220
  rare_materials     = 110
  oil                = 60
  supplies           = 180
  money              = 35
  transports         = 10
  escorts            = 2

  nationalprovinces      = { 1038 }
  ownedprovinces         = { 1038 }
  controlledprovinces    = { 1038 }

  techapps               = { 1010 1020 1030 1040 1160 1170 1180 1190 1310 1830 1910 1920 1930 5080 5190 5310 5600 5700 5800 5810 6500 6510 6530 13060 13070 13080 14000 54010 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 4
    freedom           = 9
    free_market       = 8
    professional_army = 2
    defense_lobby     = 5
    interventionism   = 1
  }
  headofstate            = { type = 9 id = 1070001 } # Abdullah bin Jassim Al Thani
  headofgovernment       = { type = 9 id = 1070002 } # Abdullah bin Jassim Al Thani
  foreignminister        = { type = 9 id = 1070003 } # Abdullah bin Jassim Al Thani
  armamentminister       = { type = 9 id = 1070004 } # Abdullah bin Jassim Al Thani
  ministerofsecurity     = { type = 9 id = 1070005 } # Abdullah bin Jassim Al Thani
  ministerofintelligence = { type = 9 id = 1070006 } # Abdullah bin Jassim Al Thani
  chiefofstaff           = { type = 9 id = 1070007 } # Abdullah bin Jassim Al Thani
  chiefofarmy            = { type = 9 id = 1070008 } # Abdullah bin Jassim Al Thani
  chiefofnavy            = { type = 9 id = 1070009 } # Percy Zachariah Cox
  chiefofair             = { type = 9 id = 1070010 } # Percy Zachariah Cox

  landunit = {
    id       = { type = 23079 id = 1 }
    name     = "U51 Corps 1"
    location = 1038
    division = {
      id       = { type = 23079 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
