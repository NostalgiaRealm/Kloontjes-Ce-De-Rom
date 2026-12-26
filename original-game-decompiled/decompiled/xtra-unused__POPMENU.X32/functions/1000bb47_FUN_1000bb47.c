
/* ==== FUN_1000bb47 @ 1000bb47 ==== 
 * signature: undefined4 * __fastcall FUN_1000bb47(undefined4 * param_1)
 * body: 1000bb47-1000bb9b
 */

undefined4 * __fastcall FUN_1000bb47(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000bba5;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_1000ba60(param_1);
  local_8 = 0;
  *param_1 = &PTR_FUN_100393f4;
  FUN_1000bbbe((int)param_1);
  local_8 = 0xffffffff;
  puVar1 = (undefined4 *)FUN_1000bbaf();
  return puVar1;
}


