
/* ==== FUN_10005d20 @ 10005d20 ==== 
 * signature: int __thiscall FUN_10005d20(void * this, byte param_1)
 * body: 10005d20-10005d6e
 */

int __thiscall FUN_10005d20(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10005d6f;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10005d79();
  if ((param_1 & 1) != 0) {
    FUN_1000b78a((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}


