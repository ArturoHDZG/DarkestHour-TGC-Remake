##############################
# Country definition for U06 (July 25, 1923)
##############################

country = {
  tag                = U06
  ai                 = "Minors/U06_1936.ai"
  puppet             = POL
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 181 # Danzig
  manpower           = 18
  research_mod       = 0.45
  energy             = 500
  metal              = 300
  rare_materials     = 180
  oil                = 60
  supplies           = 180
  money              = 55
  transports         = 10
  escorts            = 2

  nationalprovinces      = { 181 }
  ownedprovinces         = { 181 }
  controlledprovinces    = { 181 }

  techapps               = { 1010 1020 1030 1160 1170 1180 1830 1910 2290 5310 5600 5700 5800 6500 6510 6530 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 8
    political_left    = 4
    freedom           = 8
    free_market       = 8
    professional_army = 5
    defense_lobby     = 2
    interventionism   = 2
  }
  headofstate            = { type = 9 id = 845020 } # Heinrich Friedrich Wilhelm Sahm
  headofgovernment       = { type = 9 id = 845028 } # Bernardo Attolico
  foreignminister        = { type = 9 id = 845021 } # Heinrich Friedrich Wilhelm Sahm
  armamentminister       = { type = 9 id = 845067 } # Julius Hoppenrath
  ministerofsecurity     = { type = 9 id = 845068 } # Willibald Wiercinski-Keiser
  ministerofintelligence = { type = 9 id = 845043 } # Bohdan Nagórski
  chiefofstaff           = { type = 9 id = 845044 } # Helmut Froböss
  chiefofarmy            = { type = 9 id = 845045 } # Helmut Froböss
  chiefofnavy            = { type = 9 id = 845009 } # Johan Alexander Nederbragt
  chiefofair             = { type = 9 id = 845039 } # Johan Alexander Nederbragt

  landunit = {
    id       = { type = 23076 id = 1 }
    name     = "U06 Corps 1"
    location = 181
    division = {
      id       = { type = 23076 id = 2 }
      name     = "1-1 Garrison Div."
      type     = garrison
      model    = 2
      strength = 85
    }
  }
}
