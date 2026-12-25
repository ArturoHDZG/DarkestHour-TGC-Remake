##############################
# Country definition for PRU (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = PRU
  ai                 = "Minors/PRU_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 2016 # Lima# Lima
  manpower           = 64
  research_mod       = 0.55
  energy             = 1440
  metal              = 760
  rare_materials     = 400
  oil                = 160
  supplies           = 360
  money              = 64
  transports         = 16
  escorts            = 2

nationalprovinces      = { 2011 2012 2013 2014 2015 2016 2017 2018 }
ownedprovinces         = { 2011 2012 2013 2014 2015 2016 2017 2018 }
controlledprovinces    = { 2011 2012 2013 2014 2015 2016 2017 2018 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1310 1320 1830 1840 1910 1920 2290 2300 2310 2860 3010 3020 3110 3210 3810 5080 5310 5600 5610 5700 5710 5800 6500 6510 6530 6590 6600 6610 6680 8010 13060 13070 13080 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 5
    political_left    = 2
    freedom           = 4
    free_market       = 5
    professional_army = 2
    defense_lobby     = 5
    interventionism   = 5
  }
  headofstate            = { type = 9 id = 185001 } # Oscar Benavides Larrea
  headofgovernment       = { type = 9 id = 185002 } # Manuel Esteban Rodríguez
  foreignminister        = { type = 9 id = 185003 } # Alberto Ulloa Sotomayor
  armamentminister       = { type = 9 id = 185004 } # Ernesto Scroth
  ministerofsecurity     = { type = 9 id = 185005 } # Luis Sanchez Cerro
  ministerofintelligence = { type = 9 id = 185006 } # Oscar Gilardi
  chiefofstaff           = { type = 9 id = 185007 } # Gustavo Jimenez
  chiefofarmy            = { type = 9 id = 185008 } # Oscar Benavides Larrea
  chiefofnavy            = { type = 9 id = 185009 } # Ernesto Scroth
  chiefofair             = { type = 9 id = 185010 } # Paul de Beaudiez

  landunit = {
    id       = { type = 23058 id = 1 }
    name     = "PRU Corps 1"
    location = 2016
    division = {
      id       = { type = 23058 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23058 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
    division = {
      id       = { type = 23058 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 4
      strength = 85
    }
  }
}
