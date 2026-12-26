
/* ==== FUN_15f0_e75a @ 15f0:e75a ==== 
 * signature: undefined __stdcall16far FUN_15f0_e75a(undefined2 * param_1, undefined2 param_2)
 * body: 15f0:e75a-15f0:e7ef
 */

void __stdcall16far FUN_15f0_e75a(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  *param_1 = 0;
  iVar1 = *(int *)0xbcc2;
  if (iVar1 < 0x11) {
    iVar4 = 1;
    if (0 < iVar1) {
      do {
        iVar2 = ((int *)DAT_1620_bcb2)[1];
        iVar3 = (iVar4 - DAT_1620_bcc2) * 8 + *DAT_1620_bcb2 + DAT_1620_bcba;
        param_1[3] = *(undefined2 *)(iVar3 + -8);
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar3 + -4);
        iVar4 = iVar4 + 1;
        param_1 = param_1 + 3;
      } while (iVar4 <= iVar1);
    }
  }
  else {
    FUN_14f0_013c();
  }
  return;
}


