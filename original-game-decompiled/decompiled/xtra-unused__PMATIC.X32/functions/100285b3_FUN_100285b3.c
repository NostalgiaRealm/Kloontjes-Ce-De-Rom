
/* ==== FUN_100285b3 @ 100285b3 ==== 
 * signature: undefined __stdcall FUN_100285b3(void)
 * body: 100285b3-10028603
 */

void FUN_100285b3(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10028604;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  if (DAT_10034d08 != 0xffffffff) {
    TlsSetValue(DAT_10034d08,(LPVOID)0x0);
  }
  local_8 = 0xffffffff;
  FUN_1002860e();
  *unaff_FS_OFFSET = local_10;
  return;
}


