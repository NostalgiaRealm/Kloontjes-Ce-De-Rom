
/* ==== FUN_100051b0 @ 100051b0 ==== 
 * signature: undefined4 * __thiscall FUN_100051b0(void * this, byte param_1)
 * body: 100051b0-10005204
 */

undefined4 * __thiscall FUN_100051b0(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10005205;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_1002ebe0;
  FUN_1000520f();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


