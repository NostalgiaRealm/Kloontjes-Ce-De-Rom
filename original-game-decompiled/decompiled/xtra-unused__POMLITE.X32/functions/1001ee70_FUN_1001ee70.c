
/* ==== FUN_1001ee70 @ 1001ee70 ==== 
 * signature: undefined4 * __thiscall FUN_1001ee70(void * this, byte param_1)
 * body: 1001ee70-1001eec3
 */

undefined4 * __thiscall FUN_1001ee70(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001eec4;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_100285a0;
  FUN_1001eece();
  if ((param_1 & 1) != 0) {
    FUN_1000b78a((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


