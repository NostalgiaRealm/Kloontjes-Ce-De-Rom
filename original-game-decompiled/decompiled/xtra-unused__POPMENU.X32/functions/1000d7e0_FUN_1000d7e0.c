
/* ==== FUN_1000d7e0 @ 1000d7e0 ==== 
 * signature: undefined __thiscall FUN_1000d7e0(void * this, int param_1, int param_2)
 * body: 1000d7e0-1000d8ad
 */

void __thiscall FUN_1000d7e0(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 *local_18;
  void *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000d8c4;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  *(int *)this = param_2;
  *(int *)((int)this + 4) = param_1;
  local_14 = (void *)FUN_1002e070(0x20);
  local_8 = 0;
  if (local_14 == (void *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    local_18 = FUN_1000a7d0(local_14,param_1 * param_2,0);
  }
  local_8 = 0xffffffff;
  *(undefined4 **)((int)this + 8) = local_18;
  if (*(int *)((int)this + 8) == 0) {
    puVar1 = FUN_10002d20(local_20,0xffffe0be);
    local_8 = 1;
    local_1c = *puVar1;
    __CxxThrowException_8(&local_1c,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1000d8ae();
  }
  FUN_1000d8ce();
  return;
}


