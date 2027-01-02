##############################
# Country definition for UKR (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = UKR
  ai                 = "Minors/UKR_1945.ai"
  puppet             = U08
  control            = U08
  capital            = 617 # Kiev
  manpower           = 120
  research_mod       = 0.55
  energy             = 3000
  metal              = 1500
  rare_materials     = 800
  oil                = 200
  supplies           = 600
  money              = 120
  transports         = 10
  escorts            = 2

  nationalprovinces      = { 244 245 249 605 606 607 608 609 610 611 612 613 614 615 616 617 618 619 620 621 622 623 624 625 626 627 628 629 630 631 632 633 634 635 636 637 638 639 640 641 }
  ownedprovinces         = { 244 245 249 605 606 607 608 609 610 611 612 613 614 615 616 617 618 619 620 621 622 623 624 625 626 627 628 629 630 631 632 633 634 635 636 637 638 639 640 641 }
  controlledprovinces    = { 244 245 249 605 606 607 608 609 610 611 612 613 614 615 616 617 618 619 620 621 622 623 624 625 626 627 628 629 630 631 632 633 634 635 636 637 638 639 640 641 }
  claimedprovinces       = {  }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2620 2800 2810 2860 2870 2900 3010 3020 3030 3040 3110 3120 3130 3210 3220 3230 3310 3320 3330 3410 3420 3430 3440 3450 3456 3610 3620 3630 3720 3730 3736 3740 3810 3900 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 5050 5080 5190 5310 5316 5600 5610 5700 5710 5800 5810 5820 6500 6510 6530 6590 6600 6610 6620 6650 6670 6680 6690 6700 6710 8010 8020 8040 8050 8060 8070 8080 8100 8110 8120 8150 8160 8200 8900 8910 8920 9030 12100 12110 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27570 27590 54010 54020 82300 82500 7600 7610 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 3
    political_left    = 2
    freedom           = 4
    free_market       = 5
    professional_army = 6
    defense_lobby     = 6
    interventionism   = 4
  }
  headofstate            = { type = 9 id = 545081 } # Pavlo Skoropadsky
  headofgovernment       = { type = 9 id = 545015 } # Yaroslav Stetsko
  foreignminister        = { type = 9 id = 545020 } # Mykola O. Skrypnyk
  armamentminister       = { type = 9 id = 545030 } # Oleska Hasyn-Tarap
  ministerofsecurity     = { type = 9 id = 545039 } # Mikhaylo Kolodzinsky
  chiefofstaff           = { type = 9 id = 545057 } # Mikhailo Duda
  chiefofarmy            = { type = 9 id = 545063 } # Roman Shukhevich
  chiefofnavy            = { type = 9 id = 545069 } # Glorya Stetsko
  chiefofair             = { type = 9 id = 545074 } # Petar Fedun-Poltava

  landunit = {
    id       = { type = 13016 id = 880400 }
    name     = "UKR Garrison Corps 1"
    location = 244
    division = {
      id       = { type = 13016 id = 880401 }
      name     = "1. Infantry Division"
      type     = infantry
      model    = 4
      strength = 100
    }
  }
  landunit = {
    id       = { type = 13016 id = 880402 }
    name     = "UKR Garrison Corps 2"
    location = 245
    division = {
      id       = { type = 13016 id = 880403 }
      name     = "2. Infantry Division"
      type     = infantry
      model    = 4
      strength = 100
    }
  }
  landunit = {
    id       = { type = 13016 id = 880404 }
    name     = "UKR Garrison Corps 3"
    location = 249
    division = {
      id       = { type = 13016 id = 880405 }
      name     = "3. Infantry Division"
      type     = infantry
      model    = 4
      strength = 100
    }
  }
  landunit = {
    id       = { type = 13016 id = 880406 }
    name     = "UKR Garrison Corps 4"
    location = 605
    division = {
      id       = { type = 13016 id = 880407 }
      name     = "4. Infantry Division"
      type     = infantry
      model    = 4
      strength = 100
    }
  }
  landunit = {
    id       = { type = 13016 id = 880408 }
    name     = "UKR Garrison Corps 5"
    location = 606
    division = {
      id       = { type = 13016 id = 880409 }
      name     = "5. Infantry Division"
      type     = infantry
      model    = 4
      strength = 100
    }
  }
  landunit = {
    id       = { type = 13016 id = 880410 }
    name     = "UKR Garrison Corps 6"
    location = 607
    division = {
      id       = { type = 13016 id = 880411 }
      name     = "6. Infantry Division"
      type     = infantry
      model    = 4
      strength = 100
    }
  }
}
