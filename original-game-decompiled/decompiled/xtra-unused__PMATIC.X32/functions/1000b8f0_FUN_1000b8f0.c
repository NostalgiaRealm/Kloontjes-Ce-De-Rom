
/* ==== FUN_1000b8f0 @ 1000b8f0 ==== 
 * signature: undefined4 * __thiscall FUN_1000b8f0(void * this, byte param_1)
 * body: 1000b8f0-1000b944
 */

undefined4 * __thiscall FUN_1000b8f0(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000b945;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_1002f5f0;
  FUN_1000b94f();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


