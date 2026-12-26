
/* ==== FUN_10003db0 @ 10003db0 ==== 
 * signature: undefined __stdcall FUN_10003db0(undefined4 param_1, undefined4 param_2)
 * body: 10003db0-10003e78
 */

void FUN_10003db0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a4 [396];
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10003e79;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10020830;
  puVar1 = (undefined4 *)FUN_10018610();
  (**(code **)*puVar1)(puVar1,&DAT_10020248,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_100175c0(local_1a4,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_1a4,&DAT_100220b8);
  }
  local_8 = 0;
  iVar2 = (**(code **)(*local_14 + 0x20))(local_14,param_1,param_2);
  if (iVar2 != 0) {
    FUN_100175c0(local_1a4,(char *)0x0,(char *)0x0,0,iVar2);
    __CxxThrowException_8(local_1a4,&DAT_100220b8);
  }
  local_8 = 0xffffffff;
  FUN_10003e83();
  *unaff_FS_OFFSET = local_10;
  return;
}


