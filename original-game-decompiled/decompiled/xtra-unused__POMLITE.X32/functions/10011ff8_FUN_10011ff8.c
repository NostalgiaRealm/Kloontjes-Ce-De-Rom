
/* ==== FUN_10011ff8 @ 10011ff8 ==== 
 * signature: undefined __fastcall FUN_10011ff8(undefined4 * param_1)
 * body: 10011ff8-10012043
 */

void __fastcall FUN_10011ff8(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10012044;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *param_1 = &PTR_FUN_10027d48;
  RemoveAll((int)param_1);
  local_8 = 0xffffffff;
  FUN_1001204e();
  *unaff_FS_OFFSET = local_10;
  return;
}


