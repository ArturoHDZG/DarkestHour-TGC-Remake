##############################
# Country definition for CXB (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = CXB
  ai                 = "Minors/CXB_1933.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1283 # Ge'ermu# Ge'ermu
  manpower           = 96
  research_mod       = 0.45
  energy             = 2160
  metal              = 1140
  rare_materials     = 600
  oil                = 240
  supplies           = 540
  money              = 96
  transports         = 0
  escorts            = 0

nationalprovinces      = { 1262 1264 1265 1266 1268 1269 1270 1271 1272 1283 1284 1285 }
ownedprovinces         = { 1262 1264 1265 1266 1268 1269 1270 1271 1272 1283 1284 1285 }
controlledprovinces    = { 1262 1264 1265 1266 1268 1269 1270 1271 1272 1283 1284 1285 }

  techapps               = { 1010 1020 1030 1160 1170 1180 1830 1910 2290 5310 5600 5700 5800 6500 6510 6530 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 4
    freedom           = 3
    free_market       = 8
    professional_army = 2
    defense_lobby     = 6
    interventionism   = 2
  }
  headofstate            = { type = 9 id = 610001 } # Ma Hongkui
  headofgovernment       = { type = 9 id = 610002 } # Ma Hongkui
  foreignminister        = { type = 9 id = 610003 } # Fang Jing
  armamentminister       = { type = 9 id = 610004 } # Zi Shen
  ministerofsecurity     = { type = 9 id = 610005 } # Li Shiqun
  ministerofintelligence = { type = 9 id = 610006 } # Ma Hongbin
  chiefofstaff           = { type = 9 id = 610007 } # Ma Buqing
  chiefofarmy            = { type = 9 id = 610008 } # Ma Buqing
  chiefofnavy            = { type = 9 id = 610009 } # Ma Bufang
  chiefofair             = { type = 9 id = 610010 } # Ma Bufang

  landunit = {
    id       = { type = 23017 id = 1 }
    name     = "CXB Corps 1"
    location = 1283
    division = {
      id       = { type = 23017 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23017 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23017 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23017 id = 5 }
    name     = "CXB Corps 2"
    location = 1264
    division = {
      id       = { type = 23017 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
