
/* ==== FUN_100080a3 @ 100080a3 ==== 
 * signature: undefined __thiscall FUN_100080a3(void * this, int * param_1)
 * body: 100080a3-10008333
 */

void __thiscall FUN_100080a3(void *this,int *param_1)

{
  int iVar1;
  HPALETTE pHVar2;
  HBRUSH pHVar3;
  undefined4 *puVar4;
  HPEN pHVar5;
  HDC pHVar6;
  undefined4 *unaff_FS_OFFSET;
  uint uVar7;
  undefined2 *puVar8;
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10008346;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  if ((*(int *)((int)this + 8) != *param_1) || (*(int *)((int)this + 0x114) == 0)) {
    FUN_10007184(this,param_1);
    if (*(int *)((int)this + 0x114) != 0) {
      local_1c = 3;
      local_18 = (**(code **)(**(int **)((int)this + 4) + 0x48))(0,&local_1c);
      DeleteObject(*(HGDIOBJ *)((int)this + 0x114));
      FUN_10006d90();
      *(undefined4 *)((int)this + 0x114) = 0;
    }
    local_14 = FUN_1002675f((uint *)((int)this + 8));
    iVar1 = FUN_10006f2b((int)this);
    if (iVar1 != 0) {
      puVar8 = (undefined2 *)0x0;
      uVar7 = local_14;
      pHVar2 = (HPALETTE)(**(code **)(**(int **)((int)this + 4) + 0x1c))();
      local_14 = FUN_1001fb63(pHVar2,uVar7,puVar8);
    }
    pHVar3 = CreateSolidBrush(local_14);
    *(HBRUSH *)((int)this + 0x114) = pHVar3;
    if (*(int *)((int)this + 0x114) == 0) {
      puVar4 = FUN_10002d20(local_24,0xffffe0be);
      local_8 = 0;
      local_20 = *puVar4;
      __CxxThrowException_8(&local_20,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_1000833d();
    }
    if (*(int *)((int)this + 0x11c) != 0) {
      local_28 = 2;
      (**(code **)(**(int **)((int)this + 4) + 0x48))(0,&local_28);
      DeleteObject(*(HGDIOBJ *)((int)this + 0x11c));
      FUN_10006d90();
      *(undefined4 *)((int)this + 0x11c) = 0;
    }
    pHVar5 = CreatePen(*(int *)((int)this + 0x124),(uint)*(ushort *)((int)this + 0x10),local_14);
    *(HPEN *)((int)this + 0x11c) = pHVar5;
    if (*(int *)((int)this + 0x11c) == 0) {
      puVar4 = FUN_10002d20(local_30,0xffffe0be);
      local_8 = 1;
      local_2c = *puVar4;
      __CxxThrowException_8(&local_2c,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_10008334();
    }
    if (*(int *)((int)this + 4) != 0) {
      iVar1 = (**(code **)(**(int **)((int)this + 4) + 0xc))();
      if (iVar1 != 0) {
        uVar7 = local_14;
        pHVar6 = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
        SetTextColor(pHVar6,uVar7);
        iVar1 = 1;
        pHVar6 = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
        SetBkMode(pHVar6,iVar1);
      }
    }
  }
  iVar1 = FUN_10006f2b((int)this);
  if (iVar1 != 0) {
    FUN_100098cb(this);
  }
  FUN_10008350();
  return;
}


