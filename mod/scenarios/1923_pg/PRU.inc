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

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1210 1310 1320 1330 1830 1840 1910 1920 1930 1940 1950 1960 2290 2300 2860 3010 3020 3030 3110 3120 3130 3210 3220 3230 3310 3320 3410 3420 3430 3440 3450 3610 3620 3630 3720 3730 3736 3810 4500 4510 4520 4600 4610 4740 4750 4800 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6580 6600 6610 6620 6630 6680 8010 8020 8040 8050 8060 8070 8080 8100 8110 8150 8900 8910 12100 13060 13070 13080 14000 14010 27480 27490 27500 27510 54010 54020 }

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
