
/* ==== FUN_11b8_0cb4 @ 11b8:0cb4 ==== 
 * signature: undefined __stdcall16far FUN_11b8_0cb4(int param_1)
 * body: 11b8:0cb4-11b8:0d05
 */

void __stdcall16far FUN_11b8_0cb4(int param_1)

{
  byte *pbVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined2 unaff_SS;
  
  uVar3 = 1;
  if (1 < *(int *)((int)*(undefined4 *)&DAT_1628_0de2 + 2) - 1U) {
    iVar4 = 4;
    uVar2 = *(undefined2 *)((int)(undefined4 *)&DAT_1628_0de2 + 2);
    do {
      pbVar1 = (byte *)(iVar4 + *(int *)&DAT_1628_0de2 + 7);
      *pbVar1 = *pbVar1 | 1;
      iVar4 = iVar4 + 4;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(int *)(*(int *)&DAT_1628_0de2 + 2) - 1U);
  }
  iVar4 = *(int *)&DAT_1628_0de0;
  *(int *)&DAT_1628_0214 = iVar4;
  if (iVar4 != 0) {
    FUN_1170_011e(param_1);
  }
  return;
}


