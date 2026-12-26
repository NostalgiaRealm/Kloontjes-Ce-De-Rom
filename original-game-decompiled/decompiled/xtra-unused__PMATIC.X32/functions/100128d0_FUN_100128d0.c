
/* ==== FUN_100128d0 @ 100128d0 ==== 
 * signature: undefined __fastcall FUN_100128d0(undefined4 * param_1)
 * body: 100128d0-1001290c
 */

void __fastcall FUN_100128d0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001290d;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *param_1 = &PTR_FUN_100308e8;
  FUN_10012917();
  *unaff_FS_OFFSET = local_10;
  return;
}


