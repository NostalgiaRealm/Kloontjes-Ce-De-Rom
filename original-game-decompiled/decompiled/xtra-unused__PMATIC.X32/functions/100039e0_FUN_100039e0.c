
/* ==== FUN_100039e0 @ 100039e0 ==== 
 * signature: undefined __fastcall FUN_100039e0(undefined4 * param_1)
 * body: 100039e0-10003a1c
 */

void __fastcall FUN_100039e0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10003a1d;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *param_1 = &PTR_FUN_1002e7f8;
  FUN_10003a27();
  *unaff_FS_OFFSET = local_10;
  return;
}


