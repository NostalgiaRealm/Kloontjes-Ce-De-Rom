
/* ==== FUN_1000d680 @ 1000d680 ==== 
 * signature: undefined __fastcall FUN_1000d680(undefined4 * param_1)
 * body: 1000d680-1000d6d3
 */

void __fastcall FUN_1000d680(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000d6d4;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_1002fe18;
  local_8 = 0;
  if (param_1[7] != 0) {
    FUN_1000d6f0((int)param_1);
  }
  local_8 = 0xffffffff;
  FUN_1000d6de();
  *unaff_FS_OFFSET = local_10;
  return;
}


