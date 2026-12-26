
/* ==== FUN_00511850 @ 00511850 ==== 
 * signature: undefined4 __cdecl FUN_00511850(LPCSTR param_1)
 * body: 00511850-0051187f
 */

undefined4 __cdecl FUN_00511850(LPCSTR param_1)

{
  BOOL BVar1;
  uint uVar2;
  
  BVar1 = RemoveDirectoryA(param_1);
  uVar2 = 0;
  if (BVar1 == 0) {
    uVar2 = GetLastError();
  }
  if (uVar2 != 0) {
    FUN_00513fc0(uVar2);
    return 0xffffffff;
  }
  return 0;
}


