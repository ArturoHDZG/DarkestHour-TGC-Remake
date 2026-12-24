##############################
# Country definition for SIK (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = SIK
  ai                 = "Minors/SIK_1936.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1281 # Urumqi# Urumqi
  manpower           = 72
  research_mod       = 0.45
  energy             = 1620
  metal              = 855
  rare_materials     = 450
  oil                = 180
  supplies           = 405
  money              = 72
  transports         = 0
  escorts            = 0

nationalprovinces      = { 1273 1274 1275 1276 1277 1279 1280 1281 1282 }
ownedprovinces         = { 1273 1274 1275 1276 1277 1279 1280 1281 1282 }
controlledprovinces    = { 1273 1274 1275 1276 1277 1279 1280 1281 1282 }

  techapps               = { 1010 1020 1030 1160 1170 1180 1830 1910 2290 5310 5600 5700 5800 6500 6510 6530 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 2
    political_left    = 3
    freedom           = 3
    free_market       = 9
    professional_army = 2
    defense_lobby     = 5
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 420001 } # Yang Zengxin
  headofgovernment       = { type = 9 id = 420002 } # Yang Zengxin
  foreignminister        = { type = 9 id = 420003 } # Yang Zengxin
  armamentminister       = { type = 9 id = 420004 } # Yang Zengxin
  ministerofsecurity     = { type = 9 id = 420005 } # Ma Fuxing
  ministerofintelligence = { type = 9 id = 420006 } # Ma Fuxing
  chiefofstaff           = { type = 9 id = 420007 } # Ma Fuxing
  chiefofarmy            = { type = 9 id = 420008 } # Ma Fuxing
  chiefofnavy            = { type = 9 id = 420009 } # Ma Fuxing
  chiefofair             = { type = 9 id = 420010 } # Ma Fuxing

  landunit = {
    id       = { type = 23065 id = 1 }
    name     = "SIK Corps 1"
    location = 1281
    division = {
      id       = { type = 23065 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23065 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23065 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
