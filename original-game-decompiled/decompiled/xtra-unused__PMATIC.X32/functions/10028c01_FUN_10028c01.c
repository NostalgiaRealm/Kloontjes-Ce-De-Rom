
/* ==== FUN_10028c01 @ 10028c01 ==== 
 * signature: undefined4 * __thiscall FUN_10028c01(void * this, byte param_1)
 * body: 10028c01-10028c54
 */

undefined4 * __thiscall FUN_10028c01(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10028c55;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_10032b40;
  FUN_10028c5f();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


