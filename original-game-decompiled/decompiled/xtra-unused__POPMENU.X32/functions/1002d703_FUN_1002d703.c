
/* ==== FUN_1002d703 @ 1002d703 ==== 
 * signature: undefined __stdcall FUN_1002d703(int * param_1, int * param_2, int * param_3, HMODULE param_4)
 * body: 1002d703-1002d7d0
 */

void FUN_1002d703(int *param_1,int *param_2,int *param_3,HMODULE param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1002d7da;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = 0;
  local_14 = FUN_1002d3e8((int)param_1,&local_18,param_3,param_4);
  if (local_14 == 0) {
    iVar1 = FUN_1002e070(local_18 + 1);
    *param_2 = iVar1;
    if (*param_2 == 0) {
      puVar2 = FUN_10002d20(&stack0xffffffe0,0xffffe0be);
      local_8 = 0;
      local_1c = *puVar2;
      __CxxThrowException_8(&local_1c,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_1002d7d1();
    }
    local_14 = FUN_1002d5f6(param_1,(LPSTR)*param_2,local_18,param_3,param_4);
  }
  FUN_1002d7e4();
  return;
}


