
/* ==== FUN_00510e70 @ 00510e70 ==== 
 * signature: undefined4 __cdecl FUN_00510e70(LPCSTR param_1, LPCSTR param_2)
 * body: 00510e70-00510ea4
 */

undefined4 __cdecl FUN_00510e70(LPCSTR param_1,LPCSTR param_2)

{
  BOOL BVar1;
  uint uVar2;
  
  BVar1 = MoveFileA(param_1,param_2);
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


