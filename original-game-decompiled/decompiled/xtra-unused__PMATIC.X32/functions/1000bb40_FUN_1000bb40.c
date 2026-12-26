
/* ==== FUN_1000bb40 @ 1000bb40 ==== 
 * signature: undefined __stdcall FUN_1000bb40(void)
 * body: 1000bb40-1000bb76
 */

void FUN_1000bb40(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000bb77;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_1000bb81();
  *unaff_FS_OFFSET = local_10;
  return;
}


