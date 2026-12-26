
/* ==== FUN_10010740 @ 10010740 ==== 
 * signature: undefined __stdcall FUN_10010740(void)
 * body: 10010740-10010776
 */

void FUN_10010740(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10010777;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10010781();
  *unaff_FS_OFFSET = local_10;
  return;
}


