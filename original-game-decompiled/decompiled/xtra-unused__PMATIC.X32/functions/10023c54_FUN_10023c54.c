
/* ==== FUN_10023c54 @ 10023c54 ==== 
 * signature: undefined __fastcall FUN_10023c54(undefined4 * param_1)
 * body: 10023c54-10023c9f
 */

void __fastcall FUN_10023c54(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10023ca0;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *param_1 = &PTR_FUN_1002e3e0;
  FUN_1001d282((int)param_1);
  local_8 = 0xffffffff;
  FUN_10023caa();
  *unaff_FS_OFFSET = local_10;
  return;
}


