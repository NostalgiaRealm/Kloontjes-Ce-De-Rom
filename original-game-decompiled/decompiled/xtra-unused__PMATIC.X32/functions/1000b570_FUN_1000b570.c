
/* ==== FUN_1000b570 @ 1000b570 ==== 
 * signature: undefined4 * __thiscall FUN_1000b570(void * this, undefined4 * param_1, undefined4 * param_2)
 * body: 1000b570-1000b5d3
 */

undefined4 * __thiscall FUN_1000b570(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000b5d4;
  *unaff_FS_OFFSET = &local_10;
  FUN_1000b100(this,param_1);
  *(undefined ***)this = &PTR_FUN_1002f738;
  uVar1 = param_2[1];
  *(undefined4 *)((int)this + 0x28) = *param_2;
  *(undefined4 *)((int)this + 0x2c) = uVar1;
  *unaff_FS_OFFSET = local_10;
  return this;
}


