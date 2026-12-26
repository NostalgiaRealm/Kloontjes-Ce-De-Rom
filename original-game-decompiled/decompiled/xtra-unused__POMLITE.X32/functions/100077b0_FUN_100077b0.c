
/* ==== FUN_100077b0 @ 100077b0 ==== 
 * signature: undefined4 * __fastcall FUN_100077b0(undefined4 * param_1)
 * body: 100077b0-10007803
 */

undefined4 * __fastcall FUN_100077b0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10007804;
  *unaff_FS_OFFSET = &local_10;
  FUN_10011c68(param_1,10);
  *unaff_FS_OFFSET = local_10;
  *param_1 = &PTR_FUN_10026128;
  param_1[7] = 1;
  return param_1;
}


