
/* ==== FUN_1001271f @ 1001271f ==== 
 * signature: undefined __fastcall FUN_1001271f(undefined4 * param_1)
 * body: 1001271f-1001276a
 */

void __fastcall FUN_1001271f(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001276b;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *param_1 = &PTR_FUN_10028408;
  FUN_100126e6((int)param_1);
  local_8 = 0xffffffff;
  FUN_10012775();
  *unaff_FS_OFFSET = local_10;
  return;
}


