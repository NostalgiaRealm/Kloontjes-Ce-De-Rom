
/* ==== FUN_100035d5 @ 100035d5 ==== 
 * signature: undefined __stdcall FUN_100035d5(void)
 * body: 100035d5-1000362d
 */

void FUN_100035d5(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10007e50)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       (iVar1 != 9)) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10003938((&DAT_10007e50)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x142);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007e74);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007e84);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007e94);
  return;
}


