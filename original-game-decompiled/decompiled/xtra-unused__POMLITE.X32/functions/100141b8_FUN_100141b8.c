
/* ==== FUN_100141b8 @ 100141b8 ==== 
 * signature: undefined __fastcall FUN_100141b8(undefined4 * param_1)
 * body: 100141b8-10014227
 */

void __fastcall FUN_100141b8(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10014228;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10027060;
  local_8 = 0;
  if ((((param_1[7] != 0) && (param_1 != (undefined4 *)&DAT_10021110)) &&
      (param_1 != (undefined4 *)&DAT_10021da8)) &&
     ((param_1 != (undefined4 *)&DAT_10021140 && (param_1 != (undefined4 *)&DAT_10021d78)))) {
    FUN_100142b2((int)param_1);
  }
  local_8 = 0xffffffff;
  FUN_10014232();
  *unaff_FS_OFFSET = local_10;
  return;
}


