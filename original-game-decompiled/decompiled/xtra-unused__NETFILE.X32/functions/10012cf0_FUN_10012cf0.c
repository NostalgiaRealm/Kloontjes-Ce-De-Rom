
/* ==== FUN_10012cf0 @ 10012cf0 ==== 
 * signature: undefined4 __stdcall FUN_10012cf0(int * param_1)
 * body: 10012cf0-10012cf0
 */

undefined4 FUN_10012cf0(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  piVar1 = param_1;
  if (DAT_1001c2d4 == 0) {
    return 0;
  }
  uVar6 = param_1[5];
  if ((DAT_1001c370 == uVar6) && (DAT_1001c380 == uVar6)) goto LAB_10012e8d;
  if (DAT_1001cf10 == 0) {
    FUN_10012f50(1,1,uVar6,4,1,0,0,2,0,0,0);
    uVar9 = 0;
    uVar10 = 0;
    uVar8 = 0;
    param_1 = (int *)param_1[5];
    uVar7 = 2;
    uVar6 = 0;
    uVar5 = 5;
    uVar4 = 10;
LAB_10012e81:
    uVar2 = 0;
    iVar3 = 1;
  }
  else {
    if (DAT_1001cfb0 != 0) {
      uVar10 = (uint)DAT_1001cfb6;
      uVar5 = 0;
      uVar9 = 0;
    }
    else {
      uVar10 = 0;
      uVar5 = (uint)DAT_1001cfb4;
      uVar9 = (uint)DAT_1001cfb6;
    }
    FUN_10012f50(1,(uint)(DAT_1001cfb0 == 0),uVar6,(uint)DAT_1001cfb2,uVar9,uVar5,uVar10,
                 (uint)DAT_1001cfb8,(uint)DAT_1001cfba,(uint)DAT_1001cfbc,(uint)DAT_1001cfbe);
    if (DAT_1001cf5c == 0) {
      uVar9 = (uint)DAT_1001cf6a;
      uVar10 = (uint)DAT_1001cf68;
      uVar8 = (uint)DAT_1001cf66;
      uVar7 = (uint)DAT_1001cf64;
      uVar6 = (uint)DAT_1001cf60;
      uVar5 = (uint)DAT_1001cf62;
      param_1 = (int *)param_1[5];
      uVar4 = (uint)DAT_1001cf5e;
      goto LAB_10012e81;
    }
    uVar9 = (uint)DAT_1001cf6a;
    uVar10 = (uint)DAT_1001cf68;
    uVar8 = (uint)DAT_1001cf66;
    uVar7 = (uint)DAT_1001cf64;
    uVar2 = (uint)DAT_1001cf62;
    param_1 = (int *)param_1[5];
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = (uint)DAT_1001cf5e;
    iVar3 = 0;
  }
  FUN_10012f50(0,iVar3,(uint)param_1,uVar4,uVar5,uVar6,uVar2,uVar7,uVar8,uVar10,uVar9);
LAB_10012e8d:
  iVar3 = piVar1[7];
  if (DAT_1001c374 < DAT_1001c384) {
    if ((iVar3 < DAT_1001c374) || (DAT_1001c384 < iVar3)) {
      return 0;
    }
    if ((DAT_1001c374 < iVar3) && (iVar3 < DAT_1001c384)) {
      return 1;
    }
  }
  else {
    if (iVar3 < DAT_1001c384) {
      return 1;
    }
    if (DAT_1001c374 < iVar3) {
      return 1;
    }
    if ((DAT_1001c384 < iVar3) && (iVar3 < DAT_1001c374)) {
      return 0;
    }
  }
  iVar3 = ((piVar1[2] * 0x3c + piVar1[1]) * 0x3c + *piVar1) * 1000;
  if (piVar1[7] == DAT_1001c374) {
    if (iVar3 < DAT_1001c378) {
      return 0;
    }
  }
  else if (DAT_1001c388 <= iVar3) {
    return 0;
  }
  return 1;
}


