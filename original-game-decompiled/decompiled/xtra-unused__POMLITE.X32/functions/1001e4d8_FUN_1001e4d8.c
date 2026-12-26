
/* ==== FUN_1001e4d8 @ 1001e4d8 ==== 
 * signature: int __thiscall FUN_1001e4d8(void * this, byte param_1)
 * body: 1001e4d8-1001e525
 */

int __thiscall FUN_1001e4d8(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001e526;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_1001e530();
  if ((param_1 & 1) != 0) {
    FUN_1000b78a((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}


