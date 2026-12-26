
/* ==== FUN_1001e828 @ 1001e828 ==== 
 * signature: undefined __stdcall FUN_1001e828(void)
 * body: 1001e828-1001e878
 */

void FUN_1001e828(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001e879;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  if (DAT_1002a998 != 0xffffffff) {
    TlsSetValue(DAT_1002a998,(LPVOID)0x0);
  }
  local_8 = 0xffffffff;
  FUN_1001e883();
  *unaff_FS_OFFSET = local_10;
  return;
}


