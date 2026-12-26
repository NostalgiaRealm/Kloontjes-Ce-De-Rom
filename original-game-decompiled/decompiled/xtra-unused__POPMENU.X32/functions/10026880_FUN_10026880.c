
/* ==== FUN_10026880 @ 10026880 ==== 
 * signature: undefined __thiscall FUN_10026880(void * this, undefined4 param_1)
 * body: 10026880-10026ad8
 */

void __thiscall FUN_10026880(void *this,undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2c [4];
  undefined4 local_28;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  void *local_18;
  uint local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10026b01;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  FUN_10009f10(this,param_1);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10039c44;
  local_18 = (void *)FUN_1002e070(0xc);
  local_8._0_1_ = 1;
  if (local_18 == (void *)0x0) {
    local_1c = 0;
  }
  else {
    local_1c = FUN_1000d7e0(local_18,0x14,0);
  }
  local_8._0_1_ = 0;
  uVar1 = (undefined1)local_8;
  local_8._0_1_ = 0;
  *(undefined4 *)((int)this + 0x954) = local_1c;
  local_14 = (uint)(*(int *)((int)this + 0x954) == 0);
  if (local_14 != 0) {
    puVar2 = FUN_10002d20(local_24,0xffffe0be);
    local_8._0_1_ = 2;
    local_20 = *puVar2;
    __CxxThrowException_8(&local_20,&DAT_1003aad0);
    local_8._0_1_ = 0;
    FUN_10026ae2();
    uVar1 = (undefined1)local_8;
  }
  local_8._0_1_ = uVar1;
  uVar3 = FUN_100166f6(0x100416cc);
  *(undefined4 *)((int)this + 0x18) = uVar3;
  if (*(int *)((int)this + 0x18) == 0) {
    puVar2 = FUN_10002d20(local_2c,0xffffe0be);
    local_8._0_1_ = 3;
    local_28 = *puVar2;
    __CxxThrowException_8(&local_28,&DAT_1003aad0);
    local_8._0_1_ = 0;
    FUN_10026ad9();
  }
  *(undefined1 *)((int)this + 0x1c) = 0;
  *(undefined1 *)((int)this + 0x11c) = 0;
  *(undefined4 *)((int)this + 0x21c) = 1;
  *(undefined4 *)((int)this + 0x220) = 1;
  *(undefined4 *)((int)this + 0x224) = 1;
  *(undefined4 *)((int)this + 0x444) = 0;
  *(undefined2 *)((int)this + 0x94c) = 0;
  *(undefined4 *)((int)this + 0x950) = 0;
  *(undefined4 *)((int)this + 0x228) = 0x12;
  *(undefined1 *)((int)this + 0x448) = 0;
  *(undefined1 *)((int)this + 0x849) = 0;
  *(undefined4 *)((int)this + 0x22c) = 0;
  *(undefined4 *)((int)this + 0x230) = 0xffffff;
  *(undefined1 *)((int)this + 0x234) = 0;
  *(undefined1 *)((int)this + 0x334) = 0;
  *(undefined4 *)((int)this + 0x434) = 0xc;
  *(undefined4 *)((int)this + 0x438) = 0x10;
  *(undefined4 *)((int)this + 0x43c) = 2;
  *(undefined4 *)((int)this + 0x440) = 0;
  FUN_1000a1e2(this,0x66,1);
  *(undefined2 *)((int)this + 0x944) = 0;
  *(undefined4 *)((int)this + 0x948) = 0;
  *(undefined4 *)((int)this + 0x958) = 0;
  local_8 = 0xffffffff;
  FUN_10026b0b();
  return;
}


