
/* ==== FUN_1001c1ba @ 1001c1ba ==== 
 * signature: undefined __fastcall FUN_1001c1ba(undefined4 * param_1)
 * body: 1001c1ba-1001c20d
 */

void __fastcall FUN_1001c1ba(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001c20e;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10031118;
  local_8 = 0;
  if (param_1[7] != 0) {
    FUN_1001d282((int)param_1);
  }
  local_8 = 0xffffffff;
  FUN_1001c218();
  *unaff_FS_OFFSET = local_10;
  return;
}


