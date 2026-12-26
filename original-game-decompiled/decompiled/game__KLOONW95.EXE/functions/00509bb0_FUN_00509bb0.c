
/* ==== FUN_00509bb0 @ 00509bb0 ==== 
 * signature: uint __stdcall FUN_00509bb0(int param_1)
 * body: 00509bb0-00509c95
 */

uint FUN_00509bb0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  piVar2 = *(int **)(param_1 + 0x3c);
  if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 0xc))(piVar2), uVar3 != 1)) {
    return uVar3;
  }
  iVar4 = FUN_00509ca0(param_1);
  if (iVar4 == 0) {
    return 0;
  }
  if (*(uint **)(param_1 + 0x14) == (uint *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00506910(uVar1,*(uint **)(param_1 + 0x14));
    if ((((uVar3 == 0) &&
         (uVar3 = FUN_00506950(uVar1,*(int **)(param_1 + 0x14),s_DllGetClassObject_0052b6b8,
                               (undefined4 *)(param_1 + 0x18)), uVar3 == 0)) &&
        (uVar3 = FUN_00506950(uVar1,*(int **)(param_1 + 0x14),s_DllGetInterface_0052b6a8,
                              (undefined4 *)(param_1 + 0x1c)), uVar3 == 0)) &&
       ((uVar3 = FUN_00506950(uVar1,*(int **)(param_1 + 0x14),s_DllGetClassForm_0052b698,
                              (undefined4 *)(param_1 + 0x20)), uVar3 == 0 &&
        (uVar3 = FUN_00506950(uVar1,*(int **)(param_1 + 0x14),s_DllCanUnloadNow_0052b688,
                              (undefined4 *)(param_1 + 0x24)), uVar3 == 0)))) {
      uVar3 = FUN_00506950(uVar1,*(int **)(param_1 + 0x14),s_DllGetClassInfo_0052b678,
                           (undefined4 *)(param_1 + 0x28));
      return (uVar3 == 0) - 1 & uVar3;
    }
  }
  return uVar3;
}


