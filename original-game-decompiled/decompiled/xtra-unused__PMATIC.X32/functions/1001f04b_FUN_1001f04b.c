
/* ==== FUN_1001f04b @ 1001f04b ==== 
 * signature: undefined __fastcall FUN_1001f04b(undefined4 * param_1)
 * body: 1001f04b-1001f0a4
 */

void __fastcall FUN_1001f04b(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001f0a5;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10031bd8;
  local_8 = 0;
  if ((param_1[1] != -1) && (param_1[2] != 0)) {
    FUN_1001f35f((int)param_1);
  }
  local_8 = 0xffffffff;
  FUN_1001f0af();
  *unaff_FS_OFFSET = local_10;
  return;
}


