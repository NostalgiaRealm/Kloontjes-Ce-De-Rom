
/* ==== FUN_100122e0 @ 100122e0 ==== 
 * signature: undefined4 * __thiscall FUN_100122e0(void * this, byte param_1)
 * body: 100122e0-10012334
 */

undefined4 * __thiscall FUN_100122e0(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10012335;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_100304f0;
  FUN_1001233f();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


