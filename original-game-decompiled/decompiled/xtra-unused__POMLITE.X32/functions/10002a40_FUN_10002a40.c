
/* ==== FUN_10002a40 @ 10002a40 ==== 
 * signature: undefined4 * __thiscall FUN_10002a40(void * this, byte param_1)
 * body: 10002a40-10002aa3
 */

undefined4 * __thiscall FUN_10002a40(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10002aa4;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_100254d8;
  FUN_10017aea((int)this);
  local_8 = 0xffffffff;
  FUN_10002aae();
  if ((param_1 & 1) != 0) {
    FUN_1000b78a((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


