
/* ==== FUN_10006b2e @ 10006b2e ==== 
 * signature: undefined __stdcall FUN_10006b2e(int param_1, LPCSTR param_2, undefined4 * param_3)
 * body: 10006b2e-10006c08
 */

void FUN_10006b2e(int param_1,LPCSTR param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_60;
  int local_5c;
  CHAR local_58 [32];
  int local_38 [10];
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10006c12;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_5c = 0;
  FUN_10026839(0x3f8,0x1003e680,local_38);
  local_5c = FUN_1002d5f6(local_38,local_58,0x1f,*(int **)(param_1 + 0x1c),
                          *(HINSTANCE *)(param_1 + 0x20));
  if (local_5c != 0) {
    puVar1 = FUN_10002d20(&stack0xffffff9c,0xffffe0b4);
    local_8 = 0;
    local_60 = *puVar1;
    __CxxThrowException_8(&local_60,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10006c09();
  }
  FUN_10026839(0x3f4,0x1003e684,local_38);
  local_5c = FUN_1000d3a1(param_1,param_2,local_38,local_58,param_3);
  FUN_10006c1c();
  return;
}


