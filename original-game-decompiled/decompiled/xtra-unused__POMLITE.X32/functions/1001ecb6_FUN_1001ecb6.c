
/* ==== FUN_1001ecb6 @ 1001ecb6 ==== 
 * signature: undefined4 * __thiscall FUN_1001ecb6(void * this, byte param_1)
 * body: 1001ecb6-1001ed18
 */

undefined4 * __thiscall FUN_1001ecb6(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001ed19;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10028470;
  FUN_10016ce1((int)this);
  local_8 = 0xffffffff;
  FUN_1001ed23();
  if ((param_1 & 1) != 0) {
    FUN_1000b78a((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


