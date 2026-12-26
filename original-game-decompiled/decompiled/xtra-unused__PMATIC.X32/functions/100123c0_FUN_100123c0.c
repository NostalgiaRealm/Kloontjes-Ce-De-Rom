
/* ==== FUN_100123c0 @ 100123c0 ==== 
 * signature: undefined4 * __thiscall FUN_100123c0(void * this, byte param_1)
 * body: 100123c0-10012414
 */

undefined4 * __thiscall FUN_100123c0(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10012415;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_10030908;
  FUN_1001241f();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


