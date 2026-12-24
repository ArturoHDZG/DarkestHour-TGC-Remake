##############################
# Country definition for GUA (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = GUA
  ai                 = "Minors/GUA_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 2088 # Ciudad de Guatemala# Ciudad de Guatemala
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

nationalprovinces      = { 2087 2088 }
ownedprovinces         = { 2087 2088 }
controlledprovinces    = { 2087 2088 }

  techapps               = { 1010 1020 1030 1160 1170 1180 1830 1910 2290 5310 5600 5700 5800 6500 6510 6530 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 5
    political_left    = 2
    freedom           = 4
    free_market       = 6
    professional_army = 3
    defense_lobby     = 5
    interventionism   = 4
  }
  headofstate            = { type = 9 id = 305001 } # Jorge Ubico Castaneda
  headofgovernment       = { type = 9 id = 305002 } # Jorge Ubico Castaneda
  foreignminister        = { type = 9 id = 305003 } # Alfredo Skinner Klee
  armamentminister       = { type = 9 id = 305004 } # Guillermo Flores Arendano
  ministerofsecurity     = { type = 9 id = 305005 } # T. Castro Dominguez
  ministerofintelligence = { type = 9 id = 305006 } # Eduardo Villagran Ariza
  chiefofstaff           = { type = 9 id = 305007 } # Federico Ponce Vaides
  chiefofarmy            = { type = 9 id = 305008 } # Jorge Ubico Castaneda
  chiefofnavy            = { type = 9 id = 305009 } # Tomas Mendoza Urribe
  chiefofair             = { type = 9 id = 305010 } # R. Buenaventure Pineda

  landunit = {
    id       = { type = 23030 id = 1 }
    name     = "GUA Corps 1"
    location = 2088
    division = {
      id       = { type = 23030 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
