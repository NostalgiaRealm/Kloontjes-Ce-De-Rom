
/* ==== FUN_10007130 @ 10007130 ==== 
 * signature: undefined4 __cdecl FUN_10007130(LPCSTR param_1)
 * body: 10007130-10007146
 */

undefined4 __cdecl FUN_10007130(LPCSTR param_1)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  BVar1 = DeleteFileA(param_1);
  if (BVar1 == 0) {
    uVar2 = FUN_100070c0();
    return uVar2;
  }
  return 0;
}


