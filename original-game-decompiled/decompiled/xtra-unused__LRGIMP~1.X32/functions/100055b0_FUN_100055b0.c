
/* ==== FUN_100055b0 @ 100055b0 ==== 
 * signature: undefined4 __cdecl FUN_100055b0(LPCSTR param_1)
 * body: 100055b0-100055df
 */

undefined4 __cdecl FUN_100055b0(LPCSTR param_1)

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


