
/* ==== FUN_00486bd5 @ 00486bd5 ==== 
 * signature: int __stdcall FUN_00486bd5(undefined2 * param_1)
 * body: 00486bd5-00486c42
 */

int FUN_00486bd5(undefined2 *param_1)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  
  *param_1 = 0;
  sVar2 = (short)DAT_00534982;
  if ((short)DAT_00534982 < 0x11) {
    sVar4 = 1;
    if (0 < (short)DAT_00534982) {
      do {
        iVar3 = (int)sVar4;
        sVar4 = sVar4 + 1;
        puVar1 = (undefined4 *)
                 ((iVar3 - (short)DAT_00534982) * 8 + *DAT_00534972 + -8 + DAT_0053497a);
        param_1[iVar3 * 3] = (short)*puVar1;
        *(undefined4 *)(param_1 + iVar3 * 3 + 1) = puVar1[1];
      } while (sVar4 <= sVar2);
    }
    iVar3 = (int)sVar2;
  }
  else {
    FUN_004816f0(0x1f);
    iVar3 = 0;
  }
  return iVar3;
}


