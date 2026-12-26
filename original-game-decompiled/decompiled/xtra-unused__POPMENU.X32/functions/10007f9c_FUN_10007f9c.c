
/* ==== FUN_10007f9c @ 10007f9c ==== 
 * signature: undefined __fastcall FUN_10007f9c(int param_1)
 * body: 10007f9c-10008081
 */

void __fastcall FUN_10007f9c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  HDC hdc;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000808b;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  FUN_10006f7b(param_1);
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xc))();
  if (iVar1 == 0) {
    FUN_10006d90();
    puVar2 = FUN_10002d20(local_18,0xffffe0ba);
    local_8 = 0;
    local_14 = *puVar2;
    __CxxThrowException_8(&local_14,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10008082();
  }
  iVar1 = 0xd;
  hdc = (HDC)(**(code **)(**(int **)(param_1 + 4) + 0xc))();
  SetROP2(hdc,iVar1);
  if (*(int *)(param_1 + 0x11c) != 0) {
    local_1c = 2;
    (**(code **)(**(int **)(param_1 + 4) + 0x48))(*(undefined4 *)(param_1 + 0x11c),&local_1c);
  }
  FUN_10008095();
  return;
}


