
/* ==== FUN_10019fe5 @ 10019fe5 ==== 
 * signature: undefined4 * __fastcall FUN_10019fe5(undefined4 * param_1)
 * body: 10019fe5-1001a0dd
 */

undefined4 * __fastcall FUN_10019fe5(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001a0f7;
  *unaff_FS_OFFSET = &local_10;
  FUN_100135a4(param_1);
  local_8 = 0;
  FUN_10011f65(param_1 + 0x19,10);
  local_8._0_1_ = 1;
  FUN_10012add(param_1 + 0x2a);
  local_8 = CONCAT31(local_8._1_3_,2);
  *param_1 = &PTR_FUN_10028258;
  param_1[0x26] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x20] = 0;
  param_1[0x18] = 0;
  param_1[0x29] = 0;
  param_1[0x2f] = 0;
  param_1[0xd] = 0xffffffff;
  param_1[0xc] = 1;
  SetRectEmpty((LPRECT)(param_1 + 0x14));
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x2d] = 0;
  param_1[0x12] = 0;
  param_1[0x21] = 0xffffffff;
  param_1[0x2e] = 0;
  FUN_1001a192((int)param_1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


