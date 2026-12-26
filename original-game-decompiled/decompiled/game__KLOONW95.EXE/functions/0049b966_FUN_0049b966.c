
/* ==== FUN_0049b966 @ 0049b966 ==== 
 * signature: undefined4 * __stdcall FUN_0049b966(LPCSTR param_1)
 * body: 0049b966-0049b998
 */

undefined4 * FUN_0049b966(LPCSTR param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = lstrlenA(param_1);
  puVar2 = (undefined4 *)FUN_00502f4f(iVar1 + 1U,1);
  if (puVar2 != (undefined4 *)0x0) {
    FID_conflict__memcpy((void *)*puVar2,param_1,iVar1 + 1U);
  }
  return puVar2;
}


