
/* ==== FUN_1000d580 @ 1000d580 ==== 
 * signature: undefined4 * __thiscall FUN_1000d580(void * this, byte param_1)
 * body: 1000d580-1000d5d4
 */

undefined4 * __thiscall FUN_1000d580(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000d5d5;
  *(undefined ***)this = &PTR_FUN_1001f790;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_1000d5df();
  if ((param_1 & 1) != 0) {
    FUN_10017017(this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


