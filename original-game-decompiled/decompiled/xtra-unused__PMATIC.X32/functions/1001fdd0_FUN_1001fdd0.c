
/* ==== FUN_1001fdd0 @ 1001fdd0 ==== 
 * signature: undefined4 __stdcall FUN_1001fdd0(undefined4 * param_1)
 * body: 1001fdd0-1001fe4f
 */

undefined4 FUN_1001fdd0(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  HWND pHVar3;
  undefined4 uVar4;
  int *piVar5;
  
  uVar1 = param_1[1];
  if (((0xff < uVar1) && (uVar1 < 0x109)) || ((0x103 < uVar1 && (uVar1 < 0x108)))) {
    FUN_1002009f();
  }
  piVar5 = (int *)0x0;
  iVar2 = FUN_1001fbb2();
  if (iVar2 != 0) {
    piVar5 = (int *)FUN_1001fbb2();
    piVar5 = (int *)(**(code **)(*piVar5 + 0x4c))();
  }
  pHVar3 = (HWND)0x0;
  if (piVar5 != (int *)0x0) {
    pHVar3 = (HWND)piVar5[7];
  }
  iVar2 = FUN_1001e3ff(pHVar3,param_1);
  if (iVar2 == 0) {
    if ((piVar5 != (int *)0x0) && (iVar2 = (**(code **)(*piVar5 + 0x58))(param_1), iVar2 != 0)) {
      return 1;
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}


