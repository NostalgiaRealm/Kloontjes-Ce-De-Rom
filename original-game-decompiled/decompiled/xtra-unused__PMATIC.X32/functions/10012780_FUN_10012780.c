
/* ==== FUN_10012780 @ 10012780 ==== 
 * signature: undefined __fastcall FUN_10012780(undefined4 * param_1)
 * body: 10012780-100127bc
 */

void __fastcall FUN_10012780(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100127bd;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *param_1 = &PTR_FUN_100304f0;
  FUN_100127c7();
  *unaff_FS_OFFSET = local_10;
  return;
}


