##############################
# Country definition for U02 (Pax Germanica - July 25, 1923)
##############################

country = {
  tag                = U02
  puppet             = ENG
  control            = ENG
  ai                 = "Minors/U02_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 1459 # Delhi# Delhi
  manpower           = 380
  research_mod       = 0.55
  energy             = 3000
  metal              = 1600
  rare_materials     = 900
  oil                = 300
  supplies           = 650
  money              = 100
  transports         = 234
  escorts            = 29

nationalprovinces      = { 1278 1406 1407 1408 1409 1410 1411 1412 1413 1414 1415 1416 1417 1418 1419 1420 1421 1439 1440 1441 1442 1443 1444 1445 1446 1447 1448 1449 1450 1451 1452 1453 1454 1455 1458 1459 1460 1461 1462 1463 1464 1465 1466 1467 1468 1469 1470 1471 1472 1473 1474 1475 1476 1477 1478 1479 1480 1481 1482 1483 1484 1485 1486 1487 1488 1489 1490 1491 1492 1493 1494 1495 1496 1497 1498 1499 1500 1501 1502 1503 1504 1505 1506 1507 1508 1512 1514 1515 1516 1517 1518 1519 1520 1521 1522 1523 1524 1525 1526 1527 1528 1529 1530 1531 1532 1533 1534 1535 1536 1537 1538 1539 1540 }
ownedprovinces         = { 1051 1053 1278 1406 1407 1408 1409 1410 1411 1412 1413 1414 1415 1416 1417 1418 1419 1420 1421 1439 1440 1441 1442 1443 1444 1445 1446 1447 1448 1449 1450 1451 1452 1453 1454 1455 1458 1459 1460 1461 1462 1463 1464 1465 1466 1467 1468 1469 1470 1471 1472 1473 1474 1475 1476 1477 1478 1479 1480 1481 1482 1483 1484 1485 1486 1487 1488 1489 1490 1491 1492 1493 1494 1495 1496 1497 1498 1499 1500 1501 1502 1503 1504 1505 1506 1507 1508 1512 1514 1515 1516 1517 1518 1519 1520 1521 1522 1523 1524 1525 1526 1527 1528 1529 1530 1531 1532 1533 1534 1535 1536 1537 1538 1539 1540 1612 }
controlledprovinces    = { 1051 1053 1278 1406 1407 1408 1409 1410 1411 1412 1413 1414 1415 1416 1417 1418 1419 1420 1421 1439 1440 1441 1442 1443 1444 1445 1446 1447 1448 1449 1450 1451 1452 1453 1454 1455 1458 1459 1460 1461 1462 1463 1464 1465 1466 1467 1468 1469 1470 1471 1472 1473 1474 1475 1476 1477 1478 1479 1480 1481 1482 1483 1484 1485 1486 1487 1488 1489 1490 1491 1492 1493 1494 1495 1496 1497 1498 1499 1500 1501 1502 1503 1504 1505 1506 1507 1508 1512 1514 1515 1516 1517 1518 1519 1520 1521 1522 1523 1524 1525 1526 1527 1528 1529 1530 1531 1532 1533 1534 1535 1536 1537 1538 1539 1540 1612 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1160 1170 1180 1190 1200 1310 1320 1830 1840 1910 1920 2290 2300 2310 2860 3010 3020 3110 3210 3810 5080 5310 5600 5610 5700 5710 5800 6500 6510 6530 6590 6600 6610 6680 8010 13060 13070 13080 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 5
    political_left    = 3
    freedom           = 3
    free_market       = 5
    professional_army = 2
    defense_lobby     = 3
    interventionism   = 3
  }
  headofstate            = { type = 9 id = 825001 } # Victor Lord Linlithgow
  headofgovernment       = { type = 9 id = 825002 } # John Edward Golightly
  foreignminister        = { type = 9 id = 825003 } # Sir Jilendra Vayaphrasattar
  armamentminister       = { type = 9 id = 825004 } # Anyang Bhula
  ministerofsecurity     = { type = 9 id = 825005 } # George H. Douglas
  ministerofintelligence = { type = 9 id = 825006 } # Archibald Angus
  chiefofstaff           = { type = 9 id = 825007 } # Victor Lord Linlithgow
  chiefofarmy            = { type = 9 id = 825008 } # Arthur A. Barrett
  chiefofnavy            = { type = 9 id = 825009 } # William E. Parry
  chiefofair             = { type = 9 id = 825010 } # Bruce W. McPherson

  landunit = {
    id       = { type = 23073 id = 1 }
    name     = "U02 Corps 1"
    location = 1459
    division = {
      id       = { type = 23073 id = 2 }
      name     = "1-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23073 id = 3 }
      name     = "1-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23073 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23073 id = 5 }
    name     = "U02 Corps 2"
    location = 1447
    division = {
      id       = { type = 23073 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23073 id = 7 }
      name     = "2-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23073 id = 8 }
      name     = "2-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23073 id = 9 }
    name     = "U02 Corps 3"
    location = 1448
    division = {
      id       = { type = 23073 id = 10 }
      name     = "3-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23073 id = 11 }
      name     = "3-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23073 id = 12 }
      name     = "3-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23073 id = 13 }
    name     = "U02 Corps 4"
    location = 1472
    division = {
      id       = { type = 23073 id = 14 }
      name     = "4-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23073 id = 15 }
      name     = "4-2 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23073 id = 16 }
      name     = "4-3 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23073 id = 17 }
    name     = "U02 Corps 5"
    location = 1517
    division = {
      id       = { type = 23073 id = 18 }
      name     = "5-1 Garrison Div."
      type     = garrison
      model    = 2
      strength = 85
    }
    division = {
      id       = { type = 23073 id = 19 }
      name     = "5-2 Garrison Div."
      type     = garrison
      model    = 2
      strength = 85
    }
    division = {
      id       = { type = 23073 id = 20 }
      name     = "5-3 Garrison Div."
      type     = garrison
      model    = 2
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23073 id = 21 }
    name     = "U02 Fleet 1"
    location = 1415
    base     = 1415
    division = {
      id       = { type = 23073 id = 22 }
      name     = "U02 Destroyer 1-1"
      type     = destroyer
      model    = 2
    }
  }
}
