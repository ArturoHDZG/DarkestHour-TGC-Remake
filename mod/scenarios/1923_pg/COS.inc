##############################
# Country definition for COS (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = COS
  ai                 = "Minors/COS_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 2081 # San Jose# San Jose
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

nationalprovinces      = { 2081 2083 }
ownedprovinces         = { 2081 2083 }
controlledprovinces    = { 2081 2083 }

  techapps               = { 1010 1020 1030 1160 1170 1180 1830 1910 2290 5310 5600 5700 5800 6500 6510 6530 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 4
    freedom           = 6
    free_market       = 7
    professional_army = 2
    defense_lobby     = 3
    interventionism   = 2
  }
  headofstate            = { type = 9 id = 310001 } # Romualdo Jímenez Oreamurio
  headofgovernment       = { type = 9 id = 310002 } # Leon Cortes Castro
  foreignminister        = { type = 9 id = 310003 } # Raúl Gundían
  armamentminister       = { type = 9 id = 310004 } # Julio Acosta García
  ministerofsecurity     = { type = 9 id = 310005 } # Victor Sanabria Martinéz
  ministerofintelligence = { type = 9 id = 310006 } # Federico Tinoco Granados
  chiefofstaff           = { type = 9 id = 310007 } # Federico Tinoco Granados
  chiefofarmy            = { type = 9 id = 310008 } # Federico Tinoco Granados
  chiefofnavy            = { type = 9 id = 310009 } # Roberto Juarez Camposino
  chiefofair             = { type = 9 id = 310010 } # Don Arnaldo Zamora

  landunit = {
    id       = { type = 23015 id = 1 }
    name     = "COS Corps 1"
    location = 2081
    division = {
      id       = { type = 23015 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
