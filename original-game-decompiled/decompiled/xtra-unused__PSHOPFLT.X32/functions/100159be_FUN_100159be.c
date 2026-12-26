
/* ==== FUN_100159be @ 100159be ==== 
 * signature: undefined __stdcall FUN_100159be(void)
 * body: 100159be-10015a16
 */

void FUN_100159be(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_1001e540)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       (iVar1 != 9)) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_1001837e((&DAT_1001e540)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x142);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001e564);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001e574);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001e584);
  return;
}


