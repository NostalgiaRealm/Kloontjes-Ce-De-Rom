
/* ==== FUN_0050e7d0 @ 0050e7d0 ==== 
 * signature: undefined * __stdcall FUN_0050e7d0(FARPROC param_1)
 * body: 0050e7d0-0050e801
 */

undefined * FUN_0050e7d0(FARPROC param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined *puVar2;
  
  if ((param_1 != (FARPROC)0x0) &&
     (bVar1 = FUN_0050d770(param_1), CONCAT31(extraout_var,bVar1) == 0)) {
    return (undefined *)0x0;
  }
  puVar2 = PTR_FUN_0052b6f0;
  PTR_FUN_0052b6f0 = param_1;
  return puVar2;
}


