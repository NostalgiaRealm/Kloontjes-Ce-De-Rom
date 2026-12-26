
/* ==== FUN_100131ea @ 100131ea ==== 
 * signature: undefined __fastcall FUN_100131ea(undefined4 * param_1)
 * body: 100131ea-1001323d
 */

void __fastcall FUN_100131ea(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001323e;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10026d40;
  local_8 = 0;
  if (param_1[7] != 0) {
    FUN_100142b2((int)param_1);
  }
  local_8 = 0xffffffff;
  FUN_10013248();
  *unaff_FS_OFFSET = local_10;
  return;
}


