
/* ==== FUN_100026f0 @ 100026f0 ==== 
 * signature: undefined __fastcall FUN_100026f0(undefined4 * param_1)
 * body: 100026f0-10002746
 */

void __fastcall FUN_100026f0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10002747;
  *param_1 = &PTR_FUN_1000e040;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  if ((LPVOID)param_1[0x84] != (LPVOID)0x0) {
    FUN_10005c80((LPVOID)param_1[0x84]);
  }
  local_8 = 0xffffffff;
  FUN_10002751();
  *unaff_FS_OFFSET = local_10;
  return;
}


