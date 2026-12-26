
/* ==== FUN_0040be53 @ 0040be53 ==== 
 * signature: undefined __stdcall FUN_0040be53(LPCSTR param_1, LPSTR param_2)
 * body: 0040be53-0040be84
 */

void FUN_0040be53(LPCSTR param_1,LPSTR param_2)

{
  int iVar1;
  
  if (param_1 != (LPCSTR)0x0) {
    iVar1 = lstrlenA(param_1);
    if (param_1[iVar1 + -1] != '\\') {
      lstrcatA(param_1,&DAT_00527250);
    }
    OemToCharA(param_1,param_2);
  }
  return;
}


