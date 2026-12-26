
/* ==== FUN_10015a60 @ 10015a60 ==== 
 * signature: undefined __thiscall FUN_10015a60(void * this, undefined4 * param_1)
 * body: 10015a60-10015b98
 */

void __thiscall FUN_10015a60(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a8 [396];
  void *local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10015ba1;
  *unaff_FS_OFFSET = &local_10;
  local_1c = this;
  FUN_100167f0((int)this);
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10020830;
  puVar2 = (undefined4 *)FUN_10018610();
  (**(code **)*puVar2)(puVar2,&DAT_10020248,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_100175c0(local_1a8,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_1a8,&DAT_100220b8);
  }
  local_8 = 0;
  (**(code **)(*local_14 + 0x30))(local_14,*(undefined4 *)((int)local_1c + 8));
  local_8 = 0xffffffff;
  FUN_10015bab();
  local_14 = (int *)0x0;
  puVar2 = *(undefined4 **)((int)local_1c + 8);
  local_18 = &PTR_FUN_10020830;
  uVar1 = param_1[1];
  *puVar2 = *param_1;
  puVar2[1] = uVar1;
  puVar2 = (undefined4 *)FUN_10018610();
  (**(code **)*puVar2)(puVar2,&DAT_10020248,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_100175c0(local_1a8,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_1a8,&DAT_100220b8);
  }
  local_8 = 1;
  (**(code **)(*local_14 + 0x28))(local_14,*(undefined4 *)((int)local_1c + 8),(int)local_1c + 4);
  local_8 = 0xffffffff;
  FUN_10015b99();
  *unaff_FS_OFFSET = local_10;
  return;
}


