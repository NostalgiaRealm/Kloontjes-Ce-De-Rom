
/* ==== FUN_100072a0 @ 100072a0 ==== 
 * signature: undefined __stdcall FUN_100072a0(void)
 * body: 100072a0-100072d6
 */

void FUN_100072a0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100072d7;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_100072e1();
  *unaff_FS_OFFSET = local_10;
  return;
}


