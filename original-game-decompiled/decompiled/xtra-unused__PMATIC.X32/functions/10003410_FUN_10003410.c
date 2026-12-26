
/* ==== FUN_10003410 @ 10003410 ==== 
 * signature: undefined __fastcall FUN_10003410(undefined4 * param_1)
 * body: 10003410-10003472
 */

void __fastcall FUN_10003410(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10003473;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *param_1 = &PTR_FUN_1002e7d8;
  if ((HGLOBAL)param_1[7] != (HGLOBAL)0x0) {
    GlobalUnlock((HGLOBAL)param_1[7]);
    GlobalFree((HGLOBAL)param_1[7]);
  }
  local_8 = 0xffffffff;
  FUN_1000347d();
  *unaff_FS_OFFSET = local_10;
  return;
}


