
/* ==== FUN_1001afc8 @ 1001afc8 ==== 
 * signature: undefined __fastcall FUN_1001afc8(undefined4 * param_1)
 * body: 1001afc8-1001b013
 */

void __fastcall FUN_1001afc8(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001b014;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *param_1 = &PTR_FUN_100322c0;
  RemoveAll((int)param_1);
  local_8 = 0xffffffff;
  FUN_1001b01e();
  *unaff_FS_OFFSET = local_10;
  return;
}


