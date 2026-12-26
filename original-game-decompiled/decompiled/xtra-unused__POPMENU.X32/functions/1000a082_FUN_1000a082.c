
/* ==== FUN_1000a082 @ 1000a082 ==== 
 * signature: undefined __thiscall FUN_1000a082(void * this, int * param_1)
 * body: 1000a082-1000a1be
 */

void __thiscall FUN_1000a082(void *this,int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_44 [4];
  undefined4 local_40;
  undefined1 local_3c [44];
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000a1c8;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  FUN_10006d90();
  FUN_10006d90();
  if (param_1 != (int *)0x0) {
    iVar1 = param_1[1];
    *(int *)((int)this + 8) = *param_1;
    *(int *)((int)this + 0xc) = iVar1;
  }
  if ((*(int *)((int)this + 0x10) == 0) || (*(int *)((int)this + 0x14) == 0)) {
    puVar2 = FUN_10002d20(local_44,0xffffe0ba);
    local_8 = 0;
    local_40 = *puVar2;
    __CxxThrowException_8(&local_40,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1000a1bf();
  }
  else {
    (**(code **)(*(int *)this + 0x28))(local_3c);
    (**(code **)(**(int **)((int)this + 0x10) + 4))();
    if (*(int *)((int)this + 4) != 0) {
      FUN_1000a47f(this);
    }
    (**(code **)(*(int *)this + 0x24))();
    (**(code **)(**(int **)((int)this + 0x14) + 4))
              ((int)this + 8,*(undefined4 *)((int)this + 0x10),local_3c);
    (**(code **)(**(int **)((int)this + 0x10) + 8))();
  }
  FUN_1000a1d2();
  return;
}


