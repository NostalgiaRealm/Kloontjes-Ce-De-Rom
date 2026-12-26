
/* ==== FUN_10025d73 @ 10025d73 ==== 
 * signature: int __fastcall FUN_10025d73(int param_1)
 * body: 10025d73-10025dd0
 */

int __fastcall FUN_10025d73(int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10025ddc;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001baad((undefined4 *)(param_1 + 8));
  local_8 = 0;
  FUN_1001baad((undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x24) = 1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


