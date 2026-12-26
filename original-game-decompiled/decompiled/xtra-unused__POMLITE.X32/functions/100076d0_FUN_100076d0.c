
/* ==== FUN_100076d0 @ 100076d0 ==== 
 * signature: undefined4 * __thiscall FUN_100076d0(void * this, byte param_1)
 * body: 100076d0-10007724
 */

undefined4 * __thiscall FUN_100076d0(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10007725;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_100260c0;
  FUN_1000772f();
  if ((param_1 & 1) != 0) {
    FUN_1000b78a((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


