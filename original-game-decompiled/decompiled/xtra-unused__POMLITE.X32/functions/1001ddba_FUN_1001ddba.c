
/* ==== FUN_1001ddba @ 1001ddba ==== 
 * signature: undefined4 * __thiscall FUN_1001ddba(void * this, byte param_1)
 * body: 1001ddba-1001de0d
 */

undefined4 * __thiscall FUN_1001ddba(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001de0e;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_100276e0;
  FUN_1001de18();
  if ((param_1 & 1) != 0) {
    FUN_1000b78a((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


