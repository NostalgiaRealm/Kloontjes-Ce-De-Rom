
/* ==== FUN_100042b0 @ 100042b0 ==== 
 * signature: undefined4 * __thiscall FUN_100042b0(void * this, int * param_1)
 * body: 100042b0-1000456f
 */

undefined4 * __thiscall FUN_100042b0(void *this,int *param_1)

{
  undefined1 uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined4 *unaff_EBX;
  undefined4 *unaff_ESI;
  undefined1 *puVar10;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined1 *local_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 *local_8;
  int iStack_4;
  
  local_18 = (undefined1 *)0x0;
  pvVar2 = (void *)FUN_10004570(0x88,*(void **)((int)this + 0x28));
  if (pvVar2 == (void *)0x0) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    iVar8 = *(int *)((int)this + 0x28);
    iVar3 = FUN_10006420((int)param_1);
    iVar4 = FUN_10006410((int)param_1);
    iVar5 = FUN_10006400((int)param_1);
    iVar6 = FUN_100063f0(param_1);
    local_20 = FUN_10003e00(pvVar2,iVar6,iVar5,iVar4,iVar3,iVar8);
  }
  if (local_20 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  pvVar2 = (void *)FUN_10004570(0x88,*(void **)((int)this + 0x28));
  if (pvVar2 == (void *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    local_1c = FUN_10003f10(pvVar2,this,param_1);
  }
  if (local_1c == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  local_8 = (undefined4 *)*local_1c;
  puVar7 = (undefined4 *)(*(code *)*local_8)(&local_18);
  if (local_1c != (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar8 = FUN_10004ed0((int)unaff_EBX);
  if (iVar8 != 0) {
    if (unaff_EBX != (undefined4 *)0x0) {
      FUN_10003f60(unaff_EBX);
      FUN_100045a0((int)unaff_EBX);
    }
    if (local_20 != (undefined4 *)0x0) {
      FUN_10003f60(local_20);
      FUN_100045a0((int)local_20);
    }
    return (undefined4 *)0x0;
  }
  local_8 = (undefined4 *)*unaff_EBX;
  puVar9 = (undefined1 *)(*(code *)*local_8)(&local_1c);
  if (local_20 != (undefined4 *)0x0) {
    if (unaff_ESI != (undefined4 *)0x0) {
      FUN_10003f60(unaff_ESI);
      FUN_100045a0((int)unaff_ESI);
    }
    if (unaff_EBX != (undefined4 *)0x0) {
      FUN_10003f60(unaff_EBX);
      FUN_100045a0((int)unaff_EBX);
    }
    return (undefined4 *)0x0;
  }
  iStack_14 = 0;
  local_1c = puVar7;
  local_18 = puVar9;
  iVar8 = FUN_10006440(iStack_4);
  if (0 < iVar8) {
    do {
      iVar3 = 0;
      iVar8 = FUN_10006430(iStack_4);
      if (0 < iVar8) {
        do {
          iVar8 = 0;
          puVar10 = puVar9;
          if (0 < *(int *)((int)this + 0x2c)) {
            do {
              uVar1 = *(undefined1 *)puVar7;
              puVar9 = puVar10 + 1;
              puVar7 = (undefined4 *)((int)puVar7 + 1);
              iVar8 = iVar8 + 1;
              *puVar10 = uVar1;
              puVar10 = puVar9;
            } while (iVar8 < *(int *)((int)this + 0x2c));
          }
          iVar3 = iVar3 + 1;
          iVar8 = FUN_10006430(iStack_4);
        } while (iVar3 < iVar8);
      }
      puVar7 = (undefined4 *)((int)local_1c + unaff_EBX[0xf]);
      puVar9 = local_18 + unaff_ESI[0xf];
      iStack_14 = iStack_14 + 1;
      local_1c = puVar7;
      local_18 = puVar9;
      iVar8 = FUN_10006440(iStack_4);
    } while (iStack_14 < iVar8);
  }
  FUN_10001630(unaff_ESI,-*(int *)((int)this + 4),-*(int *)((int)this + 8));
  iVar8 = (**(code **)(iStack_10 + 8))();
  if (iVar8 != 0) {
    if (unaff_ESI != (undefined4 *)0x0) {
      FUN_10003f60(unaff_ESI);
      FUN_100045a0((int)unaff_ESI);
    }
    return (undefined4 *)0x0;
  }
  iVar8 = (**(code **)(iStack_c + 8))();
  if (iVar8 != 0) {
    if (unaff_ESI != (undefined4 *)0x0) {
      FUN_10003f60(unaff_ESI);
      FUN_100045a0((int)unaff_ESI);
    }
    return (undefined4 *)0x0;
  }
  if (unaff_EBX != (undefined4 *)0x0) {
    FUN_10003f60(unaff_EBX);
    FUN_100045a0((int)unaff_EBX);
  }
  return unaff_ESI;
}


