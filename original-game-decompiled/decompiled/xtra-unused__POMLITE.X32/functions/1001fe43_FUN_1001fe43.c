
/* ==== FUN_1001fe43 @ 1001fe43 ==== 
 * signature: undefined __fastcall FUN_1001fe43(undefined4 * param_1)
 * body: 1001fe43-1001fee1
 */

void __fastcall FUN_1001fe43(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001fee2;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *param_1 = &PTR_FUN_10027a28;
  if ((HANDLE)param_1[10] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[10]);
  }
  piVar1 = FUN_1001ead4();
  if ((undefined4 *)*piVar1 == param_1) {
    FUN_10017a6a();
    FUN_100171d1();
    FUN_10016c9b();
    FUN_10013a7b();
    FUN_100126e6((int)(piVar1 + 6));
    FUN_100126e6((int)(piVar1 + 0x17));
    FUN_100126e6((int)(piVar1 + 0x28));
    FUN_100126e6((int)(piVar1 + 0x39));
  }
  local_8 = 0xffffffff;
  FUN_1001feec();
  *unaff_FS_OFFSET = local_10;
  return;
}


