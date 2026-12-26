
/* ==== FUN_10012860 @ 10012860 ==== 
 * signature: undefined __fastcall FUN_10012860(undefined4 * param_1)
 * body: 10012860-100128b4
 */

void __fastcall FUN_10012860(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100128b5;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10030670;
  local_8 = 0;
  if ((HGLOBAL)param_1[1] != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)param_1[1]);
  }
  local_8 = 0xffffffff;
  FUN_100128bf();
  *unaff_FS_OFFSET = local_10;
  return;
}


