
/* ==== FUN_10007ab0 @ 10007ab0 ==== 
 * signature: undefined4 __stdcall FUN_10007ab0(LPCSTR param_1)
 * body: 10007ab0-10007ae6
 */

undefined4 FUN_10007ab0(LPCSTR param_1)

{
  uint uVar1;
  BOOL BVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_10007100(param_1);
  if (uVar1 == 0) {
    return 0x80040386;
  }
  BVar2 = CreateDirectoryA(param_1,(LPSECURITY_ATTRIBUTES)0x0);
  if (BVar2 == 0) {
    uVar3 = FUN_100070c0();
    return uVar3;
  }
  return 0;
}


