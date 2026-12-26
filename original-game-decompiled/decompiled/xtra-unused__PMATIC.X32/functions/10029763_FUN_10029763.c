
/* ==== FUN_10029763 @ 10029763 ==== 
 * signature: undefined4 * __thiscall FUN_10029763(void * this, byte param_1)
 * body: 10029763-100297b6
 */

undefined4 * __thiscall FUN_10029763(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100297b7;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_10033410;
  FUN_100297c1();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


