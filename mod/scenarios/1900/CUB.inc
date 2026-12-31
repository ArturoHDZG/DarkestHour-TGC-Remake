##############################
# Country definition for CUB #
##############################

#####################
# Country main data #
#####################

country = {
  tag                = CUB
  puppet             = USA
  ai                 = "Minors/CUB_1914.ai"
  ai_settings        = { }
  capital            = 1776 # Havana
  research_mod           = 0.54
  manpower           = 3
  # Resource Reserves
  energy         = 480
  metal          = 240
  rare_materials = 120
  oil            = 500
  supplies       = 500
  money          = 10
  transports     = 100

  diplomacy = {
    relation = { tag = DOM value = 50 }
    relation = { tag = ENG value = 35 }
    relation = { tag = HAI value = 30 }
    relation = { tag = SPA value = -50 }
    relation = { tag = MEX value = 10 }
    relation = { tag = U69 value = 5 }
    relation = { tag = PAN value = 25 }
    relation = { tag = VEN value = 25 }
    relation = { tag = BRA value = 50 }
    relation = { tag = COL value = 25 }
    relation = { tag = U08 value = 25 }
  }
  SpyInfo                = { country = "CUB" NumberOfSpies = 2 }

  nationalprovinces      = { 1775 1776 1777 1778 1779 }
  ownedprovinces         = { 1775 1776 1777 1779 }
  controlledprovinces    = { 1775 1776 1777 1779 }

  techapps               = { 1010 1020 3810 6500 6510 13060 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 7
    political_left    = 4
    freedom           = 8
    free_market       = 8
    professional_army = 3
    defense_lobby     = 4
    interventionism   = 3
  }

  headofstate            = { type = 9 id = 1511245 }
  headofgovernment       = { type = 9 id = 1511246 }
  foreignminister        = { type = 9 id = 1511247 }
  armamentminister       = { type = 9 id = 1511248 }
  ministerofsecurity     = { type = 9 id = 1511249 }
  chiefofstaff           = { type = 9 id = 1511250 }
  chiefofarmy            = { type = 9 id = 1511251 }

  landunit = {
    id       = { type = 26000 id = 40 }
    name     = "Ejército de Cuba"
    location = 1776
    division = {
      id             = { type = 26000 id = 4000 }
      name           = "1a. División de Infantería"
      type           = infantry
      model          = 1
      extra          = cavalry_brigade
      brigade_model  = 0
      strength       = 65
    }
  }

  navalunit = {
    id       = { type = 26000 id = 4010 }
    name     = "Flotilla de Transporte Cubana"
    location = 1776
    base     = 1776
    division = {
      id             = { type = 26000 id = 4011 }
      name           = "1a. Flotilla de Transporte"
      type           = transport
      model          = 0
    }
  }
}
