##############################
# Country definition for LUX (July 25, 1923)
##############################

country = {
  tag                = LUX
  ai                 = "Minors/LUX_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 109 # Luxembourg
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

  nationalprovinces      = { 109 }
  ownedprovinces         = { 109 }
  controlledprovinces    = { 109 }

  techapps               = { 1010 1020 1030 1160 1170 1180 1830 1910 2290 5310 5600 5700 5800 6500 6510 6530 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 10
    political_left    = 4
    freedom           = 9
    free_market       = 8
    professional_army = 2
    defense_lobby     = 2
    interventionism   = 1
  }
  headofstate            = { type = 9 id = 385001 } # Charlotte
  headofgovernment       = { type = 9 id = 385002 } # Joseph Bech
  foreignminister        = { type = 9 id = 385003 } # Joseph Bech
  armamentminister       = { type = 9 id = 385004 } # Pierre Dupong
  ministerofsecurity     = { type = 9 id = 385005 } # Norbert Dumont
  ministerofintelligence = { type = 9 id = 385006 } # Nicholas Marque
  chiefofstaff           = { type = 9 id = 385007 } # Pierre Dupong
  chiefofarmy            = { type = 9 id = 385008 } # Emile Speller
  chiefofnavy            = { type = 9 id = 385009 } # Emile Speller
  chiefofair             = { type = 9 id = 385010 } # Nicholas Diedrich

  landunit = {
    id       = { type = 23044 id = 1 }
    name     = "LUX Corps 1"
    location = 109
    division = {
      id       = { type = 23044 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
