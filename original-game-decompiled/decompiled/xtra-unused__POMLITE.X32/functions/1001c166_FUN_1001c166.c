
/* ==== FUN_1001c166 @ 1001c166 ==== 
 * signature: undefined4 * __fastcall FUN_1001c166(undefined4 * param_1)
 * body: 1001c166-1001c1d2
 */

undefined4 * __fastcall FUN_1001c166(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001c1de;
  *unaff_FS_OFFSET = &local_10;
  FUN_100184b5(param_1);
  local_8 = 0;
  FUN_100123ff(param_1 + 0x10);
  *param_1 = &PTR_FUN_10028948;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0x20;
  param_1[0xf] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


