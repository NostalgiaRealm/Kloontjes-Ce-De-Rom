
/* ==== FUN_100035a0 @ 100035a0 ==== 
 * signature: undefined4 * __thiscall FUN_100035a0(void * this, byte param_1)
 * body: 100035a0-100035f4
 */

undefined4 * __thiscall FUN_100035a0(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100035f5;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_100257c0;
  FUN_100035ff();
  if ((param_1 & 1) != 0) {
    FUN_1000b78a((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


