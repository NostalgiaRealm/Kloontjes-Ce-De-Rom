
/* ==== FUN_1000d3a1 @ 1000d3a1 ==== 
 * signature: undefined __stdcall FUN_1000d3a1(int param_1, LPCSTR param_2, int * param_3, undefined4 param_4, undefined4 * param_5)
 * body: 1000d3a1-1000d51e
 */

void FUN_1000d3a1(int param_1,LPCSTR param_2,int *param_3,undefined4 param_4,undefined4 *param_5)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined3 extraout_var;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_144 [4];
  undefined4 local_140;
  int local_13c;
  CHAR local_138 [264];
  CHAR local_30 [32];
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000d537;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_13c = 0;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_10006d90();
    puVar2 = FUN_10002d20(local_144,0xffffe0ba);
    local_8 = 0;
    local_140 = *puVar2;
    __CxxThrowException_8(&local_140,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1000d52b();
  }
  *param_5 = 1;
  local_13c = FUN_1002d5f6(param_3,local_30,0x1f,*(int **)(param_1 + 0x1c),
                           *(HINSTANCE *)(param_1 + 0x20));
  if (local_13c != 0) {
    FUN_10002d20(&stack0xfffffeb4,0xffffe0b4);
    local_8 = 1;
    __CxxThrowException_8(&stack0xfffffeb8,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1000d51f();
  }
  local_13c = (**(code **)(**(int **)(param_1 + 8) + 0xc))(*(undefined4 *)(param_1 + 8),4);
  if (local_13c == 0) {
    FUN_1001be59(local_138,(int)param_2);
    FUN_10016674((int)param_2,(int)local_30,0x104);
    bVar1 = FUN_1001bffb(param_2);
    *param_5 = CONCAT31(extraout_var,bVar1);
  }
  FUN_1000d541();
  return;
}


