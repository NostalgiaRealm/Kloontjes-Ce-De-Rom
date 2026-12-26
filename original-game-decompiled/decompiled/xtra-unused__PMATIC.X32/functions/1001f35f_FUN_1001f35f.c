
/* ==== FUN_1001f35f @ 1001f35f ==== 
 * signature: undefined __fastcall FUN_1001f35f(int param_1)
 * body: 1001f35f-1001f399
 */

void __fastcall FUN_1001f35f(int param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  bool bVar3;
  
  bVar3 = false;
  if (*(HANDLE *)(param_1 + 4) != (HANDLE)0xffffffff) {
    BVar1 = CloseHandle(*(HANDLE *)(param_1 + 4));
    bVar3 = BVar1 == 0;
  }
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0;
  if (bVar3) {
    DVar2 = GetLastError();
    FUN_10020213(DVar2);
  }
  return;
}


