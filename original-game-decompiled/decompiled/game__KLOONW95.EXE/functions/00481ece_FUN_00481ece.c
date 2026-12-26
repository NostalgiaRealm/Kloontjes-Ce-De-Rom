
/* ==== FUN_00481ece @ 00481ece ==== 
 * signature: undefined __stdcall FUN_00481ece(byte * param_1, byte * param_2)
 * body: 00481ece-00481f21
 */

void FUN_00481ece(byte *param_1,byte *param_2)

{
  bool bVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*param_1 != 0) {
    bVar1 = FUN_004620f2(param_1,(double *)&local_c);
    if (bVar1) {
      if ((1 << (*param_2 & 0x1f) & 0x262U) != 0) {
        FUN_004825f0(*(int *)param_2,*(uint **)(param_2 + 4));
        param_2[0] = 2;
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
      }
      FUN_00481f41(local_c,local_8,(undefined4 *)param_2);
    }
  }
  return;
}


