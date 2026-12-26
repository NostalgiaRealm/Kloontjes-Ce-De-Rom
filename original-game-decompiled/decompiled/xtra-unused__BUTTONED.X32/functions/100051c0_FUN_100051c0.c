
/* ==== FUN_100051c0 @ 100051c0 ==== 
 * signature: undefined4 * __thiscall FUN_100051c0(void * this, byte param_1)
 * body: 100051c0-10005221
 */

undefined4 * __thiscall FUN_100051c0(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000522d;
  *(undefined ***)this = &PTR_FUN_1001f690;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  FUN_10005222();
  local_8 = 0xffffffff;
  FUN_10005237();
  if ((param_1 & 1) != 0) {
    FUN_10017017(this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


