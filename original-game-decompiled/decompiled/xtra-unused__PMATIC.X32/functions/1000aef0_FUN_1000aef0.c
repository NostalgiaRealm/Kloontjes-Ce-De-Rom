
/* ==== FUN_1000aef0 @ 1000aef0 ==== 
 * signature: undefined4 * __thiscall FUN_1000aef0(void * this, undefined4 * param_1)
 * body: 1000aef0-1000af51
 */

undefined4 * __thiscall FUN_1000aef0(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000af52;
  *unaff_FS_OFFSET = &local_10;
  FUN_1000ae70(this,param_1);
  *(undefined ***)this = &PTR_FUN_1002f508;
  uVar1 = *(undefined4 *)(*(int *)(DAT_1003431c + 4) + 0x18);
  *unaff_FS_OFFSET = local_10;
  *(undefined4 *)((int)this + 0x28) = uVar1;
  return this;
}


