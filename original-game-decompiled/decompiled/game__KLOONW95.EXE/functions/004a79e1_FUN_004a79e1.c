
/* ==== FUN_004a79e1 @ 004a79e1 ==== 
 * signature: undefined __stdcall FUN_004a79e1(void)
 * body: 004a79e1-004a7a63
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a79e1(void)

{
  uint uVar1;
  _MEMORYSTATUS local_24;
  
  local_24.dwLength = 0x20;
  GlobalMemoryStatus(&local_24);
  DAT_00529b0c = local_24.dwTotalPhys;
  DAT_00529af4 = local_24.dwTotalPhys - 0x400000;
  if (0x3fffff < DAT_00529af4) {
    DAT_00529af4 = DAT_00529af4 * 3 >> 2;
  }
  _DAT_00529b10 = local_24.dwAvailPhys;
  DAT_00529b08 = local_24.dwTotalPhys + local_24.dwTotalPageFile;
  if (local_24.dwTotalVirtual < DAT_00529b08) {
    DAT_00529b08 = local_24.dwTotalVirtual;
  }
  uVar1 = local_24.dwAvailPageFile + local_24.dwAvailPhys;
  if (local_24.dwAvailVirtual < local_24.dwAvailPageFile + local_24.dwAvailPhys) {
    uVar1 = local_24.dwAvailVirtual;
  }
  DAT_00529aec = DAT_00529af8 + uVar1;
  if (DAT_00529aec < DAT_00529af4) {
    DAT_00529af4 = DAT_00529aec;
  }
  return;
}


