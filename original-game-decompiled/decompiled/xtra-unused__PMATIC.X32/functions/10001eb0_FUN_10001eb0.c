
/* ==== FUN_10001eb0 @ 10001eb0 ==== 
 * signature: undefined4 * __fastcall FUN_10001eb0(undefined4 * param_1)
 * body: 10001eb0-10001efa
 */

undefined4 * __fastcall FUN_10001eb0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10001efb;
  *unaff_FS_OFFSET = &local_10;
  FUN_1000d610(param_1);
  *unaff_FS_OFFSET = local_10;
  *param_1 = &PTR_FUN_1002e288;
  return param_1;
}


