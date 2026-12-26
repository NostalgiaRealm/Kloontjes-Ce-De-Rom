
/* ==== FUN_100185f8 @ 100185f8 ==== 
 * signature: undefined __thiscall FUN_100185f8(void * this, undefined4 * param_1)
 * body: 100185f8-1001884a
 */

void __thiscall FUN_100185f8(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_4b4 [4];
  undefined4 local_4b0;
  int *local_4ac;
  void *local_4a8;
  short local_4a4;
  undefined4 local_4a0 [10];
  undefined4 local_478 [11];
  undefined4 local_44c;
  undefined4 local_448 [134];
  int *local_230;
  undefined4 local_22c [133];
  undefined2 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10018867;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  if (*(int *)((int)this + 4) == 0) {
    local_230 = (int *)0x0;
    puVar1 = local_4a0;
    for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *param_1;
      param_1 = param_1 + 1;
      puVar1 = puVar1 + 1;
    }
    local_44c = *(undefined4 *)((int)this + 0x898);
    FUN_10026839(0,0x10040454,local_478);
    puVar1 = (undefined4 *)((int)this + 0x40c);
    puVar3 = local_448;
    for (iVar2 = 0x85; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    *(undefined2 *)puVar3 = *(undefined2 *)puVar1;
    local_4a8 = (void *)FUN_1002e070(0x2cc);
    local_8 = 0;
    if (local_4a8 == (void *)0x0) {
      local_4ac = (int *)0x0;
    }
    else {
      local_4ac = FUN_100150e0(local_4a8,(int)local_4a0);
    }
    local_8 = 0xffffffff;
    local_230 = local_4ac;
    if (local_4ac == (int *)0x0) {
      puVar1 = FUN_10002d20(local_4b4,0xffffe0be);
      local_8 = 1;
      local_4b0 = *puVar1;
      __CxxThrowException_8(&local_4b0,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_1001884b();
    }
    local_4a4 = (**(code **)(*local_230 + 4))(this,local_22c);
    if (local_230 != (int *)0x0) {
      if (local_230 != (int *)0x0) {
        (**(code **)*local_230)(1);
      }
      local_230 = (int *)0x0;
    }
    if (local_4a4 == 1) {
      local_18 = *(undefined2 *)((int)this + 0x620);
      iVar2 = (**(code **)(*(int *)this + 0x24))(local_22c);
      if (iVar2 == 0) {
        local_14 = 0;
      }
      else {
        puVar1 = local_22c;
        puVar3 = (undefined4 *)((int)this + 0x40c);
        for (iVar2 = 0x85; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar3 = *puVar1;
          puVar1 = puVar1 + 1;
          puVar3 = puVar3 + 1;
        }
        *(undefined2 *)puVar3 = *(undefined2 *)puVar1;
        local_14 = 1;
        *(undefined4 *)((int)this + 4) = 1;
      }
    }
    else {
      local_14 = 0;
    }
  }
  else {
    local_14 = 1;
  }
  FUN_10018871();
  return;
}


