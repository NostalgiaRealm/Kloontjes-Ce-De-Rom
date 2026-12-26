
/* ==== FUN_100073a0 @ 100073a0 ==== 
 * signature: undefined4 __cdecl FUN_100073a0(LPCSTR param_1, LPCSTR param_2)
 * body: 100073a0-100073bb
 */

undefined4 __cdecl FUN_100073a0(LPCSTR param_1,LPCSTR param_2)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  BVar1 = MoveFileA(param_1,param_2);
  if (BVar1 == 0) {
    uVar2 = FUN_100070c0();
    return uVar2;
  }
  return 0;
}


