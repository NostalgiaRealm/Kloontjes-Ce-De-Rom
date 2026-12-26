
/* ==== FUN_1000a960 @ 1000a960 ==== 
 * signature: undefined4 __stdcall FUN_1000a960(int param_1, undefined4 * param_2)
 * body: 1000a960-1000aa31;1000aa44-1000aa58
 */

undefined4 FUN_1000a960(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a8 [396];
  int local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000aa32;
  *unaff_FS_OFFSET = &local_10;
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    uVar2 = 0x80040001;
  }
  else {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10014028;
    puVar1 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_10004640(local_1a8,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1a8,&DAT_10016128);
    }
    local_8 = 0;
    (**(code **)(*local_14 + 0x28))(local_14,param_1,&local_1c);
    local_8 = 0xffffffff;
    FUN_1000aa3c();
    if (local_1c == 5) {
      uVar2 = 0;
      *param_2 = *(undefined4 *)(param_1 + 4);
    }
    else {
      *param_2 = 0;
      uVar2 = 0x800407ef;
    }
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}


