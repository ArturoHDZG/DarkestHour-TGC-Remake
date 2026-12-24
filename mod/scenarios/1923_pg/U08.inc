##############################
# Country definition for U08 (Pax Germanica - July 25, 1923)
##############################

#####################
# Country main data #
#####################

country = {
  tag                = U08
  ai                 = "Minors/U08_1914.ai"
  ai_settings        = { flags = { MOB1 = yes MOB2 = yes MOB3 = yes MOB4 = yes MOB5 = yes MOB6 = yes } }
  capital            = 163 # Berlin# Berlin
  manpower           = 308
  research_mod           = 0.65
  # Resource Reserves
  energy         = 9780
  metal          = 4890
  rare_materials = 2445
  oil            = 500
  supplies       = 500
  money          = 70
  transports     = 550
  escorts        = 23

  SpyInfo                = { country = "U08" NumberOfSpies = 7 }

nationalprovinces      = { 96 104 105 106 107 108 109 110 111 126 127 128 129 130 131 132 133 134 135 136 137 138 139 140 141 142 143 144 145 146 147 148 149 150 151 152 153 154 155 156 157 158 159 160 161 162 163 164 165 166 167 168 169 170 171 172 173 174 175 176 177 178 179 180 181 182 183 184 185 216 221 222 224 225 226 261 }
ownedprovinces         = { 96 104 105 106 107 108 109 110 111 126 127 128 129 130 131 132 133 134 135 136 137 138 139 140 141 142 143 144 145 146 147 148 149 150 151 152 153 154 155 156 157 158 159 160 161 162 163 164 165 166 167 168 169 170 171 172 173 174 175 176 177 178 179 180 181 182 183 184 185 216 221 222 224 225 226 261 839 841 842 843 844 845 846 847 848 849 850 851 852 859 860 861 862 863 864 865 866 867 868 869 870 871 882 883 884 885 886 894 897 898 899 901 902 903 904 905 906 907 908 909 910 911 914 915 917 918 919 920 921 922 923 924 925 926 927 928 929 930 931 932 933 934 935 936 937 938 939 940 941 948 950 952 953 954 955 956 964 979 1234 1328 1587 1602 1603 1605 1610 1665 1666 1667 1668 1669 1670 1671 1674 1675 1676 1677 1681 1682 1684 1685 1686 1724 1725 1726 1727 1731 }
controlledprovinces    = { 96 104 105 106 107 108 109 110 111 126 127 128 129 130 131 132 133 134 135 136 137 138 139 140 141 142 143 144 145 146 147 148 149 150 151 152 153 154 155 156 157 158 159 160 161 162 163 164 165 166 167 168 169 170 171 172 173 174 175 176 177 178 179 180 181 182 183 184 185 216 221 222 224 225 226 261 839 841 842 843 844 845 846 847 848 849 850 851 852 859 860 861 862 863 864 865 866 867 868 869 870 871 882 883 884 885 886 894 897 898 899 901 902 903 904 905 906 907 908 909 910 911 914 915 917 918 919 920 921 922 923 924 925 926 927 928 929 930 931 932 933 934 935 936 937 938 939 940 941 948 950 952 953 954 955 956 964 979 1234 1328 1587 1602 1603 1605 1610 1665 1666 1667 1668 1669 1670 1671 1674 1675 1676 1677 1681 1682 1684 1685 1686 1724 1725 1726 1727 1731 }

  techapps               = { 1010 1020 1030 1040 13060 13070 13080 1310 1160 1170 1180 1830 1910 1920 2290 2300 2860 3010 3020 3030 3110 3120 3130 3210 3220 3230 3410 3420 3430 3440 3450 3310 3320 3610 3620 3810 3720 4500 4600 4610 4740 5310 5600 5700 5800 5080 6500 6510 6530 6590 6600 6610 6680 27480 27490 27500 27510 8010 8020 8040 8050 8060 8070 8080 8100 8110 8120 8150 8500 8510 8520 8550 8900 8910 14000 4510 5710 5810 5820 6620 6690 }
  blueprints             = { 6610 6620 6690 }

  policy = {
    date              = { year = 0 month = january day = 0 }
    democratic        = 4
    political_left    = 3
    freedom           = 5
    free_market       = 6
    professional_army = 8
    defense_lobby     = 8
    interventionism   = 6
  }
  headofstate            = { type = 9 id = 855303 } # Wilhelm II
  headofgovernment       = { type = 9 id = 855209 } # Wilhelm Carl Josef Cuno
  foreignminister        = { type = 9 id = 855010 } # Gottlieb von Jagow
  armamentminister       = { type = 9 id = 855050 } # Hermann Kühn
  ministerofsecurity     = { type = 9 id = 855056 } # Clemens von Delbrück
  ministerofintelligence = { type = 9 id = 855067 } # Walter Nicolai
  chiefofstaff           = { type = 9 id = 855072 } # Helmuth von Moltke
  chiefofarmy            = { type = 9 id = 855080 } # Hermman von Stein
  chiefofnavy            = { type = 9 id = 855094 } # Hugo von Pohl
  chiefofair             = { type = 9 id = 855100 } # Walter von Eberhardt
  dormant_leaders        = { 544 545 546 547 548 549 550 551 552 553 554 555 556 557 558 559 560 561 562 563 564 565 566 567 568 569 570 571 572 573 574 575 576 577 578 579 }
  dormant_ministers      = { 855200 855201 855202 855203 855204 855205 855206 855207 855208 855209 855210 855211 855212 855213 855214 855215 855216 855217 855218 855219 855220 855221 855222 855223 855224 855225 855226 855227 855228 855229 855230 855231 855232 855233 855234 855235 855236 855237 855238 855239 855240 855241 855242 855243 855244 855245 855246 855247 855248 855249 855250 855251 855252 855253 855254 855255 855256 855257 855258 855259 855260 855261 855262 855263 855264 855265 855266 855267 855268 855269 855300 855301 855302 855303 855304 855305 855306 855307 855308 855309 855310 855311 855312 855313 855314 855315 855316 855317 855318 855319 855320 855321 855322 855323 855324 855325 855326 855327 855328 855329 855330 855331 855332 855333 855334 855335 855336 855337 855338 855339 855340 855341 855342 855343 855344 855345 855346 855347 855348 855349 855350 855351 855352 855353 855354 855355 }

  landunit = {
    id       = { type = 10100 id = 195 }
    location = 163
    leader   = 855020
    division = {
      id             = { type = 10100 id = 196 }
      type           = hq
      model          = 0
      strength       = 35
    }
  }
  landunit = {
    id       = { type = 10100 id = 1 }
    location = 126
    leader   = 855008
    division = {
      id             = { type = 10100 id = 2 }
      type           = hq
      model          = 0
      strength       = 40
    }
    division = {
      id             = { type = 10100 id = 3 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 1
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 4 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 1
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 5 }
      type           = infantry
      model          = 3
      extra          = engineer brigade_model = 0
      brigade_model  = 0
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 6 }
      type           = infantry
      model          = 3
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 7 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 1
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 8 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 1
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 11 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 12 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 13 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 14 }
      type           = infantry
      model          = 2
      strength       = 10
    }
  }
  landunit = {
    id       = { type = 10100 id = 15 }
    location = 110
    leader   = 855311
    division = {
      id             = { type = 10100 id = 16 }
      type           = hq
      model          = 0
      strength       = 40
    }
    division = {
      id             = { type = 10100 id = 17 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 1
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 18 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 1
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 19 }
      type           = infantry
      model          = 3
      extra          = super_heavy_artillery brigade_model = 0
      brigade_model  = 0
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 20 }
      type           = infantry
      model          = 3
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 21 }
      type           = infantry
      model          = 3
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 22 }
      type           = infantry
      model          = 3
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 23 }
      type           = infantry
      model          = 3
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 24 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 25 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 26 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 27 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 28 }
      type           = infantry
      model          = 2
      strength       = 10
    }
  }
  landunit = {
    id       = { type = 10100 id = 29 }
    location = 129
    leader   = 855009
    division = {
      id             = { type = 10100 id = 30 }
      type           = hq
      model          = 0
      strength       = 40
    }
    division = {
      id             = { type = 10100 id = 31 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 1
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 32 }
      type           = infantry
      model          = 3
      extra          = engineer brigade_model = 0
      brigade_model  = 0
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 33 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 1
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 34 }
      type           = infantry
      model          = 3
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 35 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 1
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 36 }
      type           = infantry
      model          = 3
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 37 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 38 }
      type           = infantry
      model          = 2
      strength       = 10
    }
  }
  landunit = {
    id       = { type = 10100 id = 39 }
    location = 128
    leader   = 855010
    division = {
      id             = { type = 10100 id = 40 }
      type           = hq
      model          = 0
      strength       = 40
    }
    division = {
      id             = { type = 10100 id = 41 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 1
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 42 }
      type           = infantry
      model          = 3
      extra          = engineer brigade_model = 0
      brigade_model  = 0
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 43 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 1
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 44 }
      type           = infantry
      model          = 3
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 45 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 1
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 46 }
      type           = infantry
      model          = 3
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 47 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 48 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 49 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 50 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 51 }
      type           = infantry
      model          = 0
      strength       = 5
    }
    division = {
      id             = { type = 10100 id = 52 }
      type           = infantry
      model          = 0
      strength       = 5
    }
  }
  landunit = {
    id       = { type = 10100 id = 53 }
    location = 127
    leader   = 855011
    division = {
      id             = { type = 10100 id = 54 }
      type           = hq
      model          = 0
      strength       = 40
    }
    division = {
      id             = { type = 10100 id = 55 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 1
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 56 }
      type           = infantry
      model          = 3
      extra          = engineer brigade_model = 0
      brigade_model  = 0
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 57 }
      type           = infantry
      model          = 3
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 58 }
      type           = infantry
      model          = 3
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 59 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 1
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 60 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 1
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 61 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 62 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 63 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 64 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 65 }
      type           = infantry
      model          = 1
      strength       = 5
    }
  }
  landunit = {
    id       = { type = 10100 id = 66 }
    location = 104
    leader   = 855012
    division = {
      id             = { type = 10100 id = 67 }
      type           = hq
      model          = 0
      strength       = 40
    }
    division = {
      id             = { type = 10100 id = 68 }
      type           = infantry
      model          = 3
      extra          = engineer brigade_model = 0
      brigade_model  = 0
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 69 }
      type           = infantry
      model          = 3
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 70 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 1
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 71 }
      type           = infantry
      model          = 3
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 72 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 1
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 73 }
      type           = infantry
      model          = 3
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 74 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 1
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 75 }
      type           = infantry
      model          = 3
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 76 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 77 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 78 }
      type           = infantry
      model          = 1
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 79 }
      type           = infantry
      model          = 0
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 80 }
      type           = infantry
      model          = 0
      strength       = 10
    }
  }
  landunit = {
    id       = { type = 10100 id = 81 }
    location = 107
    leader   = 855013
    division = {
      id             = { type = 10100 id = 82 }
      type           = hq
      model          = 0
      strength       = 40
    }
    division = {
      id             = { type = 10100 id = 83 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 1
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 84 }
      type           = infantry
      model          = 3
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 85 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 1
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 86 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 1
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 87 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 88 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 108 }
      type           = infantry
      model          = 0
      strength       = 5
    }
  }
  landunit = {
    id       = { type = 10100 id = 92 }
    location = 181
    leader   = 855015
    division = {
      id             = { type = 10100 id = 93 }
      type           = hq
      model          = 0
      strength       = 40
    }
  }
  landunit = {
    id       = { type = 10100 id = 94 }
    location = 184
    leader   = 855016
    division = {
      id             = { type = 10100 id = 95 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 1
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 96 }
      type           = infantry
      model          = 3
      strength       = 90
    }
  }
  landunit = {
    id       = { type = 10100 id = 99 }
    location = 181
    leader   = 855464
    division = {
      id             = { type = 10100 id = 100 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 1
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 101 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 1
      strength       = 90
    }
  }
  landunit = {
    id       = { type = 10100 id = 102 }
    location = 185
    leader   = 855103
    division = {
      id             = { type = 10100 id = 103 }
      type           = infantry
      model          = 3
      strength       = 90
    }
    division = {
      id             = { type = 10100 id = 104 }
      type           = infantry
      model          = 3
      strength       = 90
    }
  }
  landunit = {
    id       = { type = 10100 id = 105 }
    location = 185
    leader   = 855053
    division = {
      id             = { type = 10100 id = 106 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 107 }
      type           = infantry
      model          = 2
      strength       = 10
    }
  }
  landunit = {
    id       = { type = 10100 id = 109 }
    location = 224
    leader   = 855018
    division = {
      id             = { type = 10100 id = 110 }
      type           = infantry
      model          = 1
      strength       = 5
    }
    division = {
      id             = { type = 10100 id = 111 }
      type           = infantry
      model          = 1
      strength       = 5
    }
  }
  landunit = {
    id       = { type = 10100 id = 112 }
    location = 158
    leader   = 855180
    division = {
      id             = { type = 10100 id = 113 }
      type           = infantry
      model          = 2
      strength       = 10
    }
  }
  landunit = {
    id       = { type = 10100 id = 114 }
    location = 152
    division = {
      id             = { type = 10100 id = 115 }
      type           = infantry
      model          = 1
      strength       = 5
    }
  }
  landunit = {
    id       = { type = 10100 id = 116 }
    location = 185
    leader   = 855181
    division = {
      id             = { type = 10100 id = 117 }
      type           = cavalry
      model          = 2
      strength       = 50
    }
  }
  landunit = {
    id       = { type = 10100 id = 120 }
    location = 129
    leader   = 855499
    division = {
      id             = { type = 10100 id = 121 }
      type           = cavalry
      model          = 2
      strength       = 50
    }
    division = {
      id             = { type = 10100 id = 122 }
      type           = cavalry
      model          = 2
      strength       = 50
    }
  }
  landunit = {
    id       = { type = 10100 id = 123 }
    location = 110
    leader   = 855027
    division = {
      id             = { type = 10100 id = 124 }
      type           = cavalry
      model          = 2
      strength       = 50
    }
    division = {
      id             = { type = 10100 id = 125 }
      type           = cavalry
      model          = 2
      strength       = 50
    }
    division = {
      id             = { type = 10100 id = 126 }
      type           = cavalry
      model          = 2
      strength       = 50
    }
  }
  landunit = {
    id       = { type = 10100 id = 127 }
    location = 104
    leader   = 855075
    division = {
      id             = { type = 10100 id = 128 }
      type           = cavalry
      model          = 2
      strength       = 50
    }
    division = {
      id             = { type = 10100 id = 129 }
      type           = cavalry
      model          = 2
      strength       = 50
    }
    division = {
      id             = { type = 10100 id = 130 }
      type           = cavalry
      model          = 2
      strength       = 50
    }
  }
  landunit = {
    id       = { type = 10100 id = 131 }
    location = 127
    leader   = 855167
    division = {
      id             = { type = 10100 id = 132 }
      type           = cavalry
      model          = 2
      strength       = 50
    }
    division = {
      id             = { type = 10100 id = 133 }
      type           = cavalry
      model          = 2
      strength       = 50
    }
  }
  landunit = {
    id       = { type = 10100 id = 134 }
    location = 107
    leader   = 855190
    division = {
      id             = { type = 10100 id = 135 }
      type           = infantry
      model          = 2
      strength       = 10
    }
  }
  landunit = {
    id       = { type = 10100 id = 136 }
    location = 104
    division = {
      id             = { type = 10100 id = 137 }
      type           = infantry
      model          = 2
      strength       = 10
    }
  }
  landunit = {
    id       = { type = 10100 id = 138 }
    location = 222
    division = {
      id             = { type = 10100 id = 139 }
      type           = infantry
      model          = 2
      strength       = 10
    }
  }
  landunit = {
    id       = { type = 10100 id = 140 }
    location = 152
    leader   = 855056
    division = {
      id             = { type = 10100 id = 141 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 142 }
      type           = infantry
      model          = 2
      strength       = 10
    }
  }
  landunit = {
    id       = { type = 10100 id = 89 }
    location = 163
    division = {
      id             = { type = 10100 id = 90 }
      type           = infantry
      model          = 1
      strength       = 5
    }
    division = {
      id             = { type = 10100 id = 91 }
      type           = infantry
      model          = 1
      strength       = 5
    }
    division = {
      id             = { type = 10100 id = 97 }
      type           = infantry
      model          = 1
      strength       = 5
    }
    division = {
      id             = { type = 10100 id = 98 }
      type           = infantry
      model          = 1
      strength       = 5
    }
    division = {
      id             = { type = 10100 id = 143 }
      type           = infantry
      model          = 1
      strength       = 5
    }
    division = {
      id             = { type = 10100 id = 144 }
      type           = infantry
      model          = 1
      strength       = 5
    }
    division = {
      id             = { type = 10100 id = 145 }
      type           = infantry
      model          = 1
      strength       = 5
    }
    division = {
      id             = { type = 10100 id = 146 }
      type           = infantry
      model          = 1
      strength       = 5
    }
  }
  landunit = {
    id       = { type = 10100 id = 147 }
    location = 179
    division = {
      id             = { type = 10100 id = 148 }
      type           = infantry
      model          = 1
      strength       = 5
    }
    division = {
      id             = { type = 10100 id = 149 }
      type           = infantry
      model          = 1
      strength       = 5
    }
    division = {
      id             = { type = 10100 id = 150 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 151 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 200 }
      type           = bergsjaeger
      model          = 2
      strength       = 10
    }
  }
  landunit = {
    id       = { type = 10100 id = 152 }
    location = 163
    division = {
      id             = { type = 10100 id = 153 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 154 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 155 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 156 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 157 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 158 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 159 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 160 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 161 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 162 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 163 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 164 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 165 }
      type           = infantry
      model          = 2
      strength       = 10
    }
  }
  landunit = {
    id       = { type = 10100 id = 166 }
    location = 163
    division = {
      id             = { type = 10100 id = 167 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 168 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 171 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 172 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 173 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 174 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 175 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 176 }
      type           = infantry
      model          = 2
      strength       = 10
    }
  }
  landunit = {
    id       = { type = 10100 id = 177 }
    location = 163
    division = {
      id             = { type = 10100 id = 178 }
      type           = infantry
      model          = 3
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 181 }
      type           = infantry
      model          = 3
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 182 }
      type           = infantry
      model          = 3
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 183 }
      type           = infantry
      model          = 3
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 184 }
      type           = infantry
      model          = 3
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 185 }
      type           = infantry
      model          = 3
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 186 }
      type           = infantry
      model          = 3
      strength       = 10
    }
  }
  landunit = {
    id       = { type = 10100 id = 197 }
    location = 147
    division = {
      id             = { type = 10100 id = 198 }
      type           = infantry
      model          = 2
      strength       = 10
    }
    division = {
      id             = { type = 10100 id = 199 }
      type           = infantry
      model          = 2
      strength       = 10
    }
  }
  landunit = {
    id       = { type = 10100 id = 169 }
    location = 850
    leader   = 855031
    division = {
      id             = { type = 10100 id = 170 }
      type           = militia
      model          = 1
      strength       = 40
      max_strength   = 100
      experience     = 5
    }
  }
  landunit = {
    id       = { type = 10100 id = 187 }
    location = 883
    division = {
      id             = { type = 10100 id = 188 }
      type           = militia
      model          = 1
      strength       = 25
      max_strength   = 25
      experience     = 5
    }
  }
  landunit = {
    id       = { type = 10100 id = 189 }
    location = 911
    division = {
      id             = { type = 10100 id = 190 }
      type           = militia
      model          = 1
      strength       = 30
      max_strength   = 30
      experience     = 5
    }
  }
  landunit = {
    id       = { type = 10100 id = 191 }
    location = 950
    division = {
      id             = { type = 10100 id = 192 }
      type           = militia
      model          = 1
      strength       = 5
      max_strength   = 5
      experience     = 5
    }
  }
  landunit = {
    id       = { type = 10100 id = 193 }
    location = 1726
    division = {
      id             = { type = 10100 id = 194 }
      type           = militia
      model          = 1
      strength       = 10
      max_strength   = 10
      experience     = 5
    }
  }
  landunit = {
    id       = { type = 10100 id = 179 }
    location = 1328
    leader   = 855497
    division = {
      id             = { type = 10100 id = 180 }
      type           = militia
      model          = 1
      strength       = 20
      max_strength   = 20
      locked         = yes
    }
  }
  landunit = {
    id       = { type = 10100 id = 9 }
    location = 147
    division = {
      id             = { type = 10100 id = 10 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 0
      strength       = 100
      max_strength   = 100
      locked         = yes
    }
  }
  landunit = {
    id       = { type = 10100 id = 211 }
    location = 148
    division = {
      id             = { type = 10100 id = 118 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 0
      strength       = 100
      max_strength   = 100
      locked         = yes
    }
  }
  landunit = {
    id       = { type = 10100 id = 119 }
    location = 152
    division = {
      id             = { type = 10100 id = 281 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 0
      strength       = 100
      max_strength   = 100
      locked         = yes
    }
  }
  landunit = {
    id       = { type = 10100 id = 201 }
    location = 153
    division = {
      id             = { type = 10100 id = 202 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 0
      strength       = 100
      max_strength   = 100
      locked         = yes
    }
  }
  landunit = {
    id       = { type = 10100 id = 203 }
    location = 158
    division = {
      id             = { type = 10100 id = 204 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 0
      strength       = 100
      max_strength   = 100
      locked         = yes
    }
  }
  landunit = {
    id       = { type = 10100 id = 205 }
    location = 181
    division = {
      id             = { type = 10100 id = 206 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 0
      strength       = 100
      max_strength   = 100
      locked         = yes
    }
  }
  landunit = {
    id       = { type = 10100 id = 207 }
    location = 184
    division = {
      id             = { type = 10100 id = 208 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 0
      strength       = 100
      max_strength   = 100
      locked         = yes
    }
  }
  landunit = {
    id       = { type = 10100 id = 209 }
    location = 261
    division = {
      id             = { type = 10100 id = 210 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 0
      strength       = 100
      max_strength   = 100
      locked         = yes
    }
  }
  landunit = {
    id       = { type = 10100 id = 212 }
    location = 226
    division = {
      id             = { type = 10100 id = 213 }
      type           = infantry
      model          = 3
      extra          = artillery brigade_model = 0
      brigade_model  = 0
      strength       = 100
      max_strength   = 100
      locked         = yes
    }
  }

  navalunit = {
    id       = { type = 10100 id = 503 }
    location = 1328
    base     = 1328
    leader   = 855033
    division = {
      id             = { type = 10100 id = 504 }
      type           = heavy_cruiser
      model          = 1
      experience     = 30
    }
    division = {
      id             = { type = 10100 id = 505 }
      type           = heavy_cruiser
      model          = 1
      experience     = 30
    }
    division = {
      id             = { type = 10100 id = 506 }
      type           = light_cruiser
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 507 }
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 508 }
      type           = light_cruiser
      model          = 2
    }
    division = {
      id             = { type = 10100 id = 509 }
      type           = destroyer
      model          = 0
      strength       = 10
      max_strength   = 10
    }
  }
  navalunit = {
    id       = { type = 10100 id = 510 }
    location = 153
    base     = 152
    division = {
      id             = { type = 10100 id = 511 }
      type           = light_cruiser
      model          = 2
    }
  }
  navalunit = {
    id       = { type = 10100 id = 512 }
    location = 153
    base     = 909
    division = {
      id             = { type = 10100 id = 513 }
      type           = light_cruiser
      model          = 2
    }
  }
  navalunit = {
    id       = { type = 10100 id = 514 }
    location = 850
    base     = 850
    division = {
      id             = { type = 10100 id = 515 }
      type           = light_cruiser
      model          = 1
    }
  }
  navalunit = {
    id       = { type = 10100 id = 516 }
    location = 153
    base     = 153
    leader   = 855121
    division = {
      id             = { type = 10100 id = 517 }
      type           = heavy_cruiser
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 518 }
      type           = light_cruiser
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 519 }
      type           = light_cruiser
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 520 }
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 521 }
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 522 }
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 523 }
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 524 }
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 525 }
      type           = destroyer
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 526 }
      type           = destroyer
      model          = 0
    }
  }
  navalunit = {
    id       = { type = 10100 id = 527 }
    location = 147
    base     = 147
    leader   = 855034
    division = {
      id             = { type = 10100 id = 528 }
      type           = battlecruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 529 }
      type           = battlecruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 530 }
      type           = battlecruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 531 }
      type           = heavy_cruiser
      model          = 2
    }
  }
  navalunit = {
    id       = { type = 10100 id = 532 }
    location = 147
    base     = 147
    leader   = 855129
    division = {
      id             = { type = 10100 id = 533 }
      type           = light_cruiser
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 534 }
      type           = light_cruiser
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 536 }
      type           = light_cruiser
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 650 }
      type           = light_cruiser
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 651 }
      type           = light_cruiser
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 537 }
      type           = destroyer
      model          = 2
    }
    division = {
      id             = { type = 10100 id = 538 }
      type           = destroyer
      model          = 2
    }
  }
  navalunit = {
    id       = { type = 10100 id = 539 }
    location = 147
    base     = 147
    division = {
      id             = { type = 10100 id = 540 }
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 541 }
      type           = light_cruiser
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 542 }
      type           = light_cruiser
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 543 }
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 544 }
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 652 }
      type           = light_cruiser
      model          = 1
    }
  }
  navalunit = {
    id       = { type = 10100 id = 545 }
    location = 152
    base     = 152
    leader   = 855125
    division = {
      id             = { type = 10100 id = 546 }
      type           = heavy_cruiser
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 547 }
      type           = heavy_cruiser
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 548 }
      type           = heavy_cruiser
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 549 }
      type           = heavy_cruiser
      model          = 1
    }
  }
  navalunit = {
    id       = { type = 10100 id = 550 }
    location = 153
    base     = 153
    division = {
      id             = { type = 10100 id = 551 }
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 552 }
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 553 }
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 554 }
      type           = light_cruiser
      model          = 0
    }
  }
  navalunit = {
    id       = { type = 10100 id = 555 }
    location = 147
    base     = 147
    division = {
      id             = { type = 10100 id = 556 }
      type           = light_cruiser
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 557 }
      type           = light_cruiser
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 558 }
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 559 }
      type           = destroyer
      model          = 2
    }
  }
  navalunit = {
    id       = { type = 10100 id = 560 }
    location = 147
    base     = 147
    division = {
      id             = { type = 10100 id = 561 }
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 562 }
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 563 }
      type           = destroyer
      model          = 2
    }
  }
  navalunit = {
    id       = { type = 10100 id = 564 }
    location = 147
    base     = 147
    leader   = 855035
    division = {
      id             = { type = 10100 id = 565 }
      type           = battleship
      model          = 2
    }
  }
  navalunit = {
    id       = { type = 10100 id = 566 }
    location = 147
    base     = 147
    leader   = 855219
    division = {
      id             = { type = 10100 id = 572 }
      type           = battleship
      model          = 2
    }
    division = {
      id             = { type = 10100 id = 571 }
      type           = battleship
      model          = 2
    }
    division = {
      id             = { type = 10100 id = 573 }
      type           = battleship
      model          = 2
    }
    division = {
      id             = { type = 10100 id = 574 }
      type           = battleship
      model          = 2
    }
    division = {
      id             = { type = 10100 id = 567 }
      type           = battleship
      model          = 2
    }
    division = {
      id             = { type = 10100 id = 568 }
      type           = battleship
      model          = 2
    }
    division = {
      id             = { type = 10100 id = 569 }
      type           = battleship
      model          = 2
    }
    division = {
      id             = { type = 10100 id = 570 }
      type           = battleship
      model          = 2
    }
  }
  navalunit = {
    id       = { type = 10100 id = 575 }
    location = 147
    base     = 147
    leader   = 855032
    division = {
      id             = { type = 10100 id = 616 }
      type           = battleship
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 576 }
      type           = battleship
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 578 }
      type           = battleship
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 653 }
      type           = battleship
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 580 }
      type           = battleship
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 579 }
      type           = battleship
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 577 }
      type           = battleship
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 583 }
      type           = battleship
      model          = 1
    }
  }
  navalunit = {
    id       = { type = 10100 id = 584 }
    location = 147
    base     = 147
    division = {
      id             = { type = 10100 id = 588 }
      type           = battleship
      model          = 2
    }
    division = {
      id             = { type = 10100 id = 585 }
      type           = battleship
      model          = 2
    }
    division = {
      id             = { type = 10100 id = 586 }
      type           = battleship
      model          = 2
    }
    division = {
      id             = { type = 10100 id = 587 }
      type           = battleship
      model          = 2
    }
  }
  navalunit = {
    id       = { type = 10100 id = 589 }
    location = 147
    base     = 147
    leader   = 855514
    division = {
      id             = { type = 10100 id = 590 }
      type           = battleship
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 591 }
      type           = battleship
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 594 }
      type           = battleship
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 593 }
      type           = battleship
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 592 }
      type           = battleship
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 581 }
      type           = battleship
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 582 }
      type           = battleship
      model          = 1
    }
  }
  navalunit = {
    id       = { type = 10100 id = 595 }
    location = 147
    base     = 147
    leader   = 855119
    division = {
      id             = { type = 10100 id = 598 }
      type           = battleship
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 600 }
      type           = battleship
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 599 }
      type           = battleship
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 597 }
      type           = battleship
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 601 }
      type           = battleship
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 596 }
      type           = battleship
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 602 }
      type           = battleship
      model          = 0
    }
  }
  navalunit = {
    id       = { type = 10100 id = 603 }
    location = 152
    base     = 152
    leader   = 855120
    division = {
      id             = { type = 10100 id = 611 }
      type           = heavy_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 604 }
      type           = heavy_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 605 }
      type           = heavy_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 606 }
      type           = heavy_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 607 }
      type           = heavy_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 608 }
      type           = heavy_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 609 }
      type           = heavy_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 610 }
      type           = heavy_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 612 }
      type           = destroyer
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 613 }
      type           = destroyer
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 614 }
      type           = destroyer
      model          = 0
    }
  }
  navalunit = {
    id       = { type = 10100 id = 615 }
    location = 152
    base     = 152
    division = {
      id             = { type = 10100 id = 617 }
      type           = light_cruiser
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 619 }
      type           = light_cruiser
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 620 }
      type           = light_cruiser
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 621 }
      type           = heavy_cruiser
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 622 }
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 623 }
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 624 }
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 625 }
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 626 }
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 627 }
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 628 }
      type           = light_cruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 629 }
      type           = destroyer
      model          = 2
    }
    division = {
      id             = { type = 10100 id = 630 }
      type           = destroyer
      model          = 2
    }
    division = {
      id             = { type = 10100 id = 631 }
      type           = destroyer
      model          = 2
    }
    division = {
      id             = { type = 10100 id = 632 }
      type           = destroyer
      model          = 2
    }
    division = {
      id             = { type = 10100 id = 633 }
      type           = destroyer
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 634 }
      type           = destroyer
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 635 }
      type           = destroyer
      model          = 1
    }
    division = {
      id             = { type = 10100 id = 636 }
      type           = destroyer
      model          = 0
    }
  }
  navalunit = {
    id       = { type = 10100 id = 637 }
    location = 154
    base     = 154
    division = {
      id             = { type = 10100 id = 638 }
      type           = submarine
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 639 }
      type           = submarine
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 640 }
      type           = submarine
      model          = 0
    }
  }
  navalunit = {
    id       = { type = 10100 id = 641 }
    location = 153
    base     = 406
    division = {
      id             = { type = 10100 id = 642 }
      type           = battlecruiser
      model          = 0
    }
    division = {
      id             = { type = 10100 id = 643 }
      type           = light_cruiser
      model          = 2
    }
  }

  airunit = { 
    id       = { type = 10100 id = 800 }
    location = 142
    base     = 142
    leader   = 855208
    division = {
      id             = { type = 10100 id = 801 }
      type           = tactical_bomber
      model          = 1
      strength       = 15
    }
    division = {
      id             = { type = 10100 id = 802 }
      type           = tactical_bomber
      model          = 0
      strength       = 15
    }
  }
  airunit = { 
    id       = { type = 10100 id = 806 }
    location = 131
    base     = 131
    division = {
      id             = { type = 10100 id = 807 }
      type           = interceptor
      model          = 0
      strength       = 8
    }
  }
  airunit = { 
    id       = { type = 10100 id = 808 }
    location = 224
    base     = 224
    division = {
      id             = { type = 10100 id = 809 }
      type           = interceptor
      model          = 0
      strength       = 6
    }
  }
  airunit = { 
    id       = { type = 10100 id = 810 }
    location = 152
    base     = 152
    division = {
      id             = { type = 10100 id = 811 }
      type           = interceptor
      model          = 0
      strength       = 5
    }
    division = {
      id             = { type = 10100 id = 812 }
      type           = interceptor
      model          = 0
      strength       = 5
    }
  }

  division_development = {
    id             = { type = 10100 id = 644 }
    type           = battleship
    model          = 3
    cost           = 0.4
    date           = { year = 1914 month = july day = 29 }
  }
  division_development = {
    id             = { type = 10100 id = 645 }
    type           = battleship
    model          = 3
    cost           = 0.4
    date           = { year = 1914 month = august day = 10 }
  }
  division_development = {
    id             = { type = 10100 id = 646 }
    type           = battleship
    model          = 3
    cost           = 0.4
    date           = { year = 1914 month = october day = 1 }
  }
  division_development = {
    id             = { type = 10100 id = 647 }
    type           = battleship
    model          = 3
    cost           = 0.4
    date           = { year = 1914 month = november day = 8 }
  }
  division_development = {
    id             = { type = 10100 id = 648 }
    type           = battlecruiser
    model          = 1
    cost           = 0.4
    date           = { year = 1914 month = september day = 1 }
  }
  division_development = {
    id             = { type = 10100 id = 649 }
    type           = battlecruiser
    model          = 1
    cost           = 0.4
    date           = { year = 1916 month = march day = 1 }
  }
  division_development = {
    id             = { type = 10100 id = 1649 }
    type           = battlecruiser
    model          = 1
    cost           = 0.4
    date           = { year = 1917 month = may day = 10 }
  }
  division_development = {
    id             = { type = 10100 id = 6147 }
    type           = battleship
    model          = 4
    cost           = 0.4
    date           = { year = 1916 month = july day = 15 }
  }
  division_development = {
    id             = { type = 10100 id = 6148 }
    type           = battleship
    model          = 4
    cost           = 0.4
    date           = { year = 1917 month = march day = 14 }
  }
  division_development = {
    id             = { type = 10100 id = 6149 }
    type           = battleship
    model          = 4
    cost           = 0.4
    date           = { year = 1917 month = april day = 14 }
  }
  division_development = {
    id             = { type = 10100 id = 654 }
    type           = light_cruiser
    model          = 2
    cost           = 0.2
    date           = { year = 1914 month = december day = 1 }
  }
  division_development = {
    id             = { type = 10100 id = 655 }
    type           = light_cruiser
    model          = 2
    cost           = 0.2
    date           = { year = 1914 month = august day = 1 }
  }

  landdivision = { dormant = yes id = { type = 14500 id = 1001 } name = "61. Infanterie-Division"  type = infantry model = 7 strength = 10 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1002 } name = "206. Infanterie-Division"  type = infantry model = 6 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1003 } name = "217. Infanterie-Division"  type = infantry model = 6 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1004 } name = "228. Infanterie-Division"  type = infantry model = 6 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 39 } name = "75. Infanterie-Division"  type = infantry model = 7 strength = 10 } 
  landdivision = { dormant = yes id = { type = 14500 id = 40 } name = "207. Infanterie-Division"  type = infantry model = 6 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1005 } name = "258. Infanterie-Division"  type = infantry model = 5 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1006 } name = "50. Infanterie-Division"  type = infantry model = 7 strength = 10 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1007 } name = "68. Infanterie-Division"  type = infantry model = 7 strength = 10 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1008 } name = "76. Infanterie-Division"  type = infantry model = 7 strength = 10 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1009 } name = "208. Infanterie-Division"  type = infantry model = 6 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1010 } name = "218. Infanterie-Division"  type = infantry model = 6 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1011 } name = "257. Infanterie-Division"  type = infantry model = 5 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1012 } name = "93. Infanterie-Division"  type = infantry model = 5 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 48 } name = "62. Infanterie-Division"  type = infantry model = 7 strength = 10 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1013 } name = "213. Infanterie-Division"  type = infantry model = 6 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1014 } name = "221. Infanterie-Division"  type = infantry model = 6 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1015 } name = "252. Infanterie-Division"  type = infantry model = 5 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 50 } name = "78. Infanterie-Division"  type = infantry model = 7 strength = 10 } 
  landdivision = { dormant = yes id = { type = 14500 id = 52 } name = "260. Infanterie-Division"  type = infantry model = 5 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 56 } name = "69. Infanterie-Division"  type = infantry model = 7 strength = 10 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1016 } name = "86. Infanterie-Division"  type = infantry model = 7 strength = 10 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1017 } name = "211. Infanterie-Division"  type = infantry model = 6 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1018 } name = "227. Infanterie-Division"  type = infantry model = 6 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1019 } name = "253. Infanterie-Division"  type = infantry model = 5 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1020 } name = "254. Infanterie-Division"  type = infantry model = 5 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 60 } name = "52. Infanterie-Division"  type = infantry model = 7 strength = 10 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1021 } name = "214. Infanterie-Division"  type = infantry model = 6 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1022 } name = "239. Infanterie-Division"  type = infantry model = 6 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1023 } name = "251. Infanterie-Division"  type = infantry model = 5 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1024 } name = "95. Infanterie-Division"  type = infantry model = 5 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 62 } name = "79. Infanterie-Division"  type = infantry model = 7 strength = 10 } 
  landdivision = { dormant = yes id = { type = 14500 id = 63 } name = "246. Infanterie-Division"  type = infantry model = 6 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 64 } name = "262. Infanterie-Division"  type = infantry model = 5 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1025 } name = "263. Infanterie-Division"  type = infantry model = 5 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1026 } name = "56. Infanterie-Division"  type = infantry model = 7 strength = 10 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1027 } name = "87. Infanterie-Division"  type = infantry model = 7 strength = 10 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1028 } name = "209. Infanterie-Division"  type = infantry model = 6 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1029 } name = "223. Infanterie-Division"  type = infantry model = 6 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1030 } name = "255. Infanterie-Division"  type = infantry model = 5 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1031 } name = "256. Infanterie-Division"  type = infantry model = 5 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1032 } name = "94. Infanterie-Division"  type = infantry model = 5 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 70 } name = "57. Infanterie-Division"  type = infantry model = 7 strength = 10 } 
  landdivision = { dormant = yes id = { type = 14500 id = 72 } name = "212. Infanterie-Division"  type = infantry model = 6 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 73 } name = "67. Infanterie-Division"  type = infantry model = 7 strength = 10 } 
  landdivision = { dormant = yes id = { type = 14500 id = 75 } name = "58. Infanterie-Division"  type = infantry model = 7 strength = 10 } 
  landdivision = { dormant = yes id = { type = 14500 id = 77 } name = "70. Infanterie-Division"  type = infantry model = 7 strength = 10 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1033 } name = "215. Infanterie-Division"  type = infantry model = 6 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1034 } name = "225. Infanterie-Division"  type = infantry model = 6 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1035 } name = "269. Infanterie-Division"  type = infantry model = 5 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 79 } name = "71. Infanterie-Division"  type = infantry model = 7 strength = 10 } 
  landdivision = { dormant = yes id = { type = 14500 id = 81 } name = "216. Infanterie-Division"  type = infantry model = 6 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1036 } name = "267. Infanterie-Division"  type = infantry model = 5 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1037 } name = "96. Infanterie-Division"  type = infantry model = 5 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1041 } name = "73. Infanterie-Division"  type = infantry model = 7 strength = 10 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1042 } name = "231. Infanterie-Division"  type = infantry model = 6 strength = 5 } 
  landdivision = { dormant = yes id = { type = 14500 id = 1043 } name = "98. Infanterie-Division"  type = infantry model = 5 strength = 5 } 
}
