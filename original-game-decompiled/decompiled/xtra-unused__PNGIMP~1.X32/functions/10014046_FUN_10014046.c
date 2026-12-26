
/* ==== FUN_10014046 @ 10014046 ==== 
 * signature: undefined __cdecl FUN_10014046(int * param_1, double param_2, double param_3, double param_4, double param_5, double param_6, double param_7, double param_8, double param_9)
 * body: 10014046-10014396
 */

void __cdecl
FUN_10014046(int *param_1,double param_2,double param_3,double param_4,double param_5,double param_6
            ,double param_7,double param_8,double param_9)

{
  longlong lVar1;
  byte local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  if ((((param_2 < 0.0) || (0.8 < param_2)) || (param_3 < 0.0)) ||
     ((0.8 < param_3 || (1.0 < param_3 + param_2)))) {
    FUN_10005519((int)param_1,s_Invalid_cHRM_white_point_specifi_10030114);
  }
  else {
    lVar1 = __ftol();
    FUN_100135b0(local_24,(int)lVar1);
    lVar1 = __ftol();
    FUN_100135b0(local_20,(int)lVar1);
    if (((param_4 < 0.0) || ((0.8 < param_4 || (param_5 < 0.0)))) ||
       ((0.8 < param_5 || (1.0 < param_5 + param_4)))) {
      FUN_10005519((int)param_1,s_Invalid_cHRM_red_point_specified_10030138);
    }
    else {
      lVar1 = __ftol();
      FUN_100135b0(local_1c,(int)lVar1);
      lVar1 = __ftol();
      FUN_100135b0(local_18,(int)lVar1);
      if ((((param_6 < 0.0) || (0.8 < param_6)) || (param_7 < 0.0)) ||
         ((0.8 < param_7 || (1.0 < param_7 + param_6)))) {
        FUN_10005519((int)param_1,s_Invalid_cHRM_green_point_specifi_1003015c);
      }
      else {
        lVar1 = __ftol();
        FUN_100135b0(local_14,(int)lVar1);
        lVar1 = __ftol();
        FUN_100135b0(local_10,(int)lVar1);
        if ((((param_8 < 0.0) || ((0.8 < param_8 || (param_9 < 0.0)))) || (0.8 < param_9)) ||
           (1.0 < param_9 + param_8)) {
          FUN_10005519((int)param_1,s_Invalid_cHRM_blue_point_specifie_10030180);
        }
        else {
          lVar1 = __ftol();
          FUN_100135b0(local_c,(int)lVar1);
          lVar1 = __ftol();
          FUN_100135b0(local_8,(int)lVar1);
          FUN_10013674(param_1,(byte *)(s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x19),local_24
                       ,0x20);
        }
      }
    }
  }
  return;
}


