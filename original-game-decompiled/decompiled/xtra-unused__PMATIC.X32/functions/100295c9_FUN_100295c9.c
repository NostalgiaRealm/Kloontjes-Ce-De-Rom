
/* ==== FUN_100295c9 @ 100295c9 ==== 
 * signature: undefined __fastcall FUN_100295c9(undefined4 * param_1)
 * body: 100295c9-10029605
 */

void __fastcall FUN_100295c9(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10029606;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *param_1 = &PTR_FUN_10033410;
  FUN_10029610();
  *unaff_FS_OFFSET = local_10;
  return;
}


