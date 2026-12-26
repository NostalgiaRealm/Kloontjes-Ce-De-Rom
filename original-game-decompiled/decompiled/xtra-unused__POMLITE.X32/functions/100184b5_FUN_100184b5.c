
/* ==== FUN_100184b5 @ 100184b5 ==== 
 * signature: undefined4 * __fastcall FUN_100184b5(undefined4 * param_1)
 * body: 100184b5-10018500
 */

undefined4 * __fastcall FUN_100184b5(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10018501;
  *unaff_FS_OFFSET = &local_10;
  FUN_100135a4(param_1);
  *param_1 = &PTR_FUN_100290e8;
  param_1[0xc] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


