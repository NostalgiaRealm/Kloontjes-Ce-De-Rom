
/* ==== FUN_1000b470 @ 1000b470 ==== 
 * signature: undefined4 * __thiscall FUN_1000b470(void * this, undefined4 * param_1, undefined4 * param_2)
 * body: 1000b470-1000b4d3
 */

undefined4 * __thiscall FUN_1000b470(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000b4d4;
  *unaff_FS_OFFSET = &local_10;
  FUN_1000aef0(this,param_1);
  *(undefined ***)this = &PTR_FUN_1002f6e0;
  uVar1 = param_2[1];
  *(undefined4 *)((int)this + 0x2c) = *param_2;
  *(undefined4 *)((int)this + 0x30) = uVar1;
  *unaff_FS_OFFSET = local_10;
  return this;
}


