
/* ==== FUN_10002d30 @ 10002d30 ==== 
 * signature: undefined __fastcall FUN_10002d30(undefined4 * param_1)
 * body: 10002d30-10002d7b
 */

void __fastcall FUN_10002d30(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10002d7c;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *param_1 = &PTR_FUN_1002e510;
  FUN_100216ab((int)param_1);
  local_8 = 0xffffffff;
  FUN_10002d86();
  *unaff_FS_OFFSET = local_10;
  return;
}


