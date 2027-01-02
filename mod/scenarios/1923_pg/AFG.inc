##############################
# Country definition for AFG (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = AFG
  flag_ext           = _14
  ai                 = "Minors/AFG_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 2171 # Kabul# Kabul
  manpower           = 48
  research_mod       = 0.45
  energy             = 1080
  metal              = 570
  rare_materials     = 300
  oil                = 120
  supplies           = 270
  money              = 48
  transports         = 0
  escorts            = 0

nationalprovinces      = { 2168 2169 2170 2171 2172 2173 }
ownedprovinces         = { 2168 2169 2170 2171 2172 2173 }
controlledprovinces    = { 2168 2169 2170 2171 2172 2173 }

  techapps               = { 1010 1020 1030 1040 1160 1170 1180 1190 1310 1830 1910 1920 1930 5080 5190 5310 5600 5700 5800 5810 6500 6510 6530 13060 13070 13080 14000 54010 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 4
    freedom           = 2
    free_market       = 4
    professional_army = 5
    defense_lobby     = 5
    interventionism   = 2
  }
  headofstate            = { type = 9 id = 155001 } # Muhammed Zahir
  headofgovernment       = { type = 9 id = 155002 } # Muhammed Hashim
  foreignminister        = { type = 9 id = 155003 } # Haji Faiz Muhammed Zikeria
  armamentminister       = { type = 9 id = 155004 } # Abdul Majid Zabuli
  ministerofsecurity     = { type = 9 id = 155005 } # Muhammed Hashim
  ministerofintelligence = { type = 9 id = 155006 } # Shah Mahmud Ghazi
  chiefofstaff           = { type = 9 id = 155007 } # Mohammed Daoud
  chiefofarmy            = { type = 9 id = 155008 } # Mohammed Daoud
  chiefofnavy            = { type = 9 id = 155009 } # Muhammed Zahir
  chiefofair             = { type = 9 id = 155010 } # Mohammed Daoud

  landunit = {
    id       = { type = 23001 id = 1 }
    name     = "AFG Corps 1"
    location = 2171
    division = {
      id       = { type = 23001 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23001 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
