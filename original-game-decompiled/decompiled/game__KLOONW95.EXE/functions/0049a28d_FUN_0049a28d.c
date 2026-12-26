
/* ==== FUN_0049a28d @ 0049a28d ==== 
 * signature: undefined4 __stdcall FUN_0049a28d(undefined4 * param_1)
 * body: 0049a28d-0049a2a7
 */

undefined4 FUN_0049a28d(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_004932e6(param_1);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = CONCAT22((short)((uint)*piVar1 >> 0x10),*(undefined2 *)(*piVar1 + 0x3a));
  }
  return uVar2;
}


