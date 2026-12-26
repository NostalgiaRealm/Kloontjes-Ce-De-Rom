
/* ==== FUN_1000fb60 @ 1000fb60 ==== 
 * signature: undefined4 * __fastcall FUN_1000fb60(undefined4 * param_1)
 * body: 1000fb60-1000fbaa
 */

undefined4 * __fastcall FUN_1000fb60(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000fbab;
  *unaff_FS_OFFSET = &local_10;
  FUN_1000d610(param_1);
  *unaff_FS_OFFSET = local_10;
  *param_1 = &PTR_FUN_10030380;
  return param_1;
}


