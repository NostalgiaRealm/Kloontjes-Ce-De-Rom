
/* ==== FUN_10027b69 @ 10027b69 ==== 
 * signature: undefined __thiscall FUN_10027b69(void * this, undefined4 param_1)
 * body: 10027b69-10027c27
 */

void __thiscall FUN_10027b69(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_118 [4];
  undefined4 local_114;
  undefined1 local_110 [252];
  int local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10027c34;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  (**(code **)(*(int *)this + 0x84))(local_110,param_1);
  local_14 = FUN_100166f6((int)local_110);
  FUN_10006d90();
  if (local_14 == 0) {
    puVar1 = FUN_10002d20(local_118,0xffffe0be);
    local_8 = 0;
    local_114 = *puVar1;
    __CxxThrowException_8(&local_114,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10027c28();
  }
  FUN_10027c3e();
  return;
}


