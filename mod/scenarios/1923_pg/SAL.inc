##############################
# Country definition for SAL (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = SAL
  ai                 = "Minors/SAL_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 2079 # San Salvador# San Salvador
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

nationalprovinces      = { 2079 }
ownedprovinces         = { 2079 }
controlledprovinces    = { 2079 }

  techapps               = { 1010 1020 1030 1160 1170 1180 1830 1910 2290 5310 5600 5700 5800 6500 6510 6530 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 5
    political_left    = 2
    freedom           = 5
    free_market       = 5
    professional_army = 3
    defense_lobby     = 5
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 345001 } # Maximilliano Hernandez Martínez
  headofgovernment       = { type = 9 id = 345002 } # Maximilliano Hernandez Martínez
  foreignminister        = { type = 9 id = 345003 } # Miguel Ángel Araujo
  armamentminister       = { type = 9 id = 345004 } # Alberto Goméz Zarate
  ministerofsecurity     = { type = 9 id = 345005 } # Fidel Cristino Garay
  ministerofintelligence = { type = 9 id = 345006 } # Oscar A. Bolaños
  chiefofstaff           = { type = 9 id = 345007 } # Marco A. Molina
  chiefofarmy            = { type = 9 id = 345008 } # Maximilliano Hernandez Martínez
  chiefofnavy            = { type = 9 id = 345009 } # Raul Rodolfí Sanchez
  chiefofair             = { type = 9 id = 345010 } # Humbert Aberle

  landunit = {
    id       = { type = 23061 id = 1 }
    name     = "SAL Corps 1"
    location = 2079
    division = {
      id       = { type = 23061 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
