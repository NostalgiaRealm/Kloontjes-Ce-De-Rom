
/* ==== FUN_004e905b @ 004e905b ==== 
 * signature: undefined4 __stdcall FUN_004e905b(undefined4 param_1)
 * body: 004e905b-004e9077
 */

undefined4 FUN_004e905b(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_004e8de7(param_1);
  uVar2 = 0;
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    uVar2 = *(undefined4 *)(*piVar1 + 0x2c);
  }
  return uVar2;
}


