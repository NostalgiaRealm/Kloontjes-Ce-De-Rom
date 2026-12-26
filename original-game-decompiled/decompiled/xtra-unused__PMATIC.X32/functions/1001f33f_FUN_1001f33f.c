
/* ==== FUN_1001f33f @ 1001f33f ==== 
 * signature: undefined __fastcall FUN_1001f33f(int param_1)
 * body: 1001f33f-1001f35e
 */

void __fastcall FUN_1001f33f(int param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  
  if (*(HANDLE *)(param_1 + 4) != (HANDLE)0xffffffff) {
    BVar1 = FlushFileBuffers(*(HANDLE *)(param_1 + 4));
    if (BVar1 == 0) {
      DVar2 = GetLastError();
      FUN_10020213(DVar2);
    }
  }
  return;
}


