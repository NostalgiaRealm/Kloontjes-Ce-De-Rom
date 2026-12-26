
/* ==== FUN_10004650 @ 10004650 ==== 
 * signature: undefined4 * __thiscall FUN_10004650(void * this, byte param_1)
 * body: 10004650-100046a4
 */

undefined4 * __thiscall FUN_10004650(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100046a5;
  *(undefined ***)this = &PTR_FUN_1001f710;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_100046af();
  if ((param_1 & 1) != 0) {
    FUN_10017017(this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


