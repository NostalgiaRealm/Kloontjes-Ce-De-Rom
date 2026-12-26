
/* ==== FUN_10019a77 @ 10019a77 ==== 
 * signature: undefined4 __cdecl FUN_10019a77(uint param_1)
 * body: 10019a77-10019ab0
 */

undefined4 __cdecl FUN_10019a77(uint param_1)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if ((param_1 < DAT_1001f158) && ((*(byte *)((int)&DAT_1001f160 + param_1) & 1) != 0)) {
    uVar2 = (&DAT_1001f260)[param_1];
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


