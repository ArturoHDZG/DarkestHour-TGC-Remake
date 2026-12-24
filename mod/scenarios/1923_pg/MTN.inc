##############################
# Country definition for MTN (Pax Germanica - July 25, 1923)
##############################

#####################
# Country main data #
#####################

country = {
  tag                = MTN
  puppet             = U09
  control            = U09
  flag_ext           = _14
  ai                 = "Minors/MTN_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes MOB3 = yes MOB4 = yes MOB5 = yes revolter_set = yes } }
  capital            = 332 # Cetinje# Cetinje
  manpower           = 3
  # Resource Reserves
  energy         = 60
  metal          = 30
  rare_materials = 15
  oil            = 500
  supplies       = 500
  money          = 15
  transports     = 100

  SpyInfo                = { country = "MTN" NumberOfSpies = 2 }

nationalprovinces      = { 332 335 }
ownedprovinces         = { 332 335 }
controlledprovinces    = { 332 335 }

  techapps               = { 2290 1010 5700 6500 1830 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 3
    freedom           = 4
    free_market       = 5
    professional_army = 5
    defense_lobby     = 5
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 390011 } # H.R.H. Danilo I Petrova-Njegos
  headofgovernment       = { type = 9 id = 390013 } # Savo Cerovic
  foreignminister        = { type = 9 id = 390043 } # Petar Plamenac
  armamentminister       = { type = 9 id = 390057 } # Risto Popovic
  ministerofsecurity     = { type = 9 id = 390061 } # Savo Vuletic
  chiefofstaff           = { type = 9 id = 390040 } # Bozidar Jankovic
  chiefofarmy            = { type = 9 id = 390035 } # Janko Vukotic

  landunit = {
    id       = { type = 10300 id = 1 }
    name     = "Lovcenski Odred"
    location = 332
    division = {
      id             = { type = 10300 id = 2 }
      name           = "1. Cetinjska divizija"
      type           = infantry
      model          = 1
      strength       = 15
      experience     = 20
    }
    division = {
      id             = { type = 10300 id = 3 }
      name           = "2. Podgoricka divizija"
      type           = infantry
      model          = 1
      strength       = 15
      experience     = 20
    }
  }
  landunit = {
    id       = { type = 10300 id = 4 }
    name     = "Hercegovacki Odred"
    location = 332
    division = {
      id             = { type = 10300 id = 5 }
      name           = "3. Niksicka divizija"
      type           = infantry
      model          = 1
      strength       = 15
      experience     = 20
    }
    division = {
      id             = { type = 10300 id = 6 }
      name           = "4. Kolasinska divizija"
      type           = infantry
      model          = 0
      strength       = 10
      experience     = 20
    }
  }
  landunit = {
    id       = { type = 10300 id = 7 }
    name     = "Pljevljski Odred"
    location = 335
    division = {
      id             = { type = 10300 id = 8 }
      name           = "5. Pljevljska divizija"
      type           = infantry
      model          = 0
      strength       = 10
      experience     = 20
    }
  }
  landunit = {
    id       = { type = 10300 id = 9 }
    name     = "Lovcenski Odred"
    location = 335
    division = {
      id             = { type = 10300 id = 10 }
      name           = "6. Pecka divizija"
      type           = infantry
      model          = 1
      strength       = 15
      experience     = 20
    }
  }
}
