
/* ==== FUN_100044f0 @ 100044f0 ==== 
 * signature: undefined __fastcall FUN_100044f0(undefined4 * param_1)
 * body: 100044f0-10004541
 */

void __fastcall FUN_100044f0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10004542;
  *param_1 = &PTR_FUN_1001f6e0;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  if ((HGLOBAL)param_1[2] != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)param_1[2]);
  }
  local_8 = 0xffffffff;
  FUN_1000454c();
  *unaff_FS_OFFSET = local_10;
  return;
}


