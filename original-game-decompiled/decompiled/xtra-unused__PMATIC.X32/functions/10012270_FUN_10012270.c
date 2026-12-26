
/* ==== FUN_10012270 @ 10012270 ==== 
 * signature: undefined4 * __thiscall FUN_10012270(void * this, byte param_1)
 * body: 10012270-100122c4
 */

undefined4 * __thiscall FUN_10012270(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100122c5;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_100306c0;
  FUN_100122cf();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


