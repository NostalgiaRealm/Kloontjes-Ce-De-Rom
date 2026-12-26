
/* ==== FUN_1001d188 @ 1001d188 ==== 
 * signature: undefined __fastcall FUN_1001d188(undefined4 * param_1)
 * body: 1001d188-1001d1f7
 */

void __fastcall FUN_1001d188(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001d1f8;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10031438;
  local_8 = 0;
  if ((((param_1[7] != 0) && (param_1 != (undefined4 *)&DAT_1002a110)) &&
      (param_1 != (undefined4 *)&DAT_1002ada8)) &&
     ((param_1 != (undefined4 *)&DAT_1002a140 && (param_1 != (undefined4 *)&DAT_1002ad78)))) {
    FUN_1001d282((int)param_1);
  }
  local_8 = 0xffffffff;
  FUN_1001d202();
  *unaff_FS_OFFSET = local_10;
  return;
}


