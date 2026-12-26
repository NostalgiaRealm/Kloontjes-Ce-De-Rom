
/* ==== FUN_1001723b @ 1001723b ==== 
 * signature: undefined4 __cdecl FUN_1001723b(uint param_1)
 * body: 1001723b-10017274
 */

undefined4 __cdecl FUN_1001723b(uint param_1)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if ((param_1 < DAT_1001d130) && ((*(byte *)((int)&DAT_1001d138 + param_1) & 1) != 0)) {
    uVar2 = (&DAT_1001d238)[param_1];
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


