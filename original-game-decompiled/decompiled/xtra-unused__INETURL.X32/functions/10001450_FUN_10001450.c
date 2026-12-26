
/* ==== FUN_10001450 @ 10001450 ==== 
 * signature: undefined4 __stdcall FUN_10001450(LPCSTR param_1)
 * body: 10001450-100014f8
 */

undefined4 FUN_10001450(LPCSTR param_1)

{
  int iVar1;
  LPCSTR lpString;
  LPSTR unaff_retaddr;
  
  iVar1 = lstrlenA(param_1);
  do {
    if (iVar1 < 1) {
LAB_10001474:
      iVar1 = (*DAT_10011cf8)(param_1 + iVar1);
      if (iVar1 == 0) {
        return 2;
      }
      lpString = (LPCSTR)(*DAT_10011cec)(*(undefined4 *)**(undefined4 **)(iVar1 + 0xc));
      if (lpString == (LPCSTR)0x0) {
        return 2;
      }
      iVar1 = lstrlenA(lpString);
      if ((int)param_1 < iVar1 + 1) {
        return 1;
      }
      lstrcpyA(unaff_retaddr,lpString);
      return 0;
    }
    if (param_1[iVar1] == '@') {
      iVar1 = iVar1 + 1;
      goto LAB_10001474;
    }
    iVar1 = iVar1 + -1;
  } while( true );
}


