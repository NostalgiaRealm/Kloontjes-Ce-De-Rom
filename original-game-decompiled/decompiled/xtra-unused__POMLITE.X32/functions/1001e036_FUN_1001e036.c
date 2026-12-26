
/* ==== FUN_1001e036 @ 1001e036 ==== 
 * signature: undefined4 * __thiscall FUN_1001e036(void * this, byte param_1)
 * body: 1001e036-1001e089
 */

undefined4 * __thiscall FUN_1001e036(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001e08a;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_10027870;
  FUN_1001e094();
  if ((param_1 & 1) != 0) {
    FUN_1000b78a((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


