
/* ==== FUN_1002d3e8 @ 1002d3e8 ==== 
 * signature: undefined __stdcall FUN_1002d3e8(int param_1, DWORD * param_2, int * param_3, HMODULE param_4)
 * body: 1002d3e8-1002d4b3
 */

void FUN_1002d3e8(int param_1,DWORD *param_2,int *param_3,HMODULE param_4)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1002d4bd;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = 0;
  if (param_1 == 0) {
    FUN_10006d90();
    puVar1 = FUN_10002d20(local_1c,0xffffe0ba);
    local_8 = 0;
    local_18 = *puVar1;
    __CxxThrowException_8(&local_18,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1002d4b4();
  }
  if (*(char *)(param_1 + 6) == '\0') {
    local_14 = FUN_1002d566(CONCAT22((short)((uint)param_1 >> 0x10),*(undefined2 *)(param_1 + 4)),
                            param_2,param_3,param_4);
  }
  else {
    local_14 = FUN_1002d4d6((LPCSTR)(param_1 + 6),param_2,param_3,param_4);
  }
  FUN_1002d4c7();
  return;
}


