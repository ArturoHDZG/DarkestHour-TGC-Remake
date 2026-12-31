##############################
# Country definition for YEM (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = YEM
  ai                 = "Minors/YEM_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1050 # Sanaa# Sanaa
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

nationalprovinces      = { 1050 }
ownedprovinces         = { 1050 }
controlledprovinces    = { 1050 }

  techapps               = { 1010 1020 1030 1040 1160 1170 1180 1190 1310 1830 1910 1920 1930 5080 5190 5310 5600 5700 5800 5810 6500 6510 6530 13060 13070 13080 14000 54010 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 4
    freedom           = 9
    free_market       = 8
    professional_army = 2
    defense_lobby     = 1
    interventionism   = 1
  }
  headofstate            = { type = 9 id = 445001 } # Yahya Muhammad Hamid ed-Din
  headofgovernment       = { type = 9 id = 445002 } # Yahya Muhammad Hamid ed-Din
  foreignminister        = { type = 9 id = 445003 } # Yahya Muhammad Hamid ed-Din
  armamentminister       = { type = 9 id = 445004 } # Ahmad al Hamid
  ministerofsecurity     = { type = 9 id = 445005 } # Yahya Muhammad Hamid ed-Din
  ministerofintelligence = { type = 9 id = 445006 } # Ahmad al Hamid
  chiefofstaff           = { type = 9 id = 445007 } # Yahya Muhammad Hamid ed-Din
  chiefofarmy            = { type = 9 id = 445008 } # Ahmad al Hamid
  chiefofnavy            = { type = 9 id = 445009 } # Mansur al Badr
  chiefofair             = { type = 9 id = 445010 } # Mansur al Badr

  landunit = {
    id       = { type = 23088 id = 1 }
    name     = "YEM Corps 1"
    location = 1050
    division = {
      id       = { type = 23088 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
