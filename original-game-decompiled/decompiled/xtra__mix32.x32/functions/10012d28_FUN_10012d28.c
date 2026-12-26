
/* ==== FUN_10012d28 @ 10012d28 ==== 
 * signature: undefined __stdcall FUN_10012d28(void)
 * body: 10012d28-10012d80
 */

void FUN_10012d28(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_1001c588)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       (iVar1 != 9)) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10012223((&DAT_1001c588)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x142);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001c5ac);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001c5bc);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001c5cc);
  return;
}


