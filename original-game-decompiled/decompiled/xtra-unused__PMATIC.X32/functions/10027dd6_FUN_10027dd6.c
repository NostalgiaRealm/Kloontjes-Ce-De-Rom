
/* ==== FUN_10027dd6 @ 10027dd6 ==== 
 * signature: undefined4 * __thiscall FUN_10027dd6(void * this, byte param_1)
 * body: 10027dd6-10027e29
 */

undefined4 * __thiscall FUN_10027dd6(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10027e2a;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_10031db8;
  FUN_10027e34();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


