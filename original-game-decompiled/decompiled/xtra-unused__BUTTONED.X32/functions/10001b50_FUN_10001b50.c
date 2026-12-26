
/* ==== FUN_10001b50 @ 10001b50 ==== 
 * signature: undefined4 * __thiscall FUN_10001b50(void * this, byte param_1)
 * body: 10001b50-10001ba4
 */

undefined4 * __thiscall FUN_10001b50(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10001ba5;
  *(undefined ***)this = &PTR_FUN_1001f630;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10001baf();
  if ((param_1 & 1) != 0) {
    FUN_10017017(this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


