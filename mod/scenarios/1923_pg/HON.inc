##############################
# Country definition for HON (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = HON
  ai                 = "Minors/HON_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 2085 # Tegucigalpa# Tegucigalpa
  manpower           = 16
  research_mod       = 0.45
  energy             = 400
  metal              = 220
  rare_materials     = 110
  oil                = 60
  supplies           = 180
  money              = 35
  transports         = 10
  escorts            = 2

nationalprovinces      = { 2084 2085 }
ownedprovinces         = { 2084 2085 }
controlledprovinces    = { 2084 2085 }

  techapps               = { 1010 1020 1030 1160 1170 1180 1830 1910 2290 5310 5600 5700 5800 6500 6510 6530 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 5
    political_left    = 2
    freedom           = 4
    free_market       = 6
    professional_army = 2
    defense_lobby     = 5
    interventionism   = 4
  }
  headofstate            = { type = 9 id = 355001 } # Tiburcio Carias Andina
  headofgovernment       = { type = 9 id = 355002 } # Carlos Alberto Ucles
  foreignminister        = { type = 9 id = 355003 } # Tiburcio Carias Andina
  armamentminister       = { type = 9 id = 355004 } # Roberto Michelleti Bain
  ministerofsecurity     = { type = 9 id = 355005 } # Carlos Alberto Ucles
  ministerofintelligence = { type = 9 id = 355006 } # Raimundo Stochler Garcia
  chiefofstaff           = { type = 9 id = 355007 } # Tiburcio Carias Andina
  chiefofarmy            = { type = 9 id = 355008 } # Raimundo Stochler Garcia
  chiefofnavy            = { type = 9 id = 355009 } # Carlos Vaupel Comeza
  chiefofair             = { type = 9 id = 355010 } # Gustavo Schmidt

  landunit = {
    id       = { type = 23033 id = 1 }
    name     = "HON Corps 1"
    location = 2085
    division = {
      id       = { type = 23033 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
