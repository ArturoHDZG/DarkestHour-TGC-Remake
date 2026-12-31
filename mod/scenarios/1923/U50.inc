##############################
# Country definition for U50 (July 25, 1923)
##############################

country = {
  tag                = U50
  ai                 = "Minors/U50_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1049 # Mecca
  manpower           = 25
  research_mod       = 0.45
  energy             = 450
  metal              = 220
  rare_materials     = 120
  oil                = 60
  supplies           = 180
  money              = 35
  transports         = 10
  escorts            = 2

  nationalprovinces      = { 1048 1049 }
  ownedprovinces         = { 1048 1049 }
  controlledprovinces    = { 1048 1049 }
  claimedprovinces       = { 1050 1053 }

  techapps               = { 1010 1020 1030 1040 1160 1170 1180 1190 1310 1830 1910 1920 1930 5080 5190 5310 5600 5700 5800 5810 6500 6510 6530 13060 13070 13080 14000 54010 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 2
    political_left    = 2
    freedom           = 3
    free_market       = 5
    professional_army = 4
    defense_lobby     = 6
    interventionism   = 5
  }
  headofstate            = { type = 9 id = 1065001 } # Hussein bin Ali
  headofgovernment       = { type = 9 id = 1065002 } # Mehmet Vehib Kaci
  foreignminister        = { type = 9 id = 1065003 } # Hussein bin Ali
  armamentminister       = { type = 9 id = 1065004 } # Hussein bin Ali
  ministerofsecurity     = { type = 9 id = 1065005 } # Hussein bin Ali
  ministerofintelligence = { type = 9 id = 1065006 } # Hussein bin Ali
  chiefofstaff           = { type = 9 id = 1065007 } # Hussein bin Ali
  chiefofarmy            = { type = 9 id = 1065008 } # Hussein bin Ali
  chiefofnavy            = { type = 9 id = 1065023 } # Thomas Edward Lawrence
  chiefofair             = { type = 9 id = 1065024 } # Thomas Edward Lawrence

  landunit = {
    id       = { type = 23078 id = 1 }
    name     = "U50 Corps 1"
    location = 1049
    division = {
      id       = { type = 23078 id = 2 }
      name     = "1-1 Cavalry Div."
      type     = cavalry
      model    = 3
      strength = 85
    }
    division = {
      id       = { type = 23078 id = 3 }
      name     = "1-2 Cavalry Div."
      type     = cavalry
      model    = 3
      strength = 85
    }
  }
}
