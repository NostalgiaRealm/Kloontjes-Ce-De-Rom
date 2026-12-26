
/* ==== FUN_00510e30 @ 00510e30 ==== 
 * signature: undefined4 __cdecl FUN_00510e30(LPCSTR param_1)
 * body: 00510e30-00510e61
 */

undefined4 __cdecl FUN_00510e30(LPCSTR param_1)

{
  BOOL BVar1;
  uint uVar2;
  
  BVar1 = CreateDirectoryA(param_1,(LPSECURITY_ATTRIBUTES)0x0);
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


