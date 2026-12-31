##############################
# Country definition for LIB #
##############################

#####################
# Country main data #
#####################

country = {
  tag                = LIB
  puppet             = USA
  control            = USA
  ai                 = "Minors/LIB_1914.ai"
  ai_settings        = { }
  capital            = 969 # Monrovia
  research_mod           = 0.45
  dissent            = 3
  manpower           = 1
  # Resource Reserves
  energy         = 120
  metal          = 60
  rare_materials = 30
  oil            = 500
  supplies       = 500
  money          = 10
  transports     = 100

  diplomacy = {
    relation = { tag = USA value = 200 }
    relation = { tag = ENG value = 50 }
    relation = { tag = U08 value = 100 }
    relation = { tag = FRA value = 75 }
    relation = { tag = HOL value = 20 }
    relation = { tag = DEN value = 20 }
  }
  SpyInfo                = { country = "LIB" NumberOfSpies = 1 }

  nationalprovinces      = { 969 }
  ownedprovinces         = { 969 }
  controlledprovinces    = { 969 }

  techapps               = { 1010 6500 6510 13060 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 4
    political_left    = 5
    freedom           = 3
    free_market       = 4
    professional_army = 2
    defense_lobby     = 3
    interventionism   = 1
  }

  headofstate            = { type = 9 id = 1511433 }
  headofgovernment       = { type = 9 id = 1511434 }
  foreignminister        = { type = 9 id = 1511435 }
  armamentminister       = { type = 9 id = 1511436 }
  ministerofsecurity     = { type = 9 id = 1511437 }
  chiefofstaff           = { type = 9 id = 1511438 }
  chiefofarmy            = { type = 9 id = 1511439 }

  landunit = {
    id       = { type = 25500 id = 1 }
    name     = "Liberian Frontier Force"
    location = 969
    division = {
      id             = { type = 25000 id = 2 }
      name           = "Liberian Frontier Force"
      type           = militia
      model          = 0
      strength       = 5
    }
  }
}
