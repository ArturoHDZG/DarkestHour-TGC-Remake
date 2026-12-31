##############################
# Country definition for BHU (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = BHU
  ai                 = "Minors/BHU_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1456 # Punakha# Punakha
  manpower           = 15
  research_mod       = 0.45
  energy             = 400
  metal              = 220
  rare_materials     = 110
  oil                = 60
  supplies           = 180
  money              = 35
  transports         = 0
  escorts            = 0

nationalprovinces      = { 1456 }
ownedprovinces         = { 1456 }
controlledprovinces    = { 1456 }

  techapps               = { 1010 1020 1030 1040 1160 1170 1180 1190 1310 1830 1910 1920 1930 5080 5190 5310 5600 5700 5800 5810 6500 6510 6530 13060 13070 13080 14000 54010 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 4
    freedom           = 3
    free_market       = 3
    professional_army = 1
    defense_lobby     = 1
    interventionism   = 2
  }
  headofstate            = { type = 9 id = 330001 } # Jigme Wangchuk
  headofgovernment       = { type = 9 id = 330002 } # Sonam Tobgay Dorji
  foreignminister        = { type = 9 id = 330003 } # Sonam Tobgay Dorji
  armamentminister       = { type = 9 id = 330004 } # Ahmad Akhaz
  ministerofsecurity     = { type = 9 id = 330005 } # Mang-pos Bhur-ba'i Rgyalpo
  ministerofintelligence = { type = 9 id = 330006 } # Reginald B. Stevens
  chiefofstaff           = { type = 9 id = 330007 } # Namgyal Bahadur
  chiefofarmy            = { type = 9 id = 330008 } # Philip Toozey
  chiefofnavy            = { type = 9 id = 330009 } # Tommy Gould
  chiefofair             = { type = 9 id = 330010 } # Nicky Barr

  landunit = {
    id       = { type = 23007 id = 1 }
    name     = "BHU Corps 1"
    location = 1456
    division = {
      id       = { type = 23007 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
