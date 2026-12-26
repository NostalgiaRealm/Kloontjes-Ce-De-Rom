
/* ==== FUN_10001440 @ 10001440 ==== 
 * signature: undefined4 __fastcall FUN_10001440(undefined4 * param_1)
 * body: 10001440-10001526
 */

undefined4 __fastcall FUN_10001440(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  
  if (param_1[1] == 0) {
    return 0x80040001;
  }
  if (param_1[3] == 0) {
    return 0;
  }
  uVar2 = param_1[6];
  if (((int)uVar2 < 0) || ((uint)param_1[5] <= uVar2)) {
    return 0;
  }
  piVar1 = param_1 + 7;
  param_1[3] = 0;
  if (*piVar1 != 2) {
    iVar3 = param_1[4];
    puVar5 = (undefined1 *)FUN_10007490(iVar3 * 3);
    if (puVar5 == (undefined1 *)0x0) {
      return 0x80040002;
    }
    if (param_1[0x20c] == 8) {
      FUN_10005340(puVar5,(byte *)param_1[1],param_1[4],(int)piVar1);
    }
    else {
      FUN_10005390(puVar5,(byte *)param_1[1],param_1[4],(int)piVar1);
    }
    uVar4 = (**(code **)(*(int *)*param_1 + 0x1c))((int *)*param_1,param_1[6],puVar5,iVar3 * 3);
    if (param_1[0x20d] == 0) {
      param_1[6] = param_1[6] + 1;
    }
    else {
      param_1[6] = param_1[6] + -1;
    }
    FUN_10007480(puVar5);
    return uVar4;
  }
  uVar4 = (**(code **)(*(int *)*param_1 + 0x1c))((int *)*param_1,uVar2,param_1[1],param_1[2]);
  if (param_1[0x20d] == 0) {
    param_1[6] = param_1[6] + 1;
    return uVar4;
  }
  param_1[6] = param_1[6] + -1;
  return uVar4;
}


