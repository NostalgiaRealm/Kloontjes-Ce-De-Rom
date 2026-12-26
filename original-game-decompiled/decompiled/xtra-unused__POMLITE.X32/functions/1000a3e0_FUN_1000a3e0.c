
/* ==== FUN_1000a3e0 @ 1000a3e0 ==== 
 * signature: undefined4 * __fastcall FUN_1000a3e0(undefined4 * param_1)
 * body: 1000a3e0-1000a42a
 */

undefined4 * __fastcall FUN_1000a3e0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000a42b;
  *unaff_FS_OFFSET = &local_10;
  FUN_100077b0(param_1);
  *unaff_FS_OFFSET = local_10;
  *param_1 = &PTR_FUN_10026748;
  return param_1;
}


