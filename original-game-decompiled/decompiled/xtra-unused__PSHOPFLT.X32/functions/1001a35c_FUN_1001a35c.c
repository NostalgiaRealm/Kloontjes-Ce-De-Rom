
/* ==== FUN_1001a35c @ 1001a35c ==== 
 * signature: undefined4 __cdecl FUN_1001a35c(uint param_1)
 * body: 1001a35c-1001a3ab
 */

undefined4 __cdecl FUN_1001a35c(uint param_1)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if (param_1 < DAT_1001f158) {
    FUN_10015a17(param_1 + 0x42);
    uVar2 = FUN_1001a3ac(param_1);
    FUN_10015a7f(param_1 + 0x42);
  }
  else {
    pDVar1 = FUN_10018741();
    *pDVar1 = 9;
    pDVar1 = FUN_1001874a();
    *pDVar1 = 0;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


