
/* ==== FUN_1000ece0 @ 1000ece0 ==== 
 * signature: undefined __fastcall FUN_1000ece0(undefined4 * param_1)
 * body: 1000ece0-1000ed59
 */

void __fastcall FUN_1000ece0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000ed5a;
  *param_1 = &PTR_FUN_10020bb8;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  if ((HGLOBAL)param_1[0xc] != (HGLOBAL)0x0) {
    GlobalUnlock((HGLOBAL)param_1[0xc]);
    GlobalFree((HGLOBAL)param_1[0xc]);
    param_1[0xc] = 0;
  }
  if ((HGDIOBJ)param_1[0xf] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[0xf]);
  }
  local_8 = 0xffffffff;
  FUN_1000ed64();
  *unaff_FS_OFFSET = local_10;
  return;
}


