
/* ==== FUN_10004c00 @ 10004c00 ==== 
 * signature: undefined4 * __thiscall FUN_10004c00(void * this, undefined4 * param_1)
 * body: 10004c00-10004c64
 */

undefined4 * __thiscall FUN_10004c00(void *this,undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10004c65;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_10020370;
  FUN_10001000((int)this + 0x14);
  *(undefined ***)this = &PTR_FUN_100203b0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  DAT_1002f0c0 = 0;
  *param_1 = 0;
  *unaff_FS_OFFSET = local_10;
  return this;
}


