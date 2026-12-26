
/* ==== FUN_10028f02 @ 10028f02 ==== 
 * signature: undefined __fastcall FUN_10028f02(void * param_1)
 * body: 10028f02-100290ba
 */

void __fastcall FUN_10028f02(void *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_40 [4];
  undefined4 local_3c;
  LPVOID local_38;
  undefined1 local_34 [4];
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  LPVOID local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  LPVOID local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_100290cd;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  FUN_10006d90();
  local_14 = (LPVOID)0x0;
  local_28 = *(undefined4 *)((int)param_1 + 0x950);
  local_20 = 0;
  local_1c = 0;
  local_2c = 1;
  local_24 = (LPVOID)0x0;
  local_18 = 0;
  FUN_100290e5(param_1,&local_2c);
  local_14 = (LPVOID)FUN_1002e070(local_1c + 1);
  if (local_14 == (LPVOID)0x0) {
    puVar1 = FUN_10002d20(local_34,0xffffe0be);
    local_8 = 0;
    local_30 = *puVar1;
    __CxxThrowException_8(&local_30,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_100290c4();
  }
  local_2c = 0;
  local_24 = local_14;
  local_18 = 0;
  FUN_100290e5(param_1,&local_2c);
  if (*(int *)((int)param_1 + 0x18) != 0) {
    local_38 = *(LPVOID *)((int)param_1 + 0x18);
    FUN_1002dc20(local_38);
  }
  uVar2 = FUN_1002e070(local_1c + 1);
  *(undefined4 *)((int)param_1 + 0x18) = uVar2;
  if (*(int *)((int)param_1 + 0x18) == 0) {
    puVar1 = FUN_10002d20(local_40,0xffffe0be);
    local_8 = 1;
    local_3c = *puVar1;
    __CxxThrowException_8(&local_3c,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_100290bb();
  }
  uVar3 = FUN_10002ca0((int)local_14);
  FUN_100165f4(*(int *)((int)param_1 + 0x18),(int)local_14,uVar3);
  if (local_14 != (LPVOID)0x0) {
    FUN_1002dc20(local_14);
  }
  *(undefined4 *)((int)param_1 + 0x948) = 0;
  FUN_100290d7();
  return;
}


