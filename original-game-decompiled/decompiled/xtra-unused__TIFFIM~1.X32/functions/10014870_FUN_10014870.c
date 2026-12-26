
/* ==== FUN_10014870 @ 10014870 ==== 
 * signature: undefined4 __cdecl FUN_10014870(LPCSTR param_1)
 * body: 10014870-1001489f
 */

undefined4 __cdecl FUN_10014870(LPCSTR param_1)

{
  BOOL BVar1;
  ulong uVar2;
  
  BVar1 = DeleteFileA(param_1);
  uVar2 = 0;
  if (BVar1 == 0) {
    uVar2 = GetLastError();
  }
  if (uVar2 != 0) {
    __dosmaperr(uVar2);
    return 0xffffffff;
  }
  return 0;
}


