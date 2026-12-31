##############################
# Country definition for ECU #
##############################

#####################
# Country main data #
#####################

country = {
  tag                = ECU
  ai                 = "Minors/ECU_1914.ai"
  ai_settings        = { }
  capital            = 2042 # San Francisco de Quito
  research_mod           = 0.54
  manpower           = 4
  # Resource Reserves
  energy         = 360
  metal          = 180
  rare_materials = 90
  oil            = 500
  supplies       = 500
  money          = 10
  transports     = 100

  diplomacy = {
    relation = { tag = ARG value = 10 }
    relation = { tag = BOL value = -20 }
    relation = { tag = BRA value = 10 }
    relation = { tag = CHL value = 20 }
    relation = { tag = COL value = 20 }
    relation = { tag = PAR value = 25 }
    relation = { tag = PRU value = -50 }
    relation = { tag = URU value = 10 }
    relation = { tag = USA value = 75 }
    relation = { tag = VEN value = 20 }
    relation = { tag = U08 value = 25 }
    relation = { tag = ENG value = 25 }
  }
  SpyInfo                = { country = "ECU" NumberOfSpies = 3 }

  nationalprovinces      = { 2007 2008 2010 2033 2040 2041 2042 }
  ownedprovinces         = { 2007 2008 2010 2033 2040 2041 2042 }
  controlledprovinces    = { 2007 2008 2010 2033 2040 2041 2042 }

  techapps               = { 1010 1020 1160 3810 6500 6510 13060 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 7
    political_left    = 6
    freedom           = 5
    free_market       = 8
    professional_army = 5
    defense_lobby     = 5
    interventionism   = 1
  }

  headofstate            = { type = 9 id = 1511259 }
  headofgovernment       = { type = 9 id = 1511260 }
  foreignminister        = { type = 9 id = 1511261 }
  armamentminister       = { type = 9 id = 1511262 }
  ministerofsecurity     = { type = 9 id = 1511263 }
  chiefofstaff           = { type = 9 id = 190139 }
  chiefofarmy            = { type = 9 id = 190138 }

  landunit = {
    id       = { type = 10800 id = 1 }
    name     = "Ejército Ecuatoriano"
    location = 2042
    division = {
      id             = { type = 10800 id = 2 }
      name           = "1a. División"
      type           = infantry
      model          = 1
      strength       = 35
    }
  }

  navalunit = {
    id       = { type = 10800 id = 3 }
    name     = "Armada Ecuatoriana"
    location = 2042
    base     = 2042
    division = {
      id             = { type = 10800 id = 4 }
      name           = "1a. Flotilla de Torpedillos"
      type           = destroyer
      model          = 0
    }
  }
}
