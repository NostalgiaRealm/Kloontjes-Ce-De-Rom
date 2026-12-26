
/* ==== FUN_10005d90 @ 10005d90 ==== 
 * signature: undefined __thiscall FUN_10005d90(void * this, undefined4 param_1)
 * body: 10005d90-10005dea
 */

void __thiscall FUN_10005d90(void *this,undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2c [28];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005df3;
  *unaff_FS_OFFSET = &local_10;
  FUN_10008270(local_2c,*(int *)((int)this + 4) + 4,0);
  local_8 = 0;
  FUN_10008e70(param_1);
  local_8 = 0xffffffff;
  FUN_10005deb();
  *unaff_FS_OFFSET = local_10;
  return;
}


