
/* ==== FUN_10027abb @ 10027abb ==== 
 * signature: undefined4 * __thiscall FUN_10027abb(void * this, byte param_1)
 * body: 10027abb-10027b0e
 */

undefined4 * __thiscall FUN_10027abb(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10027b0f;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_10031b18;
  FUN_10027b19();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


