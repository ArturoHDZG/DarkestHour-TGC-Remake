##############################
# Country definition for DOM (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = DOM
  ai                 = "Minors/DOM_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1780 # Ciudad Trujillo# Ciudad Trujillo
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

nationalprovinces      = { 1780 }
ownedprovinces         = { 1780 }
controlledprovinces    = { 1780 }

  techapps               = { 1010 1020 1030 1160 1170 1180 1830 1910 2290 5310 5600 5700 5800 6500 6510 6530 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 5
    political_left    = 4
    freedom           = 5
    free_market       = 8
    professional_army = 2
    defense_lobby     = 5
    interventionism   = 1
  }
  headofstate            = { type = 9 id = 320001 } # Rafael Leónidas Trujillo
  headofgovernment       = { type = 9 id = 320002 } # Jacinto Bienvenido Peynado
  foreignminister        = { type = 9 id = 320003 } # Elias Brache
  armamentminister       = { type = 9 id = 320004 } # Manuel de Jesús Troncoso
  ministerofsecurity     = { type = 9 id = 320005 } # Rafael Leónidas Trujillo
  ministerofintelligence = { type = 9 id = 320006 } # Jesus da Costa Ruiz
  chiefofstaff           = { type = 9 id = 320007 } # Rafael Leónidas Trujillo
  chiefofarmy            = { type = 9 id = 320008 } # Rafael Leónidas Trujillo
  chiefofnavy            = { type = 9 id = 320009 } # Humberto Rojas
  chiefofair             = { type = 9 id = 320010 } # Anibal Vallejo Sosa

  landunit = {
    id       = { type = 23021 id = 1 }
    name     = "DOM Corps 1"
    location = 1780
    division = {
      id       = { type = 23021 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
