
/* ==== FUN_004bde37 @ 004bde37 ==== 
 * signature: uint * __stdcall FUN_004bde37(short param_1)
 * body: 004bde37-004bded7
 */

uint * FUN_004bde37(short param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint *local_8;
  
  uVar2 = FUN_00429985();
  if (param_1 == 0) {
    param_1 = *(short *)(**(int **)(*DAT_00531744 + 0x16) + 0x20);
  }
  if (param_1 == 0x18) {
    param_1 = 0x20;
  }
  piVar3 = DAT_00531796;
  if (8 < param_1) {
    piVar3 = DAT_00531744;
  }
  FUN_0042998d(piVar3);
  uVar1 = FUN_004becee(0);
  local_8 = thunk_FUN_00428f0f();
  FUN_004becee(uVar1);
  uVar4 = FUN_004a82a0();
  DAT_0052e600 = (short)uVar4;
  if ((local_8 != (uint *)0x0) && (DAT_0052e600 == 0)) {
    FUN_0050351c(*(uint **)(*local_8 + 0x2a));
    FUN_004bdd4e((int *)&local_8,param_1);
  }
  FUN_0042998d(uVar2);
  return local_8;
}


