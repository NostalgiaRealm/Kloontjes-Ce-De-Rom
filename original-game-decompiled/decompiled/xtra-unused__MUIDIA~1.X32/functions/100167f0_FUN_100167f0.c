
/* ==== FUN_100167f0 @ 100167f0 ==== 
 * signature: undefined __fastcall FUN_100167f0(int param_1)
 * body: 100167f0-100168b8
 */

void __fastcall FUN_100167f0(int param_1)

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
  pcStack_c = FUN_100168b9;
  *unaff_FS_OFFSET = &local_10;
  if (*(int *)(param_1 + 0xc) != 0) {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10020830;
    puVar1 = (undefined4 *)FUN_10018610();
    (**(code **)*puVar1)(puVar1,&DAT_10020248,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_100175c0(local_1a4,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
      __CxxThrowException_8(local_1a4,&DAT_100220b8);
    }
    local_8 = 0;
    if (*(char *)(param_1 + 0x10) == '\0') {
      (**(code **)(*local_14 + 0x4c))(local_14,*(undefined4 *)(param_1 + 8));
    }
    else {
      (**(code **)(*local_14 + 0x4c))(local_14,param_1 + 0x12);
      (**(code **)(*local_14 + 0x30))(local_14,param_1 + 0x12);
    }
    local_8 = 0xffffffff;
    FUN_100168c3();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


