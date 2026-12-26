
/* ==== FUN_10005e80 @ 10005e80 ==== 
 * signature: undefined __thiscall FUN_10005e80(void * this, byte param_1)
 * body: 10005e80-10005edc
 */

void __thiscall FUN_10005e80(void *this,byte param_1)

{
  uint uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2c [28];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005ee5;
  *unaff_FS_OFFSET = &local_10;
  uVar1 = (uint)param_1;
  FUN_10008270(local_2c,*(int *)((int)this + 4) + 4,0);
  local_8 = 0;
  FUN_10008c10(uVar1);
  local_8 = 0xffffffff;
  FUN_10005edd();
  *unaff_FS_OFFSET = local_10;
  return;
}


