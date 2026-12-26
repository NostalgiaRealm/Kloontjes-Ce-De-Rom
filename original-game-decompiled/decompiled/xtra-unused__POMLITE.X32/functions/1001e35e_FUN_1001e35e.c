
/* ==== FUN_1001e35e @ 1001e35e ==== 
 * signature: undefined4 * __fastcall FUN_1001e35e(undefined4 * param_1)
 * body: 1001e35e-1001e3b3
 */

undefined4 * __fastcall FUN_1001e35e(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001e3b4;
  *unaff_FS_OFFSET = &local_10;
  FUN_10015a57(param_1);
  local_8 = 0;
  *param_1 = &PTR_FUN_10027a28;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  FUN_1001e3c6((int)param_1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


