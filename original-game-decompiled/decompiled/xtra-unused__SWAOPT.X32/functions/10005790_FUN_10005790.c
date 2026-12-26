
/* ==== FUN_10005790 @ 10005790 ==== 
 * signature: int __cdecl FUN_10005790(undefined4 param_1)
 * body: 10005790-1000586c
 */

int __cdecl FUN_10005790(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a4 [392];
  int local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000586d;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10014a8c;
  puVar1 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar1)(puVar1,&DAT_100140f0,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_10004640(local_1a4,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1a4,&DAT_10016128);
  }
  local_8 = 0;
  local_1c = (**(code **)(*local_14 + 0xc))(local_14,param_1);
  local_8 = 0xffffffff;
  FUN_10005877();
  if (local_1c == 0) {
    FUN_10004fa0(local_1a4,(char *)0x0,s____source_new_cpp_100181e8,0x51,0x80040002);
    __CxxThrowException_8(local_1a4,&DAT_10016810);
    local_1c = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}


