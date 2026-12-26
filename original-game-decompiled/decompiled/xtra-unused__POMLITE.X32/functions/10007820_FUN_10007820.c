
/* ==== FUN_10007820 @ 10007820 ==== 
 * signature: undefined __fastcall FUN_10007820(undefined4 * param_1)
 * body: 10007820-10007873
 */

void __fastcall FUN_10007820(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10007874;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10026128;
  local_8 = 0;
  if (param_1[7] != 0) {
    FUN_10007890((int)param_1);
  }
  local_8 = 0xffffffff;
  FUN_1000787e();
  *unaff_FS_OFFSET = local_10;
  return;
}


