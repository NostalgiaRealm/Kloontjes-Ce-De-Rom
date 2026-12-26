
/* ==== FUN_100182fa @ 100182fa ==== 
 * signature: undefined4 __cdecl FUN_100182fa(uint param_1)
 * body: 100182fa-10018349
 */

undefined4 __cdecl FUN_100182fa(uint param_1)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if (param_1 < DAT_1001d130) {
    FUN_10012d81(param_1 + 0x42);
    uVar2 = FUN_1001834a(param_1);
    FUN_10012de9(param_1 + 0x42);
  }
  else {
    pDVar1 = FUN_100135b2();
    *pDVar1 = 9;
    pDVar1 = FUN_100135bb();
    *pDVar1 = 0;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


