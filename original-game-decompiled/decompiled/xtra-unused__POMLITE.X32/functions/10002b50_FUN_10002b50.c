
/* ==== FUN_10002b50 @ 10002b50 ==== 
 * signature: int __thiscall FUN_10002b50(void * this, byte param_1)
 * body: 10002b50-10002bab
 */

int __thiscall FUN_10002b50(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10002bb7;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  FUN_10002bac();
  local_8 = 0xffffffff;
  FUN_10002bc1();
  if ((param_1 & 1) != 0) {
    FUN_1000b78a((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}


