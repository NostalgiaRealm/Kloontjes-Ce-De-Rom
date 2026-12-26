
/* ==== FUN_100144b2 @ 100144b2 ==== 
 * signature: undefined __cdecl FUN_100144b2(int * param_1, byte * param_2, uint param_3)
 * body: 100144b2-100145b2
 */

void __cdecl FUN_100144b2(int *param_1,byte *param_2,uint param_3)

{
  undefined2 uVar1;
  byte local_c [2];
  undefined1 local_a [2];
  undefined1 local_8 [4];
  
  if (param_3 == 3) {
    if (*(ushort *)(param_1 + 0x36) < (ushort)*param_2) {
      FUN_10005519((int)param_1,s_Invalid_background_palette_index_100301fc);
    }
    else {
      local_c[0] = *param_2;
      FUN_10013674(param_1,(byte *)(s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x21),local_c,1);
    }
  }
  else {
    uVar1 = (undefined2)((uint)param_2 >> 0x10);
    if ((param_3 & 2) == 0) {
      FUN_100135e4(local_c,CONCAT22(uVar1,*(undefined2 *)(param_2 + 8)));
      FUN_10013674(param_1,(byte *)(s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x21),local_c,2);
    }
    else {
      FUN_100135e4(local_c,CONCAT22(uVar1,*(undefined2 *)(param_2 + 2)));
      FUN_100135e4(local_a,CONCAT22(uVar1,*(undefined2 *)(param_2 + 4)));
      FUN_100135e4(local_8,CONCAT22(uVar1,*(undefined2 *)(param_2 + 6)));
      FUN_10013674(param_1,(byte *)(s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x21),local_c,6);
    }
  }
  return;
}


