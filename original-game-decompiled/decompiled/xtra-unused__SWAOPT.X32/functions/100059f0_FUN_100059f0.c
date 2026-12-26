
/* ==== FUN_100059f0 @ 100059f0 ==== 
 * signature: undefined __cdecl FUN_100059f0(int param_1)
 * body: 100059f0-10005a97
 */

void __cdecl FUN_100059f0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a4 [396];
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005a98;
  *unaff_FS_OFFSET = &local_10;
  if (param_1 != 0) {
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
    (**(code **)(*local_14 + 0x10))(local_14,param_1);
    local_8 = 0xffffffff;
    FUN_10005aa2();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


