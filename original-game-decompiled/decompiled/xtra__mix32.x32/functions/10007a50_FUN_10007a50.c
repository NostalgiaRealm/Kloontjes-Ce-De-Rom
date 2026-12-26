
/* ==== FUN_10007a50 @ 10007a50 ==== 
 * signature: undefined4 __stdcall FUN_10007a50(LPCSTR param_1)
 * body: 10007a50-10007aaa
 */

undefined4 FUN_10007a50(LPCSTR param_1)

{
  uint uVar1;
  HANDLE hObject;
  undefined4 uVar2;
  
  uVar1 = FUN_10007100(param_1);
  if (uVar1 == 0) {
    return 0x80040386;
  }
  hObject = CreateFileA(param_1,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,1,0x80,(HANDLE)0x0);
  if (hObject == (HANDLE)0xffffffff) {
    uVar2 = FUN_100070c0();
    return uVar2;
  }
  CloseHandle(hObject);
  return 0;
}


