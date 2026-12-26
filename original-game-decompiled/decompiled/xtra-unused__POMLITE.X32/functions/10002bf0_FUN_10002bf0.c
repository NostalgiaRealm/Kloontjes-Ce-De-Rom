
/* ==== FUN_10002bf0 @ 10002bf0 ==== 
 * signature: undefined __fastcall FUN_10002bf0(undefined4 * param_1)
 * body: 10002bf0-10002c3b
 */

void __fastcall FUN_10002bf0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10002c3c;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *param_1 = &PTR_FUN_100254d8;
  FUN_10017aea((int)param_1);
  local_8 = 0xffffffff;
  FUN_10002c46();
  *unaff_FS_OFFSET = local_10;
  return;
}


