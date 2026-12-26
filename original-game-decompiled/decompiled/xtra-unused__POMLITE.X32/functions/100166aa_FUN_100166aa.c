
/* ==== FUN_100166aa @ 100166aa ==== 
 * signature: undefined4 __stdcall FUN_100166aa(undefined4 * param_1)
 * body: 100166aa-10016729
 */

undefined4 FUN_100166aa(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  HWND pHVar3;
  undefined4 uVar4;
  int *piVar5;
  
  uVar1 = param_1[1];
  if (((0xff < uVar1) && (uVar1 < 0x109)) || ((0x103 < uVar1 && (uVar1 < 0x108)))) {
    FUN_10016979();
  }
  piVar5 = (int *)0x0;
  iVar2 = FUN_1001648c();
  if (iVar2 != 0) {
    piVar5 = (int *)FUN_1001648c();
    piVar5 = (int *)(**(code **)(*piVar5 + 0x4c))();
  }
  pHVar3 = (HWND)0x0;
  if (piVar5 != (int *)0x0) {
    pHVar3 = (HWND)piVar5[7];
  }
  iVar2 = FUN_1001542f(pHVar3,param_1);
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


