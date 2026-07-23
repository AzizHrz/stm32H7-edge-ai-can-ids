#include <math.h>
#include <string.h>
void softmax(double *x, int size, double *result) {
    double max = x[0];
    for (int i = 1; i < size; ++i) {
        if (x[i] > max)
            max = x[i];
    }
    double sum = 0.0;
    for (int i = 0; i < size; ++i) {
        result[i] = exp(x[i] - max);
        sum += result[i];
    }
    for (int i = 0; i < size; ++i)
        result[i] /= sum;
}
void score(double * input, double * output) {
    double var0[5];
    double var1;
    if (input[6] < 36.0) {
        if (input[2] < 0.54356444) {
            if (input[0] < 66.0) {
                var1 = -0.031249637;
            } else {
                var1 = 0.12496451;
            }
        } else {
            if (input[2] < 3.0) {
                if (input[5] < 141.0) {
                    var1 = 0.12302858;
                } else {
                    var1 = -0.024046464;
                }
            } else {
                if (input[8] < 9.0) {
                    var1 = 0.08330049;
                } else {
                    var1 = -0.019794296;
                }
            }
        }
    } else {
        if (input[5] < 40.0) {
            if (input[2] < 3.0) {
                if (input[9] < 36.0) {
                    var1 = 0.12291934;
                } else {
                    var1 = -0.011723093;
                }
            } else {
                if (input[6] < 41.0) {
                    var1 = 0.017274594;
                } else {
                    var1 = -0.031056223;
                }
            }
        } else {
            if (input[8] < 18.0) {
                if (input[10] < 3.0) {
                    var1 = 0.12353277;
                } else {
                    var1 = -0.024070432;
                }
            } else {
                if (input[8] < 113.0) {
                    var1 = -0.031180486;
                } else {
                    var1 = -0.013389039;
                }
            }
        }
    }
    double var2;
    if (input[1] < 0.007911921) {
        if (input[2] < 2.5) {
            if (input[9] < 37.0) {
                if (input[1] < 0.00030207634) {
                    var2 = -0.0030927279;
                } else {
                    var2 = -0.030988991;
                }
            } else {
                var2 = 0.110564165;
            }
        } else {
            if (input[4] < 37.0) {
                if (input[5] < 192.0) {
                    var2 = 0.11024592;
                } else {
                    var2 = -0.029711192;
                }
            } else {
                if (input[2] < 3.0) {
                    var2 = 0.0958492;
                } else {
                    var2 = -0.030715132;
                }
            }
        }
    } else {
        if (input[6] < 1.0) {
            if (input[2] < 0.54356444) {
                if (input[1] < 0.019165993) {
                    var2 = -0.030803157;
                } else {
                    var2 = 0.08585613;
                }
            } else {
                if (input[1] < 3.707923) {
                    var2 = 0.11053976;
                } else {
                    var2 = -0.011092664;
                }
            }
        } else {
            if (input[5] < 40.0) {
                if (input[1] < 0.6102438) {
                    var2 = 0.10245879;
                } else {
                    var2 = -0.026166579;
                }
            } else {
                if (input[4] < 1.0) {
                    var2 = 0.11093304;
                } else {
                    var2 = -0.02186253;
                }
            }
        }
    }
    double var3;
    if (input[1] < 0.007911921) {
        if (input[2] < 2.5) {
            if (input[10] < 1.0) {
                if (input[4] < 70.0) {
                    var3 = -0.03063567;
                } else {
                    var3 = 0.10373477;
                }
            } else {
                if (input[0] < 339.0) {
                    var3 = 0.10642803;
                } else {
                    var3 = 0.09914037;
                }
            }
        } else {
            if (input[10] < 16.0) {
                if (input[0] < 1088.0) {
                    var3 = 0.101518966;
                } else {
                    var3 = -0.029288739;
                }
            } else {
                if (input[5] < 36.0) {
                    var3 = 0.08320101;
                } else {
                    var3 = -0.030239454;
                }
            }
        }
    } else {
        if (input[1] < 0.6102438) {
            if (input[1] < 0.019165993) {
                if (input[10] < 1.0) {
                    var3 = -0.0045862105;
                } else {
                    var3 = 0.09738282;
                }
            } else {
                if (input[2] < 3.0) {
                    var3 = 0.09346064;
                } else {
                    var3 = 0.0009145389;
                }
            }
        } else {
            if (input[2] < 2.25) {
                if (input[0] < 66.0) {
                    var3 = 0.03832087;
                } else {
                    var3 = 0.10170163;
                }
            } else {
                if (input[11] < 1.0) {
                    var3 = 0.038377415;
                } else {
                    var3 = -0.030330798;
                }
            }
        }
    }
    double var4;
    if (input[7] < 141.0) {
        if (input[0] < 304.0) {
            if (input[2] < 0.54356444) {
                var4 = -0.030539764;
            } else {
                if (input[10] < 16.0) {
                    var4 = 0.08498491;
                } else {
                    var4 = -0.028206483;
                }
            }
        } else {
            if (input[2] < 3.0) {
                if (input[0] < 1692.0) {
                    var4 = 0.088082545;
                } else {
                    var4 = -0.030386522;
                }
            } else {
                if (input[8] < 9.0) {
                    var4 = 0.04192205;
                } else {
                    var4 = -0.028138278;
                }
            }
        }
    } else {
        if (input[6] < 17.0) {
            if (input[7] < 255.0) {
                if (input[2] < 2.4056392) {
                    var4 = 0.0900247;
                } else {
                    var4 = -0.030630222;
                }
            } else {
                if (input[10] < 16.0) {
                    var4 = 0.0928401;
                } else {
                    var4 = -0.02922501;
                }
            }
        } else {
            if (input[8] < 113.0) {
                if (input[2] < 2.25) {
                    var4 = 0.061600227;
                } else {
                    var4 = -0.030520111;
                }
            } else {
                if (input[11] < 1.0) {
                    var4 = 0.10042422;
                } else {
                    var4 = -0.030718869;
                }
            }
        }
    }
    double var5;
    if (input[1] < 0.007911921) {
        if (input[2] < 2.5) {
            if (input[9] < 37.0) {
                if (input[0] < 1088.0) {
                    var5 = -0.030163733;
                } else {
                    var5 = 0.09365385;
                }
            } else {
                if (input[9] < 255.0) {
                    var5 = 0.08283992;
                } else {
                    var5 = 0.090460144;
                }
            }
        } else {
            if (input[0] < 1088.0) {
                if (input[3] < 19.0) {
                    var5 = -0.004186546;
                } else {
                    var5 = 0.078476705;
                }
            } else {
                var5 = -0.030556945;
            }
        }
    } else {
        if (input[1] < 0.6102438) {
            if (input[7] < 142.0) {
                if (input[2] < 0.54356444) {
                    var5 = 0.017189903;
                } else {
                    var5 = 0.07839493;
                }
            } else {
                if (input[9] < 127.0) {
                    var5 = -0.02831227;
                } else {
                    var5 = 0.07152956;
                }
            }
        } else {
            if (input[2] < 2.25) {
                if (input[0] < 66.0) {
                    var5 = 0.034112062;
                } else {
                    var5 = 0.08472635;
                }
            } else {
                if (input[8] < 1.0) {
                    var5 = 0.019130005;
                } else {
                    var5 = -0.029683143;
                }
            }
        }
    }
    double var6;
    if (input[7] < 141.0) {
        if (input[0] < 304.0) {
            if (input[10] < 1.0) {
                if (input[0] < 66.0) {
                    var6 = -0.029549805;
                } else {
                    var6 = 0.074481614;
                }
            } else {
                if (input[8] < 1.0) {
                    var6 = 0.07863577;
                } else {
                    var6 = -0.029898325;
                }
            }
        } else {
            if (input[10] < 16.0) {
                if (input[5] < 193.0) {
                    var6 = 0.076990195;
                } else {
                    var6 = -0.027382141;
                }
            } else {
                if (input[5] < 41.0) {
                    var6 = 0.056997012;
                } else {
                    var6 = -0.027181605;
                }
            }
        }
    } else {
        if (input[6] < 17.0) {
            if (input[7] < 255.0) {
                if (input[8] < 1.0) {
                    var6 = 0.06874558;
                } else {
                    var6 = -0.030310113;
                }
            } else {
                if (input[10] < 16.0) {
                    var6 = 0.07920752;
                } else {
                    var6 = -0.029031698;
                }
            }
        } else {
            if (input[8] < 113.0) {
                if (input[8] < 1.0) {
                    var6 = -0.018882543;
                } else {
                    var6 = -0.030070243;
                }
            } else {
                if (input[11] < 1.0) {
                    var6 = 0.08554721;
                } else {
                    var6 = -0.030307332;
                }
            }
        }
    }
    double var7;
    if (input[7] < 141.0) {
        if (input[0] < 304.0) {
            if (input[10] < 1.0) {
                if (input[0] < 66.0) {
                    var7 = -0.029322563;
                } else {
                    var7 = 0.06924068;
                }
            } else {
                if (input[8] < 1.0) {
                    var7 = 0.07307371;
                } else {
                    var7 = -0.029646201;
                }
            }
        } else {
            if (input[10] < 16.0) {
                if (input[5] < 193.0) {
                    var7 = 0.07162804;
                } else {
                    var7 = -0.027356982;
                }
            } else {
                if (input[5] < 41.0) {
                    var7 = 0.05350097;
                } else {
                    var7 = -0.026864028;
                }
            }
        }
    } else {
        if (input[4] < 1.0) {
            if (input[7] < 255.0) {
                if (input[11] < 25.0) {
                    var7 = 0.041780885;
                } else {
                    var7 = -0.029904053;
                }
            } else {
                if (input[0] < 672.0) {
                    var7 = 0.07369168;
                } else {
                    var7 = 0.0784201;
                }
            }
        } else {
            if (input[0] < 320.0) {
                if (input[7] < 255.0) {
                    var7 = -0.03006951;
                } else {
                    var7 = 0.07275707;
                }
            } else {
                if (input[8] < 120.0) {
                    var7 = -0.02984935;
                } else {
                    var7 = -0.021040445;
                }
            }
        }
    }
    double var8;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[2] < 3.0) {
                    var8 = 0.07259723;
                } else {
                    var8 = -0.0075222165;
                }
            } else {
                if (input[2] < 2.5) {
                    var8 = -0.024527954;
                } else {
                    var8 = 0.0573938;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var8 = -0.02963828;
                } else {
                    var8 = 0.074791685;
                }
            } else {
                if (input[10] < 16.0) {
                    var8 = 0.0696541;
                } else {
                    var8 = -0.028087422;
                }
            }
        }
    } else {
        if (input[1] < 0.6102438) {
            if (input[7] < 142.0) {
                if (input[2] < 0.54356444) {
                    var8 = 0.015537189;
                } else {
                    var8 = 0.06407116;
                }
            } else {
                if (input[0] < 399.0) {
                    var8 = 0.06207142;
                } else {
                    var8 = -0.015952965;
                }
            }
        } else {
            if (input[2] < 2.25) {
                if (input[0] < 66.0) {
                    var8 = 0.030308474;
                } else {
                    var8 = 0.06838008;
                }
            } else {
                if (input[11] < 1.0) {
                    var8 = 0.0306119;
                } else {
                    var8 = -0.029319702;
                }
            }
        }
    }
    double var9;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[8] < 41.0) {
                if (input[3] < 22.0) {
                    var9 = -0.019026738;
                } else {
                    var9 = 0.069366656;
                }
            } else {
                if (input[8] < 115.0) {
                    var9 = -0.024724849;
                } else {
                    var9 = 0.05716824;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var9 = -0.029438553;
                } else {
                    var9 = 0.070432395;
                }
            } else {
                if (input[10] < 16.0) {
                    var9 = 0.06540916;
                } else {
                    var9 = -0.02751999;
                }
            }
        }
    } else {
        if (input[1] < 0.6102438) {
            if (input[1] < 0.019165993) {
                if (input[2] < 2.5) {
                    var9 = -0.003886899;
                } else {
                    var9 = 0.06582347;
                }
            } else {
                if (input[2] < 3.0) {
                    var9 = 0.061100572;
                } else {
                    var9 = -0.0007311745;
                }
            }
        } else {
            if (input[2] < 2.25) {
                if (input[0] < 66.0) {
                    var9 = 0.02885477;
                } else {
                    var9 = 0.06431884;
                }
            } else {
                if (input[10] < 3.0) {
                    var9 = 0.0062581324;
                } else {
                    var9 = -0.029220635;
                }
            }
        }
    }
    double var10;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[3] < 23.0) {
                    var10 = -0.025152912;
                } else {
                    var10 = 0.06375044;
                }
            } else {
                if (input[9] < 37.0) {
                    var10 = -0.028880805;
                } else {
                    var10 = 0.056723773;
                }
            }
        } else {
            if (input[8] < 115.0) {
                if (input[6] < 100.0) {
                    var10 = -0.0292273;
                } else {
                    var10 = 0.04287162;
                }
            } else {
                if (input[7] < 255.0) {
                    var10 = -0.0175583;
                } else {
                    var10 = 0.06805006;
                }
            }
        }
    } else {
        if (input[1] < 0.6102438) {
            if (input[7] < 142.0) {
                if (input[0] < 304.0) {
                    var10 = 0.019232288;
                } else {
                    var10 = 0.058187544;
                }
            } else {
                if (input[9] < 127.0) {
                    var10 = -0.027301127;
                } else {
                    var10 = 0.053152587;
                }
            }
        } else {
            if (input[6] < 1.0) {
                if (input[1] < 2.123792) {
                    var10 = 0.059075553;
                } else {
                    var10 = 0.012287748;
                }
            } else {
                if (input[8] < 1.0) {
                    var10 = 0.03157804;
                } else {
                    var10 = -0.028705731;
                }
            }
        }
    }
    double var11;
    if (input[6] < 36.0) {
        if (input[2] < 0.54356444) {
            if (input[3] < 22.0) {
                if (input[3] < 11.0) {
                    var11 = -0.026045287;
                } else {
                    var11 = -0.014620694;
                }
            } else {
                if (input[3] < 80.0) {
                    var11 = -0.023623697;
                } else {
                    var11 = -0.028760547;
                }
            }
        } else {
            if (input[2] < 3.0) {
                if (input[5] < 141.0) {
                    var11 = 0.05813731;
                } else {
                    var11 = -0.022162518;
                }
            } else {
                if (input[4] < 30.0) {
                    var11 = 0.04096437;
                } else {
                    var11 = -0.0259745;
                }
            }
        }
    } else {
        if (input[5] < 40.0) {
            if (input[2] < 3.0) {
                if (input[9] < 41.0) {
                    var11 = 0.058152135;
                } else {
                    var11 = -0.015568802;
                }
            } else {
                if (input[6] < 41.0) {
                    var11 = 0.0143391;
                } else {
                    var11 = -0.029697945;
                }
            }
        } else {
            if (input[8] < 18.0) {
                if (input[10] < 3.0) {
                    var11 = 0.062551335;
                } else {
                    var11 = -0.021440607;
                }
            } else {
                if (input[4] < 1.0) {
                    var11 = 0.060950387;
                } else {
                    var11 = -0.028887054;
                }
            }
        }
    }
    double var12;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[2] < 3.0) {
                    var12 = 0.057962187;
                } else {
                    var12 = -0.008983814;
                }
            } else {
                if (input[2] < 2.5) {
                    var12 = -0.02365648;
                } else {
                    var12 = 0.046867277;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var12 = -0.028883725;
                } else {
                    var12 = 0.0624546;
                }
            } else {
                if (input[10] < 16.0) {
                    var12 = 0.057573628;
                } else {
                    var12 = -0.027036024;
                }
            }
        }
    } else {
        if (input[1] < 0.6102438) {
            if (input[7] < 142.0) {
                if (input[2] < 3.0) {
                    var12 = 0.051558953;
                } else {
                    var12 = 0.00469936;
                }
            } else {
                if (input[6] < 17.0) {
                    var12 = 0.054288086;
                } else {
                    var12 = -0.015340747;
                }
            }
        } else {
            if (input[2] < 2.25) {
                if (input[0] < 66.0) {
                    var12 = 0.023800166;
                } else {
                    var12 = 0.05590461;
                }
            } else {
                if (input[11] < 1.0) {
                    var12 = 0.02830781;
                } else {
                    var12 = -0.028477047;
                }
            }
        }
    }
    double var13;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[3] < 23.0) {
                    var13 = -0.025252823;
                } else {
                    var13 = 0.05475349;
                }
            } else {
                if (input[9] < 37.0) {
                    var13 = -0.028306022;
                } else {
                    var13 = 0.049387824;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[6] < 97.0) {
                    var13 = -0.02870324;
                } else {
                    var13 = 0.054078378;
                }
            } else {
                if (input[10] < 48.0) {
                    var13 = 0.05366533;
                } else {
                    var13 = -0.026053268;
                }
            }
        }
    } else {
        if (input[1] < 0.6102438) {
            if (input[7] < 142.0) {
                if (input[0] < 304.0) {
                    var13 = 0.015863908;
                } else {
                    var13 = 0.050530948;
                }
            } else {
                if (input[9] < 127.0) {
                    var13 = -0.026604054;
                } else {
                    var13 = 0.046614554;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[10] < 10.0) {
                    var13 = 0.05335455;
                } else {
                    var13 = -0.008570104;
                }
            } else {
                if (input[6] < 1.0) {
                    var13 = 0.023701383;
                } else {
                    var13 = -0.028371036;
                }
            }
        }
    }
    double var14;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[5] < 192.0) {
                    var14 = 0.05133747;
                } else {
                    var14 = -0.029191626;
                }
            } else {
                if (input[9] < 37.0) {
                    var14 = -0.028129408;
                } else {
                    var14 = 0.04710825;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[6] < 97.0) {
                    var14 = -0.028537665;
                } else {
                    var14 = 0.05189844;
                }
            } else {
                if (input[10] < 48.0) {
                    var14 = 0.050303806;
                } else {
                    var14 = -0.026337335;
                }
            }
        }
    } else {
        if (input[1] < 0.6102438) {
            if (input[7] < 142.0) {
                if (input[0] < 304.0) {
                    var14 = 0.015429578;
                } else {
                    var14 = 0.048343983;
                }
            } else {
                if (input[9] < 127.0) {
                    var14 = -0.026380036;
                } else {
                    var14 = 0.044495862;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[9] < 66.0) {
                    var14 = 0.049874406;
                } else {
                    var14 = -0.005709189;
                }
            } else {
                if (input[6] < 1.0) {
                    var14 = 0.025120279;
                } else {
                    var14 = -0.02804955;
                }
            }
        }
    }
    double var15;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[3] < 24.0) {
                    var15 = -0.025143513;
                } else {
                    var15 = 0.050208326;
                }
            } else {
                if (input[9] < 37.0) {
                    var15 = -0.027968986;
                } else {
                    var15 = 0.044964686;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[9] < 37.0) {
                    var15 = -0.028383676;
                } else {
                    var15 = 0.054768067;
                }
            } else {
                if (input[5] < 65.0) {
                    var15 = 0.047407717;
                } else {
                    var15 = -0.0057964264;
                }
            }
        }
    } else {
        if (input[1] < 0.6102438) {
            if (input[7] < 142.0) {
                if (input[2] < 3.0) {
                    var15 = 0.045432627;
                } else {
                    var15 = 0.0022731216;
                }
            } else {
                if (input[9] < 118.0) {
                    var15 = -0.026423637;
                } else {
                    var15 = 0.042290833;
                }
            }
        } else {
            if (input[2] < 2.25) {
                if (input[3] < 79.0) {
                    var15 = 0.048500005;
                } else {
                    var15 = -0.01068287;
                }
            } else {
                if (input[11] < 1.0) {
                    var15 = 0.026507175;
                } else {
                    var15 = -0.027893303;
                }
            }
        }
    }
    double var16;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[3] < 24.0) {
                    var16 = -0.024614973;
                } else {
                    var16 = 0.04835435;
                }
            } else {
                if (input[4] < 1.0) {
                    var16 = 0.05124828;
                } else {
                    var16 = -0.02045597;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[6] < 97.0) {
                    var16 = -0.028225943;
                } else {
                    var16 = 0.048292376;
                }
            } else {
                if (input[4] < 28.0) {
                    var16 = 0.049719855;
                } else {
                    var16 = -0.017814213;
                }
            }
        }
    } else {
        if (input[1] < 0.6102438) {
            if (input[7] < 142.0) {
                if (input[0] < 304.0) {
                    var16 = 0.013412619;
                } else {
                    var16 = 0.04474834;
                }
            } else {
                if (input[6] < 17.0) {
                    var16 = 0.046457067;
                } else {
                    var16 = -0.014446105;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[10] < 10.0) {
                    var16 = 0.04775021;
                } else {
                    var16 = -0.0077720643;
                }
            } else {
                if (input[6] < 1.0) {
                    var16 = 0.022300174;
                } else {
                    var16 = -0.02781558;
                }
            }
        }
    }
    double var17;
    if (input[7] < 142.0) {
        if (input[0] < 304.0) {
            if (input[2] < 0.54356444) {
                if (input[3] < 14.0) {
                    var17 = -0.028944297;
                } else {
                    var17 = -0.028247043;
                }
            } else {
                if (input[10] < 22.0) {
                    var17 = 0.045575634;
                } else {
                    var17 = -0.028698439;
                }
            }
        } else {
            if (input[2] < 3.0) {
                if (input[0] < 1692.0) {
                    var17 = 0.04472458;
                } else {
                    var17 = -0.02928252;
                }
            } else {
                if (input[4] < 31.0) {
                    var17 = 0.008874009;
                } else {
                    var17 = -0.026971316;
                }
            }
        }
    } else {
        if (input[4] < 1.0) {
            if (input[2] < 3.0) {
                if (input[0] < 497.0) {
                    var17 = 0.046722874;
                } else {
                    var17 = 0.0534709;
                }
            } else {
                var17 = -0.029171458;
            }
        } else {
            if (input[6] < 1.0) {
                if (input[7] < 255.0) {
                    var17 = -0.026582498;
                } else {
                    var17 = 0.04700544;
                }
            } else {
                if (input[2] < 3.0) {
                    var17 = -0.02809964;
                } else {
                    var17 = -0.02288266;
                }
            }
        }
    }
    double var18;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[3] < 24.0) {
                    var18 = -0.024535794;
                } else {
                    var18 = 0.04501113;
                }
            } else {
                if (input[9] < 37.0) {
                    var18 = -0.027454097;
                } else {
                    var18 = 0.04080374;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[6] < 97.0) {
                    var18 = -0.02793856;
                } else {
                    var18 = 0.045140497;
                }
            } else {
                if (input[10] < 48.0) {
                    var18 = 0.044327956;
                } else {
                    var18 = -0.025718762;
                }
            }
        }
    } else {
        if (input[1] < 0.6102438) {
            if (input[7] < 142.0) {
                if (input[0] < 304.0) {
                    var18 = 0.01259778;
                } else {
                    var18 = 0.04177092;
                }
            } else {
                if (input[9] < 115.0) {
                    var18 = -0.025844468;
                } else {
                    var18 = 0.038115565;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[10] < 13.0) {
                    var18 = 0.04471885;
                } else {
                    var18 = -0.008070597;
                }
            } else {
                if (input[6] < 1.0) {
                    var18 = 0.02103327;
                } else {
                    var18 = -0.027516404;
                }
            }
        }
    }
    double var19;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[2] < 3.0) {
                    var19 = 0.044017076;
                } else {
                    var19 = -0.009785834;
                }
            } else {
                if (input[2] < 2.5) {
                    var19 = -0.022190226;
                } else {
                    var19 = 0.035660144;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[6] < 97.0) {
                    var19 = -0.027808195;
                } else {
                    var19 = 0.05733306;
                }
            } else {
                if (input[4] < 28.0) {
                    var19 = 0.044514265;
                } else {
                    var19 = -0.01981188;
                }
            }
        }
    } else {
        if (input[1] < 0.6102438) {
            if (input[7] < 142.0) {
                if (input[2] < 3.0) {
                    var19 = 0.039593503;
                } else {
                    var19 = 0.00084283884;
                }
            } else {
                if (input[4] < 1.0) {
                    var19 = 0.046304803;
                } else {
                    var19 = -0.01243655;
                }
            }
        } else {
            if (input[2] < 2.25) {
                if (input[0] < 66.0) {
                    var19 = 0.015315636;
                } else {
                    var19 = 0.04361754;
                }
            } else {
                if (input[11] < 1.0) {
                    var19 = 0.0244645;
                } else {
                    var19 = -0.027239671;
                }
            }
        }
    }
    double var20;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[2] < 3.0) {
                    var20 = 0.042690035;
                } else {
                    var20 = -0.008392768;
                }
            } else {
                if (input[9] < 37.0) {
                    var20 = -0.027177943;
                } else {
                    var20 = 0.03802566;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var20 = -0.027684648;
                } else {
                    var20 = 0.047928948;
                }
            } else {
                if (input[10] < 16.0) {
                    var20 = 0.044291727;
                } else {
                    var20 = -0.026372794;
                }
            }
        }
    } else {
        if (input[1] < 0.6102438) {
            if (input[7] < 142.0) {
                if (input[2] < 0.54356444) {
                    var20 = 0.005743674;
                } else {
                    var20 = 0.03886118;
                }
            } else {
                if (input[9] < 114.0) {
                    var20 = -0.025480274;
                } else {
                    var20 = 0.035884988;
                }
            }
        } else {
            if (input[2] < 2.25) {
                if (input[2] < 0.54356444) {
                    var20 = 0.03017862;
                } else {
                    var20 = 0.042548876;
                }
            } else {
                if (input[11] < 1.0) {
                    var20 = 0.022590062;
                } else {
                    var20 = -0.027073566;
                }
            }
        }
    }
    double var21;
    if (input[7] < 141.0) {
        if (input[2] < 0.54356444) {
            if (input[3] < 22.0) {
                if (input[3] < 11.0) {
                    var21 = -0.025315357;
                } else {
                    var21 = -0.013116761;
                }
            } else {
                if (input[3] < 47.0) {
                    var21 = -0.024026902;
                } else {
                    var21 = -0.020264229;
                }
            }
        } else {
            if (input[2] < 3.0) {
                if (input[5] < 193.0) {
                    var21 = 0.039720483;
                } else {
                    var21 = -0.027571103;
                }
            } else {
                if (input[8] < 9.0) {
                    var21 = 0.026063135;
                } else {
                    var21 = -0.025521714;
                }
            }
        }
    } else {
        if (input[4] < 1.0) {
            if (input[2] < 3.0) {
                if (input[6] < 17.0) {
                    var21 = 0.04158699;
                } else {
                    var21 = 0.04655397;
                }
            } else {
                var21 = -0.028658232;
            }
        } else {
            if (input[6] < 1.0) {
                if (input[7] < 255.0) {
                    var21 = 0.0016020744;
                } else {
                    var21 = 0.042728413;
                }
            } else {
                if (input[8] < 120.0) {
                    var21 = -0.027579758;
                } else {
                    var21 = -0.018277833;
                }
            }
        }
    }
    double var22;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[8] < 41.0) {
                if (input[3] < 23.0) {
                    var22 = -0.017851679;
                } else {
                    var22 = 0.041278675;
                }
            } else {
                if (input[8] < 116.0) {
                    var22 = -0.022397324;
                } else {
                    var22 = 0.034487087;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[9] < 37.0) {
                    var22 = -0.027438572;
                } else {
                    var22 = 0.046911106;
                }
            } else {
                if (input[4] < 28.0) {
                    var22 = 0.041128874;
                } else {
                    var22 = -0.020238737;
                }
            }
        }
    } else {
        if (input[1] < 0.6102438) {
            if (input[6] < 36.0) {
                if (input[2] < 0.54356444) {
                    var22 = 0.0060318736;
                } else {
                    var22 = 0.039458558;
                }
            } else {
                if (input[2] < 2.5) {
                    var22 = -0.017988585;
                } else {
                    var22 = 0.027315056;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[0] < 66.0) {
                    var22 = 0.013277009;
                } else {
                    var22 = 0.039054792;
                }
            } else {
                if (input[11] < 1.0) {
                    var22 = 0.021523332;
                } else {
                    var22 = -0.026831603;
                }
            }
        }
    }
    double var23;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[3] < 24.0) {
                    var23 = -0.024233017;
                } else {
                    var23 = 0.039092932;
                }
            } else {
                if (input[9] < 37.0) {
                    var23 = -0.026722906;
                } else {
                    var23 = 0.034769934;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[9] < 37.0) {
                    var23 = -0.027324755;
                } else {
                    var23 = 0.046234936;
                }
            } else {
                if (input[4] < 28.0) {
                    var23 = 0.04010318;
                } else {
                    var23 = -0.018828057;
                }
            }
        }
    } else {
        if (input[1] < 0.6102438) {
            if (input[7] < 142.0) {
                if (input[2] < 3.0) {
                    var23 = 0.035480216;
                } else {
                    var23 = -0.00033784294;
                }
            } else {
                if (input[9] < 120.0) {
                    var23 = -0.02476105;
                } else {
                    var23 = 0.03289589;
                }
            }
        } else {
            if (input[2] < 2.25) {
                if (input[3] < 80.0) {
                    var23 = 0.03837761;
                } else {
                    var23 = -0.015595916;
                }
            } else {
                if (input[11] < 1.0) {
                    var23 = 0.021150773;
                } else {
                    var23 = -0.026629493;
                }
            }
        }
    }
    double var24;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[8] < 40.0) {
                if (input[2] < 3.0) {
                    var24 = 0.039262075;
                } else {
                    var24 = 0.011296826;
                }
            } else {
                if (input[8] < 116.0) {
                    var24 = -0.021943329;
                } else {
                    var24 = 0.03243059;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var24 = -0.02722147;
                } else {
                    var24 = 0.044801112;
                }
            } else {
                if (input[10] < 16.0) {
                    var24 = 0.039631773;
                } else {
                    var24 = -0.026119525;
                }
            }
        }
    } else {
        if (input[1] < 0.6102438) {
            if (input[6] < 36.0) {
                if (input[2] < 0.54356444) {
                    var24 = 0.004925866;
                } else {
                    var24 = 0.037602913;
                }
            } else {
                if (input[2] < 2.5) {
                    var24 = -0.01752403;
                } else {
                    var24 = 0.025571967;
                }
            }
        } else {
            if (input[2] < 2.25) {
                if (input[0] < 66.0) {
                    var24 = 0.012518994;
                } else {
                    var24 = 0.038428728;
                }
            } else {
                if (input[10] < 3.0) {
                    var24 = 0.010730564;
                } else {
                    var24 = -0.026721597;
                }
            }
        }
    }
    double var25;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[8] < 41.0) {
                if (input[3] < 23.0) {
                    var25 = -0.020007063;
                } else {
                    var25 = 0.03830571;
                }
            } else {
                if (input[8] < 115.0) {
                    var25 = -0.02173568;
                } else {
                    var25 = 0.031400774;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[4] < 70.0) {
                    var25 = -0.027086917;
                } else {
                    var25 = 0.053744446;
                }
            } else {
                if (input[10] < 48.0) {
                    var25 = 0.036261704;
                } else {
                    var25 = -0.024772583;
                }
            }
        }
    } else {
        if (input[1] < 0.6102438) {
            if (input[1] < 0.019165993) {
                if (input[10] < 1.0) {
                    var25 = -0.0048630447;
                } else {
                    var25 = 0.03744867;
                }
            } else {
                if (input[5] < 192.0) {
                    var25 = 0.032347765;
                } else {
                    var25 = -0.029647363;
                }
            }
        } else {
            if (input[10] < 3.0) {
                if (input[9] < 35.0) {
                    var25 = 0.03846475;
                } else {
                    var25 = -0.009964005;
                }
            } else {
                if (input[5] < 1.0) {
                    var25 = 0.02165701;
                } else {
                    var25 = -0.026723197;
                }
            }
        }
    }
    double var26;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[3] < 23.0) {
                    var26 = -0.024810027;
                } else {
                    var26 = 0.036523152;
                }
            } else {
                if (input[2] < 2.5) {
                    var26 = -0.020896384;
                } else {
                    var26 = 0.028991444;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var26 = -0.027018223;
                } else {
                    var26 = 0.0419589;
                }
            } else {
                if (input[10] < 16.0) {
                    var26 = 0.03753201;
                } else {
                    var26 = -0.025867993;
                }
            }
        }
    } else {
        if (input[2] < 3.0) {
            if (input[7] < 142.0) {
                if (input[2] < 0.54356444) {
                    var26 = 0.004993919;
                } else {
                    var26 = 0.034922514;
                }
            } else {
                if (input[4] < 1.0) {
                    var26 = 0.038948268;
                } else {
                    var26 = -0.014531988;
                }
            }
        } else {
            if (input[1] < 0.115479946) {
                if (input[4] < 42.0) {
                    var26 = 0.043905538;
                } else {
                    var26 = -0.017610958;
                }
            } else {
                if (input[7] < 255.0) {
                    var26 = -0.026638044;
                } else {
                    var26 = 0.024914166;
                }
            }
        }
    }
    double var27;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[8] < 41.0) {
                if (input[3] < 18.0) {
                    var27 = -0.02447989;
                } else {
                    var27 = 0.03672078;
                }
            } else {
                if (input[8] < 115.0) {
                    var27 = -0.021336464;
                } else {
                    var27 = 0.029804537;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var27 = -0.026923437;
                } else {
                    var27 = 0.040796455;
                }
            } else {
                if (input[10] < 16.0) {
                    var27 = 0.03689026;
                } else {
                    var27 = -0.025277404;
                }
            }
        }
    } else {
        if (input[2] < 3.0) {
            if (input[1] < 0.019165993) {
                if (input[3] < 50.0) {
                    var27 = -0.0063501927;
                } else {
                    var27 = 0.03440238;
                }
            } else {
                if (input[1] < 2.123792) {
                    var27 = 0.033633295;
                } else {
                    var27 = -0.02150083;
                }
            }
        } else {
            if (input[1] < 0.115479946) {
                if (input[5] < 129.0) {
                    var27 = 0.033071663;
                } else {
                    var27 = -0.029295996;
                }
            } else {
                if (input[11] < 1.0) {
                    var27 = 0.015593893;
                } else {
                    var27 = -0.026402479;
                }
            }
        }
    }
    double var28;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[8] < 40.0) {
                if (input[3] < 21.0) {
                    var28 = -0.02273054;
                } else {
                    var28 = 0.035992887;
                }
            } else {
                if (input[8] < 115.0) {
                    var28 = -0.021128803;
                } else {
                    var28 = 0.029167546;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var28 = -0.026832482;
                } else {
                    var28 = 0.039660368;
                }
            } else {
                if (input[10] < 16.0) {
                    var28 = 0.036312923;
                } else {
                    var28 = -0.025166417;
                }
            }
        }
    } else {
        if (input[2] < 3.0) {
            if (input[1] < 0.019165993) {
                if (input[3] < 50.0) {
                    var28 = -0.0062489766;
                } else {
                    var28 = 0.03355001;
                }
            } else {
                if (input[1] < 2.123792) {
                    var28 = 0.032907072;
                } else {
                    var28 = -0.021301618;
                }
            }
        } else {
            if (input[1] < 0.115479946) {
                if (input[3] < 24.0) {
                    var28 = 0.04498975;
                } else {
                    var28 = -0.0019440821;
                }
            } else {
                if (input[11] < 1.0) {
                    var28 = 0.014797504;
                } else {
                    var28 = -0.026223822;
                }
            }
        }
    }
    double var29;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[3] < 24.0) {
                    var29 = -0.024310727;
                } else {
                    var29 = 0.03449362;
                }
            } else {
                if (input[9] < 37.0) {
                    var29 = -0.026048157;
                } else {
                    var29 = 0.02985225;
                }
            }
        } else {
            if (input[9] < 37.0) {
                if (input[6] < 99.0) {
                    var29 = -0.026723955;
                } else {
                    var29 = 0.033561036;
                }
            } else {
                if (input[7] < 255.0) {
                    var29 = -0.010139796;
                } else {
                    var29 = 0.03872458;
                }
            }
        }
    } else {
        if (input[1] < 0.6102438) {
            if (input[7] < 142.0) {
                if (input[0] < 304.0) {
                    var29 = 0.0060690343;
                } else {
                    var29 = 0.032223057;
                }
            } else {
                if (input[9] < 110.0) {
                    var29 = -0.024296885;
                } else {
                    var29 = 0.028138528;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[5] < 141.0) {
                    var29 = 0.031009642;
                } else {
                    var29 = -0.028294161;
                }
            } else {
                if (input[6] < 1.0) {
                    var29 = 0.019357152;
                } else {
                    var29 = -0.026001869;
                }
            }
        }
    }
    double var30;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[8] < 40.0) {
                if (input[3] < 19.0) {
                    var30 = -0.024339508;
                } else {
                    var30 = 0.034687724;
                }
            } else {
                if (input[8] < 116.0) {
                    var30 = -0.020770635;
                } else {
                    var30 = 0.027464837;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[4] < 70.0) {
                    var30 = -0.02663042;
                } else {
                    var30 = 0.051496238;
                }
            } else {
                if (input[4] < 28.0) {
                    var30 = 0.034378327;
                } else {
                    var30 = -0.016940968;
                }
            }
        }
    } else {
        if (input[1] < 0.6102438) {
            if (input[8] < 41.0) {
                if (input[0] < 66.0) {
                    var30 = 0.005711429;
                } else {
                    var30 = 0.03388292;
                }
            } else {
                if (input[8] < 113.0) {
                    var30 = -0.010868376;
                } else {
                    var30 = 0.024812426;
                }
            }
        } else {
            if (input[10] < 3.0) {
                if (input[9] < 35.0) {
                    var30 = 0.035430737;
                } else {
                    var30 = -0.00937511;
                }
            } else {
                if (input[5] < 1.0) {
                    var30 = 0.019930167;
                } else {
                    var30 = -0.026161944;
                }
            }
        }
    }
    double var31;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[2] < 3.0) {
                    var31 = 0.03380494;
                } else {
                    var31 = -0.012530886;
                }
            } else {
                if (input[9] < 37.0) {
                    var31 = -0.02587229;
                } else {
                    var31 = 0.02854668;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var31 = -0.026583722;
                } else {
                    var31 = 0.037883457;
                }
            } else {
                if (input[10] < 16.0) {
                    var31 = 0.034635644;
                } else {
                    var31 = -0.02478051;
                }
            }
        }
    } else {
        if (input[2] < 3.0) {
            if (input[7] < 142.0) {
                if (input[2] < 0.54356444) {
                    var31 = 0.0033167682;
                } else {
                    var31 = 0.03195716;
                }
            } else {
                if (input[9] < 101.0) {
                    var31 = -0.02641876;
                } else {
                    var31 = 0.030091465;
                }
            }
        } else {
            if (input[1] < 0.16902113) {
                if (input[3] < 24.0) {
                    var31 = 0.03954072;
                } else {
                    var31 = -0.0063418443;
                }
            } else {
                if (input[7] < 255.0) {
                    var31 = -0.026507108;
                } else {
                    var31 = 0.011665787;
                }
            }
        }
    }
    double var32;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[2] < 3.0) {
                    var32 = 0.03330314;
                } else {
                    var32 = -0.011556673;
                }
            } else {
                if (input[2] < 2.5) {
                    var32 = -0.020107528;
                } else {
                    var32 = 0.02482733;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var32 = -0.026507512;
                } else {
                    var32 = 0.036958348;
                }
            } else {
                if (input[10] < 16.0) {
                    var32 = 0.033627182;
                } else {
                    var32 = -0.024423813;
                }
            }
        }
    } else {
        if (input[2] < 3.0) {
            if (input[7] < 142.0) {
                if (input[2] < 0.54356444) {
                    var32 = 0.0031130076;
                } else {
                    var32 = 0.03139129;
                }
            } else {
                if (input[6] < 17.0) {
                    var32 = 0.03306887;
                } else {
                    var32 = -0.014158827;
                }
            }
        } else {
            if (input[1] < 0.115479946) {
                if (input[11] < 64.0) {
                    var32 = 0.035870116;
                } else {
                    var32 = -0.008779935;
                }
            } else {
                if (input[7] < 255.0) {
                    var32 = -0.025880117;
                } else {
                    var32 = 0.024085931;
                }
            }
        }
    }
    double var33;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[8] < 41.0) {
                if (input[3] < 19.0) {
                    var33 = -0.024492918;
                } else {
                    var33 = 0.03309476;
                }
            } else {
                if (input[8] < 116.0) {
                    var33 = -0.02040434;
                } else {
                    var33 = 0.02610389;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[6] < 97.0) {
                    var33 = -0.02642924;
                } else {
                    var33 = 0.052033085;
                }
            } else {
                if (input[4] < 19.0) {
                    var33 = 0.033461783;
                } else {
                    var33 = -0.015760688;
                }
            }
        }
    } else {
        if (input[1] < 0.6102438) {
            if (input[6] < 36.0) {
                if (input[2] < 0.54356444) {
                    var33 = 0.002601994;
                } else {
                    var33 = 0.032191947;
                }
            } else {
                if (input[2] < 2.5) {
                    var33 = -0.017134797;
                } else {
                    var33 = 0.020318553;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[0] < 66.0) {
                    var33 = 0.007878978;
                } else {
                    var33 = 0.031930488;
                }
            } else {
                if (input[11] < 1.0) {
                    var33 = 0.01545693;
                } else {
                    var33 = -0.025459105;
                }
            }
        }
    }
    double var34;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[8] < 40.0) {
                if (input[3] < 23.0) {
                    var34 = -0.019296655;
                } else {
                    var34 = 0.0326716;
                }
            } else {
                if (input[8] < 116.0) {
                    var34 = -0.020163564;
                } else {
                    var34 = 0.02524407;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var34 = -0.026366869;
                } else {
                    var34 = 0.036192268;
                }
            } else {
                if (input[10] < 16.0) {
                    var34 = 0.03252713;
                } else {
                    var34 = -0.023946824;
                }
            }
        }
    } else {
        if (input[2] < 3.0) {
            if (input[1] < 0.019165993) {
                if (input[3] < 50.0) {
                    var34 = -0.00626095;
                } else {
                    var34 = 0.03029469;
                }
            } else {
                if (input[1] < 2.123792) {
                    var34 = 0.029813094;
                } else {
                    var34 = -0.020848485;
                }
            }
        } else {
            if (input[1] < 0.16902113) {
                if (input[3] < 24.0) {
                    var34 = 0.03648008;
                } else {
                    var34 = -0.006831492;
                }
            } else {
                if (input[11] < 1.0) {
                    var34 = 0.00060192525;
                } else {
                    var34 = -0.026112044;
                }
            }
        }
    }
    double var35;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[2] < 3.0) {
                    var35 = 0.0318824;
                } else {
                    var35 = -0.011953171;
                }
            } else {
                if (input[9] < 37.0) {
                    var35 = -0.025454108;
                } else {
                    var35 = 0.026314959;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var35 = -0.02630055;
                } else {
                    var35 = 0.035498064;
                }
            } else {
                if (input[10] < 16.0) {
                    var35 = 0.032161172;
                } else {
                    var35 = -0.02392876;
                }
            }
        }
    } else {
        if (input[2] < 3.0) {
            if (input[7] < 142.0) {
                if (input[0] < 66.0) {
                    var35 = 0.0038129387;
                } else {
                    var35 = 0.030197883;
                }
            } else {
                if (input[9] < 99.0) {
                    var35 = -0.02608161;
                } else {
                    var35 = 0.028158097;
                }
            }
        } else {
            if (input[1] < 0.16902113) {
                if (input[11] < 64.0) {
                    var35 = 0.031232202;
                } else {
                    var35 = -0.0122298645;
                }
            } else {
                if (input[7] < 255.0) {
                    var35 = -0.026055912;
                } else {
                    var35 = 0.011494758;
                }
            }
        }
    }
    double var36;
    if (input[7] < 142.0) {
        if (input[0] < 304.0) {
            if (input[11] < 1.0) {
                if (input[0] < 66.0) {
                    var36 = -0.026667068;
                } else {
                    var36 = 0.034158956;
                }
            } else {
                if (input[5] < 1.0) {
                    var36 = 0.033191506;
                } else {
                    var36 = -0.027654016;
                }
            }
        } else {
            if (input[0] < 1373.0) {
                if (input[5] < 192.0) {
                    var36 = 0.02677391;
                } else {
                    var36 = -0.026772534;
                }
            } else {
                if (input[5] < 1.0) {
                    var36 = 0.030827284;
                } else {
                    var36 = -0.027928004;
                }
            }
        }
    } else {
        if (input[9] < 127.0) {
            if (input[8] < 113.0) {
                if (input[8] < 1.0) {
                    var36 = 0.015279074;
                } else {
                    var36 = -0.026263544;
                }
            } else {
                if (input[11] < 1.0) {
                    var36 = 0.045395035;
                } else {
                    var36 = -0.026845688;
                }
            }
        } else {
            if (input[7] < 255.0) {
                var36 = -0.027643016;
            } else {
                if (input[6] < 97.0) {
                    var36 = 0.033407327;
                } else {
                    var36 = -0.027446842;
                }
            }
        }
    }
    double var37;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[2] < 3.0) {
                    var37 = 0.031147921;
                } else {
                    var37 = -0.012758086;
                }
            } else {
                if (input[4] < 1.0) {
                    var37 = 0.032717135;
                } else {
                    var37 = -0.017259909;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var37 = -0.026177753;
                } else {
                    var37 = 0.034159727;
                }
            } else {
                if (input[10] < 16.0) {
                    var37 = 0.030958736;
                } else {
                    var37 = -0.023788493;
                }
            }
        }
    } else {
        if (input[1] < 0.6102438) {
            if (input[7] < 141.0) {
                if (input[2] < 0.54356444) {
                    var37 = 0.0018299932;
                } else {
                    var37 = 0.027818007;
                }
            } else {
                if (input[4] < 1.0) {
                    var37 = 0.03267197;
                } else {
                    var37 = -0.0112745;
                }
            }
        } else {
            if (input[10] < 3.0) {
                if (input[2] < 3.0) {
                    var37 = 0.030967524;
                } else {
                    var37 = -0.024507387;
                }
            } else {
                if (input[6] < 1.0) {
                    var37 = 0.018948024;
                } else {
                    var37 = -0.025721738;
                }
            }
        }
    }
    double var38;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[3] < 23.0) {
                    var38 = -0.02549301;
                } else {
                    var38 = 0.030339135;
                }
            } else {
                if (input[9] < 37.0) {
                    var38 = -0.025107775;
                } else {
                    var38 = 0.02494192;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var38 = -0.026120925;
                } else {
                    var38 = 0.03355589;
                }
            } else {
                if (input[10] < 16.0) {
                    var38 = 0.030477721;
                } else {
                    var38 = -0.023986658;
                }
            }
        }
    } else {
        if (input[1] < 0.6102438) {
            if (input[7] < 141.0) {
                if (input[0] < 304.0) {
                    var38 = 0.0034173306;
                } else {
                    var38 = 0.027924383;
                }
            } else {
                if (input[9] < 123.0) {
                    var38 = -0.022462336;
                } else {
                    var38 = 0.02421882;
                }
            }
        } else {
            if (input[10] < 3.0) {
                if (input[2] < 3.0) {
                    var38 = 0.03017196;
                } else {
                    var38 = -0.02442175;
                }
            } else {
                if (input[6] < 1.0) {
                    var38 = 0.018591179;
                } else {
                    var38 = -0.025629226;
                }
            }
        }
    }
    double var39;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[8] < 41.0) {
                if (input[3] < 19.0) {
                    var39 = -0.023899555;
                } else {
                    var39 = 0.03066918;
                }
            } else {
                if (input[8] < 116.0) {
                    var39 = -0.019541321;
                } else {
                    var39 = 0.023223143;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var39 = -0.026065921;
                } else {
                    var39 = 0.033552956;
                }
            } else {
                if (input[10] < 16.0) {
                    var39 = 0.029815812;
                } else {
                    var39 = -0.023839446;
                }
            }
        }
    } else {
        if (input[2] < 3.0) {
            if (input[1] < 0.019165993) {
                if (input[10] < 1.0) {
                    var39 = -0.0052360715;
                } else {
                    var39 = 0.03128821;
                }
            } else {
                if (input[1] < 2.123792) {
                    var39 = 0.027825028;
                } else {
                    var39 = -0.02057693;
                }
            }
        } else {
            if (input[1] < 0.16902113) {
                if (input[4] < 42.0) {
                    var39 = 0.03177482;
                } else {
                    var39 = -0.019231264;
                }
            } else {
                if (input[11] < 1.0) {
                    var39 = 0.0015308465;
                } else {
                    var39 = -0.02566265;
                }
            }
        }
    }
    double var40;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[3] < 23.0) {
                    var40 = -0.025343632;
                } else {
                    var40 = 0.029678637;
                }
            } else {
                if (input[6] < 17.0) {
                    var40 = 0.030457575;
                } else {
                    var40 = -0.017079048;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[6] < 97.0) {
                    var40 = -0.026001895;
                } else {
                    var40 = 0.03312915;
                }
            } else {
                if (input[4] < 19.0) {
                    var40 = 0.030257106;
                } else {
                    var40 = -0.014941652;
                }
            }
        }
    } else {
        if (input[1] < 1.192523) {
            if (input[6] < 36.0) {
                if (input[0] < 304.0) {
                    var40 = 0.003722598;
                } else {
                    var40 = 0.029776165;
                }
            } else {
                if (input[7] < 105.0) {
                    var40 = 0.021442374;
                } else {
                    var40 = -0.013442613;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[10] < 10.0) {
                    var40 = 0.027920878;
                } else {
                    var40 = -0.02050816;
                }
            } else {
                if (input[6] < 1.0) {
                    var40 = -0.000454265;
                } else {
                    var40 = -0.025808144;
                }
            }
        }
    }
    double var41;
    if (input[7] < 142.0) {
        if (input[0] < 304.0) {
            if (input[2] < 0.54356444) {
                var41 = -0.02644366;
            } else {
                if (input[7] < 13.0) {
                    var41 = 0.029571464;
                } else {
                    var41 = -0.02604943;
                }
            }
        } else {
            if (input[2] < 3.0) {
                if (input[5] < 193.0) {
                    var41 = 0.028849525;
                } else {
                    var41 = -0.027270976;
                }
            } else {
                if (input[8] < 9.0) {
                    var41 = 0.02346563;
                } else {
                    var41 = -0.022109149;
                }
            }
        }
    } else {
        if (input[9] < 127.0) {
            if (input[8] < 113.0) {
                if (input[8] < 1.0) {
                    var41 = 0.017492563;
                } else {
                    var41 = -0.025992392;
                }
            } else {
                if (input[11] < 1.0) {
                    var41 = 0.042537447;
                } else {
                    var41 = -0.02658616;
                }
            }
        } else {
            if (input[7] < 255.0) {
                if (input[2] < 3.0) {
                    var41 = -0.030193726;
                } else {
                    var41 = -0.026996288;
                }
            } else {
                if (input[6] < 97.0) {
                    var41 = 0.03172196;
                } else {
                    var41 = -0.027139952;
                }
            }
        }
    }
    double var42;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[3] < 32.0) {
                    var42 = -0.020864364;
                } else {
                    var42 = 0.029151155;
                }
            } else {
                if (input[9] < 37.0) {
                    var42 = -0.024861362;
                } else {
                    var42 = 0.023734147;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[9] < 37.0) {
                    var42 = -0.025880923;
                } else {
                    var42 = 0.041436054;
                }
            } else {
                if (input[4] < 19.0) {
                    var42 = 0.029429352;
                } else {
                    var42 = -0.014147811;
                }
            }
        }
    } else {
        if (input[1] < 1.192523) {
            if (input[7] < 141.0) {
                if (input[0] < 304.0) {
                    var42 = 0.0029353653;
                } else {
                    var42 = 0.025896678;
                }
            } else {
                if (input[9] < 127.0) {
                    var42 = -0.021781363;
                } else {
                    var42 = 0.021720264;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[10] < 10.0) {
                    var42 = 0.0270017;
                } else {
                    var42 = -0.020323323;
                }
            } else {
                if (input[10] < 1.0) {
                    var42 = 0.0004492031;
                } else {
                    var42 = -0.025673298;
                }
            }
        }
    }
    double var43;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[8] < 40.0) {
                if (input[3] < 22.0) {
                    var43 = -0.01898553;
                } else {
                    var43 = 0.02955412;
                }
            } else {
                if (input[8] < 116.0) {
                    var43 = -0.019066641;
                } else {
                    var43 = 0.02192652;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var43 = -0.025871074;
                } else {
                    var43 = 0.031161567;
                }
            } else {
                if (input[10] < 16.0) {
                    var43 = 0.02860109;
                } else {
                    var43 = -0.022765262;
                }
            }
        }
    } else {
        if (input[2] < 3.0) {
            if (input[1] < 0.019165993) {
                if (input[10] < 1.0) {
                    var43 = -0.005177025;
                } else {
                    var43 = 0.030043388;
                }
            } else {
                if (input[1] < 2.123792) {
                    var43 = 0.026570061;
                } else {
                    var43 = -0.019904977;
                }
            }
        } else {
            if (input[1] < 0.16902113) {
                if (input[4] < 42.0) {
                    var43 = 0.029518759;
                } else {
                    var43 = -0.018626668;
                }
            } else {
                if (input[8] < 9.0) {
                    var43 = -0.010539673;
                } else {
                    var43 = -0.025720105;
                }
            }
        }
    }
    double var44;
    if (input[7] < 142.0) {
        if (input[2] < 0.54356444) {
            if (input[3] < 22.0) {
                if (input[3] < 11.0) {
                    var44 = -0.023754515;
                } else {
                    var44 = -0.009888274;
                }
            } else {
                if (input[3] < 45.0) {
                    var44 = -0.02137994;
                } else {
                    var44 = -0.016425133;
                }
            }
        } else {
            if (input[2] < 3.0) {
                if (input[5] < 193.0) {
                    var44 = 0.027726198;
                } else {
                    var44 = -0.027359322;
                }
            } else {
                if (input[8] < 9.0) {
                    var44 = 0.020658566;
                } else {
                    var44 = -0.022106877;
                }
            }
        }
    } else {
        if (input[9] < 127.0) {
            if (input[8] < 113.0) {
                if (input[8] < 1.0) {
                    var44 = 0.01689683;
                } else {
                    var44 = -0.025857357;
                }
            } else {
                if (input[7] < 255.0) {
                    var44 = -0.026507452;
                } else {
                    var44 = 0.040920652;
                }
            }
        } else {
            if (input[7] < 255.0) {
                if (input[2] < 3.0) {
                    var44 = -0.030334434;
                } else {
                    var44 = -0.026859542;
                }
            } else {
                if (input[10] < 16.0) {
                    var44 = 0.030948777;
                } else {
                    var44 = -0.026945109;
                }
            }
        }
    }
    double var45;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[2] < 3.0) {
                    var45 = 0.028762678;
                } else {
                    var45 = -0.013366369;
                }
            } else {
                if (input[9] < 37.0) {
                    var45 = -0.024578387;
                } else {
                    var45 = 0.02188233;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[6] < 97.0) {
                    var45 = -0.025781548;
                } else {
                    var45 = 0.043222185;
                }
            } else {
                if (input[4] < 28.0) {
                    var45 = 0.02775254;
                } else {
                    var45 = -0.018689862;
                }
            }
        }
    } else {
        if (input[1] < 1.192523) {
            if (input[6] < 36.0) {
                if (input[2] < 0.54356444) {
                    var45 = 0.0011496705;
                } else {
                    var45 = 0.028154826;
                }
            } else {
                if (input[7] < 105.0) {
                    var45 = 0.019721167;
                } else {
                    var45 = -0.012827064;
                }
            }
        } else {
            if (input[2] < 2.25) {
                if (input[0] < 66.0) {
                    var45 = -0.012379971;
                } else {
                    var45 = 0.030143574;
                }
            } else {
                if (input[11] < 1.0) {
                    var45 = 0.0020219309;
                } else {
                    var45 = -0.025398007;
                }
            }
        }
    }
    double var46;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[3] < 32.0) {
                    var46 = -0.022066921;
                } else {
                    var46 = 0.028193725;
                }
            } else {
                if (input[2] < 2.5) {
                    var46 = -0.018943278;
                } else {
                    var46 = 0.01917118;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var46 = -0.025747254;
                } else {
                    var46 = 0.030298853;
                }
            } else {
                if (input[10] < 16.0) {
                    var46 = 0.027464066;
                } else {
                    var46 = -0.022639884;
                }
            }
        }
    } else {
        if (input[2] < 3.0) {
            if (input[7] < 142.0) {
                if (input[0] < 66.0) {
                    var46 = 0.0019300919;
                } else {
                    var46 = 0.026681978;
                }
            } else {
                if (input[6] < 17.0) {
                    var46 = 0.028507797;
                } else {
                    var46 = -0.012919036;
                }
            }
        } else {
            if (input[1] < 0.16902113) {
                if (input[3] < 24.0) {
                    var46 = 0.031189997;
                } else {
                    var46 = -0.008297327;
                }
            } else {
                if (input[7] < 255.0) {
                    var46 = -0.025107056;
                } else {
                    var46 = 0.014224258;
                }
            }
        }
    }
    double var47;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[8] < 40.0) {
                if (input[2] < 3.0) {
                    var47 = 0.028724093;
                } else {
                    var47 = 0.002897495;
                }
            } else {
                if (input[8] < 116.0) {
                    var47 = -0.018607592;
                } else {
                    var47 = 0.020111574;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var47 = -0.025710091;
                } else {
                    var47 = 0.030008918;
                }
            } else {
                if (input[10] < 14.0) {
                    var47 = 0.027725426;
                } else {
                    var47 = -0.020662263;
                }
            }
        }
    } else {
        if (input[1] < 1.192523) {
            if (input[8] < 40.0) {
                if (input[2] < 0.54356444) {
                    var47 = 0.0006648363;
                } else {
                    var47 = 0.027601039;
                }
            } else {
                if (input[5] < 41.0) {
                    var47 = 0.023285607;
                } else {
                    var47 = -0.0055339662;
                }
            }
        } else {
            if (input[2] < 2.25) {
                if (input[0] < 66.0) {
                    var47 = -0.013233473;
                } else {
                    var47 = 0.029303214;
                }
            } else {
                if (input[10] < 3.0) {
                    var47 = -0.002836244;
                } else {
                    var47 = -0.025428614;
                }
            }
        }
    }
    double var48;
    if (input[7] < 142.0) {
        if (input[5] < 192.0) {
            if (input[4] < 1.0) {
                if (input[10] < 1.0) {
                    var48 = -0.0089005055;
                } else {
                    var48 = 0.028744299;
                }
            } else {
                if (input[10] < 22.0) {
                    var48 = 0.027206678;
                } else {
                    var48 = -0.00074871967;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[11] < 21.0) {
                    var48 = 0.02578229;
                } else {
                    var48 = -0.027862603;
                }
            } else {
                var48 = -0.027051663;
            }
        }
    } else {
        if (input[9] < 127.0) {
            if (input[8] < 113.0) {
                if (input[8] < 1.0) {
                    var48 = 0.018125437;
                } else {
                    var48 = -0.025706468;
                }
            } else {
                if (input[7] < 255.0) {
                    var48 = -0.026404608;
                } else {
                    var48 = 0.038797103;
                }
            }
        } else {
            if (input[7] < 255.0) {
                var48 = -0.027280182;
            } else {
                if (input[10] < 16.0) {
                    var48 = 0.030165646;
                } else {
                    var48 = -0.026722938;
                }
            }
        }
    }
    double var49;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[3] < 32.0) {
                    var49 = -0.022399038;
                } else {
                    var49 = 0.027491087;
                }
            } else {
                if (input[6] < 17.0) {
                    var49 = 0.027896607;
                } else {
                    var49 = -0.016204692;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[6] < 97.0) {
                    var49 = -0.025628466;
                } else {
                    var49 = 0.030951897;
                }
            } else {
                if (input[4] < 17.0) {
                    var49 = 0.026956007;
                } else {
                    var49 = -0.0134792095;
                }
            }
        }
    } else {
        if (input[1] < 1.192523) {
            if (input[6] < 36.0) {
                if (input[0] < 304.0) {
                    var49 = 0.0020740146;
                } else {
                    var49 = 0.027616596;
                }
            } else {
                if (input[7] < 105.0) {
                    var49 = 0.018445887;
                } else {
                    var49 = -0.012097292;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[10] < 10.0) {
                    var49 = 0.02537615;
                } else {
                    var49 = -0.018470928;
                }
            } else {
                if (input[6] < 1.0) {
                    var49 = 0.001921622;
                } else {
                    var49 = -0.025303746;
                }
            }
        }
    }
    double var50;
    if (input[6] < 36.0) {
        if (input[2] < 0.54356444) {
            if (input[0] < 66.0) {
                if (input[3] < 16.0) {
                    var50 = -0.026782487;
                } else {
                    var50 = -0.025884448;
                }
            } else {
                var50 = 0.030684957;
            }
        } else {
            if (input[5] < 140.0) {
                if (input[10] < 123.0) {
                    var50 = 0.02779604;
                } else {
                    var50 = 0.0062624784;
                }
            } else {
                if (input[2] < 2.4056392) {
                    var50 = 0.029311651;
                } else {
                    var50 = -0.027055478;
                }
            }
        }
    } else {
        if (input[2] < 2.5) {
            if (input[5] < 41.0) {
                if (input[0] < 497.0) {
                    var50 = -0.029743835;
                } else {
                    var50 = 0.029032832;
                }
            } else {
                if (input[5] < 70.0) {
                    var50 = -0.025629122;
                } else {
                    var50 = 0.025922883;
                }
            }
        } else {
            if (input[10] < 13.0) {
                if (input[0] < 1088.0) {
                    var50 = 0.027806967;
                } else {
                    var50 = -0.02883312;
                }
            } else {
                if (input[11] < 1.0) {
                    var50 = 0.026915316;
                } else {
                    var50 = -0.024424082;
                }
            }
        }
    }
    double var51;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[6] < 36.0) {
                if (input[3] < 34.0) {
                    var51 = -0.027134592;
                } else {
                    var51 = 0.028239047;
                }
            } else {
                if (input[2] < 2.5) {
                    var51 = -0.021511605;
                } else {
                    var51 = 0.0173154;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var51 = -0.025576977;
                } else {
                    var51 = 0.028714215;
                }
            } else {
                if (input[10] < 14.0) {
                    var51 = 0.026277203;
                } else {
                    var51 = -0.020736882;
                }
            }
        }
    } else {
        if (input[1] < 1.192523) {
            if (input[6] < 36.0) {
                if (input[0] < 304.0) {
                    var51 = 0.0020295065;
                } else {
                    var51 = 0.02711666;
                }
            } else {
                if (input[2] < 2.5) {
                    var51 = -0.01620983;
                } else {
                    var51 = 0.012566748;
                }
            }
        } else {
            if (input[2] < 2.25) {
                if (input[0] < 66.0) {
                    var51 = -0.0130695505;
                } else {
                    var51 = 0.028502509;
                }
            } else {
                if (input[10] < 3.0) {
                    var51 = -0.0030384858;
                } else {
                    var51 = -0.025203576;
                }
            }
        }
    }
    double var52;
    if (input[7] < 142.0) {
        if (input[9] < 151.0) {
            if (input[4] < 1.0) {
                if (input[10] < 1.0) {
                    var52 = -0.008593495;
                } else {
                    var52 = 0.028139293;
                }
            } else {
                if (input[10] < 22.0) {
                    var52 = 0.026862515;
                } else {
                    var52 = 0.0035279957;
                }
            }
        } else {
            if (input[4] < 255.0) {
                if (input[9] < 154.0) {
                    var52 = -0.020770183;
                } else {
                    var52 = -0.028248936;
                }
            } else {
                if (input[6] < 1.0) {
                    var52 = 0.027710859;
                } else {
                    var52 = -0.025707869;
                }
            }
        }
    } else {
        if (input[9] < 127.0) {
            if (input[8] < 113.0) {
                if (input[8] < 1.0) {
                    var52 = 0.016799934;
                } else {
                    var52 = -0.025579741;
                }
            } else {
                if (input[7] < 255.0) {
                    var52 = -0.02631787;
                } else {
                    var52 = 0.036770683;
                }
            }
        } else {
            if (input[7] < 255.0) {
                var52 = -0.027140403;
            } else {
                if (input[10] < 16.0) {
                    var52 = 0.029373148;
                } else {
                    var52 = -0.026294975;
                }
            }
        }
    }
    double var53;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[3] < 34.0) {
                    var53 = -0.021413049;
                } else {
                    var53 = 0.026882399;
                }
            } else {
                if (input[9] < 37.0) {
                    var53 = -0.024147935;
                } else {
                    var53 = 0.019448582;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var53 = -0.02551997;
                } else {
                    var53 = 0.028095383;
                }
            } else {
                if (input[10] < 16.0) {
                    var53 = 0.025573287;
                } else {
                    var53 = -0.022694444;
                }
            }
        }
    } else {
        if (input[1] < 1.192523) {
            if (input[8] < 40.0) {
                if (input[2] < 0.54356444) {
                    var53 = 0.00059348263;
                } else {
                    var53 = 0.026448313;
                }
            } else {
                if (input[7] < 105.0) {
                    var53 = 0.01702365;
                } else {
                    var53 = -0.00893053;
                }
            }
        } else {
            if (input[2] < 2.25) {
                if (input[3] < 66.0) {
                    var53 = 0.025469039;
                } else {
                    var53 = -0.015054111;
                }
            } else {
                if (input[10] < 3.0) {
                    var53 = -0.0031214682;
                } else {
                    var53 = -0.025080008;
                }
            }
        }
    }
    double var54;
    if (input[7] < 142.0) {
        if (input[0] < 304.0) {
            if (input[2] < 0.54356444) {
                var54 = -0.025950411;
            } else {
                if (input[10] < 22.0) {
                    var54 = 0.026346585;
                } else {
                    var54 = -0.027289802;
                }
            }
        } else {
            if (input[2] < 3.0) {
                if (input[5] < 193.0) {
                    var54 = 0.025922714;
                } else {
                    var54 = -0.026840536;
                }
            } else {
                if (input[0] < 672.0) {
                    var54 = 0.007526277;
                } else {
                    var54 = -0.024345512;
                }
            }
        }
    } else {
        if (input[9] < 127.0) {
            if (input[10] < 8.0) {
                if (input[7] < 153.0) {
                    var54 = 0.015279816;
                } else {
                    var54 = -0.025527073;
                }
            } else {
                if (input[11] < 1.0) {
                    var54 = 0.0352032;
                } else {
                    var54 = -0.025823656;
                }
            }
        } else {
            if (input[7] < 255.0) {
                if (input[2] < 3.0) {
                    var54 = -0.030090064;
                } else {
                    var54 = -0.02646466;
                }
            } else {
                if (input[10] < 16.0) {
                    var54 = 0.029067341;
                } else {
                    var54 = -0.026171489;
                }
            }
        }
    }
    double var55;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[2] < 3.0) {
                    var55 = 0.026977032;
                } else {
                    var55 = -0.013541169;
                }
            } else {
                if (input[9] < 41.0) {
                    var55 = -0.023784954;
                } else {
                    var55 = 0.019297672;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var55 = -0.025466893;
                } else {
                    var55 = 0.027572153;
                }
            } else {
                if (input[10] < 16.0) {
                    var55 = 0.025185367;
                } else {
                    var55 = -0.02211735;
                }
            }
        }
    } else {
        if (input[1] < 1.192523) {
            if (input[6] < 36.0) {
                if (input[0] < 304.0) {
                    var55 = 0.0015129525;
                } else {
                    var55 = 0.026478115;
                }
            } else {
                if (input[7] < 105.0) {
                    var55 = 0.016778773;
                } else {
                    var55 = -0.0114916405;
                }
            }
        } else {
            if (input[2] < 2.25) {
                if (input[0] < 66.0) {
                    var55 = -0.012053569;
                } else {
                    var55 = 0.02765452;
                }
            } else {
                if (input[10] < 3.0) {
                    var55 = -0.0031166452;
                } else {
                    var55 = -0.024994535;
                }
            }
        }
    }
    double var56;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[6] < 36.0) {
                if (input[3] < 37.0) {
                    var56 = -0.025852297;
                } else {
                    var56 = 0.027375866;
                }
            } else {
                if (input[2] < 2.5) {
                    var56 = -0.021166537;
                } else {
                    var56 = 0.01592951;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var56 = -0.025441965;
                } else {
                    var56 = 0.028240621;
                }
            } else {
                if (input[10] < 14.0) {
                    var56 = 0.024993068;
                } else {
                    var56 = -0.020964753;
                }
            }
        }
    } else {
        if (input[2] < 3.0) {
            if (input[1] < 0.019165993) {
                if (input[1] < 0.011008024) {
                    var56 = 0.012561726;
                } else {
                    var56 = -0.017928112;
                }
            } else {
                if (input[1] < 2.123792) {
                    var56 = 0.023736998;
                } else {
                    var56 = -0.018947775;
                }
            }
        } else {
            if (input[4] < 35.0) {
                if (input[1] < 0.289737) {
                    var56 = 0.02464751;
                } else {
                    var56 = -0.020704169;
                }
            } else {
                if (input[6] < 1.0) {
                    var56 = 0.0144049125;
                } else {
                    var56 = -0.024831919;
                }
            }
        }
    }
    double var57;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[6] < 36.0) {
                if (input[3] < 37.0) {
                    var57 = -0.025675816;
                } else {
                    var57 = 0.027182162;
                }
            } else {
                if (input[2] < 2.5) {
                    var57 = -0.020897442;
                } else {
                    var57 = 0.015162003;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var57 = -0.025416935;
                } else {
                    var57 = 0.028021304;
                }
            } else {
                if (input[4] < 27.0) {
                    var57 = 0.025175551;
                } else {
                    var57 = -0.019185526;
                }
            }
        }
    } else {
        if (input[1] < 1.192523) {
            if (input[6] < 36.0) {
                if (input[0] < 304.0) {
                    var57 = 0.0012506548;
                } else {
                    var57 = 0.026113585;
                }
            } else {
                if (input[2] < 2.5) {
                    var57 = -0.015953865;
                } else {
                    var57 = 0.011192303;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[10] < 10.0) {
                    var57 = 0.024061967;
                } else {
                    var57 = -0.016446648;
                }
            } else {
                if (input[2] < 2.25) {
                    var57 = 0.02698489;
                } else {
                    var57 = -0.02467924;
                }
            }
        }
    }
    double var58;
    if (input[7] < 141.0) {
        if (input[0] < 304.0) {
            if (input[2] < 0.54356444) {
                var58 = -0.025839401;
            } else {
                if (input[10] < 22.0) {
                    var58 = 0.025877384;
                } else {
                    var58 = -0.027364021;
                }
            }
        } else {
            if (input[2] < 3.0) {
                if (input[0] < 1527.0) {
                    var58 = 0.02549845;
                } else {
                    var58 = -0.011874025;
                }
            } else {
                if (input[0] < 672.0) {
                    var58 = 0.0084286425;
                } else {
                    var58 = -0.023934104;
                }
            }
        }
    } else {
        if (input[9] < 127.0) {
            if (input[10] < 8.0) {
                if (input[7] < 153.0) {
                    var58 = 0.020710574;
                } else {
                    var58 = -0.025434067;
                }
            } else {
                if (input[11] < 1.0) {
                    var58 = 0.033785716;
                } else {
                    var58 = -0.02576129;
                }
            }
        } else {
            if (input[7] < 255.0) {
                if (input[2] < 3.0) {
                    var58 = -0.030414093;
                } else {
                    var58 = -0.026380166;
                }
            } else {
                if (input[10] < 16.0) {
                    var58 = 0.02850276;
                } else {
                    var58 = -0.02628966;
                }
            }
        }
    }
    double var59;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[3] < 24.0) {
                    var59 = -0.02657544;
                } else {
                    var59 = 0.025681827;
                }
            } else {
                if (input[4] < 1.0) {
                    var59 = 0.027302137;
                } else {
                    var59 = -0.0153693855;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[6] < 97.0) {
                    var59 = -0.025369195;
                } else {
                    var59 = 0.03636898;
                }
            } else {
                if (input[4] < 19.0) {
                    var59 = 0.025186066;
                } else {
                    var59 = -0.016437834;
                }
            }
        }
    } else {
        if (input[1] < 0.289737) {
            if (input[7] < 142.0) {
                if (input[0] < 304.0) {
                    var59 = -0.000050903833;
                } else {
                    var59 = 0.024212938;
                }
            } else {
                if (input[4] < 1.0) {
                    var59 = 0.028052438;
                } else {
                    var59 = -0.010062528;
                }
            }
        } else {
            if (input[2] < 2.75) {
                if (input[6] < 41.0) {
                    var59 = 0.026597057;
                } else {
                    var59 = 0.000013268355;
                }
            } else {
                if (input[2] < 3.0) {
                    var59 = -0.0045732013;
                } else {
                    var59 = -0.024817081;
                }
            }
        }
    }
    double var60;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[2] < 3.0) {
                    var60 = 0.026217615;
                } else {
                    var60 = -0.014610513;
                }
            } else {
                if (input[4] < 1.0) {
                    var60 = 0.027255757;
                } else {
                    var60 = -0.014880553;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var60 = -0.025353221;
                } else {
                    var60 = 0.026618412;
                }
            } else {
                if (input[4] < 28.0) {
                    var60 = 0.024219302;
                } else {
                    var60 = -0.019455105;
                }
            }
        }
    } else {
        if (input[1] < 1.192523) {
            if (input[6] < 36.0) {
                if (input[2] < 0.54356444) {
                    var60 = -0.00044554492;
                } else {
                    var60 = 0.025412107;
                }
            } else {
                if (input[7] < 105.0) {
                    var60 = 0.015689388;
                } else {
                    var60 = -0.011113639;
                }
            }
        } else {
            if (input[10] < 3.0) {
                if (input[2] < 3.0) {
                    var60 = 0.018693442;
                } else {
                    var60 = -0.02385862;
                }
            } else {
                if (input[6] < 1.0) {
                    var60 = 0.0028678332;
                } else {
                    var60 = -0.024991771;
                }
            }
        }
    }
    double var61;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[3] < 32.0) {
                    var61 = -0.023110857;
                } else {
                    var61 = 0.025484368;
                }
            } else {
                if (input[9] < 38.0) {
                    var61 = -0.023504613;
                } else {
                    var61 = 0.017282724;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[6] < 97.0) {
                    var61 = -0.025329117;
                } else {
                    var61 = 0.035554674;
                }
            } else {
                if (input[4] < 18.0) {
                    var61 = 0.024640173;
                } else {
                    var61 = -0.014194759;
                }
            }
        }
    } else {
        if (input[2] < 3.0) {
            if (input[7] < 142.0) {
                if (input[2] < 0.54356444) {
                    var61 = -0.0004584925;
                } else {
                    var61 = 0.023688322;
                }
            } else {
                if (input[9] < 95.0) {
                    var61 = -0.024590177;
                } else {
                    var61 = 0.022452187;
                }
            }
        } else {
            if (input[4] < 35.0) {
                if (input[1] < 0.289737) {
                    var61 = 0.02281971;
                } else {
                    var61 = -0.019678213;
                }
            } else {
                if (input[6] < 1.0) {
                    var61 = 0.0136881685;
                } else {
                    var61 = -0.024428274;
                }
            }
        }
    }
    double var62;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[3] < 23.0) {
                    var62 = -0.026625631;
                } else {
                    var62 = 0.025258467;
                }
            } else {
                if (input[9] < 37.0) {
                    var62 = -0.023309074;
                } else {
                    var62 = 0.016596345;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var62 = -0.025314067;
                } else {
                    var62 = 0.027454687;
                }
            } else {
                if (input[10] < 14.0) {
                    var62 = 0.023604354;
                } else {
                    var62 = -0.019088192;
                }
            }
        }
    } else {
        if (input[1] < 0.289737) {
            if (input[1] < 0.019165993) {
                if (input[1] < 0.011008024) {
                    var62 = 0.012553667;
                } else {
                    var62 = -0.01759908;
                }
            } else {
                if (input[6] < 156.0) {
                    var62 = 0.022363966;
                } else {
                    var62 = -0.0096841585;
                }
            }
        } else {
            if (input[10] < 16.0) {
                if (input[2] < 3.0) {
                    var62 = 0.023452856;
                } else {
                    var62 = -0.020504335;
                }
            } else {
                if (input[5] < 1.0) {
                    var62 = 0.020812197;
                } else {
                    var62 = -0.024120625;
                }
            }
        }
    }
    double var63;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[2] < 3.0) {
                    var63 = 0.025829226;
                } else {
                    var63 = -0.014478912;
                }
            } else {
                if (input[6] < 17.0) {
                    var63 = 0.024762494;
                } else {
                    var63 = -0.01490724;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var63 = -0.025295079;
                } else {
                    var63 = 0.026095891;
                }
            } else {
                if (input[10] < 14.0) {
                    var63 = 0.023577258;
                } else {
                    var63 = -0.019773709;
                }
            }
        }
    } else {
        if (input[1] < 1.192523) {
            if (input[6] < 36.0) {
                if (input[0] < 304.0) {
                    var63 = 0.0004799992;
                } else {
                    var63 = 0.025279379;
                }
            } else {
                if (input[7] < 105.0) {
                    var63 = 0.014971422;
                } else {
                    var63 = -0.011032406;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[10] < 10.0) {
                    var63 = 0.023016093;
                } else {
                    var63 = -0.015999278;
                }
            } else {
                if (input[10] < 1.0) {
                    var63 = 0.0019728884;
                } else {
                    var63 = -0.02461221;
                }
            }
        }
    }
    double var64;
    if (input[7] < 141.0) {
        if (input[2] < 0.54356444) {
            if (input[3] < 10.0) {
                if (input[3] < 8.0) {
                    var64 = -0.024887009;
                } else {
                    var64 = -0.02158565;
                }
            } else {
                if (input[3] < 21.0) {
                    var64 = -0.008292854;
                } else {
                    var64 = -0.016640594;
                }
            }
        } else {
            if (input[2] < 3.0) {
                if (input[5] < 192.0) {
                    var64 = 0.023994943;
                } else {
                    var64 = -0.026484964;
                }
            } else {
                if (input[8] < 9.0) {
                    var64 = 0.018990643;
                } else {
                    var64 = -0.019136755;
                }
            }
        }
    } else {
        if (input[4] < 1.0) {
            if (input[2] < 3.0) {
                if (input[8] < 127.0) {
                    var64 = 0.027787743;
                } else {
                    var64 = -0.025179792;
                }
            } else {
                var64 = -0.026046311;
            }
        } else {
            if (input[6] < 1.0) {
                if (input[10] < 16.0) {
                    var64 = 0.027703552;
                } else {
                    var64 = -0.028104646;
                }
            } else {
                if (input[8] < 120.0) {
                    var64 = -0.02533241;
                } else {
                    var64 = -0.009994744;
                }
            }
        }
    }
    double var65;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[2] < 3.0) {
                    var65 = 0.025615314;
                } else {
                    var65 = -0.0142704295;
                }
            } else {
                if (input[9] < 37.0) {
                    var65 = -0.023001594;
                } else {
                    var65 = 0.016100137;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[6] < 97.0) {
                    var65 = -0.0252588;
                } else {
                    var65 = 0.034011025;
                }
            } else {
                if (input[5] < 65.0) {
                    var65 = 0.022411007;
                } else {
                    var65 = -0.01408594;
                }
            }
        }
    } else {
        if (input[1] < 0.289737) {
            if (input[7] < 141.0) {
                if (input[0] < 304.0) {
                    var65 = -0.0010418827;
                } else {
                    var65 = 0.023144921;
                }
            } else {
                if (input[9] < 37.0) {
                    var65 = -0.02186918;
                } else {
                    var65 = 0.019490402;
                }
            }
        } else {
            if (input[2] < 3.0) {
                if (input[11] < 23.0) {
                    var65 = 0.022497024;
                } else {
                    var65 = -0.008355987;
                }
            } else {
                if (input[7] < 255.0) {
                    var65 = -0.024727937;
                } else {
                    var65 = 0.004237033;
                }
            }
        }
    }
    double var66;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 140.0) {
                if (input[2] < 3.0) {
                    var66 = 0.02542623;
                } else {
                    var66 = -0.013793439;
                }
            } else {
                if (input[9] < 121.0) {
                    var66 = -0.020854011;
                } else {
                    var66 = 0.019173376;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[6] < 97.0) {
                    var66 = -0.025242804;
                } else {
                    var66 = 0.035177544;
                }
            } else {
                if (input[4] < 28.0) {
                    var66 = 0.023478596;
                } else {
                    var66 = -0.018829918;
                }
            }
        }
    } else {
        if (input[1] < 1.192523) {
            if (input[6] < 36.0) {
                if (input[0] < 304.0) {
                    var66 = 0.00031141934;
                } else {
                    var66 = 0.024832932;
                }
            } else {
                if (input[7] < 105.0) {
                    var66 = 0.014237979;
                } else {
                    var66 = -0.010682564;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[2] < 3.0) {
                    var66 = 0.019359333;
                } else {
                    var66 = -0.020560827;
                }
            } else {
                if (input[6] < 1.0) {
                    var66 = 0.0055206623;
                } else {
                    var66 = -0.024399502;
                }
            }
        }
    }
    double var67;
    if (input[7] < 141.0) {
        if (input[2] < 0.54356444) {
            if (input[3] < 10.0) {
                if (input[3] < 9.0) {
                    var67 = -0.024377203;
                } else {
                    var67 = -0.02007436;
                }
            } else {
                if (input[3] < 21.0) {
                    var67 = -0.008134626;
                } else {
                    var67 = -0.016292576;
                }
            }
        } else {
            if (input[2] < 3.0) {
                if (input[9] < 145.0) {
                    var67 = 0.024382172;
                } else {
                    var67 = 0.0017914728;
                }
            } else {
                if (input[4] < 42.0) {
                    var67 = 0.0076737567;
                } else {
                    var67 = -0.022202827;
                }
            }
        }
    } else {
        if (input[9] < 127.0) {
            if (input[10] < 8.0) {
                if (input[7] < 153.0) {
                    var67 = 0.020387882;
                } else {
                    var67 = -0.025280213;
                }
            } else {
                if (input[11] < 1.0) {
                    var67 = 0.03202131;
                } else {
                    var67 = -0.025488123;
                }
            }
        } else {
            if (input[7] < 255.0) {
                if (input[2] < 3.0) {
                    var67 = -0.030941784;
                } else {
                    var67 = -0.026212333;
                }
            } else {
                if (input[10] < 16.0) {
                    var67 = 0.02761647;
                } else {
                    var67 = -0.025972346;
                }
            }
        }
    }
    double var68;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[8] < 38.0) {
                if (input[3] < 23.0) {
                    var68 = -0.01888456;
                } else {
                    var68 = 0.025950646;
                }
            } else {
                if (input[8] < 116.0) {
                    var68 = -0.017359653;
                } else {
                    var68 = 0.014351229;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var68 = -0.02521588;
                } else {
                    var68 = 0.025498359;
                }
            } else {
                if (input[4] < 17.0) {
                    var68 = 0.02393708;
                } else {
                    var68 = -0.015558525;
                }
            }
        }
    } else {
        if (input[1] < 1.192523) {
            if (input[8] < 40.0) {
                if (input[0] < 66.0) {
                    var68 = -0.00039634132;
                } else {
                    var68 = 0.024402017;
                }
            } else {
                if (input[8] < 113.0) {
                    var68 = -0.010134341;
                } else {
                    var68 = 0.011737141;
                }
            }
        } else {
            if (input[10] < 3.0) {
                if (input[9] < 35.0) {
                    var68 = 0.021453608;
                } else {
                    var68 = -0.018973945;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var68 = 0.027165825;
                } else {
                    var68 = -0.024288416;
                }
            }
        }
    }
    double var69;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[6] < 36.0) {
                if (input[3] < 34.0) {
                    var69 = -0.027786871;
                } else {
                    var69 = 0.02592134;
                }
            } else {
                if (input[2] < 2.5) {
                    var69 = -0.020566618;
                } else {
                    var69 = 0.012008107;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[6] < 97.0) {
                    var69 = -0.025199894;
                } else {
                    var69 = 0.032171037;
                }
            } else {
                if (input[4] < 19.0) {
                    var69 = 0.022922082;
                } else {
                    var69 = -0.014717414;
                }
            }
        }
    } else {
        if (input[1] < 0.289737) {
            if (input[11] < 255.0) {
                if (input[5] < 69.0) {
                    var69 = 0.020520309;
                } else {
                    var69 = 0.0042970534;
                }
            } else {
                if (input[4] < 31.0) {
                    var69 = 0.02511369;
                } else {
                    var69 = -0.025381511;
                }
            }
        } else {
            if (input[2] < 3.0) {
                if (input[4] < 28.0) {
                    var69 = 0.023682801;
                } else {
                    var69 = -0.009583819;
                }
            } else {
                if (input[7] < 255.0) {
                    var69 = -0.024529865;
                } else {
                    var69 = 0.007080879;
                }
            }
        }
    }
    double var70;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[8] < 39.0) {
                if (input[2] < 3.0) {
                    var70 = 0.025705079;
                } else {
                    var70 = 0.0019775396;
                }
            } else {
                if (input[8] < 116.0) {
                    var70 = -0.017302735;
                } else {
                    var70 = 0.013797231;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var70 = -0.025186494;
                } else {
                    var70 = 0.025349293;
                }
            } else {
                if (input[10] < 13.0) {
                    var70 = 0.02289459;
                } else {
                    var70 = -0.017493483;
                }
            }
        }
    } else {
        if (input[1] < 0.289737) {
            if (input[1] < 0.019165993) {
                if (input[1] < 0.011008024) {
                    var70 = 0.011896836;
                } else {
                    var70 = -0.017665772;
                }
            } else {
                if (input[0] < 1373.0) {
                    var70 = 0.020416846;
                } else {
                    var70 = -0.019948063;
                }
            }
        } else {
            if (input[10] < 16.0) {
                if (input[2] < 3.0) {
                    var70 = 0.021973683;
                } else {
                    var70 = -0.018791558;
                }
            } else {
                if (input[8] < 9.0) {
                    var70 = 0.0060608494;
                } else {
                    var70 = -0.024428587;
                }
            }
        }
    }
    double var71;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[6] < 36.0) {
                if (input[2] < 3.0) {
                    var71 = 0.02590304;
                } else {
                    var71 = 0.004860828;
                }
            } else {
                if (input[2] < 2.5) {
                    var71 = -0.020501973;
                } else {
                    var71 = 0.011558599;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[9] < 37.0) {
                    var71 = -0.025173573;
                } else {
                    var71 = 0.033038013;
                }
            } else {
                if (input[10] < 14.0) {
                    var71 = 0.021829857;
                } else {
                    var71 = -0.018324835;
                }
            }
        }
    } else {
        if (input[1] < 0.289737) {
            if (input[7] < 141.0) {
                if (input[2] < 0.54356444) {
                    var71 = -0.003138065;
                } else {
                    var71 = 0.021587472;
                }
            } else {
                if (input[9] < 37.0) {
                    var71 = -0.021449365;
                } else {
                    var71 = 0.018086879;
                }
            }
        } else {
            if (input[10] < 16.0) {
                if (input[2] < 3.0) {
                    var71 = 0.021694124;
                } else {
                    var71 = -0.018910175;
                }
            } else {
                if (input[8] < 9.0) {
                    var71 = 0.0059716087;
                } else {
                    var71 = -0.024351954;
                }
            }
        }
    }
    double var72;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[8] < 38.0) {
                if (input[6] < 137.0) {
                    var72 = 0.025379661;
                } else {
                    var72 = -0.01752744;
                }
            } else {
                if (input[8] < 116.0) {
                    var72 = -0.016924514;
                } else {
                    var72 = 0.012453821;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[10] < 1.0) {
                    var72 = -0.025161086;
                } else {
                    var72 = 0.025076497;
                }
            } else {
                if (input[10] < 13.0) {
                    var72 = 0.022035029;
                } else {
                    var72 = -0.017845856;
                }
            }
        }
    } else {
        if (input[2] < 3.0) {
            if (input[7] < 142.0) {
                if (input[0] < 304.0) {
                    var72 = -0.000030251316;
                } else {
                    var72 = 0.02243958;
                }
            } else {
                if (input[6] < 17.0) {
                    var72 = 0.02502032;
                } else {
                    var72 = -0.010826909;
                }
            }
        } else {
            if (input[1] < 0.16902113) {
                if (input[11] < 72.0) {
                    var72 = 0.019673562;
                } else {
                    var72 = -0.014222897;
                }
            } else {
                if (input[8] < 9.0) {
                    var72 = -0.0012520398;
                } else {
                    var72 = -0.023832962;
                }
            }
        }
    }
    double var73;
    if (input[7] < 141.0) {
        if (input[0] < 304.0) {
            if (input[2] < 0.54356444) {
                var73 = -0.025579507;
            } else {
                if (input[10] < 22.0) {
                    var73 = 0.024015991;
                } else {
                    var73 = -0.027886216;
                }
            }
        } else {
            if (input[2] < 3.0) {
                if (input[0] < 1373.0) {
                    var73 = 0.023694219;
                } else {
                    var73 = -0.0064348704;
                }
            } else {
                if (input[0] < 672.0) {
                    var73 = 0.010455943;
                } else {
                    var73 = -0.02288041;
                }
            }
        }
    } else {
        if (input[9] < 127.0) {
            if (input[8] < 113.0) {
                if (input[8] < 1.0) {
                    var73 = 0.019537188;
                } else {
                    var73 = -0.02520588;
                }
            } else {
                if (input[7] < 255.0) {
                    var73 = -0.026239246;
                } else {
                    var73 = 0.031083882;
                }
            }
        } else {
            if (input[7] < 255.0) {
                if (input[2] < 3.0) {
                    var73 = -0.030876214;
                } else {
                    var73 = -0.026198167;
                }
            } else {
                if (input[10] < 16.0) {
                    var73 = 0.027144546;
                } else {
                    var73 = -0.025135746;
                }
            }
        }
    }
    double var74;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[3] < 50.0) {
                if (input[4] < 28.0) {
                    var74 = -0.0064247176;
                } else {
                    var74 = -0.026269285;
                }
            } else {
                if (input[11] < 255.0) {
                    var74 = 0.02015547;
                } else {
                    var74 = -0.02418636;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[9] < 37.0) {
                    var74 = -0.025136441;
                } else {
                    var74 = 0.031957548;
                }
            } else {
                if (input[10] < 14.0) {
                    var74 = 0.021591974;
                } else {
                    var74 = -0.019400787;
                }
            }
        }
    } else {
        if (input[1] < 1.192523) {
            if (input[6] < 36.0) {
                if (input[0] < 304.0) {
                    var74 = -0.0006437105;
                } else {
                    var74 = 0.023964556;
                }
            } else {
                if (input[4] < 69.0) {
                    var74 = 0.010310389;
                } else {
                    var74 = -0.014710364;
                }
            }
        } else {
            if (input[10] < 3.0) {
                if (input[9] < 57.0) {
                    var74 = 0.019002527;
                } else {
                    var74 = -0.021548977;
                }
            } else {
                if (input[6] < 1.0) {
                    var74 = 0.005220204;
                } else {
                    var74 = -0.024427522;
                }
            }
        }
    }
    double var75;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[3] < 50.0) {
                if (input[5] < 65.0) {
                    var75 = -0.0054726456;
                } else {
                    var75 = -0.026055932;
                }
            } else {
                if (input[6] < 36.0) {
                    var75 = 0.025551695;
                } else {
                    var75 = 0.004752788;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[6] < 97.0) {
                    var75 = -0.025125414;
                } else {
                    var75 = 0.030879432;
                }
            } else {
                if (input[4] < 19.0) {
                    var75 = 0.022323864;
                } else {
                    var75 = -0.015698934;
                }
            }
        }
    } else {
        if (input[1] < 1.192523) {
            if (input[6] < 36.0) {
                if (input[0] < 304.0) {
                    var75 = -0.0004738377;
                } else {
                    var75 = 0.023739569;
                }
            } else {
                if (input[4] < 69.0) {
                    var75 = 0.009947118;
                } else {
                    var75 = -0.014542478;
                }
            }
        } else {
            if (input[2] < 2.4056392) {
                if (input[0] < 66.0) {
                    var75 = -0.014521656;
                } else {
                    var75 = 0.025927857;
                }
            } else {
                if (input[1] < 2.123792) {
                    var75 = -0.0111901425;
                } else {
                    var75 = -0.024406789;
                }
            }
        }
    }
    double var76;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 49.0) {
                if (input[3] < 18.0) {
                    var76 = -0.03061921;
                } else {
                    var76 = 0.025033284;
                }
            } else {
                if (input[4] < 1.0) {
                    var76 = 0.025838787;
                } else {
                    var76 = -0.010645659;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[0] < 1201.0) {
                    var76 = -0.025078138;
                } else {
                    var76 = 0.04125971;
                }
            } else {
                if (input[4] < 19.0) {
                    var76 = 0.020971445;
                } else {
                    var76 = -0.014547847;
                }
            }
        }
    } else {
        if (input[1] < 1.192523) {
            if (input[5] < 41.0) {
                if (input[0] < 304.0) {
                    var76 = -0.001770768;
                } else {
                    var76 = 0.023462161;
                }
            } else {
                if (input[10] < 26.0) {
                    var76 = 0.009657341;
                } else {
                    var76 = -0.021812012;
                }
            }
        } else {
            if (input[10] < 3.0) {
                if (input[9] < 35.0) {
                    var76 = 0.019251537;
                } else {
                    var76 = -0.018693382;
                }
            } else {
                if (input[5] < 1.0) {
                    var76 = 0.009320655;
                } else {
                    var76 = -0.024034983;
                }
            }
        }
    }
    double var77;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[6] < 36.0) {
                if (input[3] < 35.0) {
                    var77 = -0.026733363;
                } else {
                    var77 = 0.025071746;
                }
            } else {
                if (input[2] < 2.5) {
                    var77 = -0.020353453;
                } else {
                    var77 = 0.010508882;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[9] < 37.0) {
                    var77 = -0.025099382;
                } else {
                    var77 = 0.03151645;
                }
            } else {
                if (input[5] < 65.0) {
                    var77 = 0.01947479;
                } else {
                    var77 = -0.014105776;
                }
            }
        }
    } else {
        if (input[1] < 1.192523) {
            if (input[6] < 36.0) {
                if (input[2] < 0.54356444) {
                    var77 = -0.0024062053;
                } else {
                    var77 = 0.023131257;
                }
            } else {
                if (input[7] < 105.0) {
                    var77 = 0.012602533;
                } else {
                    var77 = -0.010733831;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[7] < 42.0) {
                    var77 = 0.019389998;
                } else {
                    var77 = -0.01287774;
                }
            } else {
                if (input[6] < 1.0) {
                    var77 = 0.0065889903;
                } else {
                    var77 = -0.023829669;
                }
            }
        }
    }
    double var78;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[3] < 49.0) {
                if (input[7] < 11.0) {
                    var78 = 0.01898982;
                } else {
                    var78 = -0.019378059;
                }
            } else {
                if (input[7] < 140.0) {
                    var78 = 0.024293702;
                } else {
                    var78 = 0.0009814919;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[0] < 1088.0) {
                    var78 = -0.025087345;
                } else {
                    var78 = 0.039086398;
                }
            } else {
                if (input[4] < 17.0) {
                    var78 = 0.021904042;
                } else {
                    var78 = -0.01411474;
                }
            }
        }
    } else {
        if (input[1] < 0.289737) {
            if (input[7] < 105.0) {
                if (input[0] < 304.0) {
                    var78 = -0.001954179;
                } else {
                    var78 = 0.022088224;
                }
            } else {
                if (input[6] < 17.0) {
                    var78 = 0.023182282;
                } else {
                    var78 = -0.009643067;
                }
            }
        } else {
            if (input[2] < 3.0) {
                if (input[4] < 28.0) {
                    var78 = 0.022150448;
                } else {
                    var78 = -0.009264387;
                }
            } else {
                if (input[7] < 255.0) {
                    var78 = -0.023916394;
                } else {
                    var78 = 0.010513811;
                }
            }
        }
    }
    double var79;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[6] < 36.0) {
                if (input[3] < 39.0) {
                    var79 = -0.024562705;
                } else {
                    var79 = 0.024916776;
                }
            } else {
                if (input[2] < 2.5) {
                    var79 = -0.020182258;
                } else {
                    var79 = 0.01002812;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[9] < 37.0) {
                    var79 = -0.025079533;
                } else {
                    var79 = 0.033035707;
                }
            } else {
                if (input[4] < 17.0) {
                    var79 = 0.021478873;
                } else {
                    var79 = -0.014444905;
                }
            }
        }
    } else {
        if (input[1] < 1.192523) {
            if (input[6] < 36.0) {
                if (input[2] < 0.54356444) {
                    var79 = -0.0026818991;
                } else {
                    var79 = 0.022864144;
                }
            } else {
                if (input[4] < 69.0) {
                    var79 = 0.0095613655;
                } else {
                    var79 = -0.014386174;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[2] < 3.0) {
                    var79 = 0.016746238;
                } else {
                    var79 = -0.018091973;
                }
            } else {
                if (input[6] < 1.0) {
                    var79 = 0.0056817844;
                } else {
                    var79 = -0.023633903;
                }
            }
        }
    }
    double var80;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[3] < 51.0) {
                if (input[7] < 11.0) {
                    var80 = 0.018975431;
                } else {
                    var80 = -0.017825572;
                }
            } else {
                if (input[11] < 255.0) {
                    var80 = 0.019524185;
                } else {
                    var80 = -0.024091166;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[0] < 1088.0) {
                    var80 = -0.02506863;
                } else {
                    var80 = 0.038492497;
                }
            } else {
                if (input[10] < 13.0) {
                    var80 = 0.020144118;
                } else {
                    var80 = -0.016994016;
                }
            }
        }
    } else {
        if (input[1] < 0.289737) {
            if (input[7] < 105.0) {
                if (input[0] < 304.0) {
                    var80 = -0.0022480139;
                } else {
                    var80 = 0.021812122;
                }
            } else {
                if (input[9] < 103.0) {
                    var80 = -0.012217152;
                } else {
                    var80 = 0.015084386;
                }
            }
        } else {
            if (input[10] < 16.0) {
                if (input[2] < 3.0) {
                    var80 = 0.020295259;
                } else {
                    var80 = -0.016598133;
                }
            } else {
                if (input[5] < 36.0) {
                    var80 = -0.004969807;
                } else {
                    var80 = -0.025245408;
                }
            }
        }
    }
    double var81;
    if (input[7] < 142.0) {
        if (input[0] < 304.0) {
            if (input[2] < 0.54356444) {
                var81 = -0.025485013;
            } else {
                if (input[10] < 22.0) {
                    var81 = 0.023449145;
                } else {
                    var81 = -0.027693156;
                }
            }
        } else {
            if (input[2] < 3.0) {
                if (input[0] < 1373.0) {
                    var81 = 0.022790086;
                } else {
                    var81 = -0.0082787825;
                }
            } else {
                if (input[0] < 672.0) {
                    var81 = 0.010940411;
                } else {
                    var81 = -0.022195349;
                }
            }
        }
    } else {
        if (input[4] < 1.0) {
            if (input[2] < 3.0) {
                if (input[0] < 1088.0) {
                    var81 = 0.026583105;
                } else {
                    var81 = -0.031807546;
                }
            } else {
                var81 = -0.025689676;
            }
        } else {
            if (input[6] < 1.0) {
                if (input[7] < 255.0) {
                    var81 = -0.026226595;
                } else {
                    var81 = 0.026744425;
                }
            } else {
                if (input[8] < 120.0) {
                    var81 = -0.025155682;
                } else {
                    var81 = -0.0076942407;
                }
            }
        }
    }
    double var82;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[3] < 50.0) {
                if (input[5] < 65.0) {
                    var82 = -0.0040704953;
                } else {
                    var82 = -0.025712473;
                }
            } else {
                if (input[7] < 140.0) {
                    var82 = 0.023615396;
                } else {
                    var82 = 0.0014120361;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[6] < 97.0) {
                    var82 = -0.025050703;
                } else {
                    var82 = 0.028327838;
                }
            } else {
                if (input[6] < 97.0) {
                    var82 = 0.01599742;
                } else {
                    var82 = -0.025191635;
                }
            }
        }
    } else {
        if (input[1] < 2.123792) {
            if (input[6] < 36.0) {
                if (input[0] < 304.0) {
                    var82 = -0.0010570264;
                } else {
                    var82 = 0.022656744;
                }
            } else {
                if (input[4] < 69.0) {
                    var82 = 0.009014533;
                } else {
                    var82 = -0.014272462;
                }
            }
        } else {
            if (input[10] < 3.0) {
                if (input[9] < 35.0) {
                    var82 = 0.010897469;
                } else {
                    var82 = -0.024008669;
                }
            } else {
                if (input[5] < 1.0) {
                    var82 = -0.0044001616;
                } else {
                    var82 = -0.024783626;
                }
            }
        }
    }
    double var83;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[8] < 37.0) {
                if (input[3] < 22.0) {
                    var83 = -0.021505913;
                } else {
                    var83 = 0.02488113;
                }
            } else {
                if (input[8] < 116.0) {
                    var83 = -0.016902717;
                } else {
                    var83 = 0.011438183;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[9] < 37.0) {
                    var83 = -0.0250414;
                } else {
                    var83 = 0.029945476;
                }
            } else {
                if (input[4] < 18.0) {
                    var83 = 0.0212819;
                } else {
                    var83 = -0.015189913;
                }
            }
        }
    } else {
        if (input[8] < 37.0) {
            if (input[2] < 0.54356444) {
                if (input[1] < 0.039797068) {
                    var83 = -0.01776069;
                } else {
                    var83 = 0.024357751;
                }
            } else {
                if (input[2] < 3.0) {
                    var83 = 0.02460622;
                } else {
                    var83 = -0.00044795996;
                }
            }
        } else {
            if (input[5] < 69.0) {
                if (input[4] < 69.0) {
                    var83 = 0.02038113;
                } else {
                    var83 = -0.009369475;
                }
            } else {
                if (input[6] < 1.0) {
                    var83 = 0.02394302;
                } else {
                    var83 = -0.023316612;
                }
            }
        }
    }
    double var84;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[8] < 37.0) {
                if (input[6] < 137.0) {
                    var84 = 0.02444993;
                } else {
                    var84 = -0.020526094;
                }
            } else {
                if (input[8] < 116.0) {
                    var84 = -0.016795315;
                } else {
                    var84 = 0.011127162;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[0] < 1088.0) {
                    var84 = -0.025029425;
                } else {
                    var84 = 0.03657947;
                }
            } else {
                if (input[5] < 65.0) {
                    var84 = 0.019413447;
                } else {
                    var84 = -0.016739009;
                }
            }
        }
    } else {
        if (input[8] < 37.0) {
            if (input[2] < 0.54356444) {
                if (input[0] < 66.0) {
                    var84 = -0.026010547;
                } else {
                    var84 = 0.026424065;
                }
            } else {
                if (input[2] < 3.0) {
                    var84 = 0.024457248;
                } else {
                    var84 = -0.00068831915;
                }
            }
        } else {
            if (input[5] < 69.0) {
                if (input[11] < 51.0) {
                    var84 = 0.02242725;
                } else {
                    var84 = -0.010802272;
                }
            } else {
                if (input[6] < 1.0) {
                    var84 = 0.023874946;
                } else {
                    var84 = -0.023208112;
                }
            }
        }
    }
    double var85;
    if (input[7] < 141.0) {
        if (input[0] < 304.0) {
            if (input[10] < 1.0) {
                if (input[11] < 5.0) {
                    var85 = -0.024124261;
                } else {
                    var85 = 0.022000566;
                }
            } else {
                if (input[8] < 1.0) {
                    var85 = 0.025997264;
                } else {
                    var85 = -0.024952875;
                }
            }
        } else {
            if (input[0] < 1373.0) {
                if (input[6] < 156.0) {
                    var85 = 0.020340048;
                } else {
                    var85 = -0.012237812;
                }
            } else {
                if (input[5] < 1.0) {
                    var85 = 0.023487104;
                } else {
                    var85 = -0.028202517;
                }
            }
        }
    } else {
        if (input[4] < 1.0) {
            if (input[8] < 127.0) {
                if (input[11] < 37.0) {
                    var85 = 0.026386265;
                } else {
                    var85 = -0.0080309305;
                }
            } else {
                var85 = -0.030076971;
            }
        } else {
            if (input[6] < 1.0) {
                if (input[10] < 16.0) {
                    var85 = 0.0262724;
                } else {
                    var85 = -0.028043075;
                }
            } else {
                if (input[8] < 120.0) {
                    var85 = -0.02513043;
                } else {
                    var85 = -0.007730012;
                }
            }
        }
    }
    double var86;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[6] < 36.0) {
                if (input[3] < 43.0) {
                    var86 = -0.022312295;
                } else {
                    var86 = 0.024660572;
                }
            } else {
                if (input[2] < 2.5) {
                    var86 = -0.019914512;
                } else {
                    var86 = 0.00892502;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[6] < 97.0) {
                    var86 = -0.025016302;
                } else {
                    var86 = 0.031117892;
                }
            } else {
                if (input[4] < 17.0) {
                    var86 = 0.020536957;
                } else {
                    var86 = -0.01461096;
                }
            }
        }
    } else {
        if (input[8] < 37.0) {
            if (input[2] < 0.54356444) {
                if (input[0] < 66.0) {
                    var86 = -0.025911773;
                } else {
                    var86 = 0.026287874;
                }
            } else {
                if (input[2] < 3.0) {
                    var86 = 0.024242869;
                } else {
                    var86 = -0.00009330285;
                }
            }
        } else {
            if (input[6] < 1.0) {
                if (input[10] < 22.0) {
                    var86 = 0.026146827;
                } else {
                    var86 = -0.02410712;
                }
            } else {
                if (input[4] < 69.0) {
                    var86 = 0.0028249228;
                } else {
                    var86 = -0.022405209;
                }
            }
        }
    }
    double var87;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[3] < 49.0) {
                if (input[5] < 65.0) {
                    var87 = -0.005158005;
                } else {
                    var87 = -0.026207883;
                }
            } else {
                if (input[11] < 255.0) {
                    var87 = 0.018334912;
                } else {
                    var87 = -0.024000058;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[6] < 97.0) {
                    var87 = -0.025006115;
                } else {
                    var87 = 0.026815522;
                }
            } else {
                if (input[6] < 97.0) {
                    var87 = 0.01619328;
                } else {
                    var87 = -0.024986474;
                }
            }
        }
    } else {
        if (input[8] < 37.0) {
            if (input[0] < 66.0) {
                if (input[11] < 1.0) {
                    var87 = -0.02571;
                } else {
                    var87 = 0.024373641;
                }
            } else {
                if (input[6] < 151.0) {
                    var87 = 0.02253845;
                } else {
                    var87 = -0.015392712;
                }
            }
        } else {
            if (input[5] < 69.0) {
                if (input[11] < 52.0) {
                    var87 = 0.021998206;
                } else {
                    var87 = -0.010374511;
                }
            } else {
                if (input[6] < 1.0) {
                    var87 = 0.023391994;
                } else {
                    var87 = -0.02268833;
                }
            }
        }
    }
    double var88;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[3] < 49.0) {
                if (input[4] < 28.0) {
                    var88 = -0.004656489;
                } else {
                    var88 = -0.0263058;
                }
            } else {
                if (input[11] < 255.0) {
                    var88 = 0.018127218;
                } else {
                    var88 = -0.023848271;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[0] < 1088.0) {
                    var88 = -0.024998762;
                } else {
                    var88 = 0.03590582;
                }
            } else {
                if (input[4] < 17.0) {
                    var88 = 0.019871121;
                } else {
                    var88 = -0.013625348;
                }
            }
        }
    } else {
        if (input[1] < 2.123792) {
            if (input[5] < 41.0) {
                if (input[0] < 304.0) {
                    var88 = -0.0022321108;
                } else {
                    var88 = 0.022001302;
                }
            } else {
                if (input[10] < 38.0) {
                    var88 = 0.008855016;
                } else {
                    var88 = -0.020950034;
                }
            }
        } else {
            if (input[2] < 2.25) {
                if (input[0] < 66.0) {
                    var88 = -0.02301894;
                } else {
                    var88 = 0.025558118;
                }
            } else {
                if (input[11] < 1.0) {
                    var88 = -0.00633591;
                } else {
                    var88 = -0.024486562;
                }
            }
        }
    }
    double var89;
    if (input[7] < 141.0) {
        if (input[0] < 304.0) {
            if (input[2] < 0.54356444) {
                var89 = -0.025355268;
            } else {
                if (input[10] < 22.0) {
                    var89 = 0.022726774;
                } else {
                    var89 = -0.02786389;
                }
            }
        } else {
            if (input[9] < 151.0) {
                if (input[0] < 1373.0) {
                    var89 = 0.020501116;
                } else {
                    var89 = -0.016346147;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var89 = 0.025575398;
                } else {
                    var89 = -0.029411603;
                }
            }
        }
    } else {
        if (input[9] < 127.0) {
            if (input[8] < 113.0) {
                if (input[8] < 1.0) {
                    var89 = 0.019458707;
                } else {
                    var89 = -0.025088403;
                }
            } else {
                if (input[7] < 255.0) {
                    var89 = -0.026174722;
                } else {
                    var89 = 0.028636;
                }
            }
        } else {
            if (input[7] < 255.0) {
                if (input[2] < 3.0) {
                    var89 = -0.0305638;
                } else {
                    var89 = -0.026056815;
                }
            } else {
                if (input[10] < 16.0) {
                    var89 = 0.026335869;
                } else {
                    var89 = -0.024611441;
                }
            }
        }
    }
    double var90;
    if (input[1] < 0.007911921) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 49.0) {
                if (input[3] < 23.0) {
                    var90 = -0.023775352;
                } else {
                    var90 = 0.024077144;
                }
            } else {
                if (input[4] < 1.0) {
                    var90 = 0.024614261;
                } else {
                    var90 = -0.009929156;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[9] < 37.0) {
                    var90 = -0.02498546;
                } else {
                    var90 = 0.028757697;
                }
            } else {
                if (input[4] < 18.0) {
                    var90 = 0.01959617;
                } else {
                    var90 = -0.015215707;
                }
            }
        }
    } else {
        if (input[1] < 2.123792) {
            if (input[7] < 49.0) {
                if (input[2] < 0.54356444) {
                    var90 = -0.0027869518;
                } else {
                    var90 = 0.020504324;
                }
            } else {
                if (input[4] < 1.0) {
                    var90 = 0.025282998;
                } else {
                    var90 = -0.005559481;
                }
            }
        } else {
            if (input[2] < 2.4056392) {
                if (input[2] < 0.54356444) {
                    var90 = -0.0039786925;
                } else {
                    var90 = 0.024861937;
                }
            } else {
                if (input[11] < 1.0) {
                    var90 = -0.0065344474;
                } else {
                    var90 = -0.024450056;
                }
            }
        }
    }
    double var91;
    if (input[7] < 141.0) {
        if (input[0] < 304.0) {
            if (input[10] < 1.0) {
                if (input[11] < 5.0) {
                    var91 = -0.023968743;
                } else {
                    var91 = 0.020102307;
                }
            } else {
                if (input[8] < 1.0) {
                    var91 = 0.025684664;
                } else {
                    var91 = -0.025045127;
                }
            }
        } else {
            if (input[9] < 151.0) {
                if (input[0] < 1373.0) {
                    var91 = 0.02019919;
                } else {
                    var91 = -0.01667702;
                }
            } else {
                if (input[8] < 255.0) {
                    var91 = -0.029347781;
                } else {
                    var91 = 0.024367312;
                }
            }
        }
    } else {
        if (input[9] < 127.0) {
            if (input[8] < 113.0) {
                if (input[8] < 1.0) {
                    var91 = 0.018146757;
                } else {
                    var91 = -0.02508003;
                }
            } else {
                if (input[7] < 255.0) {
                    var91 = -0.026278084;
                } else {
                    var91 = 0.028389791;
                }
            }
        } else {
            if (input[7] < 255.0) {
                var91 = -0.02703077;
            } else {
                if (input[10] < 16.0) {
                    var91 = 0.026228381;
                } else {
                    var91 = -0.023715826;
                }
            }
        }
    }
    double var92;
    if (input[1] < 0.006875038) {
        if (input[1] < 0.00030207634) {
            if (input[8] < 37.0) {
                if (input[6] < 137.0) {
                    var92 = 0.023853293;
                } else {
                    var92 = -0.019997543;
                }
            } else {
                if (input[8] < 116.0) {
                    var92 = -0.01667797;
                } else {
                    var92 = 0.009779098;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[6] < 97.0) {
                    var92 = -0.02504611;
                } else {
                    var92 = 0.027220387;
                }
            } else {
                if (input[10] < 13.0) {
                    var92 = 0.017839283;
                } else {
                    var92 = -0.022967298;
                }
            }
        }
    } else {
        if (input[8] < 37.0) {
            if (input[2] < 0.54356444) {
                if (input[0] < 66.0) {
                    var92 = -0.025701562;
                } else {
                    var92 = 0.026001051;
                }
            } else {
                if (input[2] < 3.0) {
                    var92 = 0.02390008;
                } else {
                    var92 = -0.00014540441;
                }
            }
        } else {
            if (input[5] < 69.0) {
                if (input[11] < 2.0) {
                    var92 = 0.02595055;
                } else {
                    var92 = -0.0062941113;
                }
            } else {
                if (input[6] < 1.0) {
                    var92 = 0.023228407;
                } else {
                    var92 = -0.022140287;
                }
            }
        }
    }
    double var93;
    if (input[1] < 0.006875038) {
        if (input[1] < 0.00030207634) {
            if (input[8] < 37.0) {
                if (input[3] < 35.0) {
                    var93 = -0.012255716;
                } else {
                    var93 = 0.024447558;
                }
            } else {
                if (input[6] < 2.0) {
                    var93 = 0.024824712;
                } else {
                    var93 = -0.010264055;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[6] < 97.0) {
                    var93 = -0.025038166;
                } else {
                    var93 = 0.0269873;
                }
            } else {
                if (input[10] < 14.0) {
                    var93 = 0.018089142;
                } else {
                    var93 = -0.024315147;
                }
            }
        }
    } else {
        if (input[8] < 37.0) {
            if (input[2] < 0.54356444) {
                if (input[0] < 66.0) {
                    var93 = -0.025665764;
                } else {
                    var93 = 0.025964309;
                }
            } else {
                if (input[10] < 134.0) {
                    var93 = 0.02254629;
                } else {
                    var93 = -0.0102306185;
                }
            }
        } else {
            if (input[3] < 22.0) {
                if (input[1] < 2.123792) {
                    var93 = 0.014036807;
                } else {
                    var93 = -0.022703124;
                }
            } else {
                if (input[6] < 1.0) {
                    var93 = 0.02104324;
                } else {
                    var93 = -0.01605816;
                }
            }
        }
    }
    double var94;
    if (input[1] < 0.006875038) {
        if (input[1] < 0.00030207634) {
            if (input[3] < 51.0) {
                if (input[5] < 65.0) {
                    var94 = -0.0023936527;
                } else {
                    var94 = -0.025334558;
                }
            } else {
                if (input[11] < 255.0) {
                    var94 = 0.01822736;
                } else {
                    var94 = -0.023493087;
                }
            }
        } else {
            if (input[10] < 8.0) {
                if (input[6] < 97.0) {
                    var94 = -0.025009457;
                } else {
                    var94 = 0.020099787;
                }
            } else {
                if (input[11] < 1.0) {
                    var94 = 0.025219416;
                } else {
                    var94 = -0.023016589;
                }
            }
        }
    } else {
        if (input[6] < 1.0) {
            if (input[1] < 0.019165993) {
                if (input[1] < 0.011008024) {
                    var94 = 0.019733198;
                } else {
                    var94 = -0.013244564;
                }
            } else {
                if (input[3] < 8.0) {
                    var94 = -0.0015583145;
                } else {
                    var94 = 0.023514032;
                }
            }
        } else {
            if (input[4] < 69.0) {
                if (input[5] < 69.0) {
                    var94 = 0.021172578;
                } else {
                    var94 = -0.013216826;
                }
            } else {
                if (input[11] < 21.0) {
                    var94 = 0.009586505;
                } else {
                    var94 = -0.024803046;
                }
            }
        }
    }
    double var95;
    if (input[1] < 0.006875038) {
        if (input[1] < 0.00030207634) {
            if (input[3] < 49.0) {
                if (input[4] < 28.0) {
                    var95 = -0.0043626553;
                } else {
                    var95 = -0.027256383;
                }
            } else {
                if (input[11] < 255.0) {
                    var95 = 0.017467324;
                } else {
                    var95 = -0.023637766;
                }
            }
        } else {
            if (input[8] < 117.0) {
                if (input[6] < 99.0) {
                    var95 = -0.024998479;
                } else {
                    var95 = 0.01102187;
                }
            } else {
                if (input[11] < 1.0) {
                    var95 = 0.02537549;
                } else {
                    var95 = -0.02644574;
                }
            }
        }
    } else {
        if (input[8] < 37.0) {
            if (input[6] < 151.0) {
                if (input[1] < 3.707923) {
                    var95 = 0.018242976;
                } else {
                    var95 = -0.020276373;
                }
            } else {
                if (input[10] < 3.0) {
                    var95 = 0.0180049;
                } else {
                    var95 = -0.028477728;
                }
            }
        } else {
            if (input[3] < 22.0) {
                if (input[1] < 2.123792) {
                    var95 = 0.013852417;
                } else {
                    var95 = -0.022557199;
                }
            } else {
                if (input[6] < 1.0) {
                    var95 = 0.02050809;
                } else {
                    var95 = -0.015654726;
                }
            }
        }
    }
    double var96;
    if (input[1] < 0.006875038) {
        if (input[1] < 0.00030207634) {
            if (input[7] < 49.0) {
                if (input[2] < 3.0) {
                    var96 = 0.023886498;
                } else {
                    var96 = -0.0068064453;
                }
            } else {
                if (input[6] < 17.0) {
                    var96 = 0.020616528;
                } else {
                    var96 = -0.0116203455;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[6] < 97.0) {
                    var96 = -0.025022337;
                } else {
                    var96 = 0.02588988;
                }
            } else {
                if (input[4] < 17.0) {
                    var96 = 0.01830366;
                } else {
                    var96 = -0.026296375;
                }
            }
        }
    } else {
        if (input[6] < 1.0) {
            if (input[2] < 0.54356444) {
                if (input[0] < 66.0) {
                    var96 = -0.025618076;
                } else {
                    var96 = 0.025833208;
                }
            } else {
                if (input[5] < 141.0) {
                    var96 = 0.025169713;
                } else {
                    var96 = -0.022838173;
                }
            }
        } else {
            if (input[4] < 69.0) {
                if (input[5] < 69.0) {
                    var96 = 0.020966783;
                } else {
                    var96 = -0.012971552;
                }
            } else {
                if (input[11] < 21.0) {
                    var96 = 0.009224937;
                } else {
                    var96 = -0.02448485;
                }
            }
        }
    }
    double var97;
    if (input[1] < 0.006875038) {
        if (input[1] < 0.00030207634) {
            if (input[8] < 37.0) {
                if (input[2] < 3.0) {
                    var97 = 0.024188278;
                } else {
                    var97 = -0.0031060693;
                }
            } else {
                if (input[8] < 115.0) {
                    var97 = -0.016391864;
                } else {
                    var97 = 0.008535466;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[0] < 1088.0) {
                    var97 = -0.024996463;
                } else {
                    var97 = 0.032297652;
                }
            } else {
                if (input[4] < 17.0) {
                    var97 = 0.019090114;
                } else {
                    var97 = -0.025476882;
                }
            }
        }
    } else {
        if (input[8] < 37.0) {
            if (input[0] < 304.0) {
                if (input[2] < 0.54356444) {
                    var97 = -0.025587115;
                } else {
                    var97 = 0.019856805;
                }
            } else {
                if (input[10] < 134.0) {
                    var97 = 0.022531187;
                } else {
                    var97 = -0.009134094;
                }
            }
        } else {
            if (input[5] < 69.0) {
                if (input[11] < 52.0) {
                    var97 = 0.021123612;
                } else {
                    var97 = -0.010372416;
                }
            } else {
                if (input[8] < 86.0) {
                    var97 = 0.0054035163;
                } else {
                    var97 = -0.021906098;
                }
            }
        }
    }
    double var98;
    if (input[1] < 0.006875038) {
        if (input[1] < 0.00030207634) {
            if (input[6] < 36.0) {
                if (input[2] < 3.0) {
                    var98 = 0.024335612;
                } else {
                    var98 = -0.0020826738;
                }
            } else {
                if (input[2] < 2.5) {
                    var98 = -0.019966973;
                } else {
                    var98 = 0.006597798;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[6] < 97.0) {
                    var98 = -0.025013968;
                } else {
                    var98 = 0.02812599;
                }
            } else {
                if (input[4] < 17.0) {
                    var98 = 0.01875846;
                } else {
                    var98 = -0.025115764;
                }
            }
        }
    } else {
        if (input[8] < 36.0) {
            if (input[0] < 304.0) {
                if (input[2] < 0.54356444) {
                    var98 = -0.025559539;
                } else {
                    var98 = 0.019452354;
                }
            } else {
                if (input[6] < 151.0) {
                    var98 = 0.02193789;
                } else {
                    var98 = -0.018103262;
                }
            }
        } else {
            if (input[6] < 1.0) {
                if (input[10] < 22.0) {
                    var98 = 0.025873562;
                } else {
                    var98 = -0.021167917;
                }
            } else {
                if (input[4] < 69.0) {
                    var98 = 0.0024932239;
                } else {
                    var98 = -0.021254072;
                }
            }
        }
    }
    double var99;
    if (input[7] < 105.0) {
        if (input[0] < 304.0) {
            if (input[2] < 0.54356444) {
                var99 = -0.025240717;
            } else {
                if (input[8] < 42.0) {
                    var99 = 0.022085456;
                } else {
                    var99 = -0.026155561;
                }
            }
        } else {
            if (input[0] < 1304.0) {
                if (input[6] < 156.0) {
                    var99 = 0.021018488;
                } else {
                    var99 = -0.008797954;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var99 = 0.02560663;
                } else {
                    var99 = -0.028623143;
                }
            }
        }
    } else {
        if (input[4] < 1.0) {
            if (input[11] < 37.0) {
                if (input[8] < 127.0) {
                    var99 = 0.025856048;
                } else {
                    var99 = -0.025446562;
                }
            } else {
                if (input[7] < 255.0) {
                    var99 = -0.030076135;
                } else {
                    var99 = 0.014960723;
                }
            }
        } else {
            if (input[6] < 1.0) {
                if (input[5] < 129.0) {
                    var99 = 0.024497917;
                } else {
                    var99 = -0.026442045;
                }
            } else {
                if (input[8] < 120.0) {
                    var99 = -0.025138337;
                } else {
                    var99 = -0.012147072;
                }
            }
        }
    }
    double var100;
    if (input[1] < 0.006875038) {
        if (input[1] < 0.00030207634) {
            if (input[3] < 51.0) {
                if (input[4] < 28.0) {
                    var100 = -0.0016819345;
                } else {
                    var100 = -0.02561228;
                }
            } else {
                if (input[11] < 255.0) {
                    var100 = 0.017475072;
                } else {
                    var100 = -0.023264252;
                }
            }
        } else {
            if (input[2] < 2.5) {
                if (input[6] < 97.0) {
                    var100 = -0.025006011;
                } else {
                    var100 = 0.024869313;
                }
            } else {
                if (input[4] < 17.0) {
                    var100 = 0.01751493;
                } else {
                    var100 = -0.02651141;
                }
            }
        }
    } else {
        if (input[6] < 1.0) {
            if (input[2] < 0.54356444) {
                if (input[1] < 0.039797068) {
                    var100 = -0.01702947;
                } else {
                    var100 = 0.023191081;
                }
            } else {
                if (input[1] < 3.707923) {
                    var100 = 0.024945626;
                } else {
                    var100 = -0.01532961;
                }
            }
        } else {
            if (input[4] < 69.0) {
                if (input[7] < 105.0) {
                    var100 = 0.016872127;
                } else {
                    var100 = -0.0036260844;
                }
            } else {
                if (input[11] < 21.0) {
                    var100 = 0.008555619;
                } else {
                    var100 = -0.024117758;
                }
            }
        }
    }
    double var101;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            var101 = 0.12499855;
        } else {
            var101 = -0.03124111;
        }
    } else {
        var101 = -0.031249983;
    }
    double var102;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            var102 = 0.110534206;
        } else {
            var102 = -0.030987484;
        }
    } else {
        var102 = -0.030996615;
    }
    double var103;
    if (input[0] < 66.0) {
        if (input[11] < 1.0) {
            if (input[9] < 1.0) {
                var103 = 0.099267766;
            } else {
                var103 = -0.029376073;
            }
        } else {
            var103 = -0.030748576;
        }
    } else {
        var103 = -0.030751763;
    }
    double var104;
    if (input[2] < 0.54356444) {
        if (input[1] < 0.039797068) {
            if (input[1] < 0.019165993) {
                if (input[1] < 0.00030207634) {
                    var104 = -0.030690316;
                } else {
                    var104 = 0.09021803;
                }
            } else {
                if (input[1] < 0.020008087) {
                    var104 = -0.02880284;
                } else {
                    var104 = 0.06903566;
                }
            }
        } else {
            if (input[1] < 2.123792) {
                if (input[3] < 5.0) {
                    var104 = 0.058865894;
                } else {
                    var104 = -0.029863665;
                }
            } else {
                if (input[1] < 3.707923) {
                    var104 = 0.07085607;
                } else {
                    var104 = -0.029453648;
                }
            }
        }
    } else {
        var104 = -0.03051506;
    }
    double var105;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.019165993) {
                var105 = 0.082807146;
            } else {
                var105 = 0.08800765;
            }
        } else {
            var105 = -0.030400908;
        }
    } else {
        var105 = -0.030285913;
    }
    double var106;
    if (input[0] < 66.0) {
        if (input[10] < 1.0) {
            if (input[9] < 1.0) {
                if (input[1] < 0.00030207634) {
                    var106 = -0.02140947;
                } else {
                    var106 = 0.07668757;
                }
            } else {
                var106 = -0.030048383;
            }
        } else {
            var106 = -0.030086929;
        }
    } else {
        var106 = -0.030064926;
    }
    double var107;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.019165993) {
                var107 = 0.071444444;
            } else {
                var107 = 0.0760658;
            }
        } else {
            var107 = -0.030093674;
        }
    } else {
        var107 = -0.02985072;
    }
    double var108;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            var108 = 0.06701321;
        } else {
            var108 = -0.029886797;
        }
    } else {
        var108 = -0.02964435;
    }
    double var109;
    if (input[4] < 1.0) {
        if (input[1] < 0.019165993) {
            if (input[9] < 1.0) {
                if (input[5] < 1.0) {
                    var109 = 0.06286806;
                } else {
                    var109 = -0.029755631;
                }
            } else {
                var109 = -0.029676218;
            }
        } else {
            if (input[3] < 8.0) {
                if (input[1] < 0.039797068) {
                    var109 = 0.06344919;
                } else {
                    var109 = -0.02261871;
                }
            } else {
                if (input[1] < 0.029009819) {
                    var109 = -0.017154379;
                } else {
                    var109 = -0.028681194;
                }
            }
        }
    } else {
        var109 = -0.02944322;
    }
    double var110;
    if (input[2] < 0.54356444) {
        if (input[1] < 0.039797068) {
            if (input[1] < 0.019165993) {
                if (input[1] < 0.00030207634) {
                    var110 = -0.030166635;
                } else {
                    var110 = 0.059788357;
                }
            } else {
                if (input[1] < 0.020008087) {
                    var110 = -0.027654383;
                } else {
                    var110 = 0.05064212;
                }
            }
        } else {
            if (input[1] < 2.123792) {
                if (input[3] < 7.0) {
                    var110 = 0.021709604;
                } else {
                    var110 = -0.028990379;
                }
            } else {
                if (input[1] < 3.707923) {
                    var110 = 0.052814215;
                } else {
                    var110 = -0.028025106;
                }
            }
        }
    } else {
        var110 = -0.029253978;
    }
    double var111;
    if (input[0] < 66.0) {
        if (input[11] < 1.0) {
            if (input[9] < 1.0) {
                if (input[3] < 13.0) {
                    var111 = 0.057517655;
                } else {
                    var111 = 0.056853294;
                }
            } else {
                var111 = -0.027685305;
            }
        } else {
            var111 = -0.029206386;
        }
    } else {
        var111 = -0.029069593;
    }
    double var112;
    if (input[0] < 66.0) {
        if (input[11] < 1.0) {
            if (input[9] < 1.0) {
                if (input[1] < 0.019165993) {
                    var112 = 0.05428326;
                } else {
                    var112 = 0.061135855;
                }
            } else {
                var112 = -0.027515084;
            }
        } else {
            var112 = -0.02902706;
        }
    } else {
        var112 = -0.028891856;
    }
    double var113;
    if (input[2] < 0.54356444) {
        if (input[1] < 0.039797068) {
            if (input[1] < 0.019165993) {
                if (input[1] < 0.00030207634) {
                    var113 = -0.029730503;
                } else {
                    var113 = 0.051986523;
                }
            } else {
                if (input[1] < 0.020008087) {
                    var113 = -0.027686683;
                } else {
                    var113 = 0.04462677;
                }
            }
        } else {
            if (input[1] < 2.123792) {
                if (input[3] < 7.0) {
                    var113 = 0.021048171;
                } else {
                    var113 = -0.028601794;
                }
            } else {
                if (input[1] < 3.707923) {
                    var113 = 0.04649438;
                } else {
                    var113 = -0.027668899;
                }
            }
        }
    } else {
        var113 = -0.028720323;
    }
    double var114;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var114 = 0.049770173;
            } else {
                if (input[1] < 0.019165993) {
                    var114 = 0.052099008;
                } else {
                    var114 = 0.057206422;
                }
            }
        } else {
            var114 = -0.02916137;
        }
    } else {
        var114 = -0.028555894;
    }
    double var115;
    if (input[2] < 0.54356444) {
        if (input[1] < 0.039797068) {
            if (input[1] < 0.00030207634) {
                var115 = -0.029343132;
            } else {
                if (input[1] < 0.019165993) {
                    var115 = 0.04806227;
                } else {
                    var115 = 0.029036645;
                }
            }
        } else {
            if (input[1] < 2.123792) {
                if (input[3] < 5.0) {
                    var115 = 0.037268996;
                } else {
                    var115 = -0.028040156;
                }
            } else {
                if (input[1] < 3.707923) {
                    var115 = 0.043154057;
                } else {
                    var115 = -0.02728563;
                }
            }
        }
    } else {
        var115 = -0.028397948;
    }
    double var116;
    if (input[0] < 66.0) {
        if (input[9] < 1.0) {
            if (input[1] < 0.039797068) {
                if (input[1] < 0.00030207634) {
                    var116 = -0.027922591;
                } else {
                    var116 = 0.046362776;
                }
            } else {
                if (input[1] < 2.123792) {
                    var116 = -0.016248409;
                } else {
                    var116 = 0.04905716;
                }
            }
        } else {
            var116 = -0.028443892;
        }
    } else {
        var116 = -0.0282467;
    }
    double var117;
    if (input[2] < 0.54356444) {
        if (input[1] < 0.039797068) {
            if (input[1] < 0.00030207634) {
                var117 = -0.028976584;
            } else {
                if (input[1] < 0.019165993) {
                    var117 = 0.044888474;
                } else {
                    var117 = 0.027263362;
                }
            }
        } else {
            if (input[1] < 2.123792) {
                if (input[3] < 7.0) {
                    var117 = 0.021989884;
                } else {
                    var117 = -0.027967572;
                }
            } else {
                if (input[1] < 3.707923) {
                    var117 = 0.042057913;
                } else {
                    var117 = -0.0268734;
                }
            }
        }
    } else {
        var117 = -0.028100869;
    }
    double var118;
    if (input[2] < 0.54356444) {
        if (input[1] < 0.039797068) {
            if (input[1] < 0.00030207634) {
                var118 = -0.028798608;
            } else {
                if (input[1] < 0.019165993) {
                    var118 = 0.043486845;
                } else {
                    var118 = 0.026589146;
                }
            }
        } else {
            if (input[1] < 2.123792) {
                if (input[3] < 7.0) {
                    var118 = 0.017794624;
                } else {
                    var118 = -0.027720058;
                }
            } else {
                if (input[1] < 3.707923) {
                    var118 = 0.039541896;
                } else {
                    var118 = -0.026658593;
                }
            }
        }
    } else {
        var118 = -0.027960885;
    }
    double var119;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var119 = 0.04204412;
            } else {
                if (input[1] < 0.019165993) {
                    var119 = 0.044901535;
                } else {
                    var119 = 0.050236385;
                }
            }
        } else {
            var119 = -0.028547883;
        }
    } else {
        var119 = -0.027827015;
    }
    double var120;
    if (input[2] < 0.54356444) {
        if (input[1] < 0.039797068) {
            if (input[1] < 0.00030207634) {
                var120 = -0.028455002;
            } else {
                if (input[1] < 0.019165993) {
                    var120 = 0.041097756;
                } else {
                    var120 = 0.025517454;
                }
            }
        } else {
            if (input[1] < 2.123792) {
                if (input[3] < 7.0) {
                    var120 = 0.015734555;
                } else {
                    var120 = -0.027405918;
                }
            } else {
                if (input[1] < 3.707923) {
                    var120 = 0.038540453;
                } else {
                    var120 = -0.026202032;
                }
            }
        }
    } else {
        var120 = -0.027698768;
    }
    double var121;
    if (input[0] < 66.0) {
        if (input[11] < 1.0) {
            if (input[9] < 1.0) {
                if (input[3] < 13.0) {
                    var121 = 0.04105279;
                } else {
                    var121 = 0.040011067;
                }
            } else {
                var121 = -0.026033027;
            }
        } else {
            var121 = -0.027870795;
        }
    } else {
        var121 = -0.027576217;
    }
    double var122;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var122 = 0.03889079;
            } else {
                if (input[1] < 0.019165993) {
                    var122 = 0.04180214;
                } else {
                    var122 = 0.046693612;
                }
            }
        } else {
            var122 = -0.02836961;
        }
    } else {
        var122 = -0.027457708;
    }
    double var123;
    if (input[2] < 0.54356444) {
        if (input[1] < 0.039797068) {
            if (input[1] < 0.019165993) {
                if (input[1] < 0.00030207634) {
                    var123 = -0.028110174;
                } else {
                    var123 = 0.03819455;
                }
            } else {
                if (input[1] < 0.020008087) {
                    var123 = -0.027578367;
                } else {
                    var123 = 0.033717945;
                }
            }
        } else {
            if (input[1] < 2.123792) {
                if (input[3] < 7.0) {
                    var123 = 0.016140884;
                } else {
                    var123 = -0.027371213;
                }
            } else {
                if (input[1] < 3.707923) {
                    var123 = 0.034476954;
                } else {
                    var123 = -0.026005534;
                }
            }
        }
    } else {
        var123 = -0.027344957;
    }
    double var124;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[3] < 14.0) {
                if (input[3] < 7.0) {
                    var124 = 0.039175477;
                } else {
                    var124 = 0.038081963;
                }
            } else {
                var124 = 0.037343714;
            }
        } else {
            var124 = -0.028195743;
        }
    } else {
        var124 = -0.027237127;
    }
    double var125;
    if (input[0] < 66.0) {
        if (input[11] < 1.0) {
            if (input[1] < 0.009063005) {
                if (input[9] < 1.0) {
                    var125 = 0.036413766;
                } else {
                    var125 = -0.015728;
                }
            } else {
                if (input[9] < 1.0) {
                    var125 = 0.040063027;
                } else {
                    var125 = -0.025010392;
                }
            }
        } else {
            var125 = -0.027403925;
        }
    } else {
        var125 = -0.027135273;
    }
    double var126;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var126 = 0.03570984;
            } else {
                if (input[1] < 0.019165993) {
                    var126 = 0.038670976;
                } else {
                    var126 = 0.04321778;
                }
            }
        } else {
            var126 = -0.02800187;
        }
    } else {
        var126 = -0.02703551;
    }
    double var127;
    if (input[0] < 66.0) {
        if (input[10] < 1.0) {
            if (input[1] < 0.04946518) {
                if (input[1] < 0.007911921) {
                    var127 = 0.035053562;
                } else {
                    var127 = 0.03789778;
                }
            } else {
                if (input[1] < 2.123792) {
                    var127 = -0.020385718;
                } else {
                    var127 = 0.036797523;
                }
            }
        } else {
            var127 = -0.027166357;
        }
    } else {
        var127 = -0.02694245;
    }
    double var128;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var128 = 0.03445397;
            } else {
                if (input[1] < 0.019165993) {
                    var128 = 0.037279915;
                } else {
                    var128 = 0.041693363;
                }
            }
        } else {
            var128 = -0.027815005;
        }
    } else {
        var128 = -0.026850998;
    }
    double var129;
    if (input[0] < 66.0) {
        if (input[11] < 1.0) {
            if (input[1] < 0.009063005) {
                if (input[9] < 1.0) {
                    var129 = 0.03389309;
                } else {
                    var129 = -0.014679955;
                }
            } else {
                if (input[9] < 1.0) {
                    var129 = 0.0372296;
                } else {
                    var129 = -0.024494255;
                }
            }
        } else {
            var129 = -0.027025139;
        }
    } else {
        var129 = -0.02676627;
    }
    double var130;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var130 = 0.033368643;
            } else {
                if (input[1] < 0.019165993) {
                    var130 = 0.036069166;
                } else {
                    var130 = 0.040323313;
                }
            }
        } else {
            var130 = -0.027585123;
        }
    } else {
        var130 = -0.0266828;
    }
    double var131;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[3] < 14.0) {
                var131 = 0.033903442;
            } else {
                var131 = 0.033038743;
            }
        } else {
            var131 = -0.027472278;
        }
    } else {
        var131 = -0.026604382;
    }
    double var132;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var132 = 0.032424174;
            } else {
                if (input[1] < 0.019165993) {
                    var132 = 0.03507125;
                } else {
                    var132 = 0.038980797;
                }
            }
        } else {
            var132 = -0.027412672;
        }
    } else {
        var132 = -0.026529184;
    }
    double var133;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var133 = 0.031999167;
            } else {
                if (input[1] < 0.019165993) {
                    var133 = 0.03460231;
                } else {
                    var133 = 0.038301054;
                }
            }
        } else {
            var133 = -0.027359752;
        }
    } else {
        var133 = -0.026457498;
    }
    double var134;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var134 = 0.03160185;
            } else {
                if (input[1] < 0.019165993) {
                    var134 = 0.034159314;
                } else {
                    var134 = 0.03769424;
                }
            }
        } else {
            var134 = -0.027302489;
        }
    } else {
        var134 = -0.026389167;
    }
    double var135;
    if (input[2] < 0.54356444) {
        if (input[1] < 0.039797068) {
            if (input[1] < 0.00030207634) {
                var135 = -0.0265248;
            } else {
                if (input[1] < 0.019165993) {
                    var135 = 0.031419717;
                } else {
                    var135 = 0.01993599;
                }
            }
        } else {
            if (input[1] < 2.123792) {
                if (input[1] < 0.04946518) {
                    var135 = -0.020137804;
                } else {
                    var135 = -0.026279718;
                }
            } else {
                if (input[1] < 3.707923) {
                    var135 = 0.028050113;
                } else {
                    var135 = -0.024739984;
                }
            }
        }
    } else {
        var135 = -0.026324067;
    }
    double var136;
    if (input[2] < 0.54356444) {
        if (input[1] < 0.039797068) {
            if (input[1] < 0.019165993) {
                if (input[1] < 0.00030207634) {
                    var136 = -0.026413932;
                } else {
                    var136 = 0.03107144;
                }
            } else {
                if (input[1] < 0.020008087) {
                    var136 = -0.025892401;
                } else {
                    var136 = 0.027909378;
                }
            }
        } else {
            if (input[1] < 2.123792) {
                if (input[1] < 0.04946518) {
                    var136 = -0.020450613;
                } else {
                    var136 = -0.026210098;
                }
            } else {
                if (input[1] < 3.707923) {
                    var136 = 0.02726538;
                } else {
                    var136 = -0.024510564;
                }
            }
        }
    } else {
        var136 = -0.026261797;
    }
    double var137;
    if (input[0] < 66.0) {
        if (input[11] < 1.0) {
            if (input[1] < 0.007911921) {
                var137 = 0.03055208;
            } else {
                if (input[9] < 1.0) {
                    var137 = 0.03337962;
                } else {
                    var137 = -0.023436435;
                }
            }
        } else {
            var137 = -0.026472349;
        }
    } else {
        var137 = -0.026203541;
    }
    double var138;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var138 = 0.030246053;
            } else {
                if (input[1] < 0.019165993) {
                    var138 = 0.03252493;
                } else {
                    var138 = 0.0359089;
                }
            }
        } else {
            var138 = -0.02705257;
        }
    } else {
        var138 = -0.026145617;
    }
    double var139;
    if (input[2] < 0.54356444) {
        if (input[1] < 0.039797068) {
            if (input[1] < 0.019165993) {
                if (input[1] < 0.00030207634) {
                    var139 = -0.026130764;
                } else {
                    var139 = 0.03013659;
                }
            } else {
                if (input[1] < 0.020008087) {
                    var139 = -0.024957929;
                } else {
                    var139 = 0.026431832;
                }
            }
        } else {
            if (input[1] < 2.123792) {
                if (input[1] < 0.060048103) {
                    var139 = -0.021277066;
                } else {
                    var139 = -0.026327679;
                }
            } else {
                if (input[1] < 3.707923) {
                    var139 = 0.026879394;
                } else {
                    var139 = -0.024089346;
                }
            }
        }
    } else {
        var139 = -0.026091749;
    }
    double var140;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[3] < 13.0) {
                var140 = 0.030697687;
            } else {
                var140 = 0.029843375;
            }
        } else {
            var140 = -0.026910564;
        }
    } else {
        var140 = -0.026040325;
    }
    double var141;
    if (input[0] < 66.0) {
        if (input[11] < 1.0) {
            if (input[1] < 0.009063005) {
                if (input[10] < 1.0) {
                    var141 = 0.029433696;
                } else {
                    var141 = -0.0126178935;
                }
            } else {
                if (input[10] < 1.0) {
                    var141 = 0.03210279;
                } else {
                    var141 = -0.023088662;
                }
            }
        } else {
            var141 = -0.026266426;
        }
    } else {
        var141 = -0.025992734;
    }
    double var142;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[3] < 13.0) {
                var142 = 0.030134842;
            } else {
                var142 = 0.029340832;
            }
        } else {
            var142 = -0.026742015;
        }
    } else {
        var142 = -0.025944356;
    }
    double var143;
    if (input[0] < 66.0) {
        if (input[11] < 1.0) {
            if (input[1] < 0.007911921) {
                var143 = 0.028967056;
            } else {
                if (input[10] < 1.0) {
                    var143 = 0.031439062;
                } else {
                    var143 = -0.02286796;
                }
            }
        } else {
            var143 = -0.026174126;
        }
    } else {
        var143 = -0.02590098;
    }
    double var144;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var144 = 0.02875548;
            } else {
                if (input[1] < 0.019165993) {
                    var144 = 0.030711431;
                } else {
                    var144 = 0.03374135;
                }
            }
        } else {
            var144 = -0.026603041;
        }
    } else {
        var144 = -0.025857398;
    }
    double var145;
    if (input[4] < 1.0) {
        if (input[9] < 1.0) {
            if (input[1] < 0.029009819) {
                if (input[1] < 0.019165993) {
                    var145 = 0.02832293;
                } else {
                    var145 = 0.009944517;
                }
            } else {
                if (input[3] < 9.0) {
                    var145 = 0.016102938;
                } else {
                    var145 = -0.022328414;
                }
            }
        } else {
            var145 = -0.026067385;
        }
    } else {
        var145 = -0.025812468;
    }
    double var146;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var146 = 0.028375585;
            } else {
                if (input[1] < 0.019165993) {
                    var146 = 0.030208353;
                } else {
                    var146 = 0.03320373;
                }
            }
        } else {
            var146 = -0.026578516;
        }
    } else {
        var146 = -0.025778249;
    }
    double var147;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var147 = 0.028197622;
            } else {
                if (input[1] < 0.019165993) {
                    var147 = 0.029999001;
                } else {
                    var147 = 0.03283521;
                }
            }
        } else {
            var147 = -0.026512086;
        }
    } else {
        var147 = -0.025741545;
    }
    double var148;
    if (input[0] < 66.0) {
        if (input[11] < 1.0) {
            if (input[9] < 1.0) {
                if (input[3] < 13.0) {
                    var148 = 0.028906574;
                } else {
                    var148 = 0.028170748;
                }
            } else {
                var148 = -0.02252273;
            }
        } else {
            var148 = -0.025948608;
        }
    } else {
        var148 = -0.02570799;
    }
    double var149;
    if (input[2] < 0.54356444) {
        if (input[1] < 0.039797068) {
            if (input[1] < 0.019165993) {
                if (input[1] < 0.00030207634) {
                    var149 = -0.025444299;
                } else {
                    var149 = 0.028031787;
                }
            } else {
                if (input[1] < 0.020008087) {
                    var149 = -0.024158482;
                } else {
                    var149 = 0.023882294;
                }
            }
        } else {
            if (input[1] < 2.123792) {
                if (input[1] < 0.04946518) {
                    var149 = -0.017580498;
                } else {
                    var149 = -0.025390957;
                }
            } else {
                if (input[1] < 3.707923) {
                    var149 = 0.024064716;
                } else {
                    var149 = -0.023156231;
                }
            }
        }
    } else {
        var149 = -0.025673047;
    }
    double var150;
    if (input[0] < 66.0) {
        if (input[11] < 1.0) {
            if (input[1] < 0.009063005) {
                if (input[9] < 1.0) {
                    var150 = 0.027733255;
                } else {
                    var150 = -0.00995571;
                }
            } else {
                if (input[9] < 1.0) {
                    var150 = 0.029837016;
                } else {
                    var150 = -0.021900943;
                }
            }
        } else {
            var150 = -0.025880633;
        }
    } else {
        var150 = -0.02564301;
    }
    double var151;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var151 = 0.027589932;
            } else {
                if (input[1] < 0.019165993) {
                    var151 = 0.029174313;
                } else {
                    var151 = 0.03164705;
                }
            }
        } else {
            var151 = -0.02634154;
        }
    } else {
        var151 = -0.025610907;
    }
    double var152;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var152 = 0.027455736;
            } else {
                if (input[1] < 0.019165993) {
                    var152 = 0.02901358;
                } else {
                    var152 = 0.03140516;
                }
            }
        } else {
            var152 = -0.02627948;
        }
    } else {
        var152 = -0.025582079;
    }
    double var153;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            var153 = 0.027546763;
        } else {
            var153 = -0.026259825;
        }
    } else {
        var153 = -0.02555455;
    }
    double var154;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var154 = 0.027218092;
            } else {
                if (input[1] < 0.019165993) {
                    var154 = 0.028693885;
                } else {
                    var154 = 0.030889196;
                }
            }
        } else {
            var154 = -0.026231412;
        }
    } else {
        var154 = -0.025528386;
    }
    double var155;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            var155 = 0.027298754;
        } else {
            var155 = -0.026173044;
        }
    } else {
        var155 = -0.025503168;
    }
    double var156;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            var156 = 0.027190799;
        } else {
            var156 = -0.0261199;
        }
    } else {
        var156 = -0.025479604;
    }
    double var157;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            var157 = 0.027086714;
        } else {
            var157 = -0.026069665;
        }
    } else {
        var157 = -0.02545696;
    }
    double var158;
    if (input[0] < 66.0) {
        if (input[11] < 1.0) {
            if (input[9] < 1.0) {
                if (input[1] < 0.007911921) {
                    var158 = 0.02679624;
                } else {
                    var158 = 0.028450418;
                }
            } else {
                var158 = -0.021076685;
            }
        } else {
            var158 = -0.02563774;
        }
    } else {
        var158 = -0.025436714;
    }
    double var159;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            var159 = 0.026889702;
        } else {
            var159 = -0.025973007;
        }
    } else {
        var159 = -0.025414754;
    }
    double var160;
    if (input[0] < 66.0) {
        if (input[10] < 1.0) {
            if (input[9] < 1.0) {
                if (input[1] < 0.007911921) {
                    var160 = 0.026616974;
                } else {
                    var160 = 0.028006686;
                }
            } else {
                var160 = -0.025479494;
            }
        } else {
            var160 = -0.025564114;
        }
    } else {
        var160 = -0.025396392;
    }
    double var161;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var161 = 0.026535673;
            } else {
                var161 = 0.028039673;
            }
        } else {
            var161 = -0.025904184;
        }
    } else {
        var161 = -0.025376732;
    }
    double var162;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var162 = 0.026457906;
            } else {
                var162 = 0.027930876;
            }
        } else {
            var162 = -0.025880894;
        }
    } else {
        var162 = -0.02535891;
    }
    double var163;
    if (input[0] < 66.0) {
        if (input[11] < 1.0) {
            if (input[9] < 1.0) {
                var163 = 0.026566386;
            } else {
                var163 = -0.019909551;
            }
        } else {
            var163 = -0.025511552;
        }
    } else {
        var163 = -0.025343165;
    }
    double var164;
    if (input[2] < 0.54356444) {
        if (input[1] < 0.039797068) {
            if (input[1] < 0.019165993) {
                if (input[1] < 0.00030207634) {
                    var164 = -0.02424345;
                } else {
                    var164 = 0.026424993;
                }
            } else {
                if (input[1] < 0.020008087) {
                    var164 = -0.022833431;
                } else {
                    var164 = 0.022046302;
                }
            }
        } else {
            if (input[1] < 2.123792) {
                if (input[1] < 0.060048103) {
                    var164 = -0.018017715;
                } else {
                    var164 = -0.02518109;
                }
            } else {
                if (input[1] < 3.707923) {
                    var164 = 0.021864388;
                } else {
                    var164 = -0.020619037;
                }
            }
        }
    } else {
        var164 = -0.025326136;
    }
    double var165;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var165 = 0.026251007;
            } else {
                var165 = 0.027613048;
            }
        } else {
            var165 = -0.025811983;
        }
    } else {
        var165 = -0.025310773;
    }
    double var166;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var166 = 0.02618806;
            } else {
                var166 = 0.027527437;
            }
        } else {
            var166 = -0.025776062;
        }
    } else {
        var166 = -0.02529621;
    }
    double var167;
    if (input[2] < 0.54356444) {
        if (input[1] < 0.039797068) {
            if (input[1] < 0.019165993) {
                if (input[1] < 0.00030207634) {
                    var167 = -0.024046088;
                } else {
                    var167 = 0.026232967;
                }
            } else {
                if (input[1] < 0.020008087) {
                    var167 = -0.022970254;
                } else {
                    var167 = 0.02136623;
                }
            }
        } else {
            if (input[1] < 2.123792) {
                if (input[3] < 8.0) {
                    var167 = 0.011668116;
                } else {
                    var167 = -0.02453952;
                }
            } else {
                if (input[1] < 3.707923) {
                    var167 = 0.021555629;
                } else {
                    var167 = -0.020362673;
                }
            }
        }
    } else {
        var167 = -0.025282517;
    }
    double var168;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var168 = 0.026074478;
            } else {
                var168 = 0.027330404;
            }
        } else {
            var168 = -0.025739858;
        }
    } else {
        var168 = -0.025269026;
    }
    double var169;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var169 = 0.0260206;
            } else {
                var169 = 0.027255341;
            }
        } else {
            var169 = -0.025706712;
        }
    } else {
        var169 = -0.025256544;
    }
    double var170;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var170 = 0.025969466;
            } else {
                var170 = 0.0272094;
            }
        } else {
            var170 = -0.0256799;
        }
    } else {
        var170 = -0.025244562;
    }
    double var171;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var171 = 0.02592097;
            } else {
                var171 = 0.02714023;
            }
        } else {
            var171 = -0.025646547;
        }
    } else {
        var171 = -0.025233144;
    }
    double var172;
    if (input[4] < 1.0) {
        if (input[9] < 1.0) {
            if (input[1] < 0.039797068) {
                if (input[5] < 1.0) {
                    var172 = 0.025455678;
                } else {
                    var172 = -0.025270242;
                }
            } else {
                if (input[1] < 2.123792) {
                    var172 = -0.023316761;
                } else {
                    var172 = 0.016545465;
                }
            }
        } else {
            var172 = -0.025376914;
        }
    } else {
        var172 = -0.025218755;
    }
    double var173;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var173 = 0.025831556;
            } else {
                var173 = 0.027000764;
            }
        } else {
            var173 = -0.025628684;
        }
    } else {
        var173 = -0.025212018;
    }
    double var174;
    if (input[2] < 0.54356444) {
        if (input[1] < 0.039797068) {
            if (input[1] < 0.019165993) {
                if (input[1] < 0.00030207634) {
                    var174 = -0.023607232;
                } else {
                    var174 = 0.025879422;
                }
            } else {
                if (input[1] < 0.020008087) {
                    var174 = -0.022807015;
                } else {
                    var174 = 0.02064331;
                }
            }
        } else {
            if (input[1] < 2.123792) {
                if (input[3] < 9.0) {
                    var174 = 0.010982386;
                } else {
                    var174 = -0.02425561;
                }
            } else {
                if (input[1] < 3.707923) {
                    var174 = 0.021225164;
                } else {
                    var174 = -0.019643055;
                }
            }
        }
    } else {
        var174 = -0.025202004;
    }
    double var175;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var175 = 0.025750456;
            } else {
                var175 = 0.026839927;
            }
        } else {
            var175 = -0.025577856;
        }
    } else {
        var175 = -0.025192657;
    }
    double var176;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var176 = 0.025713032;
            } else {
                var176 = 0.026781624;
            }
        } else {
            var176 = -0.025549639;
        }
    } else {
        var176 = -0.02518387;
    }
    double var177;
    if (input[2] < 0.54356444) {
        if (input[1] < 0.039797068) {
            if (input[1] < 0.019165993) {
                if (input[1] < 0.00030207634) {
                    var177 = -0.023278743;
                } else {
                    var177 = 0.02576371;
                }
            } else {
                if (input[1] < 0.020008087) {
                    var177 = -0.022266189;
                } else {
                    var177 = 0.020540386;
                }
            }
        } else {
            if (input[1] < 2.123792) {
                if (input[3] < 9.0) {
                    var177 = 0.010160347;
                } else {
                    var177 = -0.024056062;
                }
            } else {
                if (input[1] < 3.707923) {
                    var177 = 0.021584075;
                } else {
                    var177 = -0.018595373;
                }
            }
        }
    } else {
        var177 = -0.025175396;
    }
    double var178;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            if (input[1] < 0.007911921) {
                var178 = 0.025643675;
            } else {
                var178 = 0.026669463;
            }
        } else {
            var178 = -0.02551773;
        }
    } else {
        var178 = -0.02516744;
    }
    double var179;
    if (input[2] < 0.54356444) {
        if (input[1] < 0.039797068) {
            if (input[1] < 0.019165993) {
                if (input[1] < 0.00030207634) {
                    var179 = -0.023020227;
                } else {
                    var179 = 0.025695214;
                }
            } else {
                if (input[1] < 0.020008087) {
                    var179 = -0.022204671;
                } else {
                    var179 = 0.020161202;
                }
            }
        } else {
            if (input[1] < 2.123792) {
                if (input[3] < 9.0) {
                    var179 = 0.009531277;
                } else {
                    var179 = -0.024093566;
                }
            } else {
                if (input[1] < 3.707923) {
                    var179 = 0.021542132;
                } else {
                    var179 = -0.018368505;
                }
            }
        }
    } else {
        var179 = -0.025159884;
    }
    double var180;
    if (input[2] < 0.54356444) {
        if (input[1] < 0.039797068) {
            if (input[1] < 0.019165993) {
                if (input[1] < 0.00030207634) {
                    var180 = -0.022957755;
                } else {
                    var180 = 0.025661647;
                }
            } else {
                if (input[1] < 0.020008087) {
                    var180 = -0.02218622;
                } else {
                    var180 = 0.019907363;
                }
            }
        } else {
            if (input[1] < 2.123792) {
                if (input[1] < 0.04946518) {
                    var180 = -0.012450586;
                } else {
                    var180 = -0.023751523;
                }
            } else {
                if (input[1] < 3.707923) {
                    var180 = 0.02165614;
                } else {
                    var180 = -0.01807397;
                }
            }
        }
    } else {
        var180 = -0.025152618;
    }
    double var181;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            var181 = 0.025709242;
        } else {
            var181 = -0.025480552;
        }
    } else {
        var181 = -0.025145704;
    }
    double var182;
    if (input[0] < 66.0) {
        if (input[11] < 1.0) {
            if (input[9] < 1.0) {
                var182 = 0.025674203;
            } else {
                var182 = -0.016798917;
            }
        } else {
            var182 = -0.025231306;
        }
    } else {
        var182 = -0.025140101;
    }
    double var183;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            var183 = 0.025647748;
        } else {
            var183 = -0.025435746;
        }
    } else {
        var183 = -0.02513272;
    }
    double var184;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            var184 = 0.02561825;
        } else {
            var184 = -0.025426058;
        }
    } else {
        var184 = -0.025126502;
    }
    double var185;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            var185 = 0.025587363;
        } else {
            var185 = -0.02539345;
        }
    } else {
        var185 = -0.025120655;
    }
    double var186;
    if (input[4] < 1.0) {
        if (input[9] < 1.0) {
            if (input[1] < 0.039797068) {
                if (input[5] < 1.0) {
                    var186 = 0.024832645;
                } else {
                    var186 = -0.025041586;
                }
            } else {
                if (input[1] < 2.123792) {
                    var186 = -0.022534857;
                } else {
                    var186 = 0.017317258;
                }
            }
        } else {
            var186 = -0.025214812;
        }
    } else {
        var186 = -0.025112038;
    }
    double var187;
    if (input[2] < 0.54356444) {
        if (input[1] < 0.039797068) {
            if (input[1] < 0.019165993) {
                if (input[1] < 0.00030207634) {
                    var187 = -0.022259776;
                } else {
                    var187 = 0.025461508;
                }
            } else {
                if (input[1] < 0.020008087) {
                    var187 = -0.022127962;
                } else {
                    var187 = 0.018742671;
                }
            }
        } else {
            if (input[1] < 2.123792) {
                if (input[3] < 8.0) {
                    var187 = 0.013061178;
                } else {
                    var187 = -0.023133343;
                }
            } else {
                if (input[1] < 3.707923) {
                    var187 = 0.02062824;
                } else {
                    var187 = -0.017089564;
                }
            }
        }
    } else {
        var187 = -0.025110057;
    }
    double var188;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            var188 = 0.025507724;
        } else {
            var188 = -0.025355339;
        }
    } else {
        var188 = -0.025104905;
    }
    double var189;
    if (input[0] < 66.0) {
        if (input[11] < 1.0) {
            if (input[10] < 1.0) {
                var189 = 0.025486698;
            } else {
                var189 = -0.015347004;
            }
        } else {
            var189 = -0.025145352;
        }
    } else {
        var189 = -0.025101492;
    }
    double var190;
    if (input[0] < 66.0) {
        if (input[11] < 1.0) {
            if (input[9] < 1.0) {
                var190 = 0.025463238;
            } else {
                var190 = -0.014705501;
            }
        } else {
            var190 = -0.025132144;
        }
    } else {
        var190 = -0.025096659;
    }
    double var191;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            var191 = 0.025446415;
        } else {
            var191 = -0.025331274;
        }
    } else {
        var191 = -0.02509129;
    }
    double var192;
    if (input[2] < 0.54356444) {
        var192 = 0.023831215;
    } else {
        var192 = -0.025086958;
    }
    double var193;
    if (input[2] < 0.54356444) {
        if (input[1] < 0.039797068) {
            if (input[1] < 0.019165993) {
                if (input[1] < 0.00030207634) {
                    var193 = -0.021575682;
                } else {
                    var193 = 0.025335759;
                }
            } else {
                if (input[3] < 45.0) {
                    var193 = 0.018405266;
                } else {
                    var193 = -0.019921524;
                }
            }
        } else {
            if (input[1] < 2.123792) {
                if (input[3] < 9.0) {
                    var193 = 0.01154855;
                } else {
                    var193 = -0.023104897;
                }
            } else {
                if (input[1] < 3.707923) {
                    var193 = 0.01878194;
                } else {
                    var193 = -0.01560768;
                }
            }
        }
    } else {
        var193 = -0.025082914;
    }
    double var194;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            var194 = 0.025384594;
        } else {
            var194 = -0.025309402;
        }
    } else {
        var194 = -0.0250792;
    }
    double var195;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            var195 = 0.025369063;
        } else {
            var195 = -0.025270844;
        }
    } else {
        var195 = -0.02507554;
    }
    double var196;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            var196 = 0.025359033;
        } else {
            var196 = -0.025253056;
        }
    } else {
        var196 = -0.025072247;
    }
    double var197;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            var197 = 0.025341867;
        } else {
            var197 = -0.025235519;
        }
    } else {
        var197 = -0.025068829;
    }
    double var198;
    if (input[2] < 0.54356444) {
        if (input[1] < 0.039797068) {
            if (input[1] < 0.019165993) {
                if (input[1] < 0.00030207634) {
                    var198 = -0.020799464;
                } else {
                    var198 = 0.02525708;
                }
            } else {
                if (input[3] < 42.0) {
                    var198 = 0.018563172;
                } else {
                    var198 = -0.017789701;
                }
            }
        } else {
            if (input[1] < 2.123792) {
                if (input[3] < 9.0) {
                    var198 = 0.00917322;
                } else {
                    var198 = -0.02268547;
                }
            } else {
                if (input[1] < 3.707923) {
                    var198 = 0.018613499;
                } else {
                    var198 = -0.01489068;
                }
            }
        }
    } else {
        var198 = -0.02506575;
    }
    double var199;
    if (input[2] < 0.54356444) {
        if (input[0] < 66.0) {
            var199 = 0.025309352;
        } else {
            var199 = -0.025224302;
        }
    } else {
        var199 = -0.025062835;
    }
    double var200;
    if (input[2] < 0.54356444) {
        var200 = 0.02358023;
    } else {
        var200 = -0.025060048;
    }
    double var201;
    if (input[1] < 0.289737) {
        if (input[2] < 3.0) {
            if (input[5] < 193.0) {
                if (input[10] < 210.0) {
                    var201 = -0.031217052;
                } else {
                    var201 = 0.1233796;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var201 = -0.028660929;
                } else {
                    var201 = 0.12411739;
                }
            }
        } else {
            if (input[7] < 255.0) {
                if (input[8] < 9.0) {
                    var201 = -0.009894638;
                } else {
                    var201 = 0.11009959;
                }
            } else {
                if (input[10] < 16.0) {
                    var201 = -0.031021718;
                } else {
                    var201 = 0.11870611;
                }
            }
        }
    } else {
        if (input[2] < 2.5) {
            if (input[2] < 2.4056392) {
                if (input[6] < 182.0) {
                    var201 = -0.031150071;
                } else {
                    var201 = 0.06693589;
                }
            } else {
                if (input[1] < 1.192523) {
                    var201 = -0.013505332;
                } else {
                    var201 = 0.11179276;
                }
            }
        } else {
            if (input[10] < 3.0) {
                if (input[2] < 3.0) {
                    var201 = -0.012115782;
                } else {
                    var201 = 0.12257528;
                }
            } else {
                if (input[7] < 255.0) {
                    var201 = 0.12421336;
                } else {
                    var201 = 0.053475864;
                }
            }
        }
    }
    double var202;
    if (input[1] < 0.289737) {
        if (input[2] < 3.0) {
            if (input[5] < 193.0) {
                if (input[10] < 210.0) {
                    var202 = -0.03096279;
                } else {
                    var202 = 0.110020936;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var202 = -0.028639738;
                } else {
                    var202 = 0.11009761;
                }
            }
        } else {
            if (input[4] < 34.0) {
                if (input[5] < 129.0) {
                    var202 = -0.014953928;
                } else {
                    var202 = 0.11166549;
                }
            } else {
                if (input[10] < 22.0) {
                    var202 = 0.07216291;
                } else {
                    var202 = 0.108588375;
                }
            }
        }
    } else {
        if (input[2] < 2.4056392) {
            if (input[5] < 154.0) {
                if (input[0] < 1692.0) {
                    var202 = -0.03092804;
                } else {
                    var202 = -0.0020406544;
                }
            } else {
                if (input[4] < 254.0) {
                    var202 = 0.07648372;
                } else {
                    var202 = -0.015529198;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[2] < 3.0) {
                    var202 = -0.022423146;
                } else {
                    var202 = 0.10080852;
                }
            } else {
                if (input[10] < 1.0) {
                    var202 = 0.03023236;
                } else {
                    var202 = 0.11013322;
                }
            }
        }
    }
    double var203;
    if (input[1] < 0.289737) {
        if (input[2] < 3.0) {
            if (input[5] < 193.0) {
                if (input[6] < 156.0) {
                    var203 = -0.030726796;
                } else {
                    var203 = -0.017531969;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var203 = -0.02837695;
                } else {
                    var203 = 0.09938967;
                }
            }
        } else {
            if (input[4] < 34.0) {
                if (input[5] < 129.0) {
                    var203 = -0.0148226265;
                } else {
                    var203 = 0.10065826;
                }
            } else {
                if (input[6] < 1.0) {
                    var203 = -0.015765695;
                } else {
                    var203 = 0.097900204;
                }
            }
        }
    } else {
        if (input[2] < 2.4056392) {
            if (input[5] < 154.0) {
                if (input[6] < 182.0) {
                    var203 = -0.030721826;
                } else {
                    var203 = 0.05741827;
                }
            } else {
                if (input[4] < 254.0) {
                    var203 = 0.0799651;
                } else {
                    var203 = -0.016692316;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[2] < 3.0) {
                    var203 = -0.023014473;
                } else {
                    var203 = 0.09105684;
                }
            } else {
                if (input[6] < 1.0) {
                    var203 = 0.038403686;
                } else {
                    var203 = 0.09893012;
                }
            }
        }
    }
    double var204;
    if (input[1] < 0.289737) {
        if (input[2] < 3.0) {
            if (input[5] < 193.0) {
                if (input[10] < 210.0) {
                    var204 = -0.030480577;
                } else {
                    var204 = 0.10185807;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var204 = -0.028245011;
                } else {
                    var204 = 0.092256024;
                }
            }
        } else {
            if (input[7] < 255.0) {
                if (input[8] < 9.0) {
                    var204 = -0.010421058;
                } else {
                    var204 = 0.08290548;
                }
            } else {
                if (input[10] < 16.0) {
                    var204 = -0.03096523;
                } else {
                    var204 = 0.08965823;
                }
            }
        }
    } else {
        if (input[2] < 2.4056392) {
            if (input[5] < 154.0) {
                if (input[6] < 182.0) {
                    var204 = -0.03052256;
                } else {
                    var204 = 0.04169921;
                }
            } else {
                if (input[5] < 236.0) {
                    var204 = 0.06264653;
                } else {
                    var204 = -0.014680574;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[2] < 3.0) {
                    var204 = -0.022426188;
                } else {
                    var204 = 0.08364272;
                }
            } else {
                if (input[10] < 1.0) {
                    var204 = 0.025520802;
                } else {
                    var204 = 0.09011059;
                }
            }
        }
    }
    double var205;
    if (input[2] < 3.0) {
        if (input[10] < 16.0) {
            if (input[5] < 193.0) {
                if (input[0] < 1692.0) {
                    var205 = -0.030255595;
                } else {
                    var205 = 0.08475818;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var205 = -0.028149063;
                } else {
                    var205 = 0.08585986;
                }
            }
        } else {
            if (input[5] < 41.0) {
                if (input[4] < 101.0) {
                    var205 = -0.024641206;
                } else {
                    var205 = 0.077948116;
                }
            } else {
                if (input[4] < 6.0) {
                    var205 = 0.040798917;
                } else {
                    var205 = 0.082887575;
                }
            }
        }
    } else {
        if (input[7] < 255.0) {
            if (input[4] < 29.0) {
                if (input[6] < 38.0) {
                    var205 = 0.033415835;
                } else {
                    var205 = 0.08120393;
                }
            } else {
                if (input[6] < 1.0) {
                    var205 = 0.05318287;
                } else {
                    var205 = 0.08312777;
                }
            }
        } else {
            if (input[10] < 16.0) {
                if (input[5] < 129.0) {
                    var205 = -0.030189607;
                } else {
                    var205 = 0.081347615;
                }
            } else {
                var205 = 0.08712167;
            }
        }
    }
    double var206;
    if (input[1] < 0.289737) {
        if (input[2] < 3.0) {
            if (input[10] < 210.0) {
                if (input[6] < 156.0) {
                    var206 = -0.030037193;
                } else {
                    var206 = -0.015396202;
                }
            } else {
                var206 = 0.085994415;
            }
        } else {
            if (input[11] < 64.0) {
                if (input[6] < 97.0) {
                    var206 = -0.008148375;
                } else {
                    var206 = 0.062382627;
                }
            } else {
                if (input[6] < 1.0) {
                    var206 = -0.025215078;
                } else {
                    var206 = 0.07997196;
                }
            }
        }
    } else {
        if (input[2] < 2.4056392) {
            if (input[6] < 166.0) {
                if (input[2] < 2.25) {
                    var206 = -0.030015275;
                } else {
                    var206 = -0.009096689;
                }
            } else {
                var206 = 0.053941127;
            }
        } else {
            if (input[11] < 1.0) {
                if (input[2] < 3.0) {
                    var206 = -0.022806464;
                } else {
                    var206 = 0.0720064;
                }
            } else {
                if (input[10] < 1.0) {
                    var206 = 0.022211408;
                } else {
                    var206 = 0.076805554;
                }
            }
        }
    }
    double var207;
    if (input[1] < 0.289737) {
        if (input[2] < 3.0) {
            if (input[5] < 193.0) {
                if (input[0] < 1692.0) {
                    var207 = -0.029812593;
                } else {
                    var207 = 0.112603806;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var207 = -0.027736753;
                } else {
                    var207 = 0.07855198;
                }
            }
        } else {
            if (input[7] < 255.0) {
                if (input[8] < 9.0) {
                    var207 = -0.01169844;
                } else {
                    var207 = 0.06683294;
                }
            } else {
                if (input[10] < 16.0) {
                    var207 = -0.030490845;
                } else {
                    var207 = 0.07150011;
                }
            }
        }
    } else {
        if (input[2] < 2.4056392) {
            if (input[5] < 154.0) {
                if (input[0] < 1692.0) {
                    var207 = -0.029857073;
                } else {
                    var207 = -0.0030143147;
                }
            } else {
                if (input[5] < 236.0) {
                    var207 = 0.05526749;
                } else {
                    var207 = -0.016809126;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[2] < 3.0) {
                    var207 = -0.02183157;
                } else {
                    var207 = 0.06750332;
                }
            } else {
                if (input[10] < 1.0) {
                    var207 = 0.021505497;
                } else {
                    var207 = 0.07164175;
                }
            }
        }
    }
    double var208;
    if (input[2] < 3.0) {
        if (input[10] < 16.0) {
            if (input[0] < 1692.0) {
                if (input[6] < 133.0) {
                    var208 = -0.029623602;
                } else {
                    var208 = -0.018350534;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var208 = -0.017683994;
                } else {
                    var208 = 0.07105606;
                }
            }
        } else {
            if (input[7] < 49.0) {
                if (input[0] < 848.0) {
                    var208 = -0.021783467;
                } else {
                    var208 = 0.062317807;
                }
            } else {
                if (input[2] < 2.4056392) {
                    var208 = -0.029534718;
                } else {
                    var208 = 0.067924134;
                }
            }
        }
    } else {
        if (input[7] < 255.0) {
            if (input[8] < 9.0) {
                if (input[8] < 8.0) {
                    var208 = 0.06607712;
                } else {
                    var208 = -0.0048440327;
                }
            } else {
                if (input[8] < 255.0) {
                    var208 = 0.067402326;
                } else {
                    var208 = 0.036929127;
                }
            }
        } else {
            if (input[10] < 16.0) {
                if (input[0] < 1088.0) {
                    var208 = -0.029790452;
                } else {
                    var208 = 0.070364706;
                }
            } else {
                var208 = 0.0701885;
            }
        }
    }
    double var209;
    if (input[1] < 0.289737) {
        if (input[2] < 3.0) {
            if (input[5] < 192.0) {
                if (input[6] < 156.0) {
                    var209 = -0.029418776;
                } else {
                    var209 = -0.015624083;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var209 = -0.027499903;
                } else {
                    var209 = 0.067091234;
                }
            }
        } else {
            if (input[4] < 31.0) {
                if (input[5] < 129.0) {
                    var209 = -0.016283657;
                } else {
                    var209 = 0.06717472;
                }
            } else {
                if (input[6] < 1.0) {
                    var209 = -0.01926141;
                } else {
                    var209 = 0.064389385;
                }
            }
        }
    } else {
        if (input[2] < 2.4056392) {
            if (input[5] < 154.0) {
                var209 = -0.029435977;
            } else {
                if (input[4] < 254.0) {
                    var209 = 0.05761663;
                } else {
                    var209 = -0.015453922;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[2] < 3.0) {
                    var209 = -0.020994155;
                } else {
                    var209 = 0.06005189;
                }
            } else {
                if (input[6] < 1.0) {
                    var209 = 0.024118876;
                } else {
                    var209 = 0.06337692;
                }
            }
        }
    }
    double var210;
    if (input[1] < 0.289737) {
        if (input[2] < 3.0) {
            if (input[5] < 193.0) {
                if (input[0] < 1692.0) {
                    var210 = -0.02921404;
                } else {
                    var210 = 0.09781336;
                }
            } else {
                if (input[9] < 1.0) {
                    var210 = -0.027544722;
                } else {
                    var210 = 0.06713663;
                }
            }
        } else {
            if (input[4] < 31.0) {
                if (input[5] < 129.0) {
                    var210 = -0.01643329;
                } else {
                    var210 = 0.06378016;
                }
            } else {
                if (input[0] < 672.0) {
                    var210 = 0.05001985;
                } else {
                    var210 = 0.06404376;
                }
            }
        }
    } else {
        if (input[2] < 2.4056392) {
            if (input[5] < 154.0) {
                var210 = -0.02924561;
            } else {
                if (input[4] < 254.0) {
                    var210 = 0.05734391;
                } else {
                    var210 = -0.01439329;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[2] < 3.0) {
                    var210 = -0.021161571;
                } else {
                    var210 = 0.057046533;
                }
            } else {
                if (input[10] < 1.0) {
                    var210 = 0.016637048;
                } else {
                    var210 = 0.060041487;
                }
            }
        }
    }
    double var211;
    if (input[1] < 0.289737) {
        if (input[2] < 3.0) {
            if (input[5] < 193.0) {
                if (input[10] < 210.0) {
                    var211 = -0.029028637;
                } else {
                    var211 = 0.07945014;
                }
            } else {
                if (input[9] < 1.0) {
                    var211 = -0.02721017;
                } else {
                    var211 = 0.0642329;
                }
            }
        } else {
            if (input[7] < 255.0) {
                if (input[6] < 41.0) {
                    var211 = 0.011546238;
                } else {
                    var211 = 0.056916784;
                }
            } else {
                if (input[10] < 16.0) {
                    var211 = -0.030141795;
                } else {
                    var211 = 0.058870163;
                }
            }
        }
    } else {
        if (input[2] < 2.4056392) {
            if (input[6] < 182.0) {
                if (input[5] < 154.0) {
                    var211 = -0.029114863;
                } else {
                    var211 = 0.03206311;
                }
            } else {
                var211 = 0.057600923;
            }
        } else {
            if (input[10] < 3.0) {
                if (input[2] < 3.0) {
                    var211 = -0.014611731;
                } else {
                    var211 = 0.06060792;
                }
            } else {
                if (input[6] < 1.0) {
                    var211 = 0.023438474;
                } else {
                    var211 = 0.05713562;
                }
            }
        }
    }
    double var212;
    if (input[1] < 0.289737) {
        if (input[2] < 3.0) {
            if (input[5] < 193.0) {
                if (input[0] < 1692.0) {
                    var212 = -0.02884869;
                } else {
                    var212 = 0.09049889;
                }
            } else {
                if (input[9] < 1.0) {
                    var212 = -0.027043793;
                } else {
                    var212 = 0.06082834;
                }
            }
        } else {
            if (input[4] < 32.0) {
                if (input[11] < 64.0) {
                    var212 = -0.022920573;
                } else {
                    var212 = 0.036324922;
                }
            } else {
                if (input[6] < 1.0) {
                    var212 = -0.02006223;
                } else {
                    var212 = 0.05591212;
                }
            }
        }
    } else {
        if (input[2] < 2.25) {
            if (input[6] < 182.0) {
                if (input[5] < 154.0) {
                    var212 = -0.02897667;
                } else {
                    var212 = -0.00012712144;
                }
            } else {
                var212 = 0.037818853;
            }
        } else {
            if (input[11] < 1.0) {
                if (input[2] < 3.0) {
                    var212 = -0.02046071;
                } else {
                    var212 = 0.05078953;
                }
            } else {
                if (input[6] < 1.0) {
                    var212 = 0.019284649;
                } else {
                    var212 = 0.054376632;
                }
            }
        }
    }
    double var213;
    if (input[1] < 0.289737) {
        if (input[10] < 48.0) {
            if (input[0] < 1527.0) {
                if (input[10] < 16.0) {
                    var213 = -0.028691724;
                } else {
                    var213 = -0.013644393;
                }
            } else {
                if (input[7] < 1.0) {
                    var213 = -0.028304642;
                } else {
                    var213 = 0.061206568;
                }
            }
        } else {
            if (input[11] < 64.0) {
                if (input[4] < 101.0) {
                    var213 = -0.022112532;
                } else {
                    var213 = 0.060176875;
                }
            } else {
                if (input[7] < 1.0) {
                    var213 = -0.014286402;
                } else {
                    var213 = 0.05836868;
                }
            }
        }
    } else {
        if (input[11] < 1.0) {
            if (input[10] < 13.0) {
                if (input[0] < 1692.0) {
                    var213 = -0.02859789;
                } else {
                    var213 = 0.03846592;
                }
            } else {
                if (input[9] < 3.0) {
                    var213 = -0.028639803;
                } else {
                    var213 = 0.057337582;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[9] < 35.0) {
                    var213 = -0.02437841;
                } else {
                    var213 = 0.059040647;
                }
            } else {
                if (input[4] < 1.0) {
                    var213 = 0.014649925;
                } else {
                    var213 = 0.05210775;
                }
            }
        }
    }
    double var214;
    if (input[1] < 0.289737) {
        if (input[2] < 3.0) {
            if (input[5] < 193.0) {
                if (input[10] < 210.0) {
                    var214 = -0.028510142;
                } else {
                    var214 = 0.07184349;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var214 = -0.026844993;
                } else {
                    var214 = 0.056849238;
                }
            }
        } else {
            if (input[4] < 33.0) {
                if (input[11] < 64.0) {
                    var214 = -0.021768196;
                } else {
                    var214 = 0.033961933;
                }
            } else {
                if (input[3] < 22.0) {
                    var214 = 0.037401278;
                } else {
                    var214 = 0.053766638;
                }
            }
        }
    } else {
        if (input[2] < 2.4056392) {
            if (input[5] < 154.0) {
                if (input[0] < 1692.0) {
                    var214 = -0.028641326;
                } else {
                    var214 = -0.003790905;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var214 = -0.014344114;
                } else {
                    var214 = 0.043381553;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[2] < 3.0) {
                    var214 = -0.020859404;
                } else {
                    var214 = 0.047161795;
                }
            } else {
                if (input[10] < 1.0) {
                    var214 = 0.013011229;
                } else {
                    var214 = 0.049995612;
                }
            }
        }
    }
    double var215;
    if (input[1] < 0.16902113) {
        if (input[2] < 3.0) {
            if (input[5] < 192.0) {
                if (input[10] < 210.0) {
                    var215 = -0.028367683;
                } else {
                    var215 = 0.068486914;
                }
            } else {
                if (input[10] < 1.0) {
                    var215 = -0.022959953;
                } else {
                    var215 = 0.055493712;
                }
            }
        } else {
            if (input[7] < 255.0) {
                if (input[8] < 9.0) {
                    var215 = -0.016674567;
                } else {
                    var215 = 0.043959245;
                }
            } else {
                if (input[10] < 16.0) {
                    var215 = -0.030093765;
                } else {
                    var215 = 0.049556207;
                }
            }
        }
    } else {
        if (input[2] < 2.5) {
            if (input[5] < 147.0) {
                if (input[1] < 5.378899) {
                    var215 = -0.02817138;
                } else {
                    var215 = 0.012360687;
                }
            } else {
                if (input[10] < 4.0) {
                    var215 = -0.023300778;
                } else {
                    var215 = 0.048773732;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[2] < 3.0) {
                    var215 = -0.026064305;
                } else {
                    var215 = 0.058721818;
                }
            } else {
                if (input[7] < 255.0) {
                    var215 = 0.047914926;
                } else {
                    var215 = 0.0046641827;
                }
            }
        }
    }
    double var216;
    if (input[1] < 0.16902113) {
        if (input[10] < 48.0) {
            if (input[5] < 193.0) {
                if (input[0] < 1692.0) {
                    var216 = -0.028198078;
                } else {
                    var216 = 0.054950006;
                }
            } else {
                if (input[9] < 1.0) {
                    var216 = -0.015512778;
                } else {
                    var216 = 0.053352494;
                }
            }
        } else {
            if (input[5] < 38.0) {
                if (input[11] < 64.0) {
                    var216 = -0.026752403;
                } else {
                    var216 = 0.04307134;
                }
            } else {
                if (input[7] < 73.0) {
                    var216 = 0.03669269;
                } else {
                    var216 = 0.053890396;
                }
            }
        }
    } else {
        if (input[11] < 1.0) {
            if (input[10] < 13.0) {
                if (input[5] < 143.0) {
                    var216 = -0.02838543;
                } else {
                    var216 = 0.03801658;
                }
            } else {
                if (input[5] < 1.0) {
                    var216 = -0.029030273;
                } else {
                    var216 = 0.04925477;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[9] < 37.0) {
                    var216 = -0.025611985;
                } else {
                    var216 = 0.0485097;
                }
            } else {
                if (input[4] < 1.0) {
                    var216 = -0.0020218329;
                } else {
                    var216 = 0.0463353;
                }
            }
        }
    }
    double var217;
    if (input[1] < 0.16902113) {
        if (input[2] < 3.0) {
            if (input[5] < 193.0) {
                if (input[0] < 1692.0) {
                    var217 = -0.028068272;
                } else {
                    var217 = 0.07995389;
                }
            } else {
                if (input[9] < 1.0) {
                    var217 = -0.026026925;
                } else {
                    var217 = 0.05158155;
                }
            }
        } else {
            if (input[7] < 255.0) {
                if (input[8] < 9.0) {
                    var217 = -0.016694987;
                } else {
                    var217 = 0.041127052;
                }
            } else {
                if (input[10] < 16.0) {
                    var217 = -0.029755125;
                } else {
                    var217 = 0.046497926;
                }
            }
        }
    } else {
        if (input[2] < 2.5) {
            if (input[5] < 146.0) {
                if (input[1] < 5.378899) {
                    var217 = -0.027846167;
                } else {
                    var217 = 0.010593509;
                }
            } else {
                if (input[10] < 4.0) {
                    var217 = -0.022885686;
                } else {
                    var217 = 0.04600108;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[2] < 3.0) {
                    var217 = -0.02540099;
                } else {
                    var217 = 0.054000724;
                }
            } else {
                if (input[7] < 255.0) {
                    var217 = 0.044684667;
                } else {
                    var217 = 0.0032882516;
                }
            }
        }
    }
    double var218;
    if (input[1] < 0.16902113) {
        if (input[10] < 48.0) {
            if (input[5] < 193.0) {
                if (input[10] < 16.0) {
                    var218 = -0.027940987;
                } else {
                    var218 = -0.016729927;
                }
            } else {
                if (input[9] < 1.0) {
                    var218 = -0.021504749;
                } else {
                    var218 = 0.049969606;
                }
            }
        } else {
            if (input[5] < 39.0) {
                if (input[11] < 64.0) {
                    var218 = -0.026418878;
                } else {
                    var218 = 0.039865155;
                }
            } else {
                if (input[7] < 73.0) {
                    var218 = 0.035254378;
                } else {
                    var218 = 0.050663628;
                }
            }
        }
    } else {
        if (input[6] < 1.0) {
            if (input[1] < 3.707923) {
                if (input[5] < 142.0) {
                    var218 = -0.027184248;
                } else {
                    var218 = 0.049191218;
                }
            } else {
                if (input[10] < 1.0) {
                    var218 = -0.02648184;
                } else {
                    var218 = 0.048365954;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[1] < 2.123792) {
                    var218 = -0.022907218;
                } else {
                    var218 = 0.044897534;
                }
            } else {
                if (input[11] < 1.0) {
                    var218 = -0.003524972;
                } else {
                    var218 = 0.04379371;
                }
            }
        }
    }
    double var219;
    if (input[1] < 0.16902113) {
        if (input[6] < 156.0) {
            if (input[5] < 192.0) {
                if (input[0] < 1373.0) {
                    var219 = -0.02768965;
                } else {
                    var219 = 0.029797304;
                }
            } else {
                if (input[9] < 1.0) {
                    var219 = -0.0021724242;
                } else {
                    var219 = 0.047244508;
                }
            }
        } else {
            if (input[4] < 6.0) {
                if (input[9] < 36.0) {
                    var219 = -0.027792454;
                } else {
                    var219 = 0.05804338;
                }
            } else {
                if (input[11] < 1.0) {
                    var219 = 0.01863058;
                } else {
                    var219 = 0.051613074;
                }
            }
        }
    } else {
        if (input[6] < 1.0) {
            if (input[1] < 3.707923) {
                if (input[5] < 141.0) {
                    var219 = -0.026958272;
                } else {
                    var219 = 0.047476996;
                }
            } else {
                if (input[11] < 1.0) {
                    var219 = -0.025070354;
                } else {
                    var219 = 0.0469788;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[1] < 2.123792) {
                    var219 = -0.02237398;
                } else {
                    var219 = 0.03696609;
                }
            } else {
                if (input[9] < 1.0) {
                    var219 = 0.0045583337;
                } else {
                    var219 = 0.042202357;
                }
            }
        }
    }
    double var220;
    if (input[1] < 0.16902113) {
        if (input[2] < 3.0) {
            if (input[0] < 1527.0) {
                if (input[5] < 193.0) {
                    var220 = -0.027663682;
                } else {
                    var220 = 0.04325455;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var220 = -0.027645765;
                } else {
                    var220 = 0.07123827;
                }
            }
        } else {
            if (input[4] < 39.0) {
                if (input[5] < 129.0) {
                    var220 = -0.018271957;
                } else {
                    var220 = 0.04731929;
                }
            } else {
                if (input[6] < 1.0) {
                    var220 = -0.026037766;
                } else {
                    var220 = 0.04442924;
                }
            }
        }
    } else {
        if (input[2] < 2.5) {
            if (input[5] < 146.0) {
                if (input[1] < 5.378899) {
                    var220 = -0.02745761;
                } else {
                    var220 = 0.010777859;
                }
            } else {
                if (input[1] < 0.6102438) {
                    var220 = -0.004784167;
                } else {
                    var220 = 0.04093088;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[2] < 3.0) {
                    var220 = -0.023926042;
                } else {
                    var220 = 0.03276695;
                }
            } else {
                if (input[6] < 1.0) {
                    var220 = 0.0027532985;
                } else {
                    var220 = 0.04088203;
                }
            }
        }
    }
    double var221;
    if (input[1] < 0.16902113) {
        if (input[2] < 3.0) {
            if (input[0] < 1527.0) {
                if (input[10] < 210.0) {
                    var221 = -0.0275396;
                } else {
                    var221 = 0.05779582;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var221 = -0.02749898;
                } else {
                    var221 = 0.070556626;
                }
            }
        } else {
            if (input[4] < 39.0) {
                if (input[0] < 1088.0) {
                    var221 = -0.017444253;
                } else {
                    var221 = 0.052886773;
                }
            } else {
                if (input[10] < 22.0) {
                    var221 = 0.024455437;
                } else {
                    var221 = 0.04334029;
                }
            }
        }
    } else {
        if (input[2] < 2.5) {
            if (input[1] < 3.707923) {
                if (input[5] < 150.0) {
                    var221 = -0.027482033;
                } else {
                    var221 = 0.026618993;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var221 = -0.027934758;
                } else {
                    var221 = 0.041019954;
                }
            }
        } else {
            if (input[10] < 3.0) {
                if (input[2] < 3.0) {
                    var221 = -0.020608826;
                } else {
                    var221 = 0.041355453;
                }
            } else {
                if (input[7] < 255.0) {
                    var221 = 0.039992318;
                } else {
                    var221 = 0.0027039992;
                }
            }
        }
    }
    double var222;
    if (input[2] < 3.0) {
        if (input[10] < 16.0) {
            if (input[5] < 193.0) {
                if (input[0] < 1692.0) {
                    var222 = -0.027418971;
                } else {
                    var222 = 0.042176872;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var222 = -0.026558472;
                } else {
                    var222 = 0.042963307;
                }
            }
        } else {
            if (input[5] < 36.0) {
                if (input[4] < 101.0) {
                    var222 = -0.022088286;
                } else {
                    var222 = 0.041325152;
                }
            } else {
                if (input[6] < 1.0) {
                    var222 = -0.0018546222;
                } else {
                    var222 = 0.039968792;
                }
            }
        }
    } else {
        if (input[7] < 255.0) {
            if (input[8] < 9.0) {
                if (input[8] < 8.0) {
                    var222 = 0.038517956;
                } else {
                    var222 = -0.010253987;
                }
            } else {
                if (input[8] < 255.0) {
                    var222 = 0.03936713;
                } else {
                    var222 = 0.018479323;
                }
            }
        } else {
            if (input[10] < 16.0) {
                if (input[5] < 129.0) {
                    var222 = -0.02924768;
                } else {
                    var222 = 0.04113666;
                }
            } else {
                var222 = 0.042093497;
            }
        }
    }
    double var223;
    if (input[1] < 0.16902113) {
        if (input[2] < 3.0) {
            if (input[5] < 193.0) {
                if (input[10] < 210.0) {
                    var223 = -0.027302852;
                } else {
                    var223 = 0.058466204;
                }
            } else {
                if (input[9] < 1.0) {
                    var223 = -0.02561267;
                } else {
                    var223 = 0.0446946;
                }
            }
        } else {
            if (input[7] < 255.0) {
                if (input[8] < 9.0) {
                    var223 = -0.016081829;
                } else {
                    var223 = 0.035008892;
                }
            } else {
                if (input[10] < 16.0) {
                    var223 = -0.029360697;
                } else {
                    var223 = 0.040137053;
                }
            }
        }
    } else {
        if (input[2] < 2.5) {
            if (input[5] < 142.0) {
                if (input[1] < 7.037222) {
                    var223 = -0.027089318;
                } else {
                    var223 = 0.0142504;
                }
            } else {
                if (input[10] < 4.0) {
                    var223 = -0.01815391;
                } else {
                    var223 = 0.038876597;
                }
            }
        } else {
            if (input[10] < 3.0) {
                if (input[2] < 3.0) {
                    var223 = -0.020083992;
                } else {
                    var223 = 0.039258346;
                }
            } else {
                if (input[7] < 255.0) {
                    var223 = 0.038118687;
                } else {
                    var223 = 0.0026037183;
                }
            }
        }
    }
    double var224;
    if (input[1] < 0.16902113) {
        if (input[2] < 3.0) {
            if (input[0] < 1527.0) {
                if (input[5] < 193.0) {
                    var224 = -0.027196977;
                } else {
                    var224 = 0.039830342;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var224 = -0.027101938;
                } else {
                    var224 = 0.064919;
                }
            }
        } else {
            if (input[4] < 39.0) {
                if (input[0] < 1088.0) {
                    var224 = -0.017709134;
                } else {
                    var224 = 0.04889983;
                }
            } else {
                if (input[6] < 1.0) {
                    var224 = -0.026097892;
                } else {
                    var224 = 0.040376496;
                }
            }
        }
    } else {
        if (input[2] < 2.5) {
            if (input[1] < 3.707923) {
                if (input[5] < 154.0) {
                    var224 = -0.027083164;
                } else {
                    var224 = 0.029561142;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var224 = -0.026820673;
                } else {
                    var224 = 0.038784847;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[1] < 2.123792) {
                    var224 = -0.021131817;
                } else {
                    var224 = 0.03776788;
                }
            } else {
                if (input[6] < 1.0) {
                    var224 = 0.0007635056;
                } else {
                    var224 = 0.037129547;
                }
            }
        }
    }
    double var225;
    if (input[1] < 0.16902113) {
        if (input[10] < 48.0) {
            if (input[6] < 151.0) {
                if (input[10] < 16.0) {
                    var225 = -0.027115254;
                } else {
                    var225 = -0.0178221;
                }
            } else {
                if (input[10] < 1.0) {
                    var225 = -0.026773745;
                } else {
                    var225 = 0.048973735;
                }
            }
        } else {
            if (input[11] < 64.0) {
                if (input[4] < 101.0) {
                    var225 = -0.02194006;
                } else {
                    var225 = 0.045008715;
                }
            } else {
                if (input[6] < 1.0) {
                    var225 = -0.016083602;
                } else {
                    var225 = 0.04322968;
                }
            }
        }
    } else {
        if (input[6] < 1.0) {
            if (input[1] < 3.707923) {
                if (input[10] < 48.0) {
                    var225 = -0.0276219;
                } else {
                    var225 = -0.0020427902;
                }
            } else {
                if (input[7] < 1.0) {
                    var225 = -0.024296923;
                } else {
                    var225 = 0.041169707;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[1] < 2.123792) {
                    var225 = -0.02291107;
                } else {
                    var225 = 0.036518548;
                }
            } else {
                if (input[11] < 1.0) {
                    var225 = -0.003931577;
                } else {
                    var225 = 0.0368203;
                }
            }
        }
    }
    double var226;
    if (input[10] < 10.0) {
        if (input[2] < 3.0) {
            if (input[0] < 1692.0) {
                if (input[6] < 133.0) {
                    var226 = -0.027017966;
                } else {
                    var226 = -0.018324206;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var226 = -0.012719457;
                } else {
                    var226 = 0.039605286;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[0] < 1088.0) {
                    var226 = -0.030302797;
                } else {
                    var226 = 0.03992058;
                }
            } else {
                if (input[6] < 1.0) {
                    var226 = -0.027317056;
                } else {
                    var226 = 0.037126858;
                }
            }
        }
    } else {
        if (input[6] < 1.0) {
            if (input[2] < 3.0) {
                if (input[0] < 1304.0) {
                    var226 = -0.02716221;
                } else {
                    var226 = 0.04641695;
                }
            } else {
                if (input[10] < 22.0) {
                    var226 = -0.023485977;
                } else {
                    var226 = 0.042419117;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[4] < 101.0) {
                    var226 = -0.023469;
                } else {
                    var226 = 0.030899102;
                }
            } else {
                if (input[8] < 9.0) {
                    var226 = 0.013421229;
                } else {
                    var226 = 0.03613893;
                }
            }
        }
    }
    double var227;
    if (input[1] < 0.16902113) {
        if (input[10] < 16.0) {
            if (input[5] < 193.0) {
                if (input[6] < 134.0) {
                    var227 = -0.026927322;
                } else {
                    var227 = -0.01984088;
                }
            } else {
                if (input[6] < 1.0) {
                    var227 = -0.025226658;
                } else {
                    var227 = 0.04167271;
                }
            }
        } else {
            if (input[5] < 42.0) {
                if (input[4] < 101.0) {
                    var227 = -0.024093648;
                } else {
                    var227 = 0.038133543;
                }
            } else {
                if (input[11] < 1.0) {
                    var227 = -0.026772443;
                } else {
                    var227 = 0.037723076;
                }
            }
        }
    } else {
        if (input[6] < 1.0) {
            if (input[1] < 3.707923) {
                if (input[5] < 142.0) {
                    var227 = -0.025932923;
                } else {
                    var227 = 0.040548723;
                }
            } else {
                if (input[10] < 1.0) {
                    var227 = -0.025037756;
                } else {
                    var227 = 0.03886586;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[1] < 2.123792) {
                    var227 = -0.02259588;
                } else {
                    var227 = 0.034246553;
                }
            } else {
                if (input[11] < 1.0) {
                    var227 = -0.0039215772;
                } else {
                    var227 = 0.035434477;
                }
            }
        }
    }
    double var228;
    if (input[1] < 0.16902113) {
        if (input[2] < 3.0) {
            if (input[5] < 192.0) {
                if (input[6] < 156.0) {
                    var228 = -0.02681402;
                } else {
                    var228 = -0.010932173;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var228 = -0.025045434;
                } else {
                    var228 = 0.039217234;
                }
            }
        } else {
            if (input[4] < 40.0) {
                if (input[11] < 67.0) {
                    var228 = -0.022713615;
                } else {
                    var228 = 0.023020348;
                }
            } else {
                if (input[6] < 1.0) {
                    var228 = -0.026457354;
                } else {
                    var228 = 0.03735472;
                }
            }
        }
    } else {
        if (input[2] < 2.5) {
            if (input[6] < 40.0) {
                if (input[5] < 148.0) {
                    var228 = -0.026999846;
                } else {
                    var228 = 0.023089549;
                }
            } else {
                if (input[4] < 10.0) {
                    var228 = -0.0266998;
                } else {
                    var228 = 0.03044572;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[1] < 2.123792) {
                    var228 = -0.019932844;
                } else {
                    var228 = 0.035496835;
                }
            } else {
                if (input[6] < 1.0) {
                    var228 = 0.00044407797;
                } else {
                    var228 = 0.03433876;
                }
            }
        }
    }
    double var229;
    if (input[10] < 10.0) {
        if (input[2] < 3.0) {
            if (input[5] < 193.0) {
                if (input[0] < 1692.0) {
                    var229 = -0.02673541;
                } else {
                    var229 = 0.037379783;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var229 = -0.025765894;
                } else {
                    var229 = 0.038744044;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[5] < 114.0) {
                    var229 = -0.029983146;
                } else {
                    var229 = 0.03814062;
                }
            } else {
                if (input[6] < 1.0) {
                    var229 = -0.02798216;
                } else {
                    var229 = 0.035020646;
                }
            }
        }
    } else {
        if (input[5] < 1.0) {
            if (input[2] < 3.0) {
                if (input[6] < 156.0) {
                    var229 = -0.026798373;
                } else {
                    var229 = 0.03650665;
                }
            } else {
                var229 = 0.03501836;
            }
        } else {
            if (input[6] < 1.0) {
                if (input[10] < 22.0) {
                    var229 = -0.02704591;
                } else {
                    var229 = 0.040156078;
                }
            } else {
                if (input[8] < 9.0) {
                    var229 = 0.011356429;
                } else {
                    var229 = 0.034058798;
                }
            }
        }
    }
    double var230;
    if (input[1] < 0.16902113) {
        if (input[2] < 3.0) {
            if (input[0] < 1527.0) {
                if (input[10] < 210.0) {
                    var230 = -0.026629854;
                } else {
                    var230 = 0.051390763;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var230 = -0.026417574;
                } else {
                    var230 = 0.06036495;
                }
            }
        } else {
            if (input[4] < 40.0) {
                if (input[11] < 64.0) {
                    var230 = -0.022636859;
                } else {
                    var230 = 0.021911878;
                }
            } else {
                if (input[6] < 1.0) {
                    var230 = -0.024884066;
                } else {
                    var230 = 0.036054436;
                }
            }
        }
    } else {
        if (input[2] < 2.5) {
            if (input[1] < 5.378899) {
                if (input[5] < 154.0) {
                    var230 = -0.026437273;
                } else {
                    var230 = 0.027437313;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var230 = -0.0272818;
                } else {
                    var230 = 0.035129827;
                }
            }
        } else {
            if (input[10] < 3.0) {
                if (input[2] < 3.0) {
                    var230 = -0.01925365;
                } else {
                    var230 = 0.0339324;
                }
            } else {
                if (input[7] < 255.0) {
                    var230 = 0.03339141;
                } else {
                    var230 = -0.00047502085;
                }
            }
        }
    }
    double var231;
    if (input[1] < 0.16902113) {
        if (input[2] < 3.0) {
            if (input[0] < 1527.0) {
                if (input[10] < 210.0) {
                    var231 = -0.026549695;
                } else {
                    var231 = 0.050679386;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var231 = -0.026321888;
                } else {
                    var231 = 0.058582764;
                }
            }
        } else {
            if (input[11] < 64.0) {
                if (input[10] < 137.0) {
                    var231 = -0.012748155;
                } else {
                    var231 = 0.037477717;
                }
            } else {
                if (input[6] < 1.0) {
                    var231 = -0.026123395;
                } else {
                    var231 = 0.036856204;
                }
            }
        }
    } else {
        if (input[2] < 2.5) {
            if (input[1] < 5.378899) {
                if (input[6] < 169.0) {
                    var231 = -0.026227597;
                } else {
                    var231 = 0.021914167;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var231 = -0.025903417;
                } else {
                    var231 = 0.034641035;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[2] < 3.0) {
                    var231 = -0.024172049;
                } else {
                    var231 = 0.03768688;
                }
            } else {
                if (input[11] < 1.0) {
                    var231 = -0.0034930871;
                } else {
                    var231 = 0.032828417;
                }
            }
        }
    }
    double var232;
    if (input[1] < 0.16902113) {
        if (input[10] < 16.0) {
            if (input[5] < 193.0) {
                if (input[0] < 1692.0) {
                    var232 = -0.026503125;
                } else {
                    var232 = 0.04189154;
                }
            } else {
                if (input[6] < 1.0) {
                    var232 = -0.024285492;
                } else {
                    var232 = 0.03887637;
                }
            }
        } else {
            if (input[5] < 41.0) {
                if (input[9] < 151.0) {
                    var232 = -0.022177672;
                } else {
                    var232 = 0.04722551;
                }
            } else {
                if (input[3] < 23.0) {
                    var232 = 0.012148193;
                } else {
                    var232 = 0.03980385;
                }
            }
        }
    } else {
        if (input[6] < 1.0) {
            if (input[1] < 3.707923) {
                if (input[5] < 143.0) {
                    var232 = -0.025729625;
                } else {
                    var232 = 0.036767263;
                }
            } else {
                if (input[10] < 1.0) {
                    var232 = -0.024504384;
                } else {
                    var232 = 0.035610683;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[1] < 2.123792) {
                    var232 = -0.021967579;
                } else {
                    var232 = 0.031045198;
                }
            } else {
                if (input[11] < 1.0) {
                    var232 = -0.0042778207;
                } else {
                    var232 = 0.032696687;
                }
            }
        }
    }
    double var233;
    if (input[1] < 0.16902113) {
        if (input[2] < 3.0) {
            if (input[0] < 1527.0) {
                if (input[10] < 210.0) {
                    var233 = -0.026401356;
                } else {
                    var233 = 0.048488386;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var233 = -0.026177887;
                } else {
                    var233 = 0.056750894;
                }
            }
        } else {
            if (input[4] < 40.0) {
                if (input[10] < 137.0) {
                    var233 = -0.017059876;
                } else {
                    var233 = 0.03979228;
                }
            } else {
                if (input[6] < 1.0) {
                    var233 = -0.022881752;
                } else {
                    var233 = 0.0344174;
                }
            }
        }
    } else {
        if (input[2] < 2.5) {
            if (input[6] < 41.0) {
                if (input[1] < 7.037222) {
                    var233 = -0.02654455;
                } else {
                    var233 = 0.0009008987;
                }
            } else {
                if (input[4] < 9.0) {
                    var233 = -0.026382739;
                } else {
                    var233 = 0.028840546;
                }
            }
        } else {
            if (input[10] < 3.0) {
                if (input[2] < 3.0) {
                    var233 = -0.018818565;
                } else {
                    var233 = 0.032093108;
                }
            } else {
                if (input[7] < 255.0) {
                    var233 = 0.03193141;
                } else {
                    var233 = -0.0018397467;
                }
            }
        }
    }
    double var234;
    if (input[10] < 10.0) {
        if (input[2] < 3.0) {
            if (input[5] < 193.0) {
                if (input[0] < 1692.0) {
                    var234 = -0.026354944;
                } else {
                    var234 = 0.03597275;
                }
            } else {
                if (input[11] < 1.0) {
                    var234 = -0.025129018;
                } else {
                    var234 = 0.037383948;
                }
            }
        } else {
            if (input[7] < 255.0) {
                if (input[11] < 1.0) {
                    var234 = -0.02592257;
                } else {
                    var234 = 0.030462582;
                }
            } else {
                if (input[0] < 1088.0) {
                    var234 = -0.028487345;
                } else {
                    var234 = 0.035080504;
                }
            }
        }
    } else {
        if (input[5] < 1.0) {
            if (input[2] < 3.0) {
                if (input[7] < 129.0) {
                    var234 = -0.02639759;
                } else {
                    var234 = 0.034171246;
                }
            } else {
                var234 = 0.032475784;
            }
        } else {
            if (input[4] < 28.0) {
                if (input[8] < 9.0) {
                    var234 = -0.020063696;
                } else {
                    var234 = 0.023002075;
                }
            } else {
                if (input[7] < 1.0) {
                    var234 = -0.0010202699;
                } else {
                    var234 = 0.032237675;
                }
            }
        }
    }
    double var235;
    if (input[1] < 0.16902113) {
        if (input[2] < 3.0) {
            if (input[0] < 1527.0) {
                if (input[5] < 192.0) {
                    var235 = -0.02626122;
                } else {
                    var235 = 0.035478313;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var235 = -0.025982264;
                } else {
                    var235 = 0.05430677;
                }
            }
        } else {
            if (input[4] < 40.0) {
                if (input[0] < 1088.0) {
                    var235 = -0.0162745;
                } else {
                    var235 = 0.042217545;
                }
            } else {
                if (input[6] < 1.0) {
                    var235 = -0.022613242;
                } else {
                    var235 = 0.03338643;
                }
            }
        }
    } else {
        if (input[2] < 2.5) {
            if (input[2] < 2.4056392) {
                if (input[5] < 154.0) {
                    var235 = -0.026502004;
                } else {
                    var235 = 0.006149499;
                }
            } else {
                if (input[1] < 1.192523) {
                    var235 = -0.02043253;
                } else {
                    var235 = 0.029741094;
                }
            }
        } else {
            if (input[6] < 1.0) {
                if (input[0] < 320.0) {
                    var235 = -0.024073232;
                } else {
                    var235 = 0.036532238;
                }
            } else {
                if (input[4] < 6.0) {
                    var235 = 0.017020153;
                } else {
                    var235 = 0.03099058;
                }
            }
        }
    }
    double var236;
    if (input[1] < 0.16902113) {
        if (input[2] < 3.0) {
            if (input[0] < 1527.0) {
                if (input[10] < 210.0) {
                    var236 = -0.026193807;
                } else {
                    var236 = 0.047734644;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var236 = -0.025890365;
                } else {
                    var236 = 0.054039855;
                }
            }
        } else {
            if (input[4] < 40.0) {
                if (input[10] < 138.0) {
                    var236 = -0.016759615;
                } else {
                    var236 = 0.038356025;
                }
            } else {
                if (input[0] < 672.0) {
                    var236 = 0.023458177;
                } else {
                    var236 = 0.035278328;
                }
            }
        }
    } else {
        if (input[2] < 2.75) {
            if (input[1] < 3.707923) {
                if (input[5] < 143.0) {
                    var236 = -0.025263747;
                } else {
                    var236 = 0.029661719;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var236 = -0.025947694;
                } else {
                    var236 = 0.03212331;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[1] < 2.123792) {
                    var236 = -0.019420044;
                } else {
                    var236 = 0.031384673;
                }
            } else {
                if (input[10] < 1.0) {
                    var236 = -0.0039506694;
                } else {
                    var236 = 0.030817727;
                }
            }
        }
    }
    double var237;
    if (input[10] < 10.0) {
        if (input[6] < 133.0) {
            if (input[5] < 192.0) {
                if (input[0] < 1527.0) {
                    var237 = -0.026091216;
                } else {
                    var237 = 0.016394343;
                }
            } else {
                if (input[9] < 1.0) {
                    var237 = -0.016632462;
                } else {
                    var237 = 0.031587984;
                }
            }
        } else {
            if (input[4] < 8.0) {
                if (input[5] < 114.0) {
                    var237 = -0.025827033;
                } else {
                    var237 = 0.03174528;
                }
            } else {
                if (input[11] < 1.0) {
                    var237 = -0.019305946;
                } else {
                    var237 = 0.033217635;
                }
            }
        }
    } else {
        if (input[5] < 1.0) {
            if (input[7] < 129.0) {
                if (input[6] < 156.0) {
                    var237 = -0.025103008;
                } else {
                    var237 = 0.032495994;
                }
            } else {
                var237 = 0.03171819;
            }
        } else {
            if (input[6] < 1.0) {
                if (input[10] < 22.0) {
                    var237 = -0.026878336;
                } else {
                    var237 = 0.03570847;
                }
            } else {
                if (input[8] < 9.0) {
                    var237 = 0.008234782;
                } else {
                    var237 = 0.030688543;
                }
            }
        }
    }
    double var238;
    if (input[10] < 10.0) {
        if (input[6] < 129.0) {
            if (input[5] < 192.0) {
                if (input[0] < 1527.0) {
                    var238 = -0.02603128;
                } else {
                    var238 = 0.015414267;
                }
            } else {
                if (input[9] < 1.0) {
                    var238 = -0.0138749285;
                } else {
                    var238 = 0.03141155;
                }
            }
        } else {
            if (input[4] < 8.0) {
                if (input[7] < 105.0) {
                    var238 = -0.025572408;
                } else {
                    var238 = 0.031813074;
                }
            } else {
                if (input[11] < 1.0) {
                    var238 = -0.021365223;
                } else {
                    var238 = 0.032747835;
                }
            }
        }
    } else {
        if (input[5] < 1.0) {
            if (input[7] < 129.0) {
                if (input[9] < 106.0) {
                    var238 = -0.025437668;
                } else {
                    var238 = 0.012612601;
                }
            } else {
                var238 = 0.03123582;
            }
        } else {
            if (input[6] < 1.0) {
                if (input[10] < 22.0) {
                    var238 = -0.026732419;
                } else {
                    var238 = 0.035207298;
                }
            } else {
                if (input[4] < 29.0) {
                    var238 = 0.017774653;
                } else {
                    var238 = 0.03088592;
                }
            }
        }
    }
    double var239;
    if (input[1] < 0.16902113) {
        if (input[2] < 3.0) {
            if (input[5] < 192.0) {
                if (input[10] < 210.0) {
                    var239 = -0.026013494;
                } else {
                    var239 = 0.049296256;
                }
            } else {
                if (input[10] < 1.0) {
                    var239 = -0.016343726;
                } else {
                    var239 = 0.038397342;
                }
            }
        } else {
            if (input[11] < 64.0) {
                if (input[5] < 106.0) {
                    var239 = -0.015900753;
                } else {
                    var239 = 0.030488783;
                }
            } else {
                if (input[6] < 1.0) {
                    var239 = -0.025132075;
                } else {
                    var239 = 0.03317953;
                }
            }
        }
    } else {
        if (input[2] < 2.5) {
            if (input[2] < 2.4056392) {
                if (input[6] < 166.0) {
                    var239 = -0.026229797;
                } else {
                    var239 = 0.018384185;
                }
            } else {
                if (input[1] < 1.192523) {
                    var239 = -0.020149065;
                } else {
                    var239 = 0.028342662;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[1] < 2.123792) {
                    var239 = -0.019438174;
                } else {
                    var239 = 0.029444415;
                }
            } else {
                if (input[10] < 1.0) {
                    var239 = -0.004014561;
                } else {
                    var239 = 0.029741142;
                }
            }
        }
    }
    double var240;
    if (input[1] < 0.16902113) {
        if (input[2] < 3.0) {
            if (input[0] < 1527.0) {
                if (input[10] < 210.0) {
                    var240 = -0.025960786;
                } else {
                    var240 = 0.04542857;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var240 = -0.025710452;
                } else {
                    var240 = 0.051042136;
                }
            }
        } else {
            if (input[4] < 40.0) {
                if (input[11] < 65.0) {
                    var240 = -0.021300865;
                } else {
                    var240 = 0.019666106;
                }
            } else {
                if (input[3] < 22.0) {
                    var240 = 0.013898675;
                } else {
                    var240 = 0.0336914;
                }
            }
        }
    } else {
        if (input[2] < 2.75) {
            if (input[1] < 3.707923) {
                if (input[10] < 48.0) {
                    var240 = -0.025966778;
                } else {
                    var240 = -0.0074214833;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var240 = -0.025797907;
                } else {
                    var240 = 0.03063625;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[1] < 2.123792) {
                    var240 = -0.01847948;
                } else {
                    var240 = 0.029260237;
                }
            } else {
                if (input[10] < 1.0) {
                    var240 = -0.0034273975;
                } else {
                    var240 = 0.029542608;
                }
            }
        }
    }
    double var241;
    if (input[10] < 13.0) {
        if (input[10] < 1.0) {
            if (input[8] < 123.0) {
                if (input[5] < 193.0) {
                    var241 = -0.025967345;
                } else {
                    var241 = 0.030616725;
                }
            } else {
                if (input[11] < 1.0) {
                    var241 = -0.02530661;
                } else {
                    var241 = 0.033265233;
                }
            }
        } else {
            if (input[5] < 136.0) {
                if (input[0] < 1201.0) {
                    var241 = -0.017925106;
                } else {
                    var241 = 0.029367546;
                }
            } else {
                var241 = 0.03125892;
            }
        }
    } else {
        if (input[5] < 1.0) {
            if (input[9] < 106.0) {
                if (input[4] < 101.0) {
                    var241 = -0.025467072;
                } else {
                    var241 = 0.016295325;
                }
            } else {
                var241 = 0.031730663;
            }
        } else {
            if (input[8] < 9.0) {
                if (input[4] < 40.0) {
                    var241 = -0.019072225;
                } else {
                    var241 = 0.030532746;
                }
            } else {
                if (input[8] < 255.0) {
                    var241 = 0.029582158;
                } else {
                    var241 = -0.008195355;
                }
            }
        }
    }
    double var242;
    if (input[1] < 0.16902113) {
        if (input[2] < 3.0) {
            if (input[10] < 48.0) {
                if (input[5] < 193.0) {
                    var242 = -0.025920976;
                } else {
                    var242 = 0.027085433;
                }
            } else {
                if (input[4] < 101.0) {
                    var242 = -0.020487225;
                } else {
                    var242 = 0.068962514;
                }
            }
        } else {
            if (input[4] < 42.0) {
                if (input[5] < 129.0) {
                    var242 = -0.015919754;
                } else {
                    var242 = 0.035097107;
                }
            } else {
                if (input[6] < 1.0) {
                    var242 = -0.02511616;
                } else {
                    var242 = 0.030502543;
                }
            }
        }
    } else {
        if (input[2] < 2.75) {
            if (input[6] < 40.0) {
                if (input[5] < 142.0) {
                    var242 = -0.025743801;
                } else {
                    var242 = 0.025045825;
                }
            } else {
                if (input[4] < 7.0) {
                    var242 = -0.021846084;
                } else {
                    var242 = 0.027480906;
                }
            }
        } else {
            if (input[10] < 3.0) {
                if (input[9] < 35.0) {
                    var242 = -0.019023236;
                } else {
                    var242 = 0.027639074;
                }
            } else {
                if (input[6] < 1.0) {
                    var242 = 0.00306618;
                } else {
                    var242 = 0.028968615;
                }
            }
        }
    }
    double var243;
    if (input[1] < 0.16902113) {
        if (input[2] < 3.0) {
            if (input[6] < 156.0) {
                if (input[10] < 210.0) {
                    var243 = -0.025832629;
                } else {
                    var243 = 0.043158073;
                }
            } else {
                if (input[10] < 1.0) {
                    var243 = -0.02609921;
                } else {
                    var243 = 0.06878189;
                }
            }
        } else {
            if (input[4] < 40.0) {
                if (input[6] < 151.0) {
                    var243 = -0.016070893;
                } else {
                    var243 = 0.039862476;
                }
            } else {
                if (input[6] < 1.0) {
                    var243 = -0.022573283;
                } else {
                    var243 = 0.029955035;
                }
            }
        }
    } else {
        if (input[6] < 1.0) {
            if (input[2] < 3.0) {
                if (input[1] < 5.378899) {
                    var243 = -0.02672547;
                } else {
                    var243 = 0.014574461;
                }
            } else {
                if (input[7] < 255.0) {
                    var243 = 0.030018521;
                } else {
                    var243 = -0.031788256;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[2] < 3.0) {
                    var243 = -0.023691192;
                } else {
                    var243 = 0.032855686;
                }
            } else {
                if (input[11] < 1.0) {
                    var243 = -0.006055346;
                } else {
                    var243 = 0.029045388;
                }
            }
        }
    }
    double var244;
    if (input[1] < 0.16902113) {
        if (input[2] < 3.0) {
            if (input[0] < 1527.0) {
                if (input[10] < 48.0) {
                    var244 = -0.02583285;
                } else {
                    var244 = -0.013445318;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var244 = -0.02532925;
                } else {
                    var244 = 0.050902534;
                }
            }
        } else {
            if (input[4] < 42.0) {
                if (input[11] < 67.0) {
                    var244 = -0.020683898;
                } else {
                    var244 = 0.01924316;
                }
            } else {
                if (input[0] < 672.0) {
                    var244 = 0.019780438;
                } else {
                    var244 = 0.032270927;
                }
            }
        }
    } else {
        if (input[2] < 2.75) {
            if (input[1] < 3.707923) {
                if (input[10] < 48.0) {
                    var244 = -0.025540147;
                } else {
                    var244 = -0.0061683855;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var244 = -0.02542438;
                } else {
                    var244 = 0.029688893;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[1] < 2.123792) {
                    var244 = -0.019237956;
                } else {
                    var244 = 0.027497739;
                }
            } else {
                if (input[10] < 1.0) {
                    var244 = -0.0032728293;
                } else {
                    var244 = 0.028501598;
                }
            }
        }
    }
    double var245;
    if (input[10] < 10.0) {
        if (input[2] < 3.0) {
            if (input[5] < 193.0) {
                if (input[0] < 1692.0) {
                    var245 = -0.025766734;
                } else {
                    var245 = 0.032838594;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var245 = -0.02423721;
                } else {
                    var245 = 0.03334478;
                }
            }
        } else {
            if (input[7] < 255.0) {
                if (input[11] < 1.0) {
                    var245 = -0.024013175;
                } else {
                    var245 = 0.026829509;
                }
            } else {
                if (input[0] < 1088.0) {
                    var245 = -0.027935822;
                } else {
                    var245 = 0.029691665;
                }
            }
        }
    } else {
        if (input[5] < 1.0) {
            if (input[2] < 3.0) {
                if (input[7] < 129.0) {
                    var245 = -0.025700463;
                } else {
                    var245 = 0.03234976;
                }
            } else {
                var245 = 0.02953403;
            }
        } else {
            if (input[8] < 9.0) {
                if (input[8] < 8.0) {
                    var245 = 0.026682079;
                } else {
                    var245 = -0.022357829;
                }
            } else {
                if (input[7] < 255.0) {
                    var245 = 0.028230602;
                } else {
                    var245 = -0.010022387;
                }
            }
        }
    }
    double var246;
    if (input[1] < 0.16902113) {
        if (input[2] < 3.0) {
            if (input[10] < 47.0) {
                if (input[0] < 1692.0) {
                    var246 = -0.02575019;
                } else {
                    var246 = 0.044907685;
                }
            } else {
                if (input[11] < 66.0) {
                    var246 = -0.022011897;
                } else {
                    var246 = 0.04895998;
                }
            }
        } else {
            if (input[11] < 64.0) {
                if (input[5] < 106.0) {
                    var246 = -0.015468572;
                } else {
                    var246 = 0.028461395;
                }
            } else {
                if (input[7] < 255.0) {
                    var246 = 0.0284915;
                } else {
                    var246 = -0.02282971;
                }
            }
        }
    } else {
        if (input[2] < 2.75) {
            if (input[1] < 3.707923) {
                if (input[5] < 143.0) {
                    var246 = -0.024210488;
                } else {
                    var246 = 0.027079022;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var246 = -0.026205694;
                } else {
                    var246 = 0.029456932;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[1] < 2.123792) {
                    var246 = -0.018548287;
                } else {
                    var246 = 0.026314283;
                }
            } else {
                if (input[10] < 1.0) {
                    var246 = -0.0028996381;
                } else {
                    var246 = 0.028052969;
                }
            }
        }
    }
    double var247;
    if (input[1] < 0.16902113) {
        if (input[2] < 3.0) {
            if (input[0] < 1527.0) {
                if (input[10] < 47.0) {
                    var247 = -0.025715426;
                } else {
                    var247 = -0.012900892;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var247 = -0.025160167;
                } else {
                    var247 = 0.048892308;
                }
            }
        } else {
            if (input[4] < 42.0) {
                if (input[10] < 137.0) {
                    var247 = -0.015468947;
                } else {
                    var247 = 0.034141034;
                }
            } else {
                if (input[3] < 23.0) {
                    var247 = 0.011056083;
                } else {
                    var247 = 0.031749327;
                }
            }
        }
    } else {
        if (input[2] < 2.75) {
            if (input[1] < 2.123792) {
                if (input[10] < 52.0) {
                    var247 = -0.02568163;
                } else {
                    var247 = -0.009623459;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var247 = -0.025661344;
                } else {
                    var247 = 0.027353767;
                }
            }
        } else {
            if (input[10] < 3.0) {
                if (input[9] < 35.0) {
                    var247 = -0.018999966;
                } else {
                    var247 = 0.02603283;
                }
            } else {
                if (input[7] < 255.0) {
                    var247 = 0.02788516;
                } else {
                    var247 = -0.0055209124;
                }
            }
        }
    }
    double var248;
    if (input[1] < 0.115479946) {
        if (input[2] < 3.0) {
            if (input[10] < 48.0) {
                if (input[5] < 193.0) {
                    var248 = -0.025681285;
                } else {
                    var248 = 0.025813598;
                }
            } else {
                if (input[11] < 67.0) {
                    var248 = -0.022503627;
                } else {
                    var248 = 0.049989093;
                }
            }
        } else {
            if (input[4] < 42.0) {
                if (input[5] < 129.0) {
                    var248 = -0.017172048;
                } else {
                    var248 = 0.033238094;
                }
            } else {
                if (input[7] < 86.0) {
                    var248 = 0.015655018;
                } else {
                    var248 = 0.031446844;
                }
            }
        }
    } else {
        if (input[2] < 2.75) {
            if (input[1] < 3.707923) {
                if (input[5] < 142.0) {
                    var248 = -0.024662605;
                } else {
                    var248 = 0.026890889;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var248 = -0.024908116;
                } else {
                    var248 = 0.02865732;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[1] < 2.123792) {
                    var248 = -0.020159146;
                } else {
                    var248 = 0.02506809;
                }
            } else {
                if (input[10] < 1.0) {
                    var248 = -0.0065978416;
                } else {
                    var248 = 0.027531553;
                }
            }
        }
    }
    double var249;
    if (input[1] < 0.115479946) {
        if (input[2] < 3.0) {
            if (input[6] < 156.0) {
                if (input[5] < 192.0) {
                    var249 = -0.025612792;
                } else {
                    var249 = 0.029962724;
                }
            } else {
                if (input[10] < 1.0) {
                    var249 = -0.025694361;
                } else {
                    var249 = 0.0673497;
                }
            }
        } else {
            if (input[3] < 24.0) {
                if (input[5] < 130.0) {
                    var249 = -0.018369166;
                } else {
                    var249 = 0.02814259;
                }
            } else {
                if (input[7] < 255.0) {
                    var249 = 0.025104424;
                } else {
                    var249 = -0.02498173;
                }
            }
        }
    } else {
        if (input[6] < 1.0) {
            if (input[2] < 3.0) {
                if (input[5] < 142.0) {
                    var249 = -0.026203362;
                } else {
                    var249 = 0.029273558;
                }
            } else {
                if (input[10] < 22.0) {
                    var249 = -0.018182866;
                } else {
                    var249 = 0.03080971;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[2] < 3.0) {
                    var249 = -0.02407243;
                } else {
                    var249 = 0.031488046;
                }
            } else {
                if (input[7] < 255.0) {
                    var249 = 0.027312977;
                } else {
                    var249 = -0.00021405637;
                }
            }
        }
    }
    double var250;
    if (input[10] < 10.0) {
        if (input[1] < 1.192523) {
            if (input[6] < 133.0) {
                if (input[0] < 1692.0) {
                    var250 = -0.025592232;
                } else {
                    var250 = 0.032565057;
                }
            } else {
                if (input[4] < 8.0) {
                    var250 = -0.02534287;
                } else {
                    var250 = 0.029249867;
                }
            }
        } else {
            if (input[8] < 1.0) {
                if (input[9] < 66.0) {
                    var250 = -0.02621894;
                } else {
                    var250 = 0.009156289;
                }
            } else {
                if (input[6] < 2.0) {
                    var250 = -0.0122442655;
                } else {
                    var250 = 0.027432978;
                }
            }
        }
    } else {
        if (input[6] < 1.0) {
            if (input[1] < 1.192523) {
                if (input[0] < 1304.0) {
                    var250 = -0.025205094;
                } else {
                    var250 = 0.039808083;
                }
            } else {
                if (input[7] < 1.0) {
                    var250 = -0.030526508;
                } else {
                    var250 = 0.02690203;
                }
            }
        } else {
            if (input[1] < 0.08021307) {
                if (input[7] < 86.0) {
                    var250 = -0.011228339;
                } else {
                    var250 = 0.030548094;
                }
            } else {
                if (input[8] < 9.0) {
                    var250 = 0.012859027;
                } else {
                    var250 = 0.02782478;
                }
            }
        }
    }
    double var251;
    if (input[10] < 13.0) {
        if (input[1] < 1.192523) {
            if (input[5] < 193.0) {
                if (input[6] < 133.0) {
                    var251 = -0.025551764;
                } else {
                    var251 = -0.006506095;
                }
            } else {
                if (input[9] < 1.0) {
                    var251 = -0.01987073;
                } else {
                    var251 = 0.030995755;
                }
            }
        } else {
            if (input[8] < 1.0) {
                if (input[10] < 4.0) {
                    var251 = -0.025641873;
                } else {
                    var251 = 0.012021229;
                }
            } else {
                if (input[6] < 2.0) {
                    var251 = -0.01325873;
                } else {
                    var251 = 0.027318124;
                }
            }
        }
    } else {
        if (input[5] < 1.0) {
            if (input[1] < 1.192523) {
                if (input[9] < 106.0) {
                    var251 = -0.025419433;
                } else {
                    var251 = 0.032318417;
                }
            } else {
                if (input[9] < 3.0) {
                    var251 = -0.026863223;
                } else {
                    var251 = 0.025325516;
                }
            }
        } else {
            if (input[8] < 9.0) {
                if (input[8] < 8.0) {
                    var251 = 0.025786549;
                } else {
                    var251 = -0.023612672;
                }
            } else {
                if (input[8] < 255.0) {
                    var251 = 0.02756672;
                } else {
                    var251 = -0.011418968;
                }
            }
        }
    }
    double var252;
    if (input[1] < 0.115479946) {
        if (input[2] < 3.0) {
            if (input[10] < 48.0) {
                if (input[5] < 193.0) {
                    var252 = -0.025552178;
                } else {
                    var252 = 0.023103857;
                }
            } else {
                if (input[5] < 43.0) {
                    var252 = -0.022662347;
                } else {
                    var252 = 0.04021128;
                }
            }
        } else {
            if (input[3] < 23.0) {
                if (input[5] < 130.0) {
                    var252 = -0.018722704;
                } else {
                    var252 = 0.027141867;
                }
            } else {
                if (input[7] < 255.0) {
                    var252 = 0.024164181;
                } else {
                    var252 = -0.02510616;
                }
            }
        }
    } else {
        if (input[2] < 2.75) {
            if (input[1] < 2.123792) {
                if (input[5] < 146.0) {
                    var252 = -0.024391511;
                } else {
                    var252 = 0.025665263;
                }
            } else {
                if (input[2] < 2.25) {
                    var252 = -0.025209023;
                } else {
                    var252 = 0.026936123;
                }
            }
        } else {
            if (input[10] < 10.0) {
                if (input[2] < 3.0) {
                    var252 = -0.012791238;
                } else {
                    var252 = 0.024369078;
                }
            } else {
                if (input[8] < 9.0) {
                    var252 = 0.01377851;
                } else {
                    var252 = 0.02740868;
                }
            }
        }
    }
    double var253;
    if (input[10] < 10.0) {
        if (input[1] < 1.192523) {
            if (input[2] < 3.0) {
                if (input[8] < 127.0) {
                    var253 = -0.025541445;
                } else {
                    var253 = -0.019743158;
                }
            } else {
                if (input[7] < 255.0) {
                    var253 = 0.015063787;
                } else {
                    var253 = -0.027842421;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[2] < 3.0) {
                    var253 = -0.02592367;
                } else {
                    var253 = 0.00596735;
                }
            } else {
                if (input[9] < 1.0) {
                    var253 = -0.019656332;
                } else {
                    var253 = 0.026955578;
                }
            }
        }
    } else {
        if (input[1] < 0.08021307) {
            if (input[4] < 101.0) {
                if (input[9] < 151.0) {
                    var253 = -0.019255688;
                } else {
                    var253 = 0.030819336;
                }
            } else {
                if (input[7] < 1.0) {
                    var253 = -0.022422561;
                } else {
                    var253 = 0.03249691;
                }
            }
        } else {
            if (input[2] < 2.4056392) {
                if (input[7] < 129.0) {
                    var253 = -0.02553387;
                } else {
                    var253 = 0.01949063;
                }
            } else {
                if (input[8] < 9.0) {
                    var253 = 0.011436376;
                } else {
                    var253 = 0.026978243;
                }
            }
        }
    }
    double var254;
    if (input[9] < 37.0) {
        if (input[5] < 70.0) {
            if (input[4] < 70.0) {
                if (input[8] < 161.0) {
                    var254 = -0.025444169;
                } else {
                    var254 = 0.027760869;
                }
            } else {
                if (input[11] < 1.0) {
                    var254 = -0.025072386;
                } else {
                    var254 = 0.027282903;
                }
            }
        } else {
            if (input[11] < 21.0) {
                if (input[8] < 38.0) {
                    var254 = -0.02360937;
                } else {
                    var254 = 0.019657899;
                }
            } else {
                if (input[8] < 1.0) {
                    var254 = 0.010705611;
                } else {
                    var254 = 0.02810528;
                }
            }
        }
    } else {
        if (input[6] < 1.0) {
            if (input[5] < 129.0) {
                if (input[0] < 1304.0) {
                    var254 = -0.025262434;
                } else {
                    var254 = 0.02733242;
                }
            } else {
                if (input[8] < 1.0) {
                    var254 = -0.011087361;
                } else {
                    var254 = 0.031477515;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[4] < 28.0) {
                    var254 = -0.02582996;
                } else {
                    var254 = 0.022345271;
                }
            } else {
                if (input[8] < 9.0) {
                    var254 = 0.0021460948;
                } else {
                    var254 = 0.027136385;
                }
            }
        }
    }
    double var255;
    if (input[10] < 10.0) {
        if (input[1] < 1.192523) {
            if (input[2] < 3.0) {
                if (input[5] < 193.0) {
                    var255 = -0.025478644;
                } else {
                    var255 = 0.025407523;
                }
            } else {
                if (input[3] < 23.0) {
                    var255 = -0.020261824;
                } else {
                    var255 = 0.018933814;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[5] < 143.0) {
                    var255 = -0.024175575;
                } else {
                    var255 = 0.029682357;
                }
            } else {
                if (input[9] < 1.0) {
                    var255 = -0.016270822;
                } else {
                    var255 = 0.026604692;
                }
            }
        }
    } else {
        if (input[5] < 1.0) {
            if (input[2] < 3.0) {
                if (input[1] < 3.707923) {
                    var255 = -0.02553505;
                } else {
                    var255 = 0.021883955;
                }
            } else {
                var255 = 0.0279589;
            }
        } else {
            if (input[1] < 0.08021307) {
                if (input[6] < 43.0) {
                    var255 = -0.01554879;
                } else {
                    var255 = 0.02076323;
                }
            } else {
                if (input[6] < 1.0) {
                    var255 = -0.001663363;
                } else {
                    var255 = 0.026539162;
                }
            }
        }
    }
    double var256;
    if (input[1] < 0.115479946) {
        if (input[2] < 3.0) {
            if (input[6] < 156.0) {
                if (input[0] < 1527.0) {
                    var256 = -0.025401859;
                } else {
                    var256 = 0.026361382;
                }
            } else {
                if (input[9] < 36.0) {
                    var256 = -0.02059313;
                } else {
                    var256 = 0.061819196;
                }
            }
        } else {
            if (input[3] < 23.0) {
                if (input[5] < 138.0) {
                    var256 = -0.019039031;
                } else {
                    var256 = 0.028010884;
                }
            } else {
                if (input[7] < 255.0) {
                    var256 = 0.022758847;
                } else {
                    var256 = -0.025009468;
                }
            }
        }
    } else {
        if (input[6] < 1.0) {
            if (input[2] < 3.0) {
                if (input[5] < 143.0) {
                    var256 = -0.025828201;
                } else {
                    var256 = 0.02507984;
                }
            } else {
                if (input[0] < 320.0) {
                    var256 = -0.0119354855;
                } else {
                    var256 = 0.029886736;
                }
            }
        } else {
            if (input[8] < 9.0) {
                if (input[7] < 49.0) {
                    var256 = -0.015527616;
                } else {
                    var256 = 0.02372369;
                }
            } else {
                if (input[9] < 3.0) {
                    var256 = 0.00055317715;
                } else {
                    var256 = 0.026517788;
                }
            }
        }
    }
    double var257;
    if (input[2] < 2.75) {
        if (input[5] < 142.0) {
            if (input[6] < 169.0) {
                if (input[0] < 1692.0) {
                    var257 = -0.025432492;
                } else {
                    var257 = 0.019565908;
                }
            } else {
                if (input[7] < 13.0) {
                    var257 = -0.018755099;
                } else {
                    var257 = 0.03589567;
                }
            }
        } else {
            if (input[9] < 1.0) {
                var257 = -0.022554504;
            } else {
                if (input[4] < 1.0) {
                    var257 = -0.019535212;
                } else {
                    var257 = 0.030115202;
                }
            }
        }
    } else {
        if (input[4] < 28.0) {
            if (input[2] < 3.0) {
                if (input[0] < 1088.0) {
                    var257 = -0.022696977;
                } else {
                    var257 = 0.03248318;
                }
            } else {
                if (input[7] < 255.0) {
                    var257 = 0.017220324;
                } else {
                    var257 = -0.025582442;
                }
            }
        } else {
            if (input[5] < 1.0) {
                if (input[9] < 5.0) {
                    var257 = -0.025912968;
                } else {
                    var257 = 0.029137034;
                }
            } else {
                if (input[8] < 18.0) {
                    var257 = 0.014960135;
                } else {
                    var257 = 0.027180776;
                }
            }
        }
    }
    double var258;
    if (input[10] < 10.0) {
        if (input[1] < 1.192523) {
            if (input[5] < 193.0) {
                if (input[0] < 1527.0) {
                    var258 = -0.025337387;
                } else {
                    var258 = 0.012966511;
                }
            } else {
                if (input[6] < 1.0) {
                    var258 = -0.020285869;
                } else {
                    var258 = 0.0305769;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[5] < 143.0) {
                    var258 = -0.023823354;
                } else {
                    var258 = 0.028625691;
                }
            } else {
                if (input[6] < 1.0) {
                    var258 = -0.014664029;
                } else {
                    var258 = 0.02596206;
                }
            }
        }
    } else {
        if (input[5] < 1.0) {
            if (input[1] < 2.123792) {
                if (input[7] < 129.0) {
                    var258 = -0.024760015;
                } else {
                    var258 = 0.029220223;
                }
            } else {
                if (input[11] < 1.0) {
                    var258 = -0.016376114;
                } else {
                    var258 = 0.02546191;
                }
            }
        } else {
            if (input[1] < 0.08021307) {
                if (input[6] < 51.0) {
                    var258 = -0.013848009;
                } else {
                    var258 = 0.020716155;
                }
            } else {
                if (input[8] < 9.0) {
                    var258 = 0.009970888;
                } else {
                    var258 = 0.026713932;
                }
            }
        }
    }
    double var259;
    if (input[10] < 13.0) {
        if (input[6] < 129.0) {
            if (input[8] < 127.0) {
                if (input[0] < 1527.0) {
                    var259 = -0.025289992;
                } else {
                    var259 = 0.027754892;
                }
            } else {
                if (input[6] < 2.0) {
                    var259 = -0.024645718;
                } else {
                    var259 = 0.030457947;
                }
            }
        } else {
            if (input[4] < 8.0) {
                if (input[5] < 114.0) {
                    var259 = -0.024574129;
                } else {
                    var259 = 0.027629966;
                }
            } else {
                if (input[11] < 1.0) {
                    var259 = -0.017864127;
                } else {
                    var259 = 0.029858297;
                }
            }
        }
    } else {
        if (input[5] < 1.0) {
            if (input[4] < 101.0) {
                if (input[7] < 129.0) {
                    var259 = -0.024623;
                } else {
                    var259 = 0.027149683;
                }
            } else {
                if (input[11] < 1.0) {
                    var259 = -0.022168903;
                } else {
                    var259 = 0.029257555;
                }
            }
        } else {
            if (input[8] < 9.0) {
                if (input[4] < 41.0) {
                    var259 = -0.021910451;
                } else {
                    var259 = 0.027647356;
                }
            } else {
                if (input[8] < 255.0) {
                    var259 = 0.02644053;
                } else {
                    var259 = -0.014100082;
                }
            }
        }
    }
    double var260;
    if (input[2] < 2.75) {
        if (input[1] < 2.123792) {
            if (input[5] < 150.0) {
                if (input[6] < 154.0) {
                    var260 = -0.025379676;
                } else {
                    var260 = 0.009020768;
                }
            } else {
                if (input[9] < 1.0) {
                    var260 = -0.023375815;
                } else {
                    var260 = 0.03453441;
                }
            }
        } else {
            if (input[2] < 2.1556392) {
                if (input[5] < 141.0) {
                    var260 = -0.025631253;
                } else {
                    var260 = 0.0108941225;
                }
            } else {
                if (input[6] < 1.0) {
                    var260 = -0.02291738;
                } else {
                    var260 = 0.02698184;
                }
            }
        }
    } else {
        if (input[1] < 0.115479946) {
            if (input[4] < 101.0) {
                if (input[0] < 1088.0) {
                    var260 = -0.019307297;
                } else {
                    var260 = 0.030800298;
                }
            } else {
                if (input[8] < 19.0) {
                    var260 = -0.006973347;
                } else {
                    var260 = 0.03207278;
                }
            }
        } else {
            if (input[4] < 28.0) {
                if (input[1] < 1.192523) {
                    var260 = -0.006120411;
                } else {
                    var260 = 0.025029236;
                }
            } else {
                if (input[5] < 1.0) {
                    var260 = -0.0015651295;
                } else {
                    var260 = 0.026647238;
                }
            }
        }
    }
    double var261;
    if (input[2] < 2.75) {
        if (input[1] < 2.123792) {
            if (input[6] < 153.0) {
                if (input[0] < 1692.0) {
                    var261 = -0.025356594;
                } else {
                    var261 = 0.027136987;
                }
            } else {
                if (input[4] < 10.0) {
                    var261 = -0.022336468;
                } else {
                    var261 = 0.040489756;
                }
            }
        } else {
            if (input[2] < 2.1556392) {
                var261 = -0.024931302;
            } else {
                if (input[6] < 1.0) {
                    var261 = -0.02449508;
                } else {
                    var261 = 0.026244897;
                }
            }
        }
    } else {
        if (input[1] < 0.115479946) {
            if (input[4] < 69.0) {
                if (input[0] < 1088.0) {
                    var261 = -0.020259803;
                } else {
                    var261 = 0.036363274;
                }
            } else {
                if (input[11] < 21.0) {
                    var261 = -0.01141799;
                } else {
                    var261 = 0.028687596;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[1] < 3.707923) {
                    var261 = -0.01937897;
                } else {
                    var261 = 0.025972782;
                }
            } else {
                if (input[4] < 28.0) {
                    var261 = 0.013382176;
                } else {
                    var261 = 0.026762357;
                }
            }
        }
    }
    double var262;
    if (input[10] < 13.0) {
        if (input[2] < 3.0) {
            if (input[6] < 133.0) {
                if (input[0] < 1692.0) {
                    var262 = -0.025297249;
                } else {
                    var262 = 0.028417924;
                }
            } else {
                if (input[9] < 36.0) {
                    var262 = -0.022344178;
                } else {
                    var262 = 0.03514987;
                }
            }
        } else {
            if (input[7] < 255.0) {
                if (input[6] < 1.0) {
                    var262 = -0.0244406;
                } else {
                    var262 = 0.025186604;
                }
            } else {
                if (input[0] < 1088.0) {
                    var262 = -0.027260406;
                } else {
                    var262 = 0.025668595;
                }
            }
        }
    } else {
        if (input[8] < 9.0) {
            if (input[6] < 48.0) {
                if (input[9] < 151.0) {
                    var262 = -0.025297219;
                } else {
                    var262 = 0.029114533;
                }
            } else {
                if (input[11] < 1.0) {
                    var262 = -0.025896752;
                } else {
                    var262 = 0.02748383;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[7] < 86.0) {
                    var262 = -0.021792201;
                } else {
                    var262 = 0.030714044;
                }
            } else {
                if (input[6] < 1.0) {
                    var262 = -0.013182908;
                } else {
                    var262 = 0.026282886;
                }
            }
        }
    }
    double var263;
    if (input[10] < 13.0) {
        if (input[1] < 1.192523) {
            if (input[2] < 3.0) {
                if (input[5] < 193.0) {
                    var263 = -0.02530286;
                } else {
                    var263 = 0.02381038;
                }
            } else {
                if (input[11] < 1.0) {
                    var263 = -0.028460732;
                } else {
                    var263 = 0.012589827;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[5] < 143.0) {
                    var263 = -0.023664119;
                } else {
                    var263 = 0.026218807;
                }
            } else {
                if (input[1] < 2.123792) {
                    var263 = 0.0107384985;
                } else {
                    var263 = 0.02659902;
                }
            }
        }
    } else {
        if (input[5] < 1.0) {
            if (input[2] < 3.0) {
                if (input[9] < 106.0) {
                    var263 = -0.025284395;
                } else {
                    var263 = 0.03717091;
                }
            } else {
                var263 = 0.026861742;
            }
        } else {
            if (input[8] < 9.0) {
                if (input[8] < 8.0) {
                    var263 = 0.023983318;
                } else {
                    var263 = -0.025201557;
                }
            } else {
                if (input[8] < 255.0) {
                    var263 = 0.02600099;
                } else {
                    var263 = -0.0151889725;
                }
            }
        }
    }
    double var264;
    if (input[10] < 13.0) {
        if (input[1] < 1.192523) {
            if (input[6] < 133.0) {
                if (input[5] < 193.0) {
                    var264 = -0.02522773;
                } else {
                    var264 = 0.026594793;
                }
            } else {
                if (input[4] < 8.0) {
                    var264 = -0.024509449;
                } else {
                    var264 = 0.028683841;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[7] < 40.0) {
                    var264 = -0.026214382;
                } else {
                    var264 = 0.00412613;
                }
            } else {
                if (input[6] < 1.0) {
                    var264 = -0.018566748;
                } else {
                    var264 = 0.025270993;
                }
            }
        }
    } else {
        if (input[5] < 1.0) {
            if (input[9] < 106.0) {
                if (input[1] < 2.123792) {
                    var264 = -0.024758115;
                } else {
                    var264 = 0.018473018;
                }
            } else {
                var264 = 0.028501106;
            }
        } else {
            if (input[8] < 9.0) {
                if (input[4] < 41.0) {
                    var264 = -0.02196927;
                } else {
                    var264 = 0.027059441;
                }
            } else {
                if (input[8] < 255.0) {
                    var264 = 0.025874913;
                } else {
                    var264 = -0.014785699;
                }
            }
        }
    }
    double var265;
    if (input[10] < 10.0) {
        if (input[1] < 1.192523) {
            if (input[2] < 3.0) {
                if (input[5] < 193.0) {
                    var265 = -0.025269924;
                } else {
                    var265 = 0.024156658;
                }
            } else {
                if (input[3] < 23.0) {
                    var265 = -0.020749625;
                } else {
                    var265 = 0.018320657;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[7] < 33.0) {
                    var265 = -0.026921337;
                } else {
                    var265 = -0.0023114353;
                }
            } else {
                if (input[9] < 1.0) {
                    var265 = -0.018764755;
                } else {
                    var265 = 0.024748633;
                }
            }
        }
    } else {
        if (input[5] < 1.0) {
            if (input[2] < 3.0) {
                if (input[6] < 156.0) {
                    var265 = -0.024951445;
                } else {
                    var265 = 0.031253465;
                }
            } else {
                var265 = 0.026518991;
            }
        } else {
            if (input[6] < 40.0) {
                if (input[1] < 0.289737) {
                    var265 = -0.009600191;
                } else {
                    var265 = 0.021656295;
                }
            } else {
                if (input[11] < 1.0) {
                    var265 = -0.006833005;
                } else {
                    var265 = 0.026617443;
                }
            }
        }
    }
    double var266;
    if (input[10] < 13.0) {
        if (input[1] < 1.192523) {
            if (input[8] < 127.0) {
                if (input[0] < 1527.0) {
                    var266 = -0.025209943;
                } else {
                    var266 = 0.02922228;
                }
            } else {
                if (input[6] < 2.0) {
                    var266 = -0.025356276;
                } else {
                    var266 = 0.031305008;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[8] < 161.0) {
                    var266 = -0.022726119;
                } else {
                    var266 = 0.019762104;
                }
            } else {
                if (input[6] < 1.0) {
                    var266 = -0.014926617;
                } else {
                    var266 = 0.025002643;
                }
            }
        }
    } else {
        if (input[5] < 1.0) {
            if (input[9] < 106.0) {
                if (input[1] < 3.707923) {
                    var266 = -0.024562122;
                } else {
                    var266 = 0.023247426;
                }
            } else {
                if (input[1] < 0.289737) {
                    var266 = 0.042654227;
                } else {
                    var266 = 0.026594862;
                }
            }
        } else {
            if (input[8] < 9.0) {
                if (input[8] < 8.0) {
                    var266 = 0.023614315;
                } else {
                    var266 = -0.02508342;
                }
            } else {
                if (input[8] < 255.0) {
                    var266 = 0.02567105;
                } else {
                    var266 = -0.014645767;
                }
            }
        }
    }
    double var267;
    if (input[10] < 12.0) {
        if (input[1] < 1.192523) {
            if (input[6] < 151.0) {
                if (input[8] < 127.0) {
                    var267 = -0.02521561;
                } else {
                    var267 = -0.010285157;
                }
            } else {
                if (input[4] < 6.0) {
                    var267 = -0.024295535;
                } else {
                    var267 = 0.031377137;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[9] < 74.0) {
                    var267 = -0.0256867;
                } else {
                    var267 = 0.0020129126;
                }
            } else {
                if (input[6] < 1.0) {
                    var267 = -0.015375211;
                } else {
                    var267 = 0.02457934;
                }
            }
        }
    } else {
        if (input[4] < 37.0) {
            if (input[6] < 42.0) {
                if (input[1] < 2.123792) {
                    var267 = -0.022112891;
                } else {
                    var267 = 0.024544878;
                }
            } else {
                if (input[11] < 1.0) {
                    var267 = -0.02471461;
                } else {
                    var267 = 0.025976388;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[9] < 5.0) {
                    var267 = -0.025159448;
                } else {
                    var267 = 0.021579657;
                }
            } else {
                if (input[6] < 1.0) {
                    var267 = 0.0022111838;
                } else {
                    var267 = 0.02660915;
                }
            }
        }
    }
    double var268;
    if (input[10] < 10.0) {
        if (input[1] < 2.123792) {
            if (input[2] < 3.0) {
                if (input[6] < 133.0) {
                    var268 = -0.025236038;
                } else {
                    var268 = -0.016262108;
                }
            } else {
                if (input[11] < 1.0) {
                    var268 = -0.028563498;
                } else {
                    var268 = 0.012908046;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[9] < 55.0) {
                    var268 = -0.024653517;
                } else {
                    var268 = 0.013123567;
                }
            } else {
                if (input[9] < 1.0) {
                    var268 = -0.011265486;
                } else {
                    var268 = 0.026254717;
                }
            }
        }
    } else {
        if (input[4] < 37.0) {
            if (input[6] < 42.0) {
                if (input[1] < 2.123792) {
                    var268 = -0.021984113;
                } else {
                    var268 = 0.024524663;
                }
            } else {
                if (input[11] < 1.0) {
                    var268 = -0.025050705;
                } else {
                    var268 = 0.025958806;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[9] < 5.0) {
                    var268 = -0.025264991;
                } else {
                    var268 = 0.017866604;
                }
            } else {
                if (input[6] < 1.0) {
                    var268 = -0.00019922231;
                } else {
                    var268 = 0.026523605;
                }
            }
        }
    }
    double var269;
    if (input[10] < 13.0) {
        if (input[1] < 0.6102438) {
            if (input[2] < 3.0) {
                if (input[0] < 1692.0) {
                    var269 = -0.025204731;
                } else {
                    var269 = 0.039288245;
                }
            } else {
                if (input[11] < 1.0) {
                    var269 = -0.027883932;
                } else {
                    var269 = 0.010130098;
                }
            }
        } else {
            if (input[2] < 3.0) {
                if (input[1] < 3.707923) {
                    var269 = -0.016360559;
                } else {
                    var269 = 0.024064716;
                }
            } else {
                if (input[11] < 1.0) {
                    var269 = -0.010545664;
                } else {
                    var269 = 0.0260133;
                }
            }
        }
    } else {
        if (input[4] < 37.0) {
            if (input[1] < 0.6102438) {
                if (input[9] < 151.0) {
                    var269 = -0.016418291;
                } else {
                    var269 = 0.033391826;
                }
            } else {
                if (input[8] < 9.0) {
                    var269 = -0.0049979556;
                } else {
                    var269 = 0.02540714;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[9] < 6.0) {
                    var269 = -0.025292357;
                } else {
                    var269 = 0.023291593;
                }
            } else {
                if (input[10] < 26.0) {
                    var269 = 0.018786626;
                } else {
                    var269 = 0.026588006;
                }
            }
        }
    }
    double var270;
    if (input[10] < 12.0) {
        if (input[1] < 1.192523) {
            if (input[8] < 127.0) {
                if (input[0] < 1527.0) {
                    var270 = -0.025144566;
                } else {
                    var270 = 0.029329812;
                }
            } else {
                if (input[6] < 2.0) {
                    var270 = -0.025374556;
                } else {
                    var270 = 0.031017592;
                }
            }
        } else {
            if (input[7] < 21.0) {
                if (input[9] < 35.0) {
                    var270 = -0.022609299;
                } else {
                    var270 = 0.015832484;
                }
            } else {
                if (input[7] < 255.0) {
                    var270 = 0.025673708;
                } else {
                    var270 = -0.020944696;
                }
            }
        }
    } else {
        if (input[4] < 37.0) {
            if (input[6] < 42.0) {
                if (input[0] < 672.0) {
                    var270 = -0.023795558;
                } else {
                    var270 = 0.013402449;
                }
            } else {
                if (input[9] < 3.0) {
                    var270 = -0.018810354;
                } else {
                    var270 = 0.022933345;
                }
            }
        } else {
            if (input[9] < 3.0) {
                if (input[7] < 30.0) {
                    var270 = -0.019438395;
                } else {
                    var270 = 0.026726378;
                }
            } else {
                if (input[7] < 1.0) {
                    var270 = -0.0071784556;
                } else {
                    var270 = 0.026221363;
                }
            }
        }
    }
    double var271;
    if (input[10] < 13.0) {
        if (input[1] < 0.6102438) {
            if (input[2] < 3.0) {
                if (input[0] < 1692.0) {
                    var271 = -0.025178138;
                } else {
                    var271 = 0.03718493;
                }
            } else {
                if (input[7] < 255.0) {
                    var271 = 0.012413561;
                } else {
                    var271 = -0.026742334;
                }
            }
        } else {
            if (input[2] < 3.0) {
                if (input[1] < 3.707923) {
                    var271 = -0.015943853;
                } else {
                    var271 = 0.02301963;
                }
            } else {
                if (input[11] < 1.0) {
                    var271 = -0.010748397;
                } else {
                    var271 = 0.025725842;
                }
            }
        }
    } else {
        if (input[4] < 37.0) {
            if (input[6] < 42.0) {
                if (input[1] < 2.123792) {
                    var271 = -0.02127011;
                } else {
                    var271 = 0.024285799;
                }
            } else {
                if (input[11] < 1.0) {
                    var271 = -0.024450717;
                } else {
                    var271 = 0.025423989;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[1] < 0.289737) {
                    var271 = -0.023616135;
                } else {
                    var271 = 0.019272966;
                }
            } else {
                if (input[7] < 1.0) {
                    var271 = -0.0051301713;
                } else {
                    var271 = 0.02623499;
                }
            }
        }
    }
    double var272;
    if (input[2] < 2.75) {
        if (input[5] < 150.0) {
            if (input[1] < 3.707923) {
                if (input[10] < 210.0) {
                    var272 = -0.025191559;
                } else {
                    var272 = 0.027121186;
                }
            } else {
                if (input[2] < 2.25) {
                    var272 = -0.024153471;
                } else {
                    var272 = 0.026459843;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[0] < 608.0) {
                    var272 = 0.0134443445;
                } else {
                    var272 = -0.022021366;
                }
            } else {
                var272 = 0.029764554;
            }
        }
    } else {
        if (input[4] < 28.0) {
            if (input[1] < 1.192523) {
                if (input[0] < 1088.0) {
                    var272 = -0.018950813;
                } else {
                    var272 = 0.03214994;
                }
            } else {
                if (input[2] < 3.0) {
                    var272 = 0.011031248;
                } else {
                    var272 = 0.025654888;
                }
            }
        } else {
            if (input[5] < 1.0) {
                if (input[7] < 42.0) {
                    var272 = -0.023041043;
                } else {
                    var272 = 0.027569968;
                }
            } else {
                if (input[10] < 3.0) {
                    var272 = -0.0005040056;
                } else {
                    var272 = 0.025514742;
                }
            }
        }
    }
    double var273;
    if (input[2] < 2.75) {
        if (input[1] < 2.123792) {
            if (input[6] < 154.0) {
                if (input[5] < 150.0) {
                    var273 = -0.02519224;
                } else {
                    var273 = 0.018272871;
                }
            } else {
                if (input[7] < 13.0) {
                    var273 = -0.017331852;
                } else {
                    var273 = 0.039392475;
                }
            }
        } else {
            if (input[2] < 2.1556392) {
                var273 = -0.025495803;
            } else {
                if (input[7] < 1.0) {
                    var273 = -0.030593878;
                } else {
                    var273 = 0.024876464;
                }
            }
        }
    } else {
        if (input[1] < 0.115479946) {
            if (input[0] < 1088.0) {
                if (input[6] < 156.0) {
                    var273 = -0.015648998;
                } else {
                    var273 = 0.020061;
                }
            } else {
                if (input[7] < 1.0) {
                    var273 = -0.025109261;
                } else {
                    var273 = 0.034117214;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[0] < 1088.0) {
                    var273 = -0.018083608;
                } else {
                    var273 = 0.03102508;
                }
            } else {
                if (input[6] < 1.0) {
                    var273 = -0.0075436174;
                } else {
                    var273 = 0.024113445;
                }
            }
        }
    }
    double var274;
    if (input[2] < 2.75) {
        if (input[5] < 146.0) {
            if (input[1] < 2.123792) {
                if (input[0] < 1692.0) {
                    var274 = -0.025173483;
                } else {
                    var274 = 0.025043258;
                }
            } else {
                if (input[2] < 2.25) {
                    var274 = -0.024521085;
                } else {
                    var274 = 0.019871123;
                }
            }
        } else {
            if (input[9] < 1.0) {
                var274 = -0.021821884;
            } else {
                if (input[4] < 1.0) {
                    var274 = -0.0046925847;
                } else {
                    var274 = 0.030428264;
                }
            }
        }
    } else {
        if (input[4] < 28.0) {
            if (input[1] < 1.192523) {
                if (input[0] < 1088.0) {
                    var274 = -0.018628983;
                } else {
                    var274 = 0.031548534;
                }
            } else {
                if (input[1] < 2.123792) {
                    var274 = 0.008716338;
                } else {
                    var274 = 0.025163962;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[9] < 69.0) {
                    var274 = -0.022391224;
                } else {
                    var274 = 0.02311244;
                }
            } else {
                if (input[1] < 0.08021307) {
                    var274 = 0.012231091;
                } else {
                    var274 = 0.025713144;
                }
            }
        }
    }
    double var275;
    if (input[10] < 10.0) {
        if (input[1] < 2.123792) {
            if (input[8] < 127.0) {
                if (input[0] < 1527.0) {
                    var275 = -0.025077626;
                } else {
                    var275 = 0.027283622;
                }
            } else {
                if (input[6] < 2.0) {
                    var275 = -0.025423115;
                } else {
                    var275 = 0.029758198;
                }
            }
        } else {
            if (input[8] < 1.0) {
                if (input[7] < 18.0) {
                    var275 = -0.025312696;
                } else {
                    var275 = 0.0022976287;
                }
            } else {
                if (input[7] < 1.0) {
                    var275 = -0.012528499;
                } else {
                    var275 = 0.025394872;
                }
            }
        }
    } else {
        if (input[4] < 37.0) {
            if (input[6] < 43.0) {
                if (input[0] < 672.0) {
                    var275 = -0.023564508;
                } else {
                    var275 = 0.014425406;
                }
            } else {
                if (input[5] < 1.0) {
                    var275 = -0.022570407;
                } else {
                    var275 = 0.021518584;
                }
            }
        } else {
            if (input[5] < 1.0) {
                if (input[7] < 42.0) {
                    var275 = -0.02236629;
                } else {
                    var275 = 0.02649842;
                }
            } else {
                if (input[7] < 1.0) {
                    var275 = -0.008565696;
                } else {
                    var275 = 0.025890356;
                }
            }
        }
    }
    double var276;
    if (input[10] < 13.0) {
        if (input[1] < 0.6102438) {
            if (input[8] < 127.0) {
                if (input[0] < 1527.0) {
                    var276 = -0.0250696;
                } else {
                    var276 = 0.030454392;
                }
            } else {
                if (input[11] < 1.0) {
                    var276 = -0.025037486;
                } else {
                    var276 = 0.01584345;
                }
            }
        } else {
            if (input[7] < 21.0) {
                if (input[8] < 80.0) {
                    var276 = -0.022326196;
                } else {
                    var276 = 0.014248239;
                }
            } else {
                if (input[7] < 255.0) {
                    var276 = 0.024153396;
                } else {
                    var276 = -0.027415892;
                }
            }
        }
    } else {
        if (input[5] < 1.0) {
            if (input[9] < 106.0) {
                if (input[1] < 3.707923) {
                    var276 = -0.024349779;
                } else {
                    var276 = 0.021208275;
                }
            } else {
                var276 = 0.02795667;
            }
        } else {
            if (input[8] < 9.0) {
                if (input[8] < 8.0) {
                    var276 = 0.02223911;
                } else {
                    var276 = -0.025641823;
                }
            } else {
                if (input[8] < 255.0) {
                    var276 = 0.02466732;
                } else {
                    var276 = -0.0151037695;
                }
            }
        }
    }
    double var277;
    if (input[10] < 10.0) {
        if (input[2] < 3.0) {
            if (input[1] < 3.707923) {
                if (input[5] < 193.0) {
                    var277 = -0.02508665;
                } else {
                    var277 = 0.02704072;
                }
            } else {
                if (input[8] < 1.0) {
                    var277 = -0.02412155;
                } else {
                    var277 = 0.027232105;
                }
            }
        } else {
            if (input[7] < 255.0) {
                if (input[6] < 1.0) {
                    var277 = -0.024106039;
                } else {
                    var277 = 0.022627717;
                }
            } else {
                if (input[5] < 51.0) {
                    var277 = 0.03047561;
                } else {
                    var277 = -0.026699105;
                }
            }
        }
    } else {
        if (input[6] < 1.0) {
            if (input[5] < 129.0) {
                if (input[1] < 2.123792) {
                    var277 = -0.024285732;
                } else {
                    var277 = 0.019927708;
                }
            } else {
                var277 = 0.029674817;
            }
        } else {
            if (input[8] < 9.0) {
                if (input[8] < 8.0) {
                    var277 = 0.021627566;
                } else {
                    var277 = -0.025321512;
                }
            } else {
                if (input[5] < 1.0) {
                    var277 = -0.015919214;
                } else {
                    var277 = 0.024371019;
                }
            }
        }
    }
    double var278;
    if (input[10] < 10.0) {
        if (input[2] < 3.0) {
            if (input[8] < 127.0) {
                if (input[0] < 1527.0) {
                    var278 = -0.025086451;
                } else {
                    var278 = 0.026883675;
                }
            } else {
                if (input[6] < 2.0) {
                    var278 = -0.02455174;
                } else {
                    var278 = 0.039935194;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[0] < 1088.0) {
                    var278 = -0.028223768;
                } else {
                    var278 = 0.024928316;
                }
            } else {
                if (input[6] < 1.0) {
                    var278 = -0.025647525;
                } else {
                    var278 = 0.025277263;
                }
            }
        }
    } else {
        if (input[4] < 37.0) {
            if (input[6] < 42.0) {
                if (input[0] < 672.0) {
                    var278 = -0.023520183;
                } else {
                    var278 = 0.014039489;
                }
            } else {
                if (input[11] < 1.0) {
                    var278 = -0.025075177;
                } else {
                    var278 = 0.024858534;
                }
            }
        } else {
            if (input[5] < 1.0) {
                if (input[11] < 1.0) {
                    var278 = -0.025188282;
                } else {
                    var278 = 0.025822451;
                }
            } else {
                if (input[6] < 1.0) {
                    var278 = -0.001985222;
                } else {
                    var278 = 0.02571455;
                }
            }
        }
    }
    double var279;
    if (input[2] < 2.75) {
        if (input[6] < 154.0) {
            if (input[0] < 1692.0) {
                if (input[2] < 2.5) {
                    var279 = -0.025138414;
                } else {
                    var279 = -0.018067285;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var279 = -0.027366627;
                } else {
                    var279 = 0.028357187;
                }
            }
        } else {
            if (input[4] < 6.0) {
                if (input[9] < 36.0) {
                    var279 = -0.022797631;
                } else {
                    var279 = 0.010083565;
                }
            } else {
                var279 = 0.03408023;
            }
        }
    } else {
        if (input[4] < 28.0) {
            if (input[0] < 1088.0) {
                if (input[0] < 304.0) {
                    var279 = 0.028102709;
                } else {
                    var279 = -0.014383708;
                }
            } else {
                if (input[2] < 3.0) {
                    var279 = 0.03287312;
                } else {
                    var279 = 0.027327558;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[7] < 86.0) {
                    var279 = -0.020787237;
                } else {
                    var279 = 0.028320147;
                }
            } else {
                if (input[6] < 1.0) {
                    var279 = -0.0041038073;
                } else {
                    var279 = 0.024570776;
                }
            }
        }
    }
    double var280;
    if (input[10] < 10.0) {
        if (input[2] < 3.0) {
            if (input[1] < 3.707923) {
                if (input[8] < 127.0) {
                    var280 = -0.025092581;
                } else {
                    var280 = -0.010544523;
                }
            } else {
                if (input[8] < 1.0) {
                    var280 = -0.020964256;
                } else {
                    var280 = 0.026410097;
                }
            }
        } else {
            if (input[4] < 25.0) {
                if (input[1] < 0.6102438) {
                    var280 = -0.021010036;
                } else {
                    var280 = 0.018021712;
                }
            } else {
                if (input[6] < 1.0) {
                    var280 = -0.023784835;
                } else {
                    var280 = 0.02355652;
                }
            }
        }
    } else {
        if (input[4] < 37.0) {
            if (input[6] < 43.0) {
                if (input[0] < 672.0) {
                    var280 = -0.023185566;
                } else {
                    var280 = 0.014158117;
                }
            } else {
                if (input[9] < 3.0) {
                    var280 = -0.018522205;
                } else {
                    var280 = 0.020532236;
                }
            }
        } else {
            if (input[9] < 3.0) {
                if (input[2] < 3.0) {
                    var280 = -0.018275734;
                } else {
                    var280 = 0.02550805;
                }
            } else {
                if (input[6] < 1.0) {
                    var280 = -0.003249167;
                } else {
                    var280 = 0.025505451;
                }
            }
        }
    }
    double var281;
    if (input[10] < 13.0) {
        if (input[1] < 0.6102438) {
            if (input[6] < 133.0) {
                if (input[5] < 193.0) {
                    var281 = -0.024991384;
                } else {
                    var281 = 0.02704567;
                }
            } else {
                if (input[4] < 8.0) {
                    var281 = -0.023773745;
                } else {
                    var281 = 0.031256583;
                }
            }
        } else {
            if (input[7] < 21.0) {
                if (input[8] < 83.0) {
                    var281 = -0.02178063;
                } else {
                    var281 = 0.015229493;
                }
            } else {
                if (input[7] < 255.0) {
                    var281 = 0.023549274;
                } else {
                    var281 = -0.02639739;
                }
            }
        }
    } else {
        if (input[4] < 37.0) {
            if (input[5] < 42.0) {
                if (input[7] < 49.0) {
                    var281 = -0.0256429;
                } else {
                    var281 = 0.013580416;
                }
            } else {
                if (input[10] < 26.0) {
                    var281 = -0.010976508;
                } else {
                    var281 = 0.02379468;
                }
            }
        } else {
            if (input[5] < 1.0) {
                if (input[9] < 5.0) {
                    var281 = -0.025312532;
                } else {
                    var281 = 0.026701218;
                }
            } else {
                if (input[7] < 1.0) {
                    var281 = -0.007709738;
                } else {
                    var281 = 0.025414696;
                }
            }
        }
    }
    double var282;
    if (input[10] < 12.0) {
        if (input[8] < 127.0) {
            if (input[6] < 129.0) {
                if (input[0] < 1527.0) {
                    var282 = -0.024942635;
                } else {
                    var282 = 0.026843218;
                }
            } else {
                if (input[4] < 8.0) {
                    var282 = -0.02327037;
                } else {
                    var282 = 0.025386984;
                }
            }
        } else {
            if (input[6] < 2.0) {
                if (input[5] < 129.0) {
                    var282 = -0.024441663;
                } else {
                    var282 = 0.012010081;
                }
            } else {
                if (input[4] < 2.0) {
                    var282 = -0.007248019;
                } else {
                    var282 = 0.029797757;
                }
            }
        }
    } else {
        if (input[4] < 40.0) {
            if (input[6] < 48.0) {
                if (input[5] < 52.0) {
                    var282 = -0.024631003;
                } else {
                    var282 = 0.011219011;
                }
            } else {
                if (input[5] < 1.0) {
                    var282 = -0.021792477;
                } else {
                    var282 = 0.02143191;
                }
            }
        } else {
            if (input[5] < 1.0) {
                if (input[9] < 5.0) {
                    var282 = -0.025016306;
                } else {
                    var282 = 0.022620855;
                }
            } else {
                if (input[7] < 1.0) {
                    var282 = -0.008680481;
                } else {
                    var282 = 0.025531143;
                }
            }
        }
    }
    double var283;
    if (input[10] < 13.0) {
        if (input[8] < 127.0) {
            if (input[4] < 70.0) {
                if (input[5] < 193.0) {
                    var283 = -0.025020123;
                } else {
                    var283 = 0.027032197;
                }
            } else {
                if (input[11] < 21.0) {
                    var283 = -0.022753006;
                } else {
                    var283 = 0.015293486;
                }
            }
        } else {
            if (input[6] < 2.0) {
                if (input[5] < 129.0) {
                    var283 = -0.024539411;
                } else {
                    var283 = 0.010979634;
                }
            } else {
                if (input[11] < 1.0) {
                    var283 = -0.011288768;
                } else {
                    var283 = 0.030166438;
                }
            }
        }
    } else {
        if (input[4] < 40.0) {
            if (input[8] < 9.0) {
                if (input[6] < 50.0) {
                    var283 = -0.029179886;
                } else {
                    var283 = 0.010372623;
                }
            } else {
                if (input[7] < 86.0) {
                    var283 = 0.0019616089;
                } else {
                    var283 = 0.024637371;
                }
            }
        } else {
            if (input[5] < 1.0) {
                if (input[9] < 5.0) {
                    var283 = -0.02511389;
                } else {
                    var283 = 0.02684525;
                }
            } else {
                if (input[7] < 1.0) {
                    var283 = -0.007724173;
                } else {
                    var283 = 0.025415763;
                }
            }
        }
    }
    double var284;
    if (input[2] < 2.75) {
        if (input[5] < 150.0) {
            if (input[6] < 154.0) {
                if (input[10] < 210.0) {
                    var284 = -0.025085771;
                } else {
                    var284 = 0.0170155;
                }
            } else {
                if (input[10] < 1.0) {
                    var284 = -0.021770159;
                } else {
                    var284 = 0.036240056;
                }
            }
        } else {
            if (input[10] < 1.0) {
                var284 = -0.015231951;
            } else {
                var284 = 0.030304426;
            }
        }
    } else {
        if (input[4] < 28.0) {
            if (input[0] < 1088.0) {
                if (input[10] < 123.0) {
                    var284 = -0.017391583;
                } else {
                    var284 = 0.020257218;
                }
            } else {
                if (input[2] < 3.0) {
                    var284 = 0.031781152;
                } else {
                    var284 = 0.027354613;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[0] < 1088.0) {
                    var284 = -0.0189038;
                } else {
                    var284 = 0.029772362;
                }
            } else {
                if (input[10] < 1.0) {
                    var284 = -0.007352432;
                } else {
                    var284 = 0.024313523;
                }
            }
        }
    }
    double var285;
    if (input[10] < 10.0) {
        if (input[2] < 3.0) {
            if (input[6] < 133.0) {
                if (input[5] < 193.0) {
                    var285 = -0.025009086;
                } else {
                    var285 = 0.02578249;
                }
            } else {
                if (input[9] < 37.0) {
                    var285 = -0.020431284;
                } else {
                    var285 = 0.03739372;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[4] < 154.0) {
                    var285 = -0.028248278;
                } else {
                    var285 = 0.024534583;
                }
            } else {
                if (input[6] < 1.0) {
                    var285 = -0.024875766;
                } else {
                    var285 = 0.024581641;
                }
            }
        }
    } else {
        if (input[4] < 37.0) {
            if (input[6] < 43.0) {
                if (input[0] < 672.0) {
                    var285 = -0.022834387;
                } else {
                    var285 = 0.014330353;
                }
            } else {
                if (input[11] < 1.0) {
                    var285 = -0.025249157;
                } else {
                    var285 = 0.024304505;
                }
            }
        } else {
            if (input[5] < 1.0) {
                if (input[11] < 1.0) {
                    var285 = -0.02478241;
                } else {
                    var285 = 0.0256827;
                }
            } else {
                if (input[6] < 1.0) {
                    var285 = -0.003225643;
                } else {
                    var285 = 0.025089461;
                }
            }
        }
    }
    double var286;
    if (input[2] < 2.75) {
        if (input[6] < 154.0) {
            if (input[1] < 3.707923) {
                if (input[0] < 1692.0) {
                    var286 = -0.025067767;
                } else {
                    var286 = 0.020340001;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var286 = -0.026010001;
                } else {
                    var286 = 0.023702724;
                }
            }
        } else {
            if (input[4] < 6.0) {
                var286 = -0.020346975;
            } else {
                if (input[1] < 0.289737) {
                    var286 = 0.05031968;
                } else {
                    var286 = 0.02607046;
                }
            }
        }
    } else {
        if (input[4] < 28.0) {
            if (input[0] < 1088.0) {
                if (input[1] < 2.123792) {
                    var286 = -0.016284322;
                } else {
                    var286 = 0.023264375;
                }
            } else {
                if (input[1] < 0.289737) {
                    var286 = 0.033586986;
                } else {
                    var286 = 0.02609745;
                }
            }
        } else {
            if (input[11] < 21.0) {
                if (input[7] < 86.0) {
                    var286 = -0.008566704;
                } else {
                    var286 = 0.026965315;
                }
            } else {
                if (input[6] < 1.0) {
                    var286 = -0.0034222777;
                } else {
                    var286 = 0.025224706;
                }
            }
        }
    }
    double var287;
    if (input[1] < 0.08021307) {
        if (input[6] < 156.0) {
            if (input[5] < 135.0) {
                if (input[0] < 1373.0) {
                    var287 = -0.024817487;
                } else {
                    var287 = 0.027690146;
                }
            } else {
                if (input[8] < 19.0) {
                    var287 = -0.016759468;
                } else {
                    var287 = 0.028542055;
                }
            }
        } else {
            if (input[4] < 6.0) {
                if (input[9] < 36.0) {
                    var287 = -0.02445806;
                } else {
                    var287 = 0.032101613;
                }
            } else {
                if (input[5] < 186.0) {
                    var287 = 0.034967;
                } else {
                    var287 = 0.027559051;
                }
            }
        }
    } else {
        if (input[6] < 1.0) {
            if (input[1] < 3.707923) {
                if (input[5] < 141.0) {
                    var287 = -0.023352152;
                } else {
                    var287 = 0.026527926;
                }
            } else {
                if (input[7] < 1.0) {
                    var287 = -0.021375969;
                } else {
                    var287 = 0.025536064;
                }
            }
        } else {
            if (input[4] < 29.0) {
                if (input[5] < 65.0) {
                    var287 = -0.009394116;
                } else {
                    var287 = 0.022350062;
                }
            } else {
                if (input[5] < 1.0) {
                    var287 = -0.0068495492;
                } else {
                    var287 = 0.02461592;
                }
            }
        }
    }
    double var288;
    if (input[10] < 10.0) {
        if (input[1] < 0.6102438) {
            if (input[8] < 127.0) {
                if (input[0] < 1527.0) {
                    var288 = -0.02496985;
                } else {
                    var288 = 0.029088426;
                }
            } else {
                if (input[6] < 2.0) {
                    var288 = -0.025107566;
                } else {
                    var288 = 0.030706344;
                }
            }
        } else {
            if (input[7] < 21.0) {
                if (input[9] < 129.0) {
                    var288 = -0.019837556;
                } else {
                    var288 = 0.023947064;
                }
            } else {
                if (input[7] < 255.0) {
                    var288 = 0.02235065;
                } else {
                    var288 = -0.025660185;
                }
            }
        }
    } else {
        if (input[4] < 40.0) {
            if (input[6] < 47.0) {
                if (input[0] < 672.0) {
                    var288 = -0.0220762;
                } else {
                    var288 = 0.015962303;
                }
            } else {
                if (input[1] < 0.08021307) {
                    var288 = -0.0027954355;
                } else {
                    var288 = 0.022432249;
                }
            }
        } else {
            if (input[7] < 1.0) {
                if (input[10] < 42.0) {
                    var288 = -0.026070764;
                } else {
                    var288 = 0.02673244;
                }
            } else {
                if (input[9] < 3.0) {
                    var288 = -0.0028630288;
                } else {
                    var288 = 0.024924187;
                }
            }
        }
    }
    double var289;
    if (input[10] < 10.0) {
        if (input[1] < 0.6102438) {
            if (input[8] < 127.0) {
                if (input[0] < 1527.0) {
                    var289 = -0.024954638;
                } else {
                    var289 = 0.029920999;
                }
            } else {
                if (input[6] < 2.0) {
                    var289 = -0.025257705;
                } else {
                    var289 = 0.029463952;
                }
            }
        } else {
            if (input[7] < 21.0) {
                if (input[9] < 129.0) {
                    var289 = -0.019395273;
                } else {
                    var289 = 0.024097992;
                }
            } else {
                if (input[7] < 255.0) {
                    var289 = 0.022202466;
                } else {
                    var289 = -0.024922747;
                }
            }
        }
    } else {
        if (input[4] < 41.0) {
            if (input[8] < 9.0) {
                if (input[6] < 52.0) {
                    var289 = -0.028950283;
                } else {
                    var289 = 0.0093184775;
                }
            } else {
                if (input[1] < 0.289737) {
                    var289 = -0.0020135837;
                } else {
                    var289 = 0.022340905;
                }
            }
        } else {
            if (input[5] < 1.0) {
                if (input[9] < 5.0) {
                    var289 = -0.025018362;
                } else {
                    var289 = 0.016884673;
                }
            } else {
                if (input[7] < 1.0) {
                    var289 = -0.011544338;
                } else {
                    var289 = 0.024949653;
                }
            }
        }
    }
    double var290;
    if (input[2] < 2.75) {
        if (input[6] < 154.0) {
            if (input[5] < 141.0) {
                if (input[10] < 54.0) {
                    var290 = -0.025080457;
                } else {
                    var290 = -0.01744373;
                }
            } else {
                if (input[11] < 37.0) {
                    var290 = -0.012021838;
                } else {
                    var290 = 0.025526071;
                }
            }
        } else {
            if (input[10] < 1.0) {
                var290 = -0.021471078;
            } else {
                var290 = 0.03273438;
            }
        }
    } else {
        if (input[11] < 1.0) {
            if (input[0] < 1088.0) {
                if (input[5] < 136.0) {
                    var290 = -0.025631571;
                } else {
                    var290 = 0.027834753;
                }
            } else {
                var290 = 0.029774813;
            }
        } else {
            if (input[10] < 1.0) {
                if (input[9] < 55.0) {
                    var290 = -0.02336466;
                } else {
                    var290 = 0.028506914;
                }
            } else {
                if (input[6] < 41.0) {
                    var290 = 0.0063369432;
                } else {
                    var290 = 0.024858816;
                }
            }
        }
    }
    double var291;
    if (input[2] < 2.75) {
        if (input[6] < 154.0) {
            if (input[1] < 3.707923) {
                if (input[5] < 150.0) {
                    var291 = -0.02505072;
                } else {
                    var291 = 0.01457987;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var291 = -0.023835054;
                } else {
                    var291 = 0.023995992;
                }
            }
        } else {
            if (input[10] < 1.0) {
                var291 = -0.02134951;
            } else {
                if (input[1] < 0.289737) {
                    var291 = 0.04592372;
                } else {
                    var291 = 0.025761971;
                }
            }
        }
    } else {
        if (input[4] < 28.0) {
            if (input[0] < 1088.0) {
                if (input[10] < 123.0) {
                    var291 = -0.017000264;
                } else {
                    var291 = 0.019218568;
                }
            } else {
                if (input[1] < 0.289737) {
                    var291 = 0.03375113;
                } else {
                    var291 = 0.026039183;
                }
            }
        } else {
            if (input[1] < 0.08021307) {
                if (input[7] < 86.0) {
                    var291 = -0.008818666;
                } else {
                    var291 = 0.030807942;
                }
            } else {
                if (input[10] < 3.0) {
                    var291 = 0.0048383456;
                } else {
                    var291 = 0.024620524;
                }
            }
        }
    }
    double var292;
    if (input[2] < 2.75) {
        if (input[5] < 142.0) {
            if (input[10] < 53.0) {
                if (input[0] < 1692.0) {
                    var292 = -0.025060123;
                } else {
                    var292 = 0.013635724;
                }
            } else {
                if (input[4] < 33.0) {
                    var292 = -0.024458371;
                } else {
                    var292 = 0.014266799;
                }
            }
        } else {
            if (input[9] < 1.0) {
                var292 = -0.020603202;
            } else {
                if (input[4] < 1.0) {
                    var292 = -0.008403395;
                } else {
                    var292 = 0.02844276;
                }
            }
        }
    } else {
        if (input[4] < 28.0) {
            if (input[0] < 1088.0) {
                if (input[10] < 123.0) {
                    var292 = -0.016352829;
                } else {
                    var292 = 0.01984937;
                }
            } else {
                if (input[2] < 3.0) {
                    var292 = 0.033226635;
                } else {
                    var292 = 0.02694724;
                }
            }
        } else {
            if (input[7] < 86.0) {
                if (input[0] < 848.0) {
                    var292 = 0.004162439;
                } else {
                    var292 = 0.026039153;
                }
            } else {
                if (input[7] < 255.0) {
                    var292 = 0.026823679;
                } else {
                    var292 = 0.006227068;
                }
            }
        }
    }
    double var293;
    if (input[2] < 2.75) {
        if (input[6] < 154.0) {
            if (input[1] < 3.707923) {
                if (input[10] < 55.0) {
                    var293 = -0.025063394;
                } else {
                    var293 = -0.015952598;
                }
            } else {
                if (input[2] < 2.25) {
                    var293 = -0.022904513;
                } else {
                    var293 = 0.02489472;
                }
            }
        } else {
            if (input[10] < 1.0) {
                var293 = -0.022292838;
            } else {
                if (input[1] < 0.289737) {
                    var293 = 0.050410427;
                } else {
                    var293 = 0.025545886;
                }
            }
        }
    } else {
        if (input[4] < 37.0) {
            if (input[0] < 1088.0) {
                if (input[1] < 2.123792) {
                    var293 = -0.014486104;
                } else {
                    var293 = 0.022974776;
                }
            } else {
                if (input[1] < 0.16902113) {
                    var293 = 0.035343844;
                } else {
                    var293 = 0.026218558;
                }
            }
        } else {
            if (input[11] < 23.0) {
                if (input[7] < 86.0) {
                    var293 = -0.006828379;
                } else {
                    var293 = 0.026996607;
                }
            } else {
                if (input[6] < 1.0) {
                    var293 = -0.0013901104;
                } else {
                    var293 = 0.025112364;
                }
            }
        }
    }
    double var294;
    if (input[10] < 10.0) {
        if (input[1] < 0.289737) {
            if (input[8] < 127.0) {
                if (input[0] < 1527.0) {
                    var294 = -0.024949664;
                } else {
                    var294 = 0.031113386;
                }
            } else {
                if (input[6] < 2.0) {
                    var294 = -0.025222776;
                } else {
                    var294 = 0.02922718;
                }
            }
        } else {
            if (input[1] < 3.707923) {
                if (input[4] < 24.0) {
                    var294 = -0.020546291;
                } else {
                    var294 = 0.0057508755;
                }
            } else {
                if (input[8] < 1.0) {
                    var294 = -0.01448037;
                } else {
                    var294 = 0.025641495;
                }
            }
        }
    } else {
        if (input[4] < 41.0) {
            if (input[8] < 9.0) {
                if (input[5] < 106.0) {
                    var294 = -0.027522823;
                } else {
                    var294 = 0.019102065;
                }
            } else {
                if (input[1] < 0.289737) {
                    var294 = -0.0013144108;
                } else {
                    var294 = 0.021812357;
                }
            }
        } else {
            if (input[5] < 1.0) {
                if (input[9] < 5.0) {
                    var294 = -0.024986854;
                } else {
                    var294 = 0.018528102;
                }
            } else {
                if (input[3] < 22.0) {
                    var294 = 0.01622;
                } else {
                    var294 = 0.026756138;
                }
            }
        }
    }
    double var295;
    if (input[2] < 2.75) {
        if (input[6] < 154.0) {
            if (input[1] < 3.707923) {
                if (input[10] < 50.0) {
                    var295 = -0.025056094;
                } else {
                    var295 = -0.01568296;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var295 = -0.025532937;
                } else {
                    var295 = 0.023596233;
                }
            }
        } else {
            if (input[10] < 1.0) {
                var295 = -0.020876609;
            } else {
                var295 = 0.030186856;
            }
        }
    } else {
        if (input[1] < 0.08021307) {
            if (input[3] < 24.0) {
                if (input[1] < 0.006875038) {
                    var295 = 0.028768415;
                } else {
                    var295 = -0.025194576;
                }
            } else {
                if (input[10] < 15.0) {
                    var295 = -0.014402746;
                } else {
                    var295 = 0.017841676;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[0] < 1088.0) {
                    var295 = -0.020385507;
                } else {
                    var295 = 0.02945882;
                }
            } else {
                if (input[8] < 18.0) {
                    var295 = 0.0058078165;
                } else {
                    var295 = 0.023153078;
                }
            }
        }
    }
    double var296;
    if (input[2] < 2.75) {
        if (input[5] < 141.0) {
            if (input[6] < 154.0) {
                if (input[1] < 5.378899) {
                    var296 = -0.025008628;
                } else {
                    var296 = 0.011754313;
                }
            } else {
                if (input[10] < 1.0) {
                    var296 = -0.021906774;
                } else {
                    var296 = 0.03430975;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[2] < 2.5) {
                    var296 = -0.021057507;
                } else {
                    var296 = 0.021792855;
                }
            } else {
                if (input[4] < 1.0) {
                    var296 = -0.013636841;
                } else {
                    var296 = 0.030001825;
                }
            }
        }
    } else {
        if (input[4] < 40.0) {
            if (input[5] < 129.0) {
                if (input[1] < 2.123792) {
                    var296 = -0.014377191;
                } else {
                    var296 = 0.022746976;
                }
            } else {
                if (input[10] < 1.0) {
                    var296 = -0.016003845;
                } else {
                    var296 = 0.026639158;
                }
            }
        } else {
            if (input[11] < 21.0) {
                if (input[7] < 86.0) {
                    var296 = -0.007781714;
                } else {
                    var296 = 0.026930515;
                }
            } else {
                if (input[3] < 22.0) {
                    var296 = 0.0169967;
                } else {
                    var296 = 0.027129982;
                }
            }
        }
    }
    double var297;
    if (input[2] < 2.75) {
        if (input[5] < 154.0) {
            if (input[1] < 2.123792) {
                if (input[0] < 1692.0) {
                    var297 = -0.025002545;
                } else {
                    var297 = 0.020991566;
                }
            } else {
                if (input[2] < 2.1556392) {
                    var297 = -0.02574477;
                } else {
                    var297 = 0.016596956;
                }
            }
        } else {
            if (input[4] < 254.0) {
                var297 = 0.031156464;
            } else {
                var297 = -0.017309053;
            }
        }
    } else {
        if (input[4] < 42.0) {
            if (input[0] < 1088.0) {
                if (input[5] < 129.0) {
                    var297 = -0.014485719;
                } else {
                    var297 = 0.021694623;
                }
            } else {
                if (input[1] < 0.16902113) {
                    var297 = 0.034312055;
                } else {
                    var297 = 0.026116107;
                }
            }
        } else {
            if (input[11] < 21.0) {
                if (input[9] < 74.0) {
                    var297 = -0.0108266575;
                } else {
                    var297 = 0.024423148;
                }
            } else {
                if (input[3] < 22.0) {
                    var297 = 0.017020984;
                } else {
                    var297 = 0.027155623;
                }
            }
        }
    }
    double var298;
    if (input[2] < 2.75) {
        if (input[5] < 141.0) {
            if (input[1] < 0.6102438) {
                if (input[10] < 210.0) {
                    var298 = -0.025021976;
                } else {
                    var298 = 0.022977244;
                }
            } else {
                if (input[7] < 49.0) {
                    var298 = -0.02121183;
                } else {
                    var298 = 0.014272503;
                }
            }
        } else {
            if (input[10] < 1.0) {
                if (input[2] < 2.5) {
                    var298 = -0.021104276;
                } else {
                    var298 = 0.020941496;
                }
            } else {
                if (input[5] < 154.0) {
                    var298 = 0.0040699183;
                } else {
                    var298 = 0.030991897;
                }
            }
        }
    } else {
        if (input[4] < 42.0) {
            if (input[0] < 1088.0) {
                if (input[5] < 137.0) {
                    var298 = -0.013723984;
                } else {
                    var298 = 0.02294141;
                }
            } else {
                if (input[1] < 0.16902113) {
                    var298 = 0.034103494;
                } else {
                    var298 = 0.026160983;
                }
            }
        } else {
            if (input[1] < 0.08021307) {
                if (input[3] < 24.0) {
                    var298 = -0.018629499;
                } else {
                    var298 = 0.024001433;
                }
            } else {
                if (input[10] < 3.0) {
                    var298 = 0.0030684802;
                } else {
                    var298 = 0.024863152;
                }
            }
        }
    }
    double var299;
    if (input[10] < 10.0) {
        if (input[1] < 0.289737) {
            if (input[8] < 127.0) {
                if (input[0] < 1373.0) {
                    var299 = -0.024935894;
                } else {
                    var299 = 0.012783706;
                }
            } else {
                if (input[11] < 1.0) {
                    var299 = -0.025025621;
                } else {
                    var299 = 0.018189602;
                }
            }
        } else {
            if (input[11] < 1.0) {
                if (input[5] < 143.0) {
                    var299 = -0.02673905;
                } else {
                    var299 = 0.019204115;
                }
            } else {
                if (input[2] < 3.0) {
                    var299 = -0.001547495;
                } else {
                    var299 = 0.023836551;
                }
            }
        }
    } else {
        if (input[11] < 64.0) {
            if (input[7] < 86.0) {
                if (input[5] < 106.0) {
                    var299 = -0.018088175;
                } else {
                    var299 = 0.018042332;
                }
            } else {
                if (input[7] < 255.0) {
                    var299 = 0.024207342;
                } else {
                    var299 = -0.020406516;
                }
            }
        } else {
            if (input[7] < 1.0) {
                if (input[10] < 58.0) {
                    var299 = -0.025040735;
                } else {
                    var299 = 0.025859023;
                }
            } else {
                if (input[7] < 255.0) {
                    var299 = 0.02544173;
                } else {
                    var299 = -0.013466834;
                }
            }
        }
    }
    double var300;
    if (input[2] < 2.75) {
        if (input[6] < 154.0) {
            if (input[5] < 142.0) {
                if (input[1] < 3.707923) {
                    var300 = -0.024996143;
                } else {
                    var300 = 0.0055675553;
                }
            } else {
                if (input[9] < 36.0) {
                    var300 = -0.010067821;
                } else {
                    var300 = 0.024877876;
                }
            }
        } else {
            if (input[10] < 1.0) {
                var300 = -0.020234248;
            } else {
                if (input[1] < 0.289737) {
                    var300 = 0.04614367;
                } else {
                    var300 = 0.024212198;
                }
            }
        }
    } else {
        if (input[1] < 0.115479946) {
            if (input[3] < 24.0) {
                if (input[1] < 0.0065448284) {
                    var300 = 0.02838023;
                } else {
                    var300 = -0.023639705;
                }
            } else {
                if (input[10] < 16.0) {
                    var300 = -0.011964307;
                } else {
                    var300 = 0.019554378;
                }
            }
        } else {
            if (input[8] < 9.0) {
                if (input[7] < 49.0) {
                    var300 = -0.021894028;
                } else {
                    var300 = 0.02297618;
                }
            } else {
                if (input[7] < 255.0) {
                    var300 = 0.0224875;
                } else {
                    var300 = -0.017484473;
                }
            }
        }
    }
    double var301;
    if (input[8] < 107.0) {
        var301 = -0.031249968;
    } else {
        if (input[8] < 108.0) {
            if (input[7] < 255.0) {
                var301 = -0.031157572;
            } else {
                if (input[1] < 0.6102438) {
                    var301 = 0.12499984;
                } else {
                    var301 = -0.015166848;
                }
            }
        } else {
            var301 = -0.031249551;
        }
    }
    double var302;
    if (input[0] < 1087.0) {
        var302 = -0.030996276;
    } else {
        if (input[0] < 1088.0) {
            if (input[2] < 2.5) {
                if (input[5] < 70.0) {
                    var302 = 0.11053641;
                } else {
                    var302 = -0.03034958;
                }
            } else {
                var302 = -0.031203022;
            }
        } else {
            var302 = -0.030988166;
        }
    }
    double var303;
    if (input[0] < 1087.0) {
        var303 = -0.030751988;
    } else {
        if (input[0] < 1088.0) {
            if (input[2] < 2.5) {
                if (input[5] < 70.0) {
                    var303 = 0.099255495;
                } else {
                    var303 = -0.030356148;
                }
            } else {
                var303 = -0.03100274;
            }
        } else {
            var303 = -0.030739754;
        }
    }
    double var304;
    if (input[0] < 1087.0) {
        var304 = -0.030516103;
    } else {
        if (input[0] < 1088.0) {
            if (input[2] < 2.5) {
                if (input[5] < 70.0) {
                    var304 = 0.09021968;
                } else {
                    var304 = -0.03013878;
                }
            } else {
                var304 = -0.030800978;
            }
        } else {
            var304 = -0.030508379;
        }
    }
    double var305;
    if (input[0] < 1087.0) {
        var305 = -0.030287122;
    } else {
        if (input[7] < 255.0) {
            var305 = -0.030281274;
        } else {
            if (input[10] < 1.0) {
                if (input[0] < 1088.0) {
                    var305 = 0.08280272;
                } else {
                    var305 = -0.016533362;
                }
            } else {
                var305 = -0.030556679;
            }
        }
    }
    double var306;
    if (input[0] < 1087.0) {
        var306 = -0.030065954;
    } else {
        if (input[7] < 255.0) {
            var306 = -0.030060723;
        } else {
            if (input[2] < 2.5) {
                if (input[5] < 65.0) {
                    var306 = -0.020898243;
                } else {
                    var306 = 0.07662488;
                }
            } else {
                var306 = -0.030384684;
            }
        }
    }
    double var307;
    if (input[8] < 107.0) {
        var307 = -0.02985298;
    } else {
        if (input[8] < 108.0) {
            if (input[7] < 255.0) {
                var307 = -0.029722596;
            } else {
                if (input[2] < 2.5) {
                    var307 = 0.07140085;
                } else {
                    var307 = -0.013581887;
                }
            }
        } else {
            var307 = -0.029859284;
        }
    }
    double var308;
    if (input[0] < 1087.0) {
        var308 = -0.029646236;
    } else {
        if (input[7] < 255.0) {
            var308 = -0.02963689;
        } else {
            if (input[10] < 1.0) {
                if (input[0] < 1088.0) {
                    var308 = 0.06693306;
                } else {
                    var308 = -0.01777917;
                }
            } else {
                var308 = -0.02998707;
            }
        }
    }
    double var309;
    if (input[8] < 107.0) {
        var309 = -0.029447783;
    } else {
        if (input[8] < 108.0) {
            if (input[7] < 255.0) {
                var309 = -0.029306775;
            } else {
                if (input[2] < 2.5) {
                    var309 = 0.063076645;
                } else {
                    var309 = -0.013020408;
                }
            }
        } else {
            var309 = -0.029466245;
        }
    }
    double var310;
    if (input[0] < 1087.0) {
        var310 = -0.029255895;
    } else {
        if (input[0] < 1088.0) {
            if (input[2] < 2.5) {
                if (input[5] < 70.0) {
                    var310 = 0.059719652;
                } else {
                    var310 = -0.028857877;
                }
            } else {
                var310 = -0.02976398;
            }
        } else {
            var310 = -0.029253215;
        }
    }
    double var311;
    if (input[0] < 1087.0) {
        var311 = -0.029071286;
    } else {
        if (input[7] < 255.0) {
            var311 = -0.029070526;
        } else {
            if (input[10] < 1.0) {
                if (input[1] < 0.007911921) {
                    var311 = 0.056745358;
                } else {
                    var311 = 0.057509817;
                }
            } else {
                var311 = -0.02960827;
            }
        }
    }
    double var312;
    if (input[0] < 1087.0) {
        var312 = -0.02889331;
    } else {
        if (input[7] < 255.0) {
            var312 = -0.028898263;
        } else {
            if (input[10] < 1.0) {
                if (input[0] < 1088.0) {
                    var312 = 0.054153986;
                } else {
                    var312 = -0.010717306;
                }
            } else {
                var312 = -0.029464213;
            }
        }
    }
    double var313;
    if (input[0] < 1087.0) {
        var313 = -0.028722016;
    } else {
        if (input[7] < 255.0) {
            var313 = -0.028730793;
        } else {
            if (input[10] < 1.0) {
                if (input[0] < 1088.0) {
                    var313 = 0.051833417;
                } else {
                    var313 = -0.017288439;
                }
            } else {
                var313 = -0.029410882;
            }
        }
    }
    double var314;
    if (input[0] < 1087.0) {
        var314 = -0.028557701;
    } else {
        if (input[7] < 255.0) {
            var314 = -0.0285664;
        } else {
            if (input[10] < 1.0) {
                if (input[0] < 1088.0) {
                    var314 = 0.04975764;
                } else {
                    var314 = -0.015421833;
                }
            } else {
                var314 = -0.029270777;
            }
        }
    }
    double var315;
    if (input[0] < 1087.0) {
        var315 = -0.028399771;
    } else {
        if (input[7] < 255.0) {
            var315 = -0.028409421;
        } else {
            if (input[2] < 2.5) {
                if (input[5] < 65.0) {
                    var315 = -0.02252154;
                } else {
                    var315 = 0.04789335;
                }
            } else {
                var315 = -0.02913844;
            }
        }
    }
    double var316;
    if (input[0] < 1087.0) {
        var316 = -0.028247995;
    } else {
        if (input[7] < 255.0) {
            var316 = -0.028259858;
        } else {
            if (input[9] < 1.0) {
                if (input[8] < 108.0) {
                    var316 = 0.04621222;
                } else {
                    var316 = -0.026807709;
                }
            } else {
                var316 = -0.029010057;
            }
        }
    }
    double var317;
    if (input[0] < 1087.0) {
        var317 = -0.028102398;
    } else {
        if (input[7] < 255.0) {
            var317 = -0.028115699;
        } else {
            if (input[2] < 2.5) {
                if (input[1] < 0.007911921) {
                    var317 = 0.04467611;
                } else {
                    var317 = 0.045317836;
                }
            } else {
                var317 = -0.028966222;
            }
        }
    }
    double var318;
    if (input[0] < 1087.0) {
        var318 = -0.027962357;
    } else {
        if (input[7] < 255.0) {
            var318 = -0.027976204;
        } else {
            if (input[2] < 2.5) {
                if (input[1] < 0.007911921) {
                    var318 = 0.04329514;
                } else {
                    var318 = 0.043879908;
                }
            } else {
                var318 = -0.028839394;
            }
        }
    }
    double var319;
    if (input[0] < 1087.0) {
        var319 = -0.027828563;
    } else {
        if (input[7] < 255.0) {
            var319 = -0.027843043;
        } else {
            if (input[2] < 2.5) {
                if (input[8] < 108.0) {
                    var319 = 0.042051204;
                } else {
                    var319 = -0.022257049;
                }
            } else {
                var319 = -0.028723795;
            }
        }
    }
    double var320;
    if (input[8] < 107.0) {
        var320 = -0.02770084;
    } else {
        if (input[8] < 108.0) {
            if (input[7] < 255.0) {
                var320 = -0.02753737;
            } else {
                if (input[2] < 2.5) {
                    var320 = 0.04090295;
                } else {
                    var320 = -0.01225509;
                }
            }
        } else {
            if (input[7] < 255.0) {
                var320 = -0.027704284;
            } else {
                var320 = -0.028558506;
            }
        }
    }
    double var321;
    if (input[0] < 1087.0) {
        var321 = -0.027577564;
    } else {
        if (input[7] < 255.0) {
            var321 = -0.027597204;
        } else {
            if (input[10] < 1.0) {
                if (input[1] < 0.007911921) {
                    var321 = 0.039834656;
                } else {
                    var321 = 0.04038395;
                }
            } else {
                var321 = -0.028493686;
            }
        }
    }
    double var322;
    if (input[0] < 1087.0) {
        var322 = -0.027459672;
    } else {
        if (input[7] < 255.0) {
            var322 = -0.027482474;
        } else {
            if (input[10] < 1.0) {
                if (input[0] < 1088.0) {
                    var322 = 0.03888085;
                } else {
                    var322 = -0.012016729;
                }
            } else {
                var322 = -0.028385539;
            }
        }
    }
    double var323;
    if (input[0] < 1087.0) {
        var323 = -0.027347093;
    } else {
        if (input[7] < 255.0) {
            var323 = -0.027373329;
        } else {
            if (input[10] < 1.0) {
                if (input[1] < 0.007911921) {
                    var323 = 0.03797783;
                } else {
                    var323 = 0.038484786;
                }
            } else {
                var323 = -0.02827825;
            }
        }
    }
    double var324;
    if (input[0] < 1087.0) {
        var324 = -0.027239224;
    } else {
        if (input[0] < 1088.0) {
            if (input[2] < 2.5) {
                if (input[6] < 97.0) {
                    var324 = 0.037169766;
                } else {
                    var324 = -0.02669141;
                }
            } else {
                var324 = -0.028194366;
            }
        } else {
            var324 = -0.027262641;
        }
    }
    double var325;
    if (input[0] < 1087.0) {
        var325 = -0.027136281;
    } else {
        if (input[7] < 255.0) {
            var325 = -0.02716727;
        } else {
            if (input[10] < 1.0) {
                if (input[1] < 0.007911921) {
                    var325 = 0.036399197;
                } else {
                    var325 = 0.03688075;
                }
            } else {
                var325 = -0.028082406;
            }
        }
    }
    double var326;
    if (input[0] < 1087.0) {
        var326 = -0.02703808;
    } else {
        if (input[7] < 255.0) {
            var326 = -0.027071256;
        } else {
            if (input[10] < 1.0) {
                if (input[0] < 1088.0) {
                    var326 = 0.035711624;
                } else {
                    var326 = -0.014052165;
                }
            } else {
                var326 = -0.027979461;
            }
        }
    }
    double var327;
    if (input[0] < 1087.0) {
        var327 = -0.026943872;
    } else {
        if (input[7] < 255.0) {
            var327 = -0.026979104;
        } else {
            if (input[10] < 1.0) {
                if (input[1] < 0.007911921) {
                    var327 = 0.03504725;
                } else {
                    var327 = 0.035581123;
                }
            } else {
                var327 = -0.027861932;
            }
        }
    }
    double var328;
    if (input[0] < 1087.0) {
        var328 = -0.026853925;
    } else {
        if (input[7] < 255.0) {
            var328 = -0.026891083;
        } else {
            if (input[10] < 1.0) {
                if (input[0] < 1088.0) {
                    var328 = 0.03445883;
                } else {
                    var328 = -0.012351661;
                }
            } else {
                var328 = -0.0277682;
            }
        }
    }
    double var329;
    if (input[0] < 1087.0) {
        var329 = -0.026768038;
    } else {
        if (input[0] < 1088.0) {
            if (input[2] < 2.5) {
                if (input[5] < 70.0) {
                    var329 = 0.03389811;
                } else {
                    var329 = -0.026132518;
                }
            } else {
                var329 = -0.027675567;
            }
        } else {
            var329 = -0.026801674;
        }
    }
    double var330;
    if (input[0] < 1087.0) {
        var330 = -0.026685888;
    } else {
        if (input[7] < 255.0) {
            var330 = -0.026725678;
        } else {
            if (input[9] < 1.0) {
                if (input[8] < 108.0) {
                    var330 = 0.03337493;
                } else {
                    var330 = -0.025225947;
                }
            } else {
                var330 = -0.02757948;
            }
        }
    }
    double var331;
    if (input[0] < 1087.0) {
        var331 = -0.026607556;
    } else {
        if (input[7] < 255.0) {
            var331 = -0.02664716;
        } else {
            if (input[10] < 1.0) {
                var331 = 0.032888155;
            } else {
                var331 = -0.027507747;
            }
        }
    }
    double var332;
    if (input[0] < 1087.0) {
        var332 = -0.026532391;
    } else {
        if (input[7] < 255.0) {
            var332 = -0.026573664;
        } else {
            if (input[10] < 1.0) {
                if (input[1] < 0.007911921) {
                    var332 = 0.0324178;
                } else {
                    var332 = 0.032971572;
                }
            } else {
                var332 = -0.027413433;
            }
        }
    }
    double var333;
    if (input[0] < 1087.0) {
        var333 = -0.026460633;
    } else {
        if (input[7] < 255.0) {
            var333 = -0.026503358;
        } else {
            if (input[10] < 1.0) {
                if (input[1] < 0.007911921) {
                    var333 = 0.031993356;
                } else {
                    var333 = 0.032540575;
                }
            } else {
                var333 = -0.027364135;
            }
        }
    }
    double var334;
    if (input[0] < 1087.0) {
        var334 = -0.026392384;
    } else {
        if (input[7] < 255.0) {
            var334 = -0.026437236;
        } else {
            if (input[10] < 1.0) {
                if (input[1] < 0.007911921) {
                    var334 = 0.031596445;
                } else {
                    var334 = 0.03212865;
                }
            } else {
                var334 = -0.0272908;
            }
        }
    }
    double var335;
    if (input[0] < 1087.0) {
        var335 = -0.026327385;
    } else {
        if (input[7] < 255.0) {
            var335 = -0.026373332;
        } else {
            if (input[2] < 2.5) {
                if (input[8] < 108.0) {
                    var335 = 0.031239972;
                } else {
                    var335 = -0.02091058;
                }
            } else {
                var335 = -0.027205244;
            }
        }
    }
    double var336;
    if (input[0] < 1087.0) {
        var336 = -0.026265023;
    } else {
        if (input[7] < 255.0) {
            var336 = -0.026311044;
        } else {
            if (input[10] < 1.0) {
                if (input[1] < 0.007911921) {
                    var336 = 0.030876866;
                } else {
                    var336 = 0.03139713;
                }
            } else {
                var336 = -0.027127584;
            }
        }
    }
    double var337;
    if (input[8] < 107.0) {
        var337 = -0.026205704;
    } else {
        if (input[8] < 108.0) {
            if (input[7] < 255.0) {
                var337 = -0.025936423;
            } else {
                var337 = 0.0305638;
            }
        } else {
            var337 = -0.026316626;
        }
    }
    double var338;
    if (input[0] < 1087.0) {
        var338 = -0.026149048;
    } else {
        if (input[0] < 1088.0) {
            if (input[10] < 1.0) {
                if (input[5] < 70.0) {
                    var338 = 0.030257924;
                } else {
                    var338 = -0.025391588;
                }
            } else {
                var338 = -0.026987562;
            }
        } else {
            var338 = -0.026191581;
        }
    }
    double var339;
    if (input[8] < 107.0) {
        var339 = -0.026095292;
    } else {
        if (input[8] < 108.0) {
            if (input[7] < 255.0) {
                var339 = -0.025817702;
            } else {
                if (input[1] < 0.007911921) {
                    var339 = 0.029957;
                } else {
                    var339 = 0.030426089;
                }
            }
        } else {
            var339 = -0.026210159;
        }
    }
    double var340;
    if (input[0] < 1087.0) {
        var340 = -0.026043734;
    } else {
        if (input[7] < 255.0) {
            var340 = -0.026092483;
        } else {
            if (input[10] < 1.0) {
                var340 = 0.029700313;
            } else {
                var340 = -0.026856897;
            }
        }
    }
    double var341;
    if (input[0] < 1087.0) {
        var341 = -0.025994604;
    } else {
        if (input[7] < 255.0) {
            var341 = -0.02604237;
        } else {
            if (input[10] < 1.0) {
                if (input[1] < 0.007911921) {
                    var341 = 0.029433051;
                } else {
                    var341 = 0.029909426;
                }
            } else {
                var341 = -0.02683565;
            }
        }
    }
    double var342;
    if (input[0] < 1087.0) {
        var342 = -0.025947431;
    } else {
        if (input[7] < 255.0) {
            var342 = -0.025994504;
        } else {
            if (input[10] < 1.0) {
                if (input[0] < 1088.0) {
                    var342 = 0.029206395;
                } else {
                    var342 = -0.010953766;
                }
            } else {
                var342 = -0.02675709;
            }
        }
    }
    double var343;
    if (input[8] < 107.0) {
        var343 = -0.025902873;
    } else {
        if (input[8] < 108.0) {
            if (input[7] < 255.0) {
                var343 = -0.025572566;
            } else {
                if (input[1] < 0.007911921) {
                    var343 = 0.028969062;
                } else {
                    var343 = 0.029399872;
                }
            }
        } else {
            var343 = -0.026020458;
        }
    }
    double var344;
    if (input[0] < 1087.0) {
        var344 = -0.025860487;
    } else {
        if (input[7] < 255.0) {
            var344 = -0.025907775;
        } else {
            if (input[10] < 1.0) {
                var344 = 0.028769681;
            } else {
                var344 = -0.026649732;
            }
        }
    }
    double var345;
    if (input[0] < 1087.0) {
        var345 = -0.025819838;
    } else {
        if (input[7] < 255.0) {
            var345 = -0.025868123;
        } else {
            if (input[10] < 1.0) {
                if (input[0] < 1088.0) {
                    var345 = 0.02856929;
                } else {
                    var345 = -0.014892273;
                }
            } else {
                var345 = -0.026578555;
            }
        }
    }
    double var346;
    if (input[0] < 1087.0) {
        var346 = -0.025781116;
    } else {
        if (input[7] < 255.0) {
            var346 = -0.02582988;
        } else {
            if (input[10] < 1.0) {
                if (input[0] < 1088.0) {
                    var346 = 0.028380802;
                } else {
                    var346 = -0.0126946615;
                }
            } else {
                var346 = -0.026561648;
            }
        }
    }
    double var347;
    if (input[0] < 1087.0) {
        var347 = -0.025744248;
    } else {
        if (input[7] < 255.0) {
            var347 = -0.02579243;
        } else {
            if (input[10] < 1.0) {
                if (input[0] < 1088.0) {
                    var347 = 0.0282031;
                } else {
                    var347 = -0.011372614;
                }
            } else {
                var347 = -0.02652651;
            }
        }
    }
    double var348;
    if (input[0] < 1087.0) {
        var348 = -0.02570926;
    } else {
        if (input[0] < 1088.0) {
            if (input[10] < 1.0) {
                if (input[5] < 70.0) {
                    var348 = 0.028035803;
                } else {
                    var348 = -0.02436247;
                }
            } else {
                var348 = -0.026500821;
            }
        } else {
            var348 = -0.02575183;
        }
    }
    double var349;
    if (input[8] < 107.0) {
        var349 = -0.025675938;
    } else {
        if (input[8] < 108.0) {
            if (input[7] < 255.0) {
                var349 = -0.025212092;
            } else {
                var349 = 0.027876899;
            }
        } else {
            var349 = -0.025796926;
        }
    }
    double var350;
    if (input[0] < 1087.0) {
        var350 = -0.025644084;
    } else {
        if (input[7] < 255.0) {
            var350 = -0.025691947;
        } else {
            if (input[10] < 1.0) {
                if (input[0] < 1088.0) {
                    var350 = 0.027727444;
                } else {
                    var350 = -0.010520413;
                }
            } else {
                var350 = -0.026413444;
            }
        }
    }
    double var351;
    if (input[0] < 1087.0) {
        var351 = -0.025613269;
    } else {
        if (input[7] < 255.0) {
            var351 = -0.025660476;
        } else {
            if (input[10] < 1.0) {
                if (input[0] < 1088.0) {
                    var351 = 0.027585706;
                } else {
                    var351 = -0.01385548;
                }
            } else {
                var351 = -0.026355097;
            }
        }
    }
    double var352;
    if (input[0] < 1087.0) {
        var352 = -0.025584495;
    } else {
        if (input[7] < 255.0) {
            var352 = -0.025631456;
        } else {
            if (input[8] < 108.0) {
                if (input[4] < 2.0) {
                    var352 = 0.027452111;
                } else {
                    var352 = -0.023687167;
                }
            } else {
                var352 = -0.026324341;
            }
        }
    }
    double var353;
    if (input[0] < 1087.0) {
        var353 = -0.025557095;
    } else {
        if (input[7] < 255.0) {
            var353 = -0.025604112;
        } else {
            if (input[10] < 1.0) {
                if (input[0] < 1088.0) {
                    var353 = 0.02732552;
                } else {
                    var353 = -0.010646985;
                }
            } else {
                var353 = -0.026259184;
            }
        }
    }
    double var354;
    if (input[0] < 1087.0) {
        var354 = -0.02553088;
    } else {
        if (input[0] < 1088.0) {
            if (input[2] < 2.5) {
                if (input[6] < 97.0) {
                    var354 = 0.027206058;
                } else {
                    var354 = -0.023262499;
                }
            } else {
                var354 = -0.02623879;
            }
        } else {
            var354 = -0.025574103;
        }
    }
    double var355;
    if (input[0] < 1087.0) {
        var355 = -0.025505546;
    } else {
        if (input[7] < 255.0) {
            var355 = -0.025552217;
        } else {
            if (input[10] < 1.0) {
                if (input[0] < 1088.0) {
                    var355 = 0.02709285;
                } else {
                    var355 = -0.010961537;
                }
            } else {
                var355 = -0.026183803;
            }
        }
    }
    double var356;
    if (input[0] < 1087.0) {
        var356 = -0.02548177;
    } else {
        if (input[7] < 255.0) {
            var356 = -0.025527949;
        } else {
            if (input[9] < 1.0) {
                if (input[8] < 108.0) {
                    var356 = 0.026986092;
                } else {
                    var356 = -0.022673862;
                }
            } else {
                var356 = -0.026163792;
            }
        }
    }
    double var357;
    if (input[0] < 1087.0) {
        var357 = -0.025459034;
    } else {
        if (input[7] < 255.0) {
            var357 = -0.025504503;
        } else {
            if (input[10] < 1.0) {
                if (input[0] < 1088.0) {
                    var357 = 0.026885292;
                } else {
                    var357 = -0.010489079;
                }
            } else {
                var357 = -0.026126092;
            }
        }
    }
    double var358;
    if (input[0] < 1087.0) {
        var358 = -0.025437532;
    } else {
        if (input[0] < 1088.0) {
            if (input[10] < 1.0) {
                if (input[5] < 70.0) {
                    var358 = 0.026789567;
                } else {
                    var358 = -0.02336415;
                }
            } else {
                var358 = -0.026099298;
            }
        } else {
            var358 = -0.025477445;
        }
    }
    double var359;
    if (input[0] < 1087.0) {
        var359 = -0.025416752;
    } else {
        if (input[7] < 255.0) {
            var359 = -0.02546154;
        } else {
            if (input[2] < 2.5) {
                if (input[5] < 65.0) {
                    var359 = -0.016094768;
                } else {
                    var359 = 0.02669847;
                }
            } else {
                var359 = -0.026042556;
            }
        }
    }
    double var360;
    if (input[0] < 1087.0) {
        var360 = -0.025397202;
    } else {
        if (input[0] < 1088.0) {
            if (input[2] < 2.5) {
                if (input[5] < 70.0) {
                    var360 = 0.02661241;
                } else {
                    var360 = -0.022653045;
                }
            } else {
                var360 = -0.02601843;
            }
        } else {
            var360 = -0.02543631;
        }
    }
    double var361;
    if (input[0] < 1087.0) {
        var361 = -0.025378508;
    } else {
        if (input[0] < 1088.0) {
            if (input[2] < 2.5) {
                if (input[5] < 70.0) {
                    var361 = 0.0265311;
                } else {
                    var361 = -0.022493538;
                }
            } else {
                var361 = -0.026000649;
            }
        } else {
            var361 = -0.025416598;
        }
    }
    double var362;
    if (input[0] < 1087.0) {
        var362 = -0.02536065;
    } else {
        if (input[7] < 255.0) {
            var362 = -0.025403364;
        } else {
            if (input[10] < 1.0) {
                if (input[0] < 1088.0) {
                    var362 = 0.026453918;
                } else {
                    var362 = -0.009779197;
                }
            } else {
                var362 = -0.025968049;
            }
        }
    }
    double var363;
    if (input[0] < 1087.0) {
        var363 = -0.02534377;
    } else {
        if (input[7] < 255.0) {
            var363 = -0.025385609;
        } else {
            if (input[2] < 2.5) {
                if (input[4] < 1.0) {
                    var363 = -0.017054496;
                } else {
                    var363 = 0.026381074;
                }
            } else {
                var363 = -0.025927588;
            }
        }
    }
    double var364;
    if (input[0] < 1087.0) {
        var364 = -0.025327614;
    } else {
        if (input[7] < 255.0) {
            var364 = -0.025368705;
        } else {
            if (input[10] < 1.0) {
                var364 = 0.02631167;
            } else {
                var364 = -0.025920099;
            }
        }
    }
    double var365;
    if (input[0] < 1087.0) {
        var365 = -0.025312195;
    } else {
        if (input[7] < 255.0) {
            var365 = -0.025353758;
        } else {
            if (input[2] < 2.5) {
                if (input[8] < 108.0) {
                    var365 = 0.026245797;
                } else {
                    var365 = -0.01598098;
                }
            } else {
                var365 = -0.025896031;
            }
        }
    }
    double var366;
    if (input[8] < 107.0) {
        var366 = -0.025297442;
    } else {
        if (input[8] < 108.0) {
            if (input[4] < 2.0) {
                var366 = 0.026183132;
            } else {
                var366 = -0.024376582;
            }
        } else {
            var366 = -0.025408318;
        }
    }
    double var367;
    if (input[8] < 107.0) {
        var367 = -0.025283549;
    } else {
        if (input[8] < 108.0) {
            if (input[7] < 255.0) {
                var367 = -0.024292532;
            } else {
                var367 = 0.026124168;
            }
        } else {
            var367 = -0.025397325;
        }
    }
    double var368;
    if (input[8] < 107.0) {
        var368 = -0.025270242;
    } else {
        if (input[8] < 108.0) {
            if (input[7] < 255.0) {
                var368 = -0.024216568;
            } else {
                var368 = 0.026067842;
            }
        } else {
            var368 = -0.025380021;
        }
    }
    double var369;
    if (input[0] < 1087.0) {
        var369 = -0.025257682;
    } else {
        if (input[7] < 255.0) {
            var369 = -0.02529625;
        } else {
            if (input[10] < 1.0) {
                var369 = 0.026014525;
            } else {
                var369 = -0.025797525;
            }
        }
    }
    double var370;
    if (input[8] < 107.0) {
        var370 = -0.025245756;
    } else {
        if (input[8] < 108.0) {
            if (input[7] < 255.0) {
                var370 = -0.024104677;
            } else {
                var370 = 0.025964541;
            }
        } else {
            var370 = -0.025351563;
        }
    }
    double var371;
    if (input[6] < 96.0) {
        var371 = -0.0252331;
    } else {
        if (input[2] < 2.5) {
            if (input[7] < 255.0) {
                var371 = -0.02533098;
            } else {
                if (input[10] < 1.0) {
                    var371 = 0.02591681;
                } else {
                    var371 = -0.015340862;
                }
            }
        } else {
            var371 = -0.025338942;
        }
    }
    double var372;
    if (input[0] < 1087.0) {
        var372 = -0.025223369;
    } else {
        if (input[9] < 1.0) {
            if (input[7] < 255.0) {
                var372 = -0.025341654;
            } else {
                if (input[8] < 108.0) {
                    var372 = 0.025871241;
                } else {
                    var372 = -0.021097375;
                }
            }
        } else {
            var372 = -0.025330618;
        }
    }
    double var373;
    if (input[0] < 1087.0) {
        var373 = -0.025213007;
    } else {
        if (input[9] < 1.0) {
            if (input[7] < 255.0) {
                var373 = -0.025325809;
            } else {
                if (input[10] < 1.0) {
                    var373 = 0.025828123;
                } else {
                    var373 = -0.020980822;
                }
            }
        } else {
            var373 = -0.025320152;
        }
    }
    double var374;
    if (input[0] < 1087.0) {
        var374 = -0.02520289;
    } else {
        if (input[9] < 1.0) {
            if (input[0] < 1088.0) {
                if (input[5] < 70.0) {
                    var374 = 0.025785802;
                } else {
                    var374 = -0.020822586;
                }
            } else {
                var374 = -0.025308767;
            }
        } else {
            var374 = -0.025305873;
        }
    }
    double var375;
    if (input[0] < 1087.0) {
        var375 = -0.02519366;
    } else {
        if (input[9] < 1.0) {
            if (input[7] < 255.0) {
                var375 = -0.025295336;
            } else {
                if (input[10] < 1.0) {
                    var375 = 0.025748326;
                } else {
                    var375 = -0.020879671;
                }
            }
        } else {
            var375 = -0.02529485;
        }
    }
    double var376;
    if (input[0] < 1087.0) {
        var376 = -0.025184829;
    } else {
        if (input[9] < 1.0) {
            if (input[7] < 255.0) {
                var376 = -0.0252827;
            } else {
                if (input[8] < 108.0) {
                    var376 = 0.025711695;
                } else {
                    var376 = -0.020662354;
                }
            }
        } else {
            var376 = -0.025284335;
        }
    }
    double var377;
    if (input[0] < 1087.0) {
        var377 = -0.025176307;
    } else {
        if (input[10] < 1.0) {
            if (input[0] < 1088.0) {
                if (input[5] < 70.0) {
                    var377 = 0.02567693;
                } else {
                    var377 = -0.0209009;
                }
            } else {
                var377 = -0.025274321;
            }
        } else {
            var377 = -0.025276188;
        }
    }
    double var378;
    if (input[0] < 1087.0) {
        var378 = -0.025168216;
    } else {
        if (input[9] < 1.0) {
            if (input[0] < 1088.0) {
                if (input[8] < 108.0) {
                    var378 = 0.025642386;
                } else {
                    var378 = -0.021722991;
                }
            } else {
                var378 = -0.025260562;
            }
        } else {
            var378 = -0.025267933;
        }
    }
    double var379;
    if (input[0] < 1087.0) {
        var379 = -0.025160322;
    } else {
        if (input[10] < 1.0) {
            if (input[7] < 255.0) {
                var379 = -0.0252482;
            } else {
                var379 = 0.025611868;
            }
        } else {
            var379 = -0.025262956;
        }
    }
    double var380;
    if (input[0] < 1087.0) {
        var380 = -0.025153188;
    } else {
        if (input[9] < 1.0) {
            if (input[7] < 255.0) {
                var380 = -0.025236025;
            } else {
                if (input[8] < 108.0) {
                    var380 = 0.025582118;
                } else {
                    var380 = -0.019616332;
                }
            }
        } else {
            var380 = -0.025251647;
        }
    }
    double var381;
    if (input[0] < 1087.0) {
        var381 = -0.02514602;
    } else {
        if (input[9] < 1.0) {
            if (input[7] < 255.0) {
                var381 = -0.025224788;
            } else {
                if (input[10] < 1.0) {
                    var381 = 0.025553523;
                } else {
                    var381 = -0.020571863;
                }
            }
        } else {
            var381 = -0.025244806;
        }
    }
    double var382;
    if (input[0] < 1087.0) {
        var382 = -0.025139246;
    } else {
        if (input[9] < 1.0) {
            if (input[7] < 255.0) {
                var382 = -0.02521388;
            } else {
                if (input[10] < 1.0) {
                    var382 = 0.025526254;
                } else {
                    var382 = -0.020314528;
                }
            }
        } else {
            var382 = -0.02523673;
        }
    }
    double var383;
    if (input[0] < 1087.0) {
        var383 = -0.025132934;
    } else {
        if (input[9] < 1.0) {
            if (input[7] < 255.0) {
                var383 = -0.02519961;
            } else {
                if (input[10] < 1.0) {
                    var383 = 0.025500668;
                } else {
                    var383 = -0.02054981;
                }
            }
        } else {
            var383 = -0.025229031;
        }
    }
    double var384;
    if (input[0] < 1087.0) {
        var384 = -0.025126731;
    } else {
        if (input[9] < 1.0) {
            if (input[7] < 255.0) {
                var384 = -0.025188481;
            } else {
                if (input[10] < 1.0) {
                    var384 = 0.025476057;
                } else {
                    var384 = -0.0202419;
                }
            }
        } else {
            var384 = -0.025219453;
        }
    }
    double var385;
    if (input[0] < 1087.0) {
        var385 = -0.025120938;
    } else {
        if (input[9] < 1.0) {
            if (input[0] < 1088.0) {
                if (input[8] < 108.0) {
                    var385 = 0.025451291;
                } else {
                    var385 = -0.020657152;
                }
            } else {
                var385 = -0.025173673;
            }
        } else {
            var385 = -0.025208956;
        }
    }
    double var386;
    if (input[0] < 1087.0) {
        var386 = -0.025115257;
    } else {
        if (input[9] < 1.0) {
            if (input[7] < 255.0) {
                var386 = -0.025165144;
            } else {
                if (input[10] < 1.0) {
                    var386 = 0.025430167;
                } else {
                    var386 = -0.020173391;
                }
            }
        } else {
            var386 = -0.02520257;
        }
    }
    double var387;
    if (input[0] < 1087.0) {
        var387 = -0.025109902;
    } else {
        if (input[9] < 1.0) {
            if (input[7] < 255.0) {
                var387 = -0.025152529;
            } else {
                if (input[8] < 108.0) {
                    var387 = 0.025409315;
                } else {
                    var387 = -0.019142069;
                }
            }
        } else {
            var387 = -0.02519681;
        }
    }
    double var388;
    if (input[0] < 1087.0) {
        var388 = -0.02510485;
    } else {
        if (input[9] < 1.0) {
            if (input[0] < 1088.0) {
                if (input[8] < 108.0) {
                    var388 = 0.025387866;
                } else {
                    var388 = -0.020171296;
                }
            } else {
                var388 = -0.025139878;
            }
        } else {
            var388 = -0.025187194;
        }
    }
    double var389;
    if (input[0] < 1087.0) {
        var389 = -0.025100151;
    } else {
        if (input[10] < 1.0) {
            if (input[0] < 1088.0) {
                if (input[5] < 70.0) {
                    var389 = 0.025370482;
                } else {
                    var389 = -0.019334195;
                }
            } else {
                var389 = -0.025136465;
            }
        } else {
            var389 = -0.025182247;
        }
    }
    double var390;
    if (input[8] < 107.0) {
        var390 = -0.025095353;
    } else {
        if (input[8] < 108.0) {
            if (input[4] < 2.0) {
                var390 = 0.025352145;
            } else {
                var390 = -0.022410244;
            }
        } else {
            var390 = -0.025169557;
        }
    }
    double var391;
    if (input[8] < 107.0) {
        var391 = -0.025091043;
    } else {
        if (input[8] < 108.0) {
            if (input[7] < 255.0) {
                var391 = -0.022288393;
            } else {
                var391 = 0.025335008;
            }
        } else {
            var391 = -0.02516375;
        }
    }
    double var392;
    if (input[0] < 1087.0) {
        var392 = -0.025086937;
    } else {
        if (input[10] < 1.0) {
            if (input[7] < 255.0) {
                var392 = -0.02511079;
            } else {
                var392 = 0.025318338;
            }
        } else {
            var392 = -0.025158912;
        }
    }
    double var393;
    if (input[0] < 1087.0) {
        var393 = -0.025082821;
    } else {
        if (input[9] < 1.0) {
            if (input[0] < 1088.0) {
                if (input[4] < 2.0) {
                    var393 = 0.02530137;
                } else {
                    var393 = -0.018875774;
                }
            } else {
                var393 = -0.0250888;
            }
        } else {
            var393 = -0.025147948;
        }
    }
    double var394;
    if (input[0] < 1087.0) {
        var394 = -0.025078952;
    } else {
        if (input[9] < 1.0) {
            if (input[8] < 107.0) {
                var394 = -0.025083125;
            } else {
                if (input[8] < 108.0) {
                    var394 = 0.025288243;
                } else {
                    var394 = -0.021175517;
                }
            }
        } else {
            var394 = -0.02514327;
        }
    }
    double var395;
    if (input[5] < 69.0) {
        var395 = -0.02507929;
    } else {
        if (input[5] < 70.0) {
            if (input[7] < 254.0) {
                var395 = -0.022633433;
            } else {
                var395 = 0.025274167;
            }
        } else {
            var395 = -0.025092373;
        }
    }
    double var396;
    if (input[8] < 107.0) {
        var396 = -0.025071723;
    } else {
        if (input[8] < 108.0) {
            if (input[7] < 255.0) {
                var396 = -0.021709811;
            } else {
                var396 = 0.025260849;
            }
        } else {
            var396 = -0.02513279;
        }
    }
    double var397;
    if (input[8] < 107.0) {
        var397 = -0.0250684;
    } else {
        if (input[8] < 108.0) {
            if (input[7] < 255.0) {
                var397 = -0.02152427;
            } else {
                var397 = 0.02524809;
            }
        } else {
            var397 = -0.025126148;
        }
    }
    double var398;
    if (input[0] < 1087.0) {
        var398 = -0.025065526;
    } else {
        if (input[9] < 1.0) {
            if (input[7] < 255.0) {
                var398 = -0.025038535;
            } else {
                if (input[10] < 1.0) {
                    var398 = 0.025235986;
                } else {
                    var398 = -0.016512325;
                }
            }
        } else {
            var398 = -0.025117723;
        }
    }
    double var399;
    if (input[8] < 107.0) {
        var399 = -0.025062172;
    } else {
        if (input[8] < 108.0) {
            if (input[7] < 255.0) {
                var399 = -0.021364124;
            } else {
                var399 = 0.025224516;
            }
        } else {
            var399 = -0.025116352;
        }
    }
    double var400;
    if (input[0] < 1087.0) {
        var400 = -0.02505946;
    } else {
        if (input[9] < 1.0) {
            if (input[7] < 255.0) {
                var400 = -0.025017334;
            } else {
                if (input[8] < 108.0) {
                    var400 = 0.025213549;
                } else {
                    var400 = -0.016925564;
                }
            }
        } else {
            var400 = -0.025109086;
        }
    }
    double var401;
    if (input[11] < 255.0) {
        var401 = -0.03124997;
    } else {
        if (input[7] < 255.0) {
            var401 = -0.031181416;
        } else {
            if (input[5] < 42.0) {
                var401 = 0.12499984;
            } else {
                var401 = -0.029423041;
            }
        }
    }
    double var402;
    if (input[11] < 255.0) {
        var402 = -0.03099682;
    } else {
        if (input[10] < 1.0) {
            if (input[4] < 28.0) {
                var402 = -0.030447844;
            } else {
                if (input[0] < 809.0) {
                    var402 = 0.11053663;
                } else {
                    var402 = -0.011890296;
                }
            }
        } else {
            var402 = -0.030915042;
        }
    }
    double var403;
    if (input[11] < 255.0) {
        var403 = -0.03075242;
    } else {
        if (input[7] < 255.0) {
            var403 = -0.030671764;
        } else {
            if (input[9] < 37.0) {
                var403 = 0.09925347;
            } else {
                var403 = -0.02891848;
            }
        }
    }
    double var404;
    if (input[11] < 255.0) {
        var404 = -0.030516539;
    } else {
        if (input[7] < 255.0) {
            var404 = -0.030436134;
        } else {
            if (input[5] < 42.0) {
                var404 = 0.09021167;
            } else {
                var404 = -0.02867723;
            }
        }
    }
    double var405;
    if (input[4] < 69.0) {
        var405 = -0.03028786;
    } else {
        if (input[7] < 255.0) {
            var405 = -0.030282993;
        } else {
            if (input[2] < 2.4056392) {
                var405 = 0.0827961;
            } else {
                var405 = -0.03027801;
            }
        }
    }
    double var406;
    if (input[11] < 255.0) {
        var406 = -0.030066684;
    } else {
        if (input[7] < 255.0) {
            var406 = -0.029981146;
        } else {
            if (input[6] < 21.0) {
                var406 = -0.028101077;
            } else {
                var406 = 0.07661888;
            }
        }
    }
    double var407;
    if (input[11] < 255.0) {
        var407 = -0.029853031;
    } else {
        if (input[10] < 1.0) {
            if (input[2] < 2.4056392) {
                if (input[0] < 320.0) {
                    var407 = -0.01234154;
                } else {
                    var407 = 0.07139579;
                }
            } else {
                var407 = -0.029306103;
            }
        } else {
            var407 = -0.02975283;
        }
    }
    double var408;
    if (input[11] < 255.0) {
        var408 = -0.029646939;
    } else {
        if (input[7] < 255.0) {
            var408 = -0.029554317;
        } else {
            if (input[9] < 37.0) {
                var408 = 0.06692874;
            } else {
                var408 = -0.027687598;
            }
        }
    }
    double var409;
    if (input[11] < 255.0) {
        var409 = -0.029448524;
    } else {
        if (input[7] < 255.0) {
            var409 = -0.029354716;
        } else {
            if (input[0] < 704.0) {
                var409 = -0.02757885;
            } else {
                if (input[1] < 0.007911921) {
                    var409 = 0.063062884;
                } else {
                    var409 = 0.06361093;
                }
            }
        }
    }
    double var410;
    if (input[4] < 69.0) {
        var410 = -0.029257908;
    } else {
        if (input[7] < 255.0) {
            var410 = -0.029252091;
        } else {
            if (input[2] < 2.4056392) {
                if (input[1] < 0.007911921) {
                    var410 = 0.05970014;
                } else {
                    var410 = 0.060458135;
                }
            } else {
                var410 = -0.029246658;
            }
        }
    }
    double var411;
    if (input[11] < 255.0) {
        var411 = -0.02907309;
    } else {
        if (input[7] < 255.0) {
            var411 = -0.028983602;
        } else {
            if (input[5] < 42.0) {
                if (input[1] < 0.007911921) {
                    var411 = 0.05674727;
                } else {
                    var411 = 0.057433117;
                }
            } else {
                var411 = -0.02719125;
            }
        }
    }
    double var412;
    if (input[11] < 255.0) {
        var412 = -0.02889563;
    } else {
        if (input[7] < 255.0) {
            var412 = -0.02880676;
        } else {
            if (input[5] < 42.0) {
                if (input[1] < 0.007911921) {
                    var412 = 0.05413806;
                } else {
                    var412 = 0.054748375;
                }
            } else {
                var412 = -0.02676127;
            }
        }
    }
    double var413;
    if (input[11] < 255.0) {
        var413 = -0.028725116;
    } else {
        if (input[10] < 1.0) {
            if (input[8] < 42.0) {
                if (input[1] < 0.007911921) {
                    var413 = 0.051816918;
                } else {
                    var413 = 0.052456606;
                }
            } else {
                var413 = -0.028109282;
            }
        } else {
            var413 = -0.028636608;
        }
    }
    double var414;
    if (input[11] < 255.0) {
        var414 = -0.028560955;
    } else {
        if (input[10] < 1.0) {
            if (input[8] < 42.0) {
                if (input[0] < 320.0) {
                    var414 = -0.012996695;
                } else {
                    var414 = 0.049751326;
                }
            } else {
                var414 = -0.027927116;
            }
        } else {
            var414 = -0.028466541;
        }
    }
    double var415;
    if (input[11] < 255.0) {
        var415 = -0.02840325;
    } else {
        if (input[10] < 1.0) {
            if (input[8] < 42.0) {
                if (input[1] < 0.007911921) {
                    var415 = 0.047878917;
                } else {
                    var415 = 0.048441157;
                }
            } else {
                var415 = -0.02777935;
            }
        } else {
            var415 = -0.028311579;
        }
    }
    double var416;
    if (input[11] < 255.0) {
        var416 = -0.028251816;
    } else {
        if (input[10] < 1.0) {
            if (input[8] < 42.0) {
                if (input[0] < 320.0) {
                    var416 = -0.0122366445;
                } else {
                    var416 = 0.04620705;
                }
            } else {
                var416 = -0.027597267;
            }
        } else {
            var416 = -0.028161634;
        }
    }
    double var417;
    if (input[11] < 255.0) {
        var417 = -0.028106747;
    } else {
        if (input[7] < 255.0) {
            var417 = -0.028032098;
        } else {
            if (input[9] < 37.0) {
                if (input[1] < 0.007911921) {
                    var417 = 0.044678386;
                } else {
                    var417 = 0.0452342;
                }
            } else {
                var417 = -0.025804443;
            }
        }
    }
    double var418;
    if (input[11] < 255.0) {
        var418 = -0.027967006;
    } else {
        if (input[7] < 255.0) {
            var418 = -0.027883857;
        } else {
            if (input[0] < 704.0) {
                var418 = -0.025673805;
            } else {
                var418 = 0.043305248;
            }
        }
    }
    double var419;
    if (input[11] < 255.0) {
        var419 = -0.027833356;
    } else {
        if (input[7] < 255.0) {
            var419 = -0.02775949;
        } else {
            if (input[5] < 42.0) {
                if (input[1] < 0.007911921) {
                    var419 = 0.042038824;
                } else {
                    var419 = 0.04252173;
                }
            } else {
                var419 = -0.025685003;
            }
        }
    }
    double var420;
    if (input[11] < 255.0) {
        var420 = -0.02770555;
    } else {
        if (input[7] < 255.0) {
            var420 = -0.027627287;
        } else {
            if (input[5] < 42.0) {
                if (input[1] < 0.007911921) {
                    var420 = 0.04088975;
                } else {
                    var420 = 0.041401386;
                }
            } else {
                var420 = -0.02526683;
            }
        }
    }
    double var421;
    if (input[11] < 255.0) {
        var421 = -0.027582873;
    } else {
        if (input[10] < 1.0) {
            if (input[4] < 33.0) {
                var421 = -0.026863486;
            } else {
                if (input[1] < 0.007911921) {
                    var421 = 0.03983659;
                } else {
                    var421 = 0.04031333;
                }
            }
        } else {
            var421 = -0.027503511;
        }
    }
    double var422;
    if (input[11] < 255.0) {
        var422 = -0.027465297;
    } else {
        if (input[7] < 255.0) {
            var422 = -0.027380724;
        } else {
            if (input[9] < 37.0) {
                if (input[1] < 0.007911921) {
                    var422 = 0.038869508;
                } else {
                    var422 = 0.039308153;
                }
            } else {
                var422 = -0.025174169;
            }
        }
    }
    double var423;
    if (input[11] < 255.0) {
        var423 = -0.027352963;
    } else {
        if (input[7] < 255.0) {
            var423 = -0.027262855;
        } else {
            if (input[5] < 42.0) {
                var423 = 0.037986763;
            } else {
                var423 = -0.025021145;
            }
        }
    }
    double var424;
    if (input[11] < 255.0) {
        var424 = -0.027245382;
    } else {
        if (input[7] < 255.0) {
            var424 = -0.027159411;
        } else {
            if (input[4] < 49.0) {
                var424 = -0.024474606;
            } else {
                if (input[1] < 0.007911921) {
                    var424 = 0.037158992;
                } else {
                    var424 = 0.03758307;
                }
            }
        }
    }
    double var425;
    if (input[11] < 255.0) {
        var425 = -0.027142704;
    } else {
        if (input[10] < 1.0) {
            if (input[2] < 2.4056392) {
                if (input[0] < 320.0) {
                    var425 = -0.010048086;
                } else {
                    var425 = 0.036407683;
                }
            } else {
                var425 = -0.026339117;
            }
        } else {
            var425 = -0.027048705;
        }
    }
    double var426;
    if (input[11] < 255.0) {
        var426 = -0.027044607;
    } else {
        if (input[10] < 1.0) {
            if (input[8] < 42.0) {
                if (input[1] < 0.007911921) {
                    var426 = 0.035699233;
                } else {
                    var426 = 0.036175597;
                }
            } else {
                var426 = -0.026215514;
            }
        } else {
            var426 = -0.026945433;
        }
    }
    double var427;
    if (input[11] < 255.0) {
        var427 = -0.026950384;
    } else {
        if (input[7] < 255.0) {
            var427 = -0.026859308;
        } else {
            if (input[9] < 37.0) {
                if (input[1] < 0.007911921) {
                    var427 = 0.035048775;
                } else {
                    var427 = 0.035524514;
                }
            } else {
                var427 = -0.024478484;
            }
        }
    }
    double var428;
    if (input[11] < 255.0) {
        var428 = -0.026860554;
    } else {
        if (input[10] < 1.0) {
            if (input[8] < 42.0) {
                if (input[1] < 0.007911921) {
                    var428 = 0.03444489;
                } else {
                    var428 = 0.034959394;
                }
            } else {
                var428 = -0.025974808;
            }
        } else {
            var428 = -0.026757995;
        }
    }
    double var429;
    if (input[9] < 36.0) {
        var429 = -0.026765166;
    } else {
        if (input[9] < 37.0) {
            if (input[10] < 1.0) {
                if (input[2] < 2.4056392) {
                    var429 = 0.033892374;
                } else {
                    var429 = -0.01703695;
                }
            } else {
                var429 = -0.026708756;
            }
        } else {
            var429 = -0.026859254;
        }
    }
    double var430;
    if (input[11] < 255.0) {
        var430 = -0.026692709;
    } else {
        if (input[7] < 255.0) {
            var430 = -0.026595155;
        } else {
            if (input[5] < 42.0) {
                if (input[1] < 0.007911921) {
                    var430 = 0.033360846;
                } else {
                    var430 = 0.03388345;
                }
            } else {
                var430 = -0.023790985;
            }
        }
    }
    double var431;
    if (input[11] < 255.0) {
        var431 = -0.026614457;
    } else {
        if (input[7] < 255.0) {
            var431 = -0.026518604;
        } else {
            if (input[0] < 704.0) {
                var431 = -0.023772586;
            } else {
                if (input[1] < 0.007911921) {
                    var431 = 0.032873843;
                } else {
                    var431 = 0.033400267;
                }
            }
        }
    }
    double var432;
    if (input[11] < 255.0) {
        var432 = -0.026539339;
    } else {
        if (input[7] < 255.0) {
            var432 = -0.026431713;
        } else {
            if (input[4] < 49.0) {
                var432 = -0.023566155;
            } else {
                if (input[1] < 0.007911921) {
                    var432 = 0.03241931;
                } else {
                    var432 = 0.032913286;
                }
            }
        }
    }
    double var433;
    if (input[11] < 255.0) {
        var433 = -0.026468089;
    } else {
        if (input[10] < 1.0) {
            if (input[4] < 33.0) {
                var433 = -0.025431266;
            } else {
                if (input[1] < 0.007911921) {
                    var433 = 0.031994715;
                } else {
                    var433 = 0.032483783;
                }
            }
        } else {
            var433 = -0.026351124;
        }
    }
    double var434;
    if (input[11] < 255.0) {
        var434 = -0.026399946;
    } else {
        if (input[7] < 255.0) {
            var434 = -0.026286522;
        } else {
            if (input[5] < 42.0) {
                if (input[1] < 0.007911921) {
                    var434 = 0.031597763;
                } else {
                    var434 = 0.032075003;
                }
            } else {
                var434 = -0.022863979;
            }
        }
    }
    double var435;
    if (input[4] < 69.0) {
        var435 = -0.026332933;
    } else {
        if (input[7] < 255.0) {
            var435 = -0.026359124;
        } else {
            if (input[2] < 2.4056392) {
                if (input[1] < 0.007911921) {
                    var435 = 0.031226173;
                } else {
                    var435 = 0.031724382;
                }
            } else {
                var435 = -0.026393682;
            }
        }
    }
    double var436;
    if (input[4] < 69.0) {
        var436 = -0.026270568;
    } else {
        if (input[7] < 255.0) {
            var436 = -0.026296288;
        } else {
            if (input[2] < 2.4056392) {
                var436 = 0.030885775;
            } else {
                var436 = -0.026309848;
            }
        }
    }
    double var437;
    if (input[11] < 255.0) {
        var437 = -0.026212975;
    } else {
        if (input[10] < 1.0) {
            if (input[4] < 33.0) {
                var437 = -0.024976403;
            } else {
                if (input[1] < 0.007911921) {
                    var437 = 0.03055169;
                } else {
                    var437 = 0.03099209;
                }
            }
        } else {
            var437 = -0.026059663;
        }
    }
    double var438;
    if (input[11] < 255.0) {
        var438 = -0.0261567;
    } else {
        if (input[10] < 1.0) {
            if (input[8] < 42.0) {
                var438 = 0.030252874;
            } else {
                var438 = -0.02487917;
            }
        } else {
            var438 = -0.026007628;
        }
    }
    double var439;
    if (input[4] < 69.0) {
        var439 = -0.026100686;
    } else {
        if (input[7] < 255.0) {
            var439 = -0.026128188;
        } else {
            if (input[2] < 2.4056392) {
                if (input[1] < 0.007911921) {
                    var439 = 0.029958129;
                } else {
                    var439 = 0.030382982;
                }
            } else {
                var439 = -0.026107654;
            }
        }
    }
    double var440;
    if (input[4] < 69.0) {
        var440 = -0.026048979;
    } else {
        if (input[7] < 255.0) {
            var440 = -0.02607886;
        } else {
            if (input[2] < 2.4056392) {
                if (input[1] < 0.007911921) {
                    var440 = 0.029687999;
                } else {
                    var440 = 0.030124445;
                }
            } else {
                var440 = -0.026045714;
            }
        }
    }
    double var441;
    if (input[11] < 255.0) {
        var441 = -0.026002705;
    } else {
        if (input[7] < 255.0) {
            var441 = -0.025841711;
        } else {
            if (input[0] < 704.0) {
                var441 = -0.022170538;
            } else {
                if (input[1] < 0.007911921) {
                    var441 = 0.02943407;
                } else {
                    var441 = 0.02986445;
                }
            }
        }
    }
    double var442;
    if (input[4] < 69.0) {
        var442 = -0.025952889;
    } else {
        if (input[7] < 255.0) {
            var442 = -0.025982812;
        } else {
            if (input[2] < 2.4056392) {
                var442 = 0.029201834;
            } else {
                var442 = -0.025896102;
            }
        }
    }
    double var443;
    if (input[4] < 69.0) {
        var443 = -0.025908453;
    } else {
        if (input[7] < 255.0) {
            var443 = -0.025938971;
        } else {
            if (input[2] < 2.4056392) {
                var443 = 0.028976608;
            } else {
                var443 = -0.025809694;
            }
        }
    }
    double var444;
    if (input[11] < 255.0) {
        var444 = -0.025868425;
    } else {
        if (input[7] < 255.0) {
            var444 = -0.025673697;
        } else {
            if (input[10] < 1.0) {
                var444 = 0.028765047;
            } else {
                var444 = -0.021816716;
            }
        }
    }
    double var445;
    if (input[11] < 255.0) {
        var445 = -0.025827661;
    } else {
        if (input[7] < 255.0) {
            var445 = -0.025631368;
        } else {
            if (input[6] < 21.0) {
                var445 = -0.0207871;
            } else {
                var445 = 0.02856487;
            }
        }
    }
    double var446;
    if (input[11] < 255.0) {
        var446 = -0.025789326;
    } else {
        if (input[7] < 255.0) {
            var446 = -0.025566403;
        } else {
            if (input[10] < 1.0) {
                var446 = 0.0283764;
            } else {
                var446 = -0.021357765;
            }
        }
    }
    double var447;
    if (input[11] < 255.0) {
        var447 = -0.02575261;
    } else {
        if (input[7] < 255.0) {
            var447 = -0.025523772;
        } else {
            if (input[10] < 1.0) {
                var447 = 0.028198814;
            } else {
                var447 = -0.021286799;
            }
        }
    }
    double var448;
    if (input[11] < 255.0) {
        var448 = -0.025717868;
    } else {
        if (input[7] < 255.0) {
            var448 = -0.0254773;
        } else {
            if (input[9] < 37.0) {
                var448 = 0.028031394;
            } else {
                var448 = -0.020850074;
            }
        }
    }
    double var449;
    if (input[11] < 255.0) {
        var449 = -0.02568442;
    } else {
        if (input[7] < 255.0) {
            var449 = -0.025428236;
        } else {
            if (input[5] < 42.0) {
                var449 = 0.02787292;
            } else {
                var449 = -0.020742657;
            }
        }
    }
    double var450;
    if (input[4] < 69.0) {
        var450 = -0.025650362;
    } else {
        if (input[4] < 70.0) {
            if (input[2] < 2.4056392) {
                var450 = 0.02772339;
            } else {
                var450 = -0.025206966;
            }
        } else {
            var450 = -0.025681043;
        }
    }
    double var451;
    if (input[11] < 255.0) {
        var451 = -0.02562192;
    } else {
        if (input[10] < 1.0) {
            if (input[4] < 28.0) {
                var451 = -0.023479018;
            } else {
                var451 = 0.02758186;
            }
        } else {
            var451 = -0.025295053;
        }
    }
    double var452;
    if (input[11] < 255.0) {
        var452 = -0.025593141;
    } else {
        if (input[7] < 255.0) {
            var452 = -0.025301848;
        } else {
            if (input[0] < 704.0) {
                var452 = -0.019700361;
            } else {
                var452 = 0.02744843;
            }
        }
    }
    double var453;
    if (input[11] < 255.0) {
        var453 = -0.02556561;
    } else {
        if (input[10] < 1.0) {
            if (input[4] < 33.0) {
                var453 = -0.023227114;
            } else {
                var453 = 0.027321944;
            }
        } else {
            var453 = -0.025238523;
        }
    }
    double var454;
    if (input[11] < 255.0) {
        var454 = -0.025539523;
    } else {
        if (input[7] < 255.0) {
            var454 = -0.025209803;
        } else {
            if (input[0] < 608.0) {
                var454 = -0.019592583;
            } else {
                var454 = 0.027202696;
            }
        }
    }
    double var455;
    if (input[11] < 255.0) {
        var455 = -0.02551411;
    } else {
        if (input[7] < 255.0) {
            var455 = -0.02516587;
        } else {
            if (input[10] < 1.0) {
                var455 = 0.027089609;
            } else {
                var455 = -0.019406686;
            }
        }
    }
    double var456;
    if (input[11] < 255.0) {
        var456 = -0.025490511;
    } else {
        if (input[7] < 255.0) {
            var456 = -0.025115341;
        } else {
            if (input[5] < 42.0) {
                var456 = 0.02698279;
            } else {
                var456 = -0.019246092;
            }
        }
    }
    double var457;
    if (input[11] < 255.0) {
        var457 = -0.025467722;
    } else {
        if (input[7] < 255.0) {
            var457 = -0.025076468;
        } else {
            if (input[5] < 42.0) {
                var457 = 0.026881874;
            } else {
                var457 = -0.018934667;
            }
        }
    }
    double var458;
    if (input[4] < 69.0) {
        var458 = -0.02544392;
    } else {
        if (input[4] < 70.0) {
            if (input[2] < 2.4056392) {
                var458 = 0.026786158;
            } else {
                var458 = -0.024803909;
            }
        } else {
            var458 = -0.025471834;
        }
    }
    double var459;
    if (input[11] < 255.0) {
        var459 = -0.02542514;
    } else {
        if (input[10] < 1.0) {
            if (input[8] < 42.0) {
                var459 = 0.02669521;
            } else {
                var459 = -0.022572102;
            }
        } else {
            var459 = -0.024970358;
        }
    }
    double var460;
    if (input[11] < 255.0) {
        var460 = -0.025405532;
    } else {
        if (input[2] < 2.4056392) {
            if (input[4] < 49.0) {
                var460 = -0.02303741;
            } else {
                var460 = 0.026609434;
            }
        } else {
            var460 = -0.024885574;
        }
    }
    double var461;
    if (input[11] < 255.0) {
        var461 = -0.025387181;
    } else {
        if (input[7] < 255.0) {
            var461 = -0.024933321;
        } else {
            if (input[10] < 1.0) {
                var461 = 0.02652811;
            } else {
                var461 = -0.018423129;
            }
        }
    }
    double var462;
    if (input[4] < 69.0) {
        var462 = -0.025367042;
    } else {
        if (input[4] < 70.0) {
            if (input[2] < 2.4056392) {
                var462 = 0.026450807;
            } else {
                var462 = -0.02462161;
            }
        } else {
            var462 = -0.025392432;
        }
    }
    double var463;
    if (input[11] < 255.0) {
        var463 = -0.02535216;
    } else {
        if (input[7] < 255.0) {
            var463 = -0.024828365;
        } else {
            if (input[9] < 37.0) {
                var463 = 0.02637804;
            } else {
                var463 = -0.017890116;
            }
        }
    }
    double var464;
    if (input[11] < 255.0) {
        var464 = -0.02533631;
    } else {
        if (input[7] < 255.0) {
            var464 = -0.024810255;
        } else {
            if (input[0] < 704.0) {
                var464 = -0.017757442;
            } else {
                var464 = 0.02630877;
            }
        }
    }
    double var465;
    if (input[11] < 255.0) {
        var465 = -0.025320912;
    } else {
        if (input[8] < 42.0) {
            if (input[8] < 41.0) {
                var465 = -0.023600498;
            } else {
                var465 = 0.02624285;
            }
        } else {
            var465 = -0.02453219;
        }
    }
    double var466;
    if (input[11] < 255.0) {
        var466 = -0.02530624;
    } else {
        if (input[7] < 255.0) {
            var466 = -0.024709057;
        } else {
            if (input[0] < 704.0) {
                var466 = -0.017312877;
            } else {
                var466 = 0.02618048;
            }
        }
    }
    double var467;
    if (input[11] < 255.0) {
        var467 = -0.025292581;
    } else {
        if (input[7] < 255.0) {
            var467 = -0.024679186;
        } else {
            if (input[10] < 1.0) {
                var467 = 0.026121458;
            } else {
                var467 = -0.017363159;
            }
        }
    }
    double var468;
    if (input[11] < 255.0) {
        var468 = -0.025279004;
    } else {
        if (input[10] < 1.0) {
            if (input[4] < 33.0) {
                var468 = -0.021213096;
            } else {
                var468 = 0.026065264;
            }
        } else {
            var468 = -0.024575943;
        }
    }
    double var469;
    if (input[4] < 69.0) {
        var469 = -0.025264397;
    } else {
        if (input[4] < 70.0) {
            if (input[10] < 1.0) {
                var469 = 0.026012113;
            } else {
                var469 = -0.02421701;
            }
        } else {
            var469 = -0.025285497;
        }
    }
    double var470;
    if (input[4] < 69.0) {
        var470 = -0.025252208;
    } else {
        if (input[4] < 70.0) {
            if (input[2] < 2.4056392) {
                var470 = 0.025961578;
            } else {
                var470 = -0.024167234;
            }
        } else {
            var470 = -0.025273863;
        }
    }
    double var471;
    if (input[11] < 255.0) {
        var471 = -0.025242731;
    } else {
        if (input[7] < 255.0) {
            var471 = -0.024496872;
        } else {
            if (input[5] < 42.0) {
                var471 = 0.02591388;
            } else {
                var471 = -0.01603872;
            }
        }
    }
    double var472;
    if (input[11] < 255.0) {
        var472 = -0.025231859;
    } else {
        if (input[7] < 255.0) {
            var472 = -0.02445423;
        } else {
            if (input[10] < 1.0) {
                var472 = 0.025868302;
            } else {
                var472 = -0.016170165;
            }
        }
    }
    double var473;
    if (input[4] < 69.0) {
        var473 = -0.02521952;
    } else {
        if (input[4] < 70.0) {
            if (input[2] < 2.4056392) {
                var473 = 0.025825262;
            } else {
                var473 = -0.024009591;
            }
        } else {
            var473 = -0.02523892;
        }
    }
    double var474;
    if (input[4] < 69.0) {
        var474 = -0.025209093;
    } else {
        if (input[4] < 70.0) {
            if (input[2] < 2.4056392) {
                var474 = 0.025784248;
            } else {
                var474 = -0.023938634;
            }
        } else {
            var474 = -0.02522769;
        }
    }
    double var475;
    if (input[11] < 255.0) {
        var475 = -0.025201732;
    } else {
        if (input[7] < 255.0) {
            var475 = -0.024309162;
        } else {
            if (input[9] < 37.0) {
                var475 = 0.025745286;
            } else {
                var475 = -0.015493189;
            }
        }
    }
    double var476;
    if (input[11] < 255.0) {
        var476 = -0.025192806;
    } else {
        if (input[7] < 255.0) {
            var476 = -0.024241915;
        } else {
            if (input[10] < 1.0) {
                var476 = 0.025708318;
            } else {
                var476 = -0.014780304;
            }
        }
    }
    double var477;
    if (input[11] < 255.0) {
        var477 = -0.025184263;
    } else {
        if (input[10] < 1.0) {
            if (input[8] < 42.0) {
                var477 = 0.025673494;
            } else {
                var477 = -0.01990311;
            }
        } else {
            var477 = -0.02409803;
        }
    }
    double var478;
    if (input[11] < 255.0) {
        var478 = -0.02517623;
    } else {
        if (input[2] < 2.4056392) {
            if (input[4] < 49.0) {
                var478 = -0.02100869;
            } else {
                var478 = 0.025640292;
            }
        } else {
            var478 = -0.023976909;
        }
    }
    double var479;
    if (input[11] < 255.0) {
        var479 = -0.025168568;
    } else {
        if (input[7] < 255.0) {
            var479 = -0.024099587;
        } else {
            if (input[5] < 42.0) {
                var479 = 0.025608717;
            } else {
                var479 = -0.014352838;
            }
        }
    }
    double var480;
    if (input[11] < 255.0) {
        var480 = -0.025161356;
    } else {
        if (input[7] < 255.0) {
            var480 = -0.024028573;
        } else {
            if (input[10] < 1.0) {
                var480 = 0.025578607;
            } else {
                var480 = -0.014713377;
            }
        }
    }
    double var481;
    if (input[11] < 255.0) {
        var481 = -0.025154307;
    } else {
        if (input[7] < 255.0) {
            var481 = -0.024004433;
        } else {
            if (input[10] < 1.0) {
                var481 = 0.025550053;
            } else {
                var481 = -0.014091416;
            }
        }
    }
    double var482;
    if (input[11] < 255.0) {
        var482 = -0.025147391;
    } else {
        if (input[10] < 1.0) {
            if (input[4] < 33.0) {
                var482 = -0.019141855;
            } else {
                var482 = 0.025522903;
            }
        } else {
            var482 = -0.023816321;
        }
    }
    double var483;
    if (input[11] < 255.0) {
        var483 = -0.025141153;
    } else {
        if (input[7] < 255.0) {
            var483 = -0.023844015;
        } else {
            if (input[10] < 1.0) {
                var483 = 0.025497148;
            } else {
                var483 = -0.013240612;
            }
        }
    }
    double var484;
    if (input[4] < 69.0) {
        var484 = -0.025132954;
    } else {
        if (input[4] < 70.0) {
            if (input[7] < 255.0) {
                var484 = -0.023109736;
            } else {
                var484 = 0.025472734;
            }
        } else {
            var484 = -0.025147682;
        }
    }
    double var485;
    if (input[11] < 255.0) {
        var485 = -0.02512889;
    } else {
        if (input[7] < 255.0) {
            var485 = -0.02376165;
        } else {
            if (input[5] < 42.0) {
                var485 = 0.025449485;
            } else {
                var485 = -0.012960592;
            }
        }
    }
    double var486;
    if (input[4] < 69.0) {
        var486 = -0.02512129;
    } else {
        if (input[4] < 70.0) {
            if (input[7] < 255.0) {
                var486 = -0.022963392;
            } else {
                var486 = 0.025427321;
            }
        } else {
            var486 = -0.025133451;
        }
    }
    double var487;
    if (input[11] < 255.0) {
        var487 = -0.02511772;
    } else {
        if (input[7] < 255.0) {
            var487 = -0.023624942;
        } else {
            if (input[0] < 704.0) {
                var487 = -0.01201813;
            } else {
                var487 = 0.025406236;
            }
        }
    }
    double var488;
    if (input[11] < 255.0) {
        var488 = -0.025112415;
    } else {
        if (input[7] < 255.0) {
            var488 = -0.023584908;
        } else {
            if (input[0] < 497.0) {
                var488 = -0.011901378;
            } else {
                var488 = 0.025386339;
            }
        }
    }
    double var489;
    if (input[4] < 69.0) {
        var489 = -0.025105948;
    } else {
        if (input[4] < 70.0) {
            if (input[2] < 2.4056392) {
                var489 = 0.025367493;
            } else {
                var489 = -0.022633282;
            }
        } else {
            var489 = -0.025116092;
        }
    }
    double var490;
    if (input[11] < 255.0) {
        var490 = -0.025102679;
    } else {
        if (input[7] < 255.0) {
            var490 = -0.023426753;
        } else {
            if (input[9] < 37.0) {
                var490 = 0.025349408;
            } else {
                var490 = -0.012306544;
            }
        }
    }
    double var491;
    if (input[11] < 255.0) {
        var491 = -0.025098374;
    } else {
        if (input[7] < 255.0) {
            var491 = -0.023346325;
        } else {
            if (input[0] < 608.0) {
                var491 = -0.011736191;
            } else {
                var491 = 0.025332222;
            }
        }
    }
    double var492;
    if (input[9] < 36.0) {
        var492 = -0.025087206;
    } else {
        if (input[9] < 37.0) {
            if (input[10] < 1.0) {
                var492 = 0.025315834;
            } else {
                var492 = -0.0230896;
            }
        } else {
            var492 = -0.025133446;
        }
    }
    double var493;
    if (input[4] < 69.0) {
        var493 = -0.025087936;
    } else {
        if (input[4] < 70.0) {
            if (input[7] < 255.0) {
                var493 = -0.022219405;
            } else {
                var493 = 0.025300447;
            }
        } else {
            var493 = -0.025094865;
        }
    }
    double var494;
    if (input[11] < 255.0) {
        var494 = -0.025085703;
    } else {
        if (input[7] < 255.0) {
            var494 = -0.023098823;
        } else {
            if (input[10] < 1.0) {
                var494 = 0.025285706;
            } else {
                var494 = -0.011494334;
            }
        }
    }
    double var495;
    if (input[11] < 255.0) {
        var495 = -0.025081966;
    } else {
        if (input[10] < 1.0) {
            if (input[4] < 33.0) {
                var495 = -0.017099082;
            } else {
                var495 = 0.025271652;
            }
        } else {
            var495 = -0.022870248;
        }
    }
    double var496;
    if (input[11] < 255.0) {
        var496 = -0.025078563;
    } else {
        if (input[7] < 255.0) {
            var496 = -0.022968655;
        } else {
            if (input[10] < 1.0) {
                var496 = 0.025258332;
            } else {
                var496 = -0.010820677;
            }
        }
    }
    double var497;
    if (input[11] < 255.0) {
        var497 = -0.025075046;
    } else {
        if (input[10] < 1.0) {
            if (input[4] < 33.0) {
                var497 = -0.016734442;
            } else {
                var497 = 0.025245672;
            }
        } else {
            var497 = -0.022603776;
        }
    }
    double var498;
    if (input[9] < 36.0) {
        var498 = -0.025065614;
    } else {
        if (input[9] < 37.0) {
            if (input[10] < 1.0) {
                var498 = 0.025233597;
            } else {
                var498 = -0.02255479;
            }
        } else {
            var498 = -0.025102828;
        }
    }
    double var499;
    if (input[11] < 255.0) {
        var499 = -0.025068576;
    } else {
        if (input[7] < 255.0) {
            var499 = -0.02269605;
        } else {
            if (input[10] < 1.0) {
                var499 = 0.025222087;
            } else {
                var499 = -0.010164842;
            }
        }
    }
    double var500;
    if (input[11] < 255.0) {
        var500 = -0.025065592;
    } else {
        if (input[10] < 1.0) {
            if (input[8] < 42.0) {
                var500 = 0.025211146;
            } else {
                var500 = -0.01662763;
            }
        } else {
            var500 = -0.02228429;
        }
    }
    softmax((double[]){0.5 + (var1 + var2 + var3 + var4 + var5 + var6 + var7 + var8 + var9 + var10 + var11 + var12 + var13 + var14 + var15 + var16 + var17 + var18 + var19 + var20 + var21 + var22 + var23 + var24 + var25 + var26 + var27 + var28 + var29 + var30 + var31 + var32 + var33 + var34 + var35 + var36 + var37 + var38 + var39 + var40 + var41 + var42 + var43 + var44 + var45 + var46 + var47 + var48 + var49 + var50 + var51 + var52 + var53 + var54 + var55 + var56 + var57 + var58 + var59 + var60 + var61 + var62 + var63 + var64 + var65 + var66 + var67 + var68 + var69 + var70 + var71 + var72 + var73 + var74 + var75 + var76 + var77 + var78 + var79 + var80 + var81 + var82 + var83 + var84 + var85 + var86 + var87 + var88 + var89 + var90 + var91 + var92 + var93 + var94 + var95 + var96 + var97 + var98 + var99 + var100), 0.5 + (var101 + var102 + var103 + var104 + var105 + var106 + var107 + var108 + var109 + var110 + var111 + var112 + var113 + var114 + var115 + var116 + var117 + var118 + var119 + var120 + var121 + var122 + var123 + var124 + var125 + var126 + var127 + var128 + var129 + var130 + var131 + var132 + var133 + var134 + var135 + var136 + var137 + var138 + var139 + var140 + var141 + var142 + var143 + var144 + var145 + var146 + var147 + var148 + var149 + var150 + var151 + var152 + var153 + var154 + var155 + var156 + var157 + var158 + var159 + var160 + var161 + var162 + var163 + var164 + var165 + var166 + var167 + var168 + var169 + var170 + var171 + var172 + var173 + var174 + var175 + var176 + var177 + var178 + var179 + var180 + var181 + var182 + var183 + var184 + var185 + var186 + var187 + var188 + var189 + var190 + var191 + var192 + var193 + var194 + var195 + var196 + var197 + var198 + var199 + var200), 0.5 + (var201 + var202 + var203 + var204 + var205 + var206 + var207 + var208 + var209 + var210 + var211 + var212 + var213 + var214 + var215 + var216 + var217 + var218 + var219 + var220 + var221 + var222 + var223 + var224 + var225 + var226 + var227 + var228 + var229 + var230 + var231 + var232 + var233 + var234 + var235 + var236 + var237 + var238 + var239 + var240 + var241 + var242 + var243 + var244 + var245 + var246 + var247 + var248 + var249 + var250 + var251 + var252 + var253 + var254 + var255 + var256 + var257 + var258 + var259 + var260 + var261 + var262 + var263 + var264 + var265 + var266 + var267 + var268 + var269 + var270 + var271 + var272 + var273 + var274 + var275 + var276 + var277 + var278 + var279 + var280 + var281 + var282 + var283 + var284 + var285 + var286 + var287 + var288 + var289 + var290 + var291 + var292 + var293 + var294 + var295 + var296 + var297 + var298 + var299 + var300), 0.5 + (var301 + var302 + var303 + var304 + var305 + var306 + var307 + var308 + var309 + var310 + var311 + var312 + var313 + var314 + var315 + var316 + var317 + var318 + var319 + var320 + var321 + var322 + var323 + var324 + var325 + var326 + var327 + var328 + var329 + var330 + var331 + var332 + var333 + var334 + var335 + var336 + var337 + var338 + var339 + var340 + var341 + var342 + var343 + var344 + var345 + var346 + var347 + var348 + var349 + var350 + var351 + var352 + var353 + var354 + var355 + var356 + var357 + var358 + var359 + var360 + var361 + var362 + var363 + var364 + var365 + var366 + var367 + var368 + var369 + var370 + var371 + var372 + var373 + var374 + var375 + var376 + var377 + var378 + var379 + var380 + var381 + var382 + var383 + var384 + var385 + var386 + var387 + var388 + var389 + var390 + var391 + var392 + var393 + var394 + var395 + var396 + var397 + var398 + var399 + var400), 0.5 + (var401 + var402 + var403 + var404 + var405 + var406 + var407 + var408 + var409 + var410 + var411 + var412 + var413 + var414 + var415 + var416 + var417 + var418 + var419 + var420 + var421 + var422 + var423 + var424 + var425 + var426 + var427 + var428 + var429 + var430 + var431 + var432 + var433 + var434 + var435 + var436 + var437 + var438 + var439 + var440 + var441 + var442 + var443 + var444 + var445 + var446 + var447 + var448 + var449 + var450 + var451 + var452 + var453 + var454 + var455 + var456 + var457 + var458 + var459 + var460 + var461 + var462 + var463 + var464 + var465 + var466 + var467 + var468 + var469 + var470 + var471 + var472 + var473 + var474 + var475 + var476 + var477 + var478 + var479 + var480 + var481 + var482 + var483 + var484 + var485 + var486 + var487 + var488 + var489 + var490 + var491 + var492 + var493 + var494 + var495 + var496 + var497 + var498 + var499 + var500)}, 5, var0);
    memcpy(output, var0, 5 * sizeof(double));
}
