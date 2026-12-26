
/* ==== FUN_00471f24 @ 00471f24 ==== 
 * signature: undefined4 * __stdcall FUN_00471f24(short param_1, short param_2, int param_3)
 * body: 00471f24-00471f96
 */

undefined4 * FUN_00471f24(short param_1,short param_2,int param_3)

{
  short *psVar1;
  undefined4 *puVar2;
  int iVar3;
  short sVar4;
  
  if (param_3 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    if (param_2 < param_1) {
      param_2 = param_1;
    }
    sVar4 = 0;
    puVar2 = (undefined4 *)FUN_00502f4f(param_2 * 10 + 0x10,3);
    if (puVar2 != (undefined4 *)0x0) {
      psVar1 = (short *)*puVar2;
      *psVar1 = param_1 + 1;
      *(int *)(psVar1 + 3) = (int)param_1;
      psVar1[1] = param_2;
      *(int *)(psVar1 + 6) = param_3;
      psVar1[5] = 0;
      if (0 < param_2) {
        do {
          iVar3 = (int)sVar4;
          sVar4 = sVar4 + 1;
          (psVar1 + iVar3 * 5 + 8)[0] = -1;
          (psVar1 + iVar3 * 5 + 8)[1] = -1;
        } while (sVar4 < param_2);
      }
    }
  }
  return puVar2;
}


