
/* ==== FUN_100067e0 @ 100067e0 ==== 
 * signature: undefined __thiscall FUN_100067e0(void * this, undefined4 param_1)
 * body: 100067e0-10006839
 */

void __thiscall FUN_100067e0(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *this_00;
  undefined4 *unaff_FS_OFFSET;
  undefined1 uVar2;
  int iVar3;
  undefined1 local_2c [28];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10006842;
  *unaff_FS_OFFSET = &local_10;
  iVar3 = 0;
  uVar2 = 0;
  uVar1 = (**(code **)(*(int *)this + 0x58))();
  this_00 = FUN_10008270(local_2c,uVar1,uVar2);
  local_8 = 0;
  FUN_100085a0(this_00,param_1,iVar3);
  local_8 = 0xffffffff;
  FUN_1000683a();
  *unaff_FS_OFFSET = local_10;
  return;
}


