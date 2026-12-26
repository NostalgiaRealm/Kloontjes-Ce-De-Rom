
/* ==== FUN_10002c00 @ 10002c00 ==== 
 * signature: undefined4 * __thiscall FUN_10002c00(void * this, byte param_1)
 * body: 10002c00-10002c54
 */

undefined4 * __thiscall FUN_10002c00(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10002c55;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_1002e4f8;
  FUN_10002c5f();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


