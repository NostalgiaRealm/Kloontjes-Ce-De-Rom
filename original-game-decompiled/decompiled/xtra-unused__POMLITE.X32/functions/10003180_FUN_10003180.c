
/* ==== FUN_10003180 @ 10003180 ==== 
 * signature: undefined __fastcall FUN_10003180(undefined4 * param_1)
 * body: 10003180-100031e2
 */

void __fastcall FUN_10003180(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100031e3;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *param_1 = &PTR_FUN_100257a0;
  if ((HGLOBAL)param_1[7] != (HGLOBAL)0x0) {
    GlobalUnlock((HGLOBAL)param_1[7]);
    GlobalFree((HGLOBAL)param_1[7]);
  }
  local_8 = 0xffffffff;
  FUN_100031ed();
  *unaff_FS_OFFSET = local_10;
  return;
}


