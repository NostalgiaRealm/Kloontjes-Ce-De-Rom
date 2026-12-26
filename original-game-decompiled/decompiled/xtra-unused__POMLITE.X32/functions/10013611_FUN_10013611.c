
/* ==== FUN_10013611 @ 10013611 ==== 
 * signature: undefined4 * __thiscall FUN_10013611(void * this, undefined4 param_1)
 * body: 10013611-10013674
 */

undefined4 * __thiscall FUN_10013611(void *this,undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10013675;
  *unaff_FS_OFFSET = &local_10;
  FUN_10015a57(this);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10027060;
  FUN_1000be6c((undefined4 *)((int)this + 0x1c),0,0x14);
  *(undefined4 *)((int)this + 0x1c) = param_1;
  *unaff_FS_OFFSET = local_10;
  return this;
}


