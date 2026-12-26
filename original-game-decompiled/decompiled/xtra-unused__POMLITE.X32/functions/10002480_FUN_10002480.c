
/* ==== FUN_10002480 @ 10002480 ==== 
 * signature: undefined4 * __thiscall FUN_10002480(void * this, undefined4 param_1)
 * body: 10002480-100024d6
 */

undefined4 * __thiscall FUN_10002480(void *this,undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100024d7;
  *unaff_FS_OFFSET = &local_10;
  FUN_100132de(this,0x67,param_1);
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined ***)this = &PTR_FUN_10025518;
  *unaff_FS_OFFSET = local_10;
  return this;
}


