
/* ==== FUN_004e8ebb @ 004e8ebb ==== 
 * signature: undefined4 __stdcall FUN_004e8ebb(undefined4 param_1)
 * body: 004e8ebb-004e8ed7
 */

undefined4 FUN_004e8ebb(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_004e8de7(param_1);
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*piVar1 + 0x44);
  }
  return uVar2;
}


