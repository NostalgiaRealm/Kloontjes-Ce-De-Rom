
/* ==== FUN_10005460 @ 10005460 ==== 
 * signature: undefined __stdcall FUN_10005460(void)
 * body: 10005460-10005496
 */

void FUN_10005460(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10005497;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_100054a1();
  *unaff_FS_OFFSET = local_10;
  return;
}


