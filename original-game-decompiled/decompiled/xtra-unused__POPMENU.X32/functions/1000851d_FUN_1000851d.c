
/* ==== FUN_1000851d @ 1000851d ==== 
 * signature: undefined __thiscall FUN_1000851d(void * this, ushort param_1)
 * body: 1000851d-100087d8
 */

void __thiscall FUN_1000851d(void *this,ushort param_1)

{
  int iVar1;
  HPALETTE pHVar2;
  HPEN pHVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  uint uVar5;
  undefined2 *puVar6;
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_100087eb;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  if (*(ushort *)((int)this + 0x10) == param_1) {
    local_14 = 1;
  }
  else {
    local_14 = FUN_100072c0(this,param_1);
    if (local_14 != 0) {
      iVar1 = FUN_10006f2b((int)this);
      if ((iVar1 != 0) && (*(int *)((int)this + 0x11c) != 0)) {
        local_1c = 2;
        (**(code **)(**(int **)((int)this + 4) + 0x48))(0,&local_1c);
      }
      if (*(int *)((int)this + 0x11c) != 0) {
        DeleteObject(*(HGDIOBJ *)((int)this + 0x11c));
        FUN_10006d90();
        *(undefined4 *)((int)this + 0x11c) = 0;
      }
      local_18 = FUN_1002675f((uint *)((int)this + 8));
      iVar1 = FUN_10006f2b((int)this);
      if (iVar1 != 0) {
        puVar6 = (undefined2 *)0x0;
        uVar5 = local_18;
        pHVar2 = (HPALETTE)(**(code **)(**(int **)((int)this + 4) + 0x1c))();
        local_18 = FUN_1001fb63(pHVar2,uVar5,puVar6);
      }
      pHVar3 = CreatePen(*(int *)((int)this + 0x124),(uint)param_1,local_18);
      *(HPEN *)((int)this + 0x11c) = pHVar3;
      if (*(int *)((int)this + 0x11c) == 0) {
        puVar4 = FUN_10002d20(local_24,0xffffe0be);
        local_8 = 0;
        local_20 = *puVar4;
        __CxxThrowException_8(&local_20,&DAT_1003aad0);
        local_8 = 0xffffffff;
        FUN_100087e2();
      }
      iVar1 = FUN_10006f2b((int)this);
      if (iVar1 != 0) {
        local_28 = 2;
        (**(code **)(**(int **)((int)this + 4) + 0x48))
                  (*(undefined4 *)((int)this + 0x11c),&local_28);
      }
      if (*(int *)((int)this + 0x120) != 0) {
        DeleteObject(*(HGDIOBJ *)((int)this + 0x120));
        *(undefined4 *)((int)this + 0x120) = 0;
      }
      local_18 = FUN_1002675f((uint *)((int)this + 0xc));
      iVar1 = FUN_10006f2b((int)this);
      if (iVar1 != 0) {
        puVar6 = (undefined2 *)0x0;
        uVar5 = local_18;
        pHVar2 = (HPALETTE)(**(code **)(**(int **)((int)this + 4) + 0x1c))();
        local_18 = FUN_1001fb63(pHVar2,uVar5,puVar6);
      }
      pHVar3 = CreatePen(*(int *)((int)this + 0x128),(uint)param_1,local_18);
      *(HPEN *)((int)this + 0x120) = pHVar3;
      if (*(int *)((int)this + 0x120) == 0) {
        puVar4 = FUN_10002d20(local_30,0xffffe0be);
        local_8 = 1;
        local_2c = *puVar4;
        __CxxThrowException_8(&local_2c,&DAT_1003aad0);
        local_8 = 0xffffffff;
        FUN_100087d9();
      }
    }
  }
  FUN_100087f5();
  return;
}


