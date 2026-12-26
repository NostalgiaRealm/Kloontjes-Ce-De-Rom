
/* ==== FUN_10002f50 @ 10002f50 ==== 
 * signature: undefined4 * __thiscall FUN_10002f50(void * this, undefined4 * param_1)
 * body: 10002f50-10002fb4
 */

undefined4 * __thiscall FUN_10002f50(void *this,undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10002fb5;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_1000c348;
  FUN_10001000((undefined4 *)((int)this + 0x18));
  *(undefined ***)this = &PTR_FUN_1000c388;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  DAT_10010310 = 0;
  *param_1 = 0;
  *unaff_FS_OFFSET = local_10;
  return this;
}


