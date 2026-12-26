
/* ==== FUN_15c8_5926 @ 15c8:5926 ==== 
 * signature: undefined4 __stdcall16far FUN_15c8_5926(int param_1)
 * body: 15c8:5926-15c8:597c
 */

undefined4 __stdcall16far FUN_15c8_5926(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined2 uVar5;
  
  if (DAT_1628_01ae != (undefined4 *)0x0) {
    piVar1 = (int *)*DAT_1628_01ae;
    uVar5 = (undefined2)((ulong)piVar1 >> 0x10);
    iVar4 = *piVar1;
    piVar3 = (int *)piVar1 + 1;
    iVar2 = *piVar1;
    while (0 < iVar2) {
      if (*piVar3 == param_1) {
        return CONCAT22(piVar3[2],piVar3[1]);
      }
      piVar3 = piVar3 + 3;
      iVar4 = iVar4 + -1;
      iVar2 = iVar4;
    }
  }
  return 0;
}


