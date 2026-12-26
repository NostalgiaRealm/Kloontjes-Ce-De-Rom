
/* ==== FUN_1000536b @ 1000536b ==== 
 * signature: undefined __cdecl FUN_1000536b(undefined4 param_1, undefined4 param_2)
 * body: 1000536b-100053a0
 */

void __cdecl FUN_1000536b(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*DAT_1001e014;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,param_1,param_2);
  }
  return;
}


