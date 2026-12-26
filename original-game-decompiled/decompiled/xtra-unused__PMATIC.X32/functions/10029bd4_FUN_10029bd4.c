
/* ==== FUN_10029bd4 @ 10029bd4 ==== 
 * signature: undefined __fastcall FUN_10029bd4(undefined4 * param_1)
 * body: 10029bd4-10029c72
 */

void __fastcall FUN_10029bd4(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10029c73;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *param_1 = &PTR_FUN_10031fa0;
  if ((HANDLE)param_1[10] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[10]);
  }
  piVar1 = FUN_1002885f();
  if ((undefined4 *)*piVar1 == param_1) {
    FUN_1002162b();
    FUN_10020c33();
    FUN_100201af();
    FUN_1001ca4b();
    FUN_1001b6b6((int)(piVar1 + 6));
    FUN_1001b6b6((int)(piVar1 + 0x17));
    FUN_1001b6b6((int)(piVar1 + 0x28));
    FUN_1001b6b6((int)(piVar1 + 0x39));
  }
  local_8 = 0xffffffff;
  FUN_10029c7d();
  *unaff_FS_OFFSET = local_10;
  return;
}


