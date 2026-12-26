
/* ==== FUN_10c8_009e @ 10c8:009e ==== 
 * signature: byte __stdcall16far FUN_10c8_009e(long * param_1)
 * body: 10c8:009e-10c8:0120
 */

byte __stdcall16far FUN_10c8_009e(long *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)*param_1;
  iVar3 = 0;
  if (*(int *)((int)(long *)param_1 + 2) != 0 || (undefined4 *)puVar2 != (undefined4 *)0x0) {
    iVar1 = *(int *)*puVar2;
    if (((iVar1 != 0) && (iVar1 != DAT_1628_0c52)) && (iVar1 != DAT_1628_0c54)) {
      if (iVar1 == DAT_1628_2526) {
        FUN_1568_00ee();
      }
      unaff_CS = 0x1778;
      iVar3 = DESTROYMENU();
    }
    iVar1 = *(int *)((int)*puVar2 + 2);
    if (iVar1 != 0) {
      GLOBALFREE(unaff_CS,iVar1);
    }
    FUN_1068_03a2(1,(long *)param_1,uVar4);
  }
  return -(iVar3 == 0) & 2;
}


