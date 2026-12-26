
/* ==== FUN_1002d1b7 @ 1002d1b7 ==== 
 * signature: undefined __fastcall FUN_1002d1b7(void * param_1)
 * body: 1002d1b7-1002d2a6
 */

void __fastcall FUN_1002d1b7(void *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_20 [4];
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1002d2b0;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = 0;
  if (*(int *)((int)param_1 + 0x30) == 0) {
    local_14 = 1;
    FUN_100011f4(param_1,FUN_100026c5,*(undefined4 *)((int)param_1 + 100),param_1);
  }
  local_18 = (**(code **)(**(int **)((int)param_1 + 0x44) + 0xb4))
                       (*(undefined4 *)((int)param_1 + 0x44),*(undefined4 *)((int)param_1 + 100),
                        (int)param_1 + 0x72,*(undefined4 *)((int)param_1 + 0x30),
                        *(undefined4 *)((int)param_1 + 0x34));
  if (local_18 == -1) {
    FUN_10006d90();
    puVar1 = FUN_10002d20(local_20,0xffffe0bf);
    local_8 = 0;
    local_1c = *puVar1;
    __CxxThrowException_8(&local_1c,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1002d2a7();
  }
  if (local_14 != 0) {
    FUN_10001227((int)param_1);
  }
  FUN_1002d2ba();
  return;
}


