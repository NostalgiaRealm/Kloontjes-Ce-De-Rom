
/* ==== FUN_10004780 @ 10004780 ==== 
 * signature: undefined4 * __thiscall FUN_10004780(void * this, byte param_1)
 * body: 10004780-100047d4
 */

undefined4 * __thiscall FUN_10004780(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100047d5;
  *(undefined ***)this = &PTR_FUN_1001f994;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_100047df();
  if ((param_1 & 1) != 0) {
    FUN_10017017(this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


