
/* ==== FUN_10011655 @ 10011655 ==== 
 * signature: undefined4 * __thiscall FUN_10011655(void * this, undefined4 param_1)
 * body: 10011655-100116bc
 */

undefined4 * __thiscall FUN_10011655(void *this,undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100116c5;
  *unaff_FS_OFFSET = &local_10;
  FUN_100132de(this,0,0);
  *(undefined ***)this = &PTR_FUN_10027bc8;
  *(undefined4 *)((int)this + 0x44) = param_1;
  *(undefined ***)this = &PTR_FUN_10027b40;
  *unaff_FS_OFFSET = local_10;
  return this;
}


