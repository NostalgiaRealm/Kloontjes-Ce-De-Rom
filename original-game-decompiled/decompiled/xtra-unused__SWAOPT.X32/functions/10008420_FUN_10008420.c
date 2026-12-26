
/* ==== FUN_10008420 @ 10008420 ==== 
 * signature: undefined __thiscall FUN_10008420(void * this, undefined4 * param_1)
 * body: 10008420-10008564
 */

void __thiscall FUN_10008420(void *this,undefined4 *param_1)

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
  pcStack_c = FUN_1000856d;
  *unaff_FS_OFFSET = &local_10;
  local_1c = this;
  FUN_100092c0((int)this);
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10014028;
  puVar2 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar2)(puVar2,&DAT_10014230,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_10004640(local_1a8,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1a8,&DAT_10016128);
  }
  local_8 = 0;
  (**(code **)(*local_14 + 0x30))(local_14,*(undefined4 *)((int)local_1c + 8));
  local_8 = 0xffffffff;
  FUN_10008577();
  puVar2 = *(undefined4 **)((int)local_1c + 8);
  uVar1 = param_1[1];
  *puVar2 = *param_1;
  puVar2[1] = uVar1;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10014028;
  puVar2 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar2)(puVar2,&DAT_10014230,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_10004640(local_1a8,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1a8,&DAT_10016128);
  }
  local_8 = 1;
  (**(code **)(*local_14 + 0x28))(local_14,*(undefined4 *)((int)local_1c + 8),(int)local_1c + 4);
  local_8 = 0xffffffff;
  FUN_10008565();
  *unaff_FS_OFFSET = local_10;
  return;
}


