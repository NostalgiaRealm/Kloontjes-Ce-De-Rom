
/* ==== FUN_10014c7d @ 10014c7d ==== 
 * signature: undefined __cdecl FUN_10014c7d(int * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 10014c7d-10014ce2
 */

void __cdecl FUN_10014c7d(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8;
  
  if (1 < param_4) {
    FUN_10005519((int)param_1,s_Unrecognized_unit_type_for_oFFs_c_1003035c);
  }
  FUN_100135b0(local_10,param_2);
  FUN_100135b0(local_c,param_3);
  local_8 = (undefined1)param_4;
  FUN_10013674(param_1,(byte *)(s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x35),local_10,9);
  return;
}


