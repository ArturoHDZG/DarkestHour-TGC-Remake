##############################
# Country definition for VEN #
##############################

#####################
# Country main data #
#####################

country = {
  tag                = VEN
  ai                 = "Minors/VEN_1914.ai"
  ai_settings        = { }
  capital            = 1993 # Caracas
  research_mod           = 0.54
  manpower           = 2
  # Resource Reserves
  energy         = 480
  metal          = 240
  rare_materials = 120
  oil            = 500
  supplies       = 500
  money          = 20
  transports     = 100

  diplomacy = {
    relation = { tag = ARG value = 10 }
    relation = { tag = BOL value = -15 }
    relation = { tag = BRA value = 10 }
    relation = { tag = CHL value = 20 }
    relation = { tag = COL value = 20 }
    relation = { tag = ECU value = 20 }
    relation = { tag = ENG value = -10 }
    relation = { tag = PAR value = 10 }
    relation = { tag = PRU value = 10 }
    relation = { tag = URU value = 10 }
    relation = { tag = USA value = 125 }
    relation = { tag = U08 value = 25 }
  }
  SpyInfo                = { country = "VEN" NumberOfSpies = 5 }

  nationalprovinces      = { 1988 1989 1992 1993 1995 1996 1998 }
  ownedprovinces         = { 1988 1989 1992 1993 1995 1996 }
  controlledprovinces    = { 1988 1989 1992 1993 1995 1996 }

  techapps               = { 1160 1170 3810 6500 6510 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 6
    political_left    = 1
    freedom           = 5
    free_market       = 7
    professional_army = 2
    defense_lobby     = 5
    interventionism   = 3
  }

  headofstate            = { type = 9 id = 1511330 }
  headofgovernment       = { type = 9 id = 180100 }
  foreignminister        = { type = 9 id = 1511331 }
  armamentminister       = { type = 9 id = 1511332 }
  ministerofsecurity     = { type = 9 id = 1511333 }
  chiefofstaff           = { type = 9 id = 1511334 }
  chiefofarmy            = { type = 9 id = 180089 }

  landunit = {
    id       = { type = 15800 id = 45 }
    name     = "Ejército Venezolano"
    location = 1993
    division = {
      id             = { type = 15800 id = 4500 }
      name           = "1a. División"
      type           = infantry
      model          = 0
      strength       = 30
    }
  }
}
