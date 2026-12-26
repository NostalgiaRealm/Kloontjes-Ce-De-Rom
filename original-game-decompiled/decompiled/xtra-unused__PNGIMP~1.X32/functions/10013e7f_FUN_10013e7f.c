
/* ==== FUN_10013e7f @ 10013e7f ==== 
 * signature: undefined __cdecl FUN_10013e7f(int * param_1, byte * param_2, uint param_3)
 * body: 10013e7f-10014045
 */

void __cdecl FUN_10013e7f(int *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  int local_c;
  byte local_8 [4];
  
  if ((param_3 & 2) == 0) {
    if ((param_2[3] == 0) || (*(byte *)((int)param_1 + 0xe3) < param_2[3])) {
      FUN_10005519((int)param_1,s_Invalid_sBIT_depth_specified_100300d4);
      return;
    }
    local_8[0] = param_2[3];
    local_c = 1;
  }
  else {
    if (param_3 == 3) {
      bVar1 = 8;
    }
    else {
      bVar1 = *(byte *)((int)param_1 + 0xe3);
    }
    if (((((*param_2 == 0) || (bVar1 < *param_2)) || (param_2[1] == 0)) ||
        ((bVar1 < param_2[1] || (param_2[2] == 0)))) || (bVar1 < param_2[2])) {
      FUN_10005519((int)param_1,s_Invalid_sBIT_depth_specified_100300b4);
      return;
    }
    local_8[0] = *param_2;
    local_8[1] = param_2[1];
    local_8[2] = param_2[2];
    local_c = 3;
  }
  if ((param_3 & 4) != 0) {
    if ((param_2[4] == 0) || (*(byte *)((int)param_1 + 0xe3) < param_2[4])) {
      FUN_10005519((int)param_1,s_Invalid_sBIT_depth_specified_100300f4);
      return;
    }
    local_8[local_c] = param_2[4];
    local_c = local_c + 1;
  }
  FUN_10013674(param_1,(byte *)(s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x15),local_8,local_c)
  ;
  return;
}


