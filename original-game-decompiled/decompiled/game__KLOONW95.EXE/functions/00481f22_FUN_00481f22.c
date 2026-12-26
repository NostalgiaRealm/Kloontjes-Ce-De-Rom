
/* ==== FUN_00481f22 @ 00481f22 ==== 
 * signature: undefined __stdcall FUN_00481f22(undefined4 param_1, undefined4 param_2)
 * body: 00481f22-00481f40
 */

void FUN_00481f22(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00502f4f(8,1);
  if (piVar2 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar2;
    puVar1[1] = param_2;
    *puVar1 = param_1;
  }
  return;
}


