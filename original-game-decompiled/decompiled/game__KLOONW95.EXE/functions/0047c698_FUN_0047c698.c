
/* ==== FUN_0047c698 @ 0047c698 ==== 
 * signature: int * __stdcall FUN_0047c698(void)
 * body: 0047c698-0047c73b
 */

int * FUN_0047c698(void)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  
  piVar3 = (int *)(*DAT_00534972 + DAT_0053497a + -8);
  iVar1 = *piVar3;
  puVar2 = *(uint **)(*DAT_00534972 + DAT_0053497a + -4);
  if ((iVar1 != 4) || (DAT_0053497e != 4)) {
    if (DAT_0053497e == 6) {
      piVar3 = (int *)FUN_0047c30e(DAT_00534982,8);
      return piVar3;
    }
    if (iVar1 == 6) {
      piVar3 = (int *)FUN_0047c30e(puVar2,8);
      return piVar3;
    }
    FUN_004825f0(iVar1,puVar2);
    piVar3 = (int *)FUN_004825f0(DAT_0053497e,DAT_00534982);
    DAT_0053497e = 4;
  }
  if (DAT_00534982 != (uint *)0x0) {
    piVar3 = (int *)((int)puVar2 / (int)DAT_00534982);
    DAT_00534982 = (uint *)((int)puVar2 % (int)DAT_00534982);
  }
  DAT_0053497a = DAT_0053497a + -8;
  return piVar3;
}


