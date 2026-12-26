
/* ==== FUN_10001900 @ 10001900 ==== 
 * signature: undefined4 * __thiscall FUN_10001900(void * this, byte param_1)
 * body: 10001900-10001954
 */

undefined4 * __thiscall FUN_10001900(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10001955;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_1002e028;
  FUN_1000195f();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


