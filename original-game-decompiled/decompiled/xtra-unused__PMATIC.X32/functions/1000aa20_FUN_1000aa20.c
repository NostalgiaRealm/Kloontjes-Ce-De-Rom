
/* ==== FUN_1000aa20 @ 1000aa20 ==== 
 * signature: undefined4 * __thiscall FUN_1000aa20(void * this, byte param_1)
 * body: 1000aa20-1000aa74
 */

undefined4 * __thiscall FUN_1000aa20(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000aa75;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_1002f278;
  FUN_1000aa7f();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


