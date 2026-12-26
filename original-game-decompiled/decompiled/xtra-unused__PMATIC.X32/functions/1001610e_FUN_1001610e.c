
/* ==== FUN_1001610e @ 1001610e ==== 
 * signature: undefined __stdcall FUN_1001610e(void)
 * body: 1001610e-10016166
 */

void FUN_1001610e(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10035608)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       (iVar1 != 9)) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_100147e6((&DAT_10035608)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x142);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1003562c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1003563c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1003564c);
  return;
}


