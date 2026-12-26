
/* ==== FUN_1000a5b0 @ 1000a5b0 ==== 
 * signature: undefined4 * __thiscall FUN_1000a5b0(void * this, byte param_1)
 * body: 1000a5b0-1000a604
 */

undefined4 * __thiscall FUN_1000a5b0(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000a605;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_100267b0;
  FUN_1000a60f();
  if ((param_1 & 1) != 0) {
    FUN_1000b78a((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


