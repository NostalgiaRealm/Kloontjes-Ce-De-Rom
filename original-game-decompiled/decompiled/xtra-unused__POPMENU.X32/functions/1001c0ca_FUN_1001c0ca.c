
/* ==== FUN_1001c0ca @ 1001c0ca ==== 
 * signature: DWORD __fastcall FUN_1001c0ca(int param_1)
 * body: 1001c0ca-1001c113
 */

DWORD __fastcall FUN_1001c0ca(int param_1)

{
  DWORD DVar1;
  undefined4 local_8;
  
  local_8 = GetFileSize(*(HANDLE *)(param_1 + 0x11c),(LPDWORD)0x0);
  if (local_8 == 0xffffffff) {
    DVar1 = GetLastError();
    local_8 = FUN_10026473(DVar1);
  }
  return local_8;
}


