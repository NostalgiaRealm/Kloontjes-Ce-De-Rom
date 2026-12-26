
/* ==== FUN_10014397 @ 10014397 ==== 
 * signature: undefined __cdecl FUN_10014397(int * param_1, byte * param_2, int param_3, int param_4, int param_5)
 * body: 10014397-100144b1
 */

void __cdecl FUN_10014397(int *param_1,byte *param_2,int param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  byte local_c [2];
  undefined1 local_a [2];
  undefined1 local_8 [4];
  
  if (param_5 == 3) {
    if ((param_4 < 1) || ((int)(uint)*(ushort *)(param_1 + 0x36) < param_4)) {
      FUN_10005519((int)param_1,s_Invalid_number_of_transparent_co_100301a4);
    }
    else {
      FUN_10013674(param_1,(byte *)(s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x1d),param_2,
                   param_4);
    }
  }
  else {
    uVar1 = (undefined2)((uint)param_3 >> 0x10);
    if (param_5 == 0) {
      FUN_100135e4(local_c,CONCAT22(uVar1,*(undefined2 *)(param_3 + 8)));
      FUN_10013674(param_1,(byte *)(s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x1d),local_c,2);
    }
    else if (param_5 == 2) {
      FUN_100135e4(local_c,CONCAT22(uVar1,*(undefined2 *)(param_3 + 2)));
      FUN_100135e4(local_a,CONCAT22(uVar1,*(undefined2 *)(param_3 + 4)));
      FUN_100135e4(local_8,CONCAT22(uVar1,*(undefined2 *)(param_3 + 6)));
      FUN_10013674(param_1,(byte *)(s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x1d),local_c,6);
    }
    else {
      FUN_10005519((int)param_1,s_Can_t_write_tRNS_with_and_alpha_c_100301d4);
    }
  }
  return;
}


