##############################
# Country definition for BEL (Pax Germanica - July 25, 1923)
##############################

#####################
# Country main data #
#####################

country = {
  tag                = BEL
  ai                 = "Minors/BEL_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes MOB3 = yes MOB4 = yes } }
  capital            = 116 # Brussels# Brussels
  manpower           = 3
  # Resource Reserves
  energy         = 1980
  metal          = 990
  rare_materials = 495
  oil            = 500
  supplies       = 500
  money          = 20
  transports     = 100
  escorts        = 20

  SpyInfo                = { country = "BEL" NumberOfSpies = 6 }

nationalprovinces      = { 108 110 111 112 113 114 115 116 117 }
ownedprovinces         = { 112 113 114 115 116 117 }
controlledprovinces    = { 112 113 114 115 116 117 }
claimedprovinces       = { 846 847 894 897 898 899 901 902 903 904 905 906 }

  techapps               = { 4500 2860 2290 2800 1010 1020 1030 13060 13070 13080 1160 1830 1910 27480 27490 4600 4610 5810 5800 5310 54010 5600 5080 3810 6500 6510 8010 8020 8040 8050 8060 8070 8080 8100 8110 8150 81300 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 6
    political_left    = 4
    freedom           = 7
    free_market       = 6
    professional_army = 5
    defense_lobby     = 4
    interventionism   = 2
  }
  headofstate            = { type = 9 id = 70187 } # Albert I
  headofgovernment       = { type = 9 id = 70183 } # Charles de Broqueville
  foreignminister        = { type = 9 id = 70164 } # Jules Davignon
  armamentminister       = { type = 9 id = 70190 } # Aloys Van de Vyvere
  ministerofsecurity     = { type = 9 id = 70196 } # P. Berryer
  ministerofintelligence = { type = 9 id = 70183 } # Charles de Broqueville
  chiefofstaff           = { type = 9 id = 70158 } # Ridder de Selliers de Moranville
  chiefofarmy            = { type = 9 id = 70156 } # Albert I
  chiefofnavy            = { type = 9 id = 70206 } # Charles de Broqueville
  chiefofair             = { type = 9 id = 70152 } # Clément de Saint-Marcq

  landunit = {
    id       = { type = 18150 id = 1 }
    name     = "Belgian Army"
    location = 114
    division = {
      id             = { type = 18150 id = 2 }
      name           = "1ère Division d'Armée"
      type           = infantry
      model          = 2
      strength       = 50
      max_strength   = 50
    }
    division = {
      id             = { type = 18150 id = 3 }
      name           = "2ème Division d'Armée"
      type           = infantry
      model          = 2
      strength       = 50
      max_strength   = 50
    }
    division = {
      id             = { type = 18150 id = 4 }
      name           = "3ème Division d'Armée"
      type           = infantry
      model          = 2
      strength       = 50
      max_strength   = 50
    }
  }
  landunit = {
    id       = { type = 18150 id = 17 }
    name     = "Troupes du Congo-Kasaï"
    location = 116
    division = {
      id             = { type = 18150 id = 18 }
      name           = "Troupes du Congo-Kasaï"
      type           = militia
      model          = 1
      strength       = 45
      max_strength   = 50
      experience     = 5
    }
  }
  landunit = {
    id       = { type = 18150 id = 19 }
    name     = "Troupes de l'Equateur"
    location = 116
    division = {
      id             = { type = 18150 id = 20 }
      name           = "Troupes de l'Equateur"
      type           = militia
      model          = 1
      strength       = 35
      max_strength   = 50
      experience     = 5
    }
  }
  landunit = {
    id       = { type = 18150 id = 21 }
    name     = "Troupes de la province orientale"
    location = 116
    division = {
      id             = { type = 18150 id = 22 }
      name           = "Troupes de la province orientale"
      type           = militia
      model          = 1
      strength       = 45
      max_strength   = 50
      experience     = 5
    }
  }
  landunit = {
    id       = { type = 18150 id = 23 }
    name     = "Troupes du Katanga"
    location = 116
    division = {
      id             = { type = 18150 id = 24 }
      name           = "Troupes du Katanga"
      type           = militia
      model          = 1
      strength       = 50
      max_strength   = 50
      experience     = 5
    }
  }
  landunit = {
    id       = { type = 18150 id = 27 }
    name     = "Force Publique"
    location = 116
    division = {
      id             = { type = 18150 id = 28 }
      name           = "Garnison de Léopoldville"
      type           = garrison
      model          = 1
      strength       = 20
      locked         = yes
    }
  }

  navalunit = {
    id       = { type = 18150 id = 201 }
    name     = "1ste Transportatie Smaldeel"
    location = 114
    base     = 114
    division = {
      id             = { type = 11500 id = 202 }
      name           = "1er Transport Naval"
      type           = transport
    }
  }

  airunit = { 
    id       = { type = 18150 id = 101 }
    name     = "Aviation Militaire/Militar Vliegwezen"
    location = 116
    base     = 116
    division = {
      id             = { type = 18150 id = 102 }
      name           = "1. Escadrille"
      type           = tactical_bomber
      model          = 1
      strength       = 15
      max_strength   = 25
    }
  }
}
