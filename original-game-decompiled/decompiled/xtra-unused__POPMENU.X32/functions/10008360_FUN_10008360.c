
/* ==== FUN_10008360 @ 10008360 ==== 
 * signature: undefined __thiscall FUN_10008360(void * this, undefined4 * param_1)
 * body: 10008360-100084f0
 */

void __thiscall FUN_10008360(void *this,undefined4 *param_1)

{
  int iVar1;
  HPALETTE pHVar2;
  HBRUSH pHVar3;
  undefined4 *puVar4;
  HPEN pHVar5;
  undefined4 *unaff_FS_OFFSET;
  uint uVar6;
  undefined2 *puVar7;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined1 local_1c [4];
  undefined4 local_18;
  uint local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10008503;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  FUN_100071c3(this,param_1);
  local_14 = FUN_1002675f((uint *)((int)this + 0xc));
  iVar1 = FUN_10006f2b((int)this);
  if (iVar1 != 0) {
    puVar7 = (undefined2 *)0x0;
    uVar6 = local_14;
    pHVar2 = (HPALETTE)(**(code **)(**(int **)((int)this + 4) + 0x1c))();
    local_14 = FUN_1001fb63(pHVar2,uVar6,puVar7);
  }
  if (*(int *)((int)this + 0x118) != 0) {
    DeleteObject(*(HGDIOBJ *)((int)this + 0x118));
    *(undefined4 *)((int)this + 0x118) = 0;
  }
  pHVar3 = CreateSolidBrush(local_14);
  *(HBRUSH *)((int)this + 0x118) = pHVar3;
  if (*(int *)((int)this + 0x118) == 0) {
    puVar4 = FUN_10002d20(local_1c,0xffffe0be);
    local_8 = 0;
    local_18 = *puVar4;
    __CxxThrowException_8(&local_18,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_100084fa();
  }
  if (*(int *)((int)this + 0x120) != 0) {
    DeleteObject(*(HGDIOBJ *)((int)this + 0x120));
    *(undefined4 *)((int)this + 0x120) = 0;
  }
  pHVar5 = CreatePen(*(int *)((int)this + 0x128),(uint)*(ushort *)((int)this + 0x10),local_14);
  *(HPEN *)((int)this + 0x120) = pHVar5;
  if (*(int *)((int)this + 0x120) == 0) {
    puVar4 = FUN_10002d20(local_24,0xffffe0be);
    local_8 = 1;
    local_20 = *puVar4;
    __CxxThrowException_8(&local_20,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_100084f1();
  }
  FUN_1000850d();
  return;
}


