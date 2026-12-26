
/* ==== FUN_1000dcaf @ 1000dcaf ==== 
 * signature: undefined __stdcall FUN_1000dcaf(void)
 * body: 1000dcaf-1000dd07
 */

void FUN_1000dcaf(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_1002b250)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       (iVar1 != 9)) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_1000c2ac((&DAT_1002b250)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x142);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1002b274);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1002b284);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1002b294);
  return;
}


