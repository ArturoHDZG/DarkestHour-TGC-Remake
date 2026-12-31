##############################
# Country definition for SOV (July 25, 1923)
##############################

country = {
  tag                = SOV
  ai                 = "Majors/SOV/SOV_1936.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }
  capital            = 572 # Moscow
  manpower           = 520
  research_mod       = 0.65
  energy             = 10000
  metal              = 5500
  rare_materials     = 2800
  oil                = 2200
  supplies           = 1200
  money              = 160
  transports         = 566
  escorts            = 70

  nationalprovinces      = { 498 499 500 501 502 503 504 505 506 507 534 535 536 537 538 539 540 541 542 543 544 545 546 547 548 549 550 551 552 553 554 555 556 557 558 559 560 561 562 563 564 565 566 567 568 569 570 571 572 573 574 575 576 577 578 579 580 581 582 583 584 585 586 587 588 589 590 591 592 593 594 595 596 597 598 599 600 601 602 603 604 605 606 607 608 609 610 611 612 613 614 615 616 617 618 619 620 621 622 623 624 625 626 627 628 629 630 631 632 633 634 635 636 637 638 639 640 641 642 643 644 645 646 647 648 649 650 651 652 653 654 655 656 657 658 659 660 661 662 663 664 665 666 667 668 669 670 671 672 673 674 675 676 677 678 679 680 681 682 683 684 685 686 687 688 689 690 691 692 693 694 695 696 697 698 699 700 701 702 703 704 705 706 707 708 709 710 711 712 713 714 1069 1070 1097 1098 1099 1100 1101 1102 1103 1104 1105 1106 1107 1108 1109 1110 1111 1112 1113 1114 1115 1116 1117 1118 1126 1127 1128 1129 1130 1131 1132 1133 1134 1135 1136 1137 1138 1139 1140 1141 1142 1143 1144 1145 1146 1147 1148 1149 1150 1151 1152 1153 1154 1155 1156 1157 1158 1161 1162 1163 1164 1165 1166 1167 1168 1169 1170 1171 1174 1175 1176 1177 1178 1179 1180 1181 1182 1183 1184 1185 1186 1187 1188 1189 1190 1191 1192 1193 1194 1195 1196 1541 }
  ownedprovinces         = { 498 499 500 501 502 503 504 505 506 507 534 535 536 537 538 539 540 541 542 543 544 545 546 547 548 549 550 551 552 553 554 555 556 557 558 559 560 561 562 563 564 565 566 567 568 569 570 571 572 573 574 575 576 577 578 579 580 581 582 583 584 585 586 587 588 589 590 591 592 593 594 595 596 597 598 599 600 601 602 603 604 605 606 607 608 609 610 611 612 613 614 615 616 617 618 619 620 621 622 623 624 625 626 627 628 629 630 631 632 633 634 635 636 637 638 639 640 641 642 643 644 645 646 647 648 649 650 651 652 653 654 655 656 657 658 659 660 661 662 663 664 665 666 667 668 669 670 671 672 673 674 675 676 677 678 679 680 681 682 683 684 685 686 687 688 689 690 691 692 693 694 695 696 697 698 699 700 701 702 703 704 705 706 707 708 709 710 711 712 713 714 1069 1070 1097 1098 1099 1100 1101 1102 1103 1104 1105 1106 1107 1108 1109 1110 1111 1112 1113 1114 1115 1116 1117 1118 1126 1127 1128 1129 1130 1131 1132 1133 1134 1135 1136 1137 1138 1139 1140 1141 1142 1143 1144 1145 1146 1147 1148 1149 1150 1151 1152 1153 1154 1155 1156 1157 1158 1161 1162 1163 1164 1165 1166 1167 1168 1169 1170 1171 1174 1175 1176 1177 1178 1179 1180 1181 1182 1183 1184 1185 1186 1187 1188 1189 1190 1191 1192 1193 1194 1195 1196 1541 }
  controlledprovinces    = { 498 499 500 501 502 503 504 505 506 507 534 535 536 537 538 539 540 541 542 543 544 545 546 547 548 549 550 551 552 553 554 555 556 557 558 559 560 561 562 563 564 565 566 567 568 569 570 571 572 573 574 575 576 577 578 579 580 581 582 583 584 585 586 587 588 589 590 591 592 593 594 595 596 597 598 599 600 601 602 603 604 605 606 607 608 609 610 611 612 613 614 615 616 617 618 619 620 621 622 623 624 625 626 627 628 629 630 631 632 633 634 635 636 637 638 639 640 641 642 643 644 645 646 647 648 649 650 651 652 653 654 655 656 657 658 659 660 661 662 663 664 665 666 667 668 669 670 671 672 673 674 675 676 677 678 679 680 681 682 683 684 685 686 687 688 689 690 691 692 693 694 695 696 697 698 699 700 701 702 703 704 705 706 707 708 709 710 711 712 713 714 1069 1070 1097 1098 1099 1100 1101 1102 1103 1104 1105 1106 1107 1108 1109 1110 1111 1112 1113 1114 1115 1116 1117 1118 1126 1127 1128 1129 1130 1131 1132 1133 1134 1135 1136 1137 1138 1139 1140 1141 1142 1143 1144 1145 1146 1147 1148 1149 1150 1151 1152 1153 1154 1155 1156 1157 1158 1161 1162 1163 1164 1165 1166 1167 1168 1169 1170 1171 1174 1175 1176 1177 1178 1179 1180 1181 1182 1183 1184 1185 1186 1187 1188 1189 1190 1191 1192 1193 1194 1195 1196 1541 }

  techapps               = { 1010 1020 1030 1040 1050 1060 1070 1160 1170 1180 1190 1200 1210 1220 1310 1320 1330 1340 1560 1830 1840 1850 1910 1920 1930 1940 1950 1960 2010 2290 2300 2310 2450 2620 2630 2800 2810 2860 2870 2880 2900 2910 3010 3020 3030 3040 3110 3120 3130 3210 3220 3230 3310 3320 3410 3420 3430 3440 3450 3610 3620 3630 3720 3730 3736 3740 3810 4300 4310 4320 4500 4510 4520 4530 4540 4550 4600 4610 4620 4630 4700 4740 4750 4760 4800 4810 4900 5010 5050 5080 5190 5310 5316 5326 5327 5600 5610 5620 5700 5710 5800 5810 5820 6500 6510 6530 6540 6580 6600 6610 6620 6630 6640 6650 6660 6670 6680 7600 7610 8010 8020 8040 8050 8060 8070 8080 8500 8510 8520 8550 8560 8600 9020 9030 12100 12110 13060 13070 13080 14000 14010 27480 27490 27500 27510 27520 27530 27540 27550 27560 27570 27580 27590 27600 30020 30030 54010 54020 81300 81310 81320 82300 82500 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 1
    political_left    = 10
    freedom           = 1
    free_market       = 2
    professional_army = 5
    defense_lobby     = 8
    interventionism   = 7
  }
  headofstate            = { type = 9 id = 30096 } # Mikhail Ivanovich Kalinin
  headofgovernment       = { type = 9 id = 30097 } # Vladimir Lenin
  foreignminister        = { type = 9 id = 30099 } # Leon Trotsky
  armamentminister       = { type = 9 id = 30102 } # Feliks Dzerzhinsky
  ministerofsecurity     = { type = 9 id = 30109 } # Aleksey Rykov
  ministerofintelligence = { type = 9 id = 30113 } # Feliks Dzerzhinsky
  chiefofstaff           = { type = 9 id = 30007 } # Mikhail N. Tukhatchevskiy
  chiefofarmy            = { type = 9 id = 30125 } # Nikolay Krylenko
  chiefofnavy            = { type = 9 id = 30009 } # Vladimir M. Orlov
  chiefofair             = { type = 9 id = 30010 } # Yakov I. Alksnis

  landunit = {
    id       = { type = 23066 id = 1 }
    name     = "SOV Corps 1"
    location = 572
    division = {
      id       = { type = 23066 id = 2 }
      name     = "1-1 Hq Div."
      type     = hq
      model    = 1
      strength = 85
    }
    division = {
      id       = { type = 23066 id = 3 }
      name     = "1-2 Hq Div."
      type     = hq
      model    = 1
      strength = 85
    }
    division = {
      id       = { type = 23066 id = 4 }
      name     = "1-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23066 id = 5 }
    name     = "SOV Corps 2"
    location = 553
    division = {
      id       = { type = 23066 id = 6 }
      name     = "2-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23066 id = 7 }
      name     = "2-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23066 id = 8 }
      name     = "2-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23066 id = 9 }
    name     = "SOV Corps 3"
    location = 617
    division = {
      id       = { type = 23066 id = 10 }
      name     = "3-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23066 id = 11 }
      name     = "3-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23066 id = 12 }
      name     = "3-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23066 id = 13 }
    name     = "SOV Corps 4"
    location = 635
    division = {
      id       = { type = 23066 id = 14 }
      name     = "4-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23066 id = 15 }
      name     = "4-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23066 id = 16 }
      name     = "4-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23066 id = 17 }
    name     = "SOV Corps 5"
    location = 687
    division = {
      id       = { type = 23066 id = 18 }
      name     = "5-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23066 id = 19 }
      name     = "5-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23066 id = 20 }
      name     = "5-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23066 id = 21 }
    name     = "SOV Corps 6"
    location = 644
    division = {
      id       = { type = 23066 id = 22 }
      name     = "6-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23066 id = 23 }
      name     = "6-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23066 id = 24 }
      name     = "6-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23066 id = 25 }
    name     = "SOV Corps 7"
    location = 572
    division = {
      id       = { type = 23066 id = 26 }
      name     = "7-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23066 id = 27 }
      name     = "7-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23066 id = 28 }
      name     = "7-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23066 id = 29 }
    name     = "SOV Corps 8"
    location = 553
    division = {
      id       = { type = 23066 id = 30 }
      name     = "8-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23066 id = 31 }
      name     = "8-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23066 id = 32 }
      name     = "8-3 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23066 id = 33 }
    name     = "SOV Corps 9"
    location = 617
    division = {
      id       = { type = 23066 id = 34 }
      name     = "9-1 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23066 id = 35 }
      name     = "9-2 Infantry Div."
      type     = infantry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23066 id = 36 }
      name     = "9-3 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23066 id = 37 }
    name     = "SOV Corps 10"
    location = 635
    division = {
      id       = { type = 23066 id = 38 }
      name     = "10-1 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23066 id = 39 }
      name     = "10-2 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23066 id = 40 }
      name     = "10-3 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23066 id = 41 }
    name     = "SOV Corps 11"
    location = 687
    division = {
      id       = { type = 23066 id = 42 }
      name     = "11-1 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23066 id = 43 }
      name     = "11-2 Cavalry Div."
      type     = cavalry
      model    = 5
      strength = 85
    }
    division = {
      id       = { type = 23066 id = 44 }
      name     = "11-3 Garrison Div."
      type     = garrison
      model    = 3
      strength = 85
    }
  }

  landunit = {
    id       = { type = 23066 id = 45 }
    name     = "SOV Corps 12"
    location = 644
    division = {
      id       = { type = 23066 id = 46 }
      name     = "12-1 Garrison Div."
      type     = garrison
      model    = 3
      strength = 85
    }
    division = {
      id       = { type = 23066 id = 47 }
      name     = "12-2 Garrison Div."
      type     = garrison
      model    = 3
      strength = 85
    }
    division = {
      id       = { type = 23066 id = 48 }
      name     = "12-3 Garrison Div."
      type     = garrison
      model    = 3
      strength = 85
    }
  }

  navalunit = {
    id       = { type = 23066 id = 49 }
    name     = "SOV Fleet 1"
    location = 535
    base     = 535
    division = {
      id       = { type = 23066 id = 50 }
      name     = "SOV Battleship 1-1"
      type     = battleship
      model    = 3
    }
    division = {
      id       = { type = 23066 id = 51 }
      name     = "SOV Battleship 1-2"
      type     = battleship
      model    = 3
    }
    division = {
      id       = { type = 23066 id = 52 }
      name     = "SOV Light Cruiser 1-3"
      type     = light_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23066 id = 53 }
      name     = "SOV Light Cruiser 1-4"
      type     = light_cruiser
      model    = 2
    }
    division = {
      id       = { type = 23066 id = 54 }
      name     = "SOV Destroyer 1-5"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23066 id = 55 }
      name     = "SOV Destroyer 1-6"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23066 id = 56 }
      name     = "SOV Destroyer 1-7"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23066 id = 57 }
      name     = "SOV Destroyer 1-8"
      type     = destroyer
      model    = 3
    }
    division = {
      id       = { type = 23066 id = 58 }
      name     = "SOV Submarine 1-9"
      type     = submarine
      model    = 1
    }
    division = {
      id       = { type = 23066 id = 59 }
      name     = "SOV Submarine 1-10"
      type     = submarine
      model    = 1
    }
    division = {
      id       = { type = 23066 id = 60 }
      name     = "SOV Transport 1-11"
      type     = transport
      model    = 0
    }
  }

  airunit = {
    id       = { type = 23066 id = 61 }
    name     = "SOV Air Wing 1"
    location = 572
    base     = 572
    division = {
      id       = { type = 23066 id = 62 }
      name     = "SOV Air Group 1"
      type     = interceptor
      model    = 4
    }
    division = {
      id       = { type = 23066 id = 63 }
      name     = "SOV Air Group 2"
      type     = interceptor
      model    = 4
    }
  }
}
