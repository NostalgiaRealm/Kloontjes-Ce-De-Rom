
/* ==== FUN_1000ae70 @ 1000ae70 ==== 
 * signature: undefined4 * __thiscall FUN_1000ae70(void * this, undefined4 * param_1)
 * body: 1000ae70-1000aed3
 */

undefined4 * __thiscall FUN_1000ae70(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000aed4;
  *unaff_FS_OFFSET = &local_10;
  FUN_1000ac40(this,param_1,0);
  *(undefined ***)this = &PTR_FUN_1002f4b0;
  uVar1 = *(undefined4 *)(*(int *)(DAT_1003431c + 4) + 0x14);
  *unaff_FS_OFFSET = local_10;
  *(undefined4 *)((int)this + 0x1c) = uVar1;
  return this;
}


