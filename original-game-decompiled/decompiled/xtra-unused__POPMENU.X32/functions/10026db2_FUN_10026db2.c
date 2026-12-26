
/* ==== FUN_10026db2 @ 10026db2 ==== 
 * signature: undefined __fastcall FUN_10026db2(int * param_1)
 * body: 10026db2-10026f2f
 */

void __fastcall FUN_10026db2(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_28 [4];
  undefined4 local_24;
  LPVOID local_20;
  undefined4 local_1c;
  short local_18;
  int local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10026f39;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_1c = 0;
  local_14 = FUN_1000de35(param_1[0x255]);
  for (local_18 = 0; local_18 < (short)param_1[0x253]; local_18 = local_18 + 1) {
    (**(code **)(*param_1 + 0x60))(*(undefined4 *)(local_18 * 0x14 + local_14),local_14);
    *(undefined4 *)(local_18 * 0x14 + local_14) = 0;
    *(undefined2 *)(local_18 * 0x14 + 4 + local_14) = 0;
  }
  FUN_1000de5c(param_1[0x255]);
  if (0 < (short)param_1[0x253]) {
    FUN_1000db3e((undefined4 *)param_1[0x255]);
  }
  *(undefined2 *)(param_1 + 0x253) = 0;
  param_1[0x254] = 0;
  local_20 = (LPVOID)param_1[6];
  FUN_1002dc20(local_20);
  iVar1 = FUN_100166f6(0x10041704);
  param_1[6] = iVar1;
  if (param_1[6] == 0) {
    puVar2 = FUN_10002d20(local_28,0xffffe0be);
    local_8 = 0;
    local_24 = *puVar2;
    __CxxThrowException_8(&local_24,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10026f30();
  }
  *(undefined1 *)(param_1 + 0x112) = 0;
  *(undefined1 *)((int)param_1 + 0x849) = 0;
  FUN_10026f43();
  return;
}


