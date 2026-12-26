
/* ==== FUN_10002510 @ 10002510 ==== 
 * signature: undefined4 * __thiscall FUN_10002510(void * this, byte param_1)
 * body: 10002510-10002564
 */

undefined4 * __thiscall FUN_10002510(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10002565;
  *(undefined ***)this = &PTR_FUN_1001f6b0;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_1000256f();
  if ((param_1 & 1) != 0) {
    FUN_10017017(this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


