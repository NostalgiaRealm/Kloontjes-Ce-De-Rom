
/* ==== FUN_10015683 @ 10015683 ==== 
 * signature: undefined4 __thiscall FUN_10015683(void * this, undefined4 param_1)
 * body: 10015683-10015703
 */

undefined4 __thiscall FUN_10015683(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2c [16];
  LPVOID local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10015741;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xffffffb8;
  FUN_1001575c(local_2c,this,param_1);
  local_1c = FUN_1001ead4();
  local_18 = *(undefined4 *)((int)local_1c + 0x1a0);
  *(undefined4 *)((int)local_1c + 0x1a0) = *(undefined4 *)((int)this + 0x1c);
  local_8 = 0;
  (**(code **)(*(int *)this + 0x54))(local_2c);
  uVar1 = FUN_10015726();
  return uVar1;
}


