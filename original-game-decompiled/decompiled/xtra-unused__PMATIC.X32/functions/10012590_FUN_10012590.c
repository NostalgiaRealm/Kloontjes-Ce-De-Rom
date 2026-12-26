
/* ==== FUN_10012590 @ 10012590 ==== 
 * signature: undefined4 * __thiscall FUN_10012590(void * this, byte param_1)
 * body: 10012590-100125e4
 */

undefined4 * __thiscall FUN_10012590(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100125e5;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_100308a8;
  FUN_100125ef();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


