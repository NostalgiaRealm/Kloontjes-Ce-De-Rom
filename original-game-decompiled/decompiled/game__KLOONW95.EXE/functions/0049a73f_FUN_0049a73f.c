
/* ==== FUN_0049a73f @ 0049a73f ==== 
 * signature: undefined __stdcall FUN_0049a73f(void)
 * body: 0049a73f-0049a781
 */

void FUN_0049a73f(void)

{
  short sVar1;
  DWORD DVar2;
  
  DVar2 = GetTickCount();
  sVar1 = FUN_0043616b();
  if ((-1 < sVar1) && (DAT_00529600 < DVar2)) {
    DAT_00529600 = DVar2 + 0x7d;
    FUN_00466edf();
  }
  if (DAT_00529604 < DVar2) {
    DAT_00529604 = DVar2 + 5000;
    FUN_004bee62();
  }
  return;
}


