
/* ==== FUN_1000dc00 @ 1000dc00 ==== 
 * signature: undefined __thiscall FUN_1000dc00(void * this, uint param_1)
 * body: 1000dc00-1000dc9d
 */

void __thiscall FUN_1000dc00(void *this,uint param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000dca7;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  FUN_10006d90();
  if (*(int *)((int)this + 8) == 0) {
    puVar1 = FUN_10002d20(local_18,0xffffe0ba);
    local_8 = 0;
    local_14 = *puVar1;
    __CxxThrowException_8(&local_14,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1000dc9e();
  }
  else {
    FUN_1000e04a(this,param_1);
    FUN_1000df06((int)this);
    *(int *)this = *(int *)this + -1;
  }
  FUN_1000dcb1();
  return;
}


