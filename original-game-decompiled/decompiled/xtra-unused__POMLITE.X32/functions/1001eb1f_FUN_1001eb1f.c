
/* ==== FUN_1001eb1f @ 1001eb1f ==== 
 * signature: undefined __stdcall FUN_1001eb1f(void)
 * body: 1001eb1f-1001eb62
 */

void FUN_1001eb1f(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001eb6e;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  FUN_1001eb63();
  local_8 = 0xffffffff;
  FUN_1001eb78();
  *unaff_FS_OFFSET = local_10;
  return;
}


