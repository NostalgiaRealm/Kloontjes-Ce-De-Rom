
/* ==== FUN_100067cc @ 100067cc ==== 
 * signature: undefined __stdcall FUN_100067cc(undefined4 * param_1, int * param_2, undefined4 * param_3)
 * body: 100067cc-10006a3b
 */

void FUN_100067cc(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_168;
  undefined1 local_164 [4];
  undefined4 local_160;
  char local_15c [4];
  char local_150 [12];
  LPVOID local_144;
  int local_140;
  CHAR local_13c [256];
  int local_3c [10];
  LPVOID local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10006a54;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_144 = (LPVOID)0x0;
  local_14 = (LPVOID)0x0;
  local_140 = 0;
  iVar1 = FUN_1001dd03(param_1,(int)param_3,(int *)0x0,(int *)&local_14);
  if (iVar1 == 0) {
    FUN_10016915(param_3[1],local_150);
    FUN_10016915(*param_3,local_15c);
    FUN_10026839(0x3f7,0x1003e678,local_3c);
    local_140 = FUN_1002d5f6(local_3c,local_13c,0xff,(int *)param_1[7],(HINSTANCE)param_1[8]);
    if (local_140 != 0) {
      puVar2 = FUN_10002d20(&stack0xfffffe94,0xffffe0b4);
      local_8 = 1;
      local_168 = *puVar2;
      __CxxThrowException_8(&local_168,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_10006a3c();
    }
    local_144 = (LPVOID)FUN_10016dbd((int)local_13c,(int)local_150,local_15c,0,0);
  }
  else {
    FUN_10026839(0x3f6,0x1003e674,local_3c);
    local_140 = FUN_1002d5f6(local_3c,local_13c,0xff,(int *)param_1[7],(HINSTANCE)param_1[8]);
    if (local_140 != 0) {
      puVar2 = FUN_10002d20(local_164,0xffffe0b4);
      local_8 = 0;
      local_160 = *puVar2;
      __CxxThrowException_8(&local_160,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_10006a48();
    }
    local_144 = (LPVOID)FUN_100166f6((int)local_13c);
  }
  if (local_14 != (LPVOID)0x0) {
    local_15c[0] = '\x05';
    local_15c[1] = '\0';
    local_15c[2] = '\0';
    local_15c[3] = '\0';
    local_160 = 0x100069cb;
    (**(code **)(*param_2 + 8))();
    local_15c[0] = -0x14;
    local_15c[1] = 'i';
    local_15c[2] = '\0';
    local_15c[3] = '\x10';
    FUN_1002dc20(local_14);
  }
  if (local_144 != (LPVOID)0x0) {
    local_15c[0] = '\x1a';
    local_15c[1] = '\0';
    local_15c[2] = '\0';
    local_15c[3] = '\0';
    local_160 = 0x10006a10;
    (**(code **)(*param_2 + 8))();
    local_15c[0] = '4';
    local_15c[1] = 'j';
    local_15c[2] = '\0';
    local_15c[3] = '\x10';
    FUN_1002dc20(local_144);
  }
  FUN_10006a5e();
  return;
}


