
/* ==== FUN_10019cce @ 10019cce ==== 
 * signature: undefined4 __cdecl FUN_10019cce(uint param_1)
 * body: 10019cce-10019d07
 */

undefined4 __cdecl FUN_10019cce(uint param_1)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if ((param_1 < DAT_10035be8) && ((*(byte *)((int)&DAT_10035bf0 + param_1) & 1) != 0)) {
    uVar2 = (&DAT_10035cf0)[param_1];
  }
  else {
    pDVar1 = FUN_10014d25();
    *pDVar1 = 9;
    pDVar1 = FUN_10014d2e();
    *pDVar1 = 0;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


