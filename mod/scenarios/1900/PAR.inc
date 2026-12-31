##############################
# Country definition for PAR #
##############################

#####################
# Country main data #
#####################

country = {
  tag                = PAR
  ai                 = "Minors/PAR_1914.ai"
  ai_settings        = { }
  capital            = 2047 # Nuestra Senora de la Asuncion
  research_mod           = 0.54
  manpower           = 2
  # Resource Reserves
  energy         = 360
  metal          = 180
  rare_materials = 90
  oil            = 500
  supplies       = 500
  money          = 10

  diplomacy = {
    relation = { tag = ARG value = 50 }
    relation = { tag = BRA value = 10 }
    relation = { tag = BOL value = -50 }
    relation = { tag = CHL value = 35 }
    relation = { tag = COL value = 10 }
    relation = { tag = ECU value = 25 }
    relation = { tag = PRU value = 25 }
    relation = { tag = URU value = 20 }
    relation = { tag = USA value = 75 }
    relation = { tag = VEN value = 10 }
    relation = { tag = ENG value = 25 }
    relation = { tag = U08 value = 25 }
  }
  SpyInfo                = { country = "PAR" NumberOfSpies = 4 }

  nationalprovinces      = { 2046 2047 }
  ownedprovinces         = { 2046 2047 }
  controlledprovinces    = { 2046 2047 }

  techapps               = { 1010 1020 1160 6500 6510 13060 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 7
    political_left    = 5
    freedom           = 3
    free_market       = 5
    professional_army = 3
    defense_lobby     = 8
    interventionism   = 8
  }

  headofstate            = { type = 9 id = 1511295 }
  headofgovernment       = { type = 9 id = 1511296 }
  foreignminister        = { type = 9 id = 1511297 }
  armamentminister       = { type = 9 id = 1511298 }
  ministerofsecurity     = { type = 9 id = 1511299 }
  chiefofstaff           = { type = 9 id = 1511300 }
  chiefofarmy            = { type = 9 id = 1511301 }

  landunit = {
    id       = { type = 15600 id = 60 }
    name     = "Ejército del Paraguay"
    location = 2047
    division = {
      id             = { type = 15600 id = 6000 }
      name           = "Ejército del Paraguay"
      type           = infantry
      model          = 0
      strength       = 20
    }
  }
}
