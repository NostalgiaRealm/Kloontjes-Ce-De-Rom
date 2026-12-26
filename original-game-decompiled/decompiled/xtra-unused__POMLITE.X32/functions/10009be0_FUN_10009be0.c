
/* ==== FUN_10009be0 @ 10009be0 ==== 
 * signature: undefined4 * __fastcall FUN_10009be0(undefined4 * param_1)
 * body: 10009be0-10009c2a
 */

undefined4 * __fastcall FUN_10009be0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10009c2b;
  *unaff_FS_OFFSET = &local_10;
  FUN_100077b0(param_1);
  *unaff_FS_OFFSET = local_10;
  *param_1 = &PTR_FUN_10026690;
  return param_1;
}


