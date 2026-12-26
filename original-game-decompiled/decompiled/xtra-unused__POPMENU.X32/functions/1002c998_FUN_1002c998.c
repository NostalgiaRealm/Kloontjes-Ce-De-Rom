
/* ==== FUN_1002c998 @ 1002c998 ==== 
 * signature: undefined __thiscall FUN_1002c998(void * this, int param_1)
 * body: 1002c998-1002ca6c
 */

void __thiscall FUN_1002c998(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1c [4];
  undefined4 local_18;
  int local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1002ca76;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = 0;
  if (*(int *)((int)this + 0x438) != param_1) {
    local_14 = FUN_1002794d(this,param_1);
    if (*(int *)((int)this + 0x18) == 0) {
      puVar1 = FUN_10002d20(local_1c,0xffffe0ba);
      local_8 = 0;
      local_18 = *puVar1;
      __CxxThrowException_8(&local_18,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_1002ca6d();
    }
    if (0 < *(short *)((int)this + 0x94c)) {
      *(undefined4 *)((int)this + 0x948) = 1;
      FUN_10026c8a(this,*(int *)((int)this + 0x18),0);
    }
    if (local_14 == 0) {
      *(undefined4 *)((int)this + 4) = 1;
    }
  }
  FUN_1002ca80();
  return;
}


