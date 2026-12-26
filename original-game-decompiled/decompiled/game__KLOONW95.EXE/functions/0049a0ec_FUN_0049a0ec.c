
/* ==== FUN_0049a0ec @ 0049a0ec ==== 
 * signature: undefined __stdcall FUN_0049a0ec(undefined4 param_1, undefined2 param_2)
 * body: 0049a0ec-0049a113
 */

void FUN_0049a0ec(undefined4 param_1,undefined2 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004fb5d4(10,0,0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(*piVar1 + 4) = param_1;
    *(undefined2 *)(*piVar1 + 8) = param_2;
  }
  return;
}


