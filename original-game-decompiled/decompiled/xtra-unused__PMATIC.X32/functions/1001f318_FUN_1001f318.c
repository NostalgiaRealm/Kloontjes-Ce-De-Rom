
/* ==== FUN_1001f318 @ 1001f318 ==== 
 * signature: DWORD __fastcall FUN_1001f318(int param_1)
 * body: 1001f318-1001f33e
 */

DWORD __fastcall FUN_1001f318(int param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  
  DVar1 = SetFilePointer(*(HANDLE *)(param_1 + 4),0,(PLONG)0x0,1);
  if (DVar1 == 0xffffffff) {
    DVar2 = GetLastError();
    FUN_10020213(DVar2);
  }
  return DVar1;
}


