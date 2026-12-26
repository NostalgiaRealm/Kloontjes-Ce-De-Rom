
/* ==== FUN_100026b0 @ 100026b0 ==== 
 * signature: undefined __cdecl FUN_100026b0(int * param_1)
 * body: 100026b0-100026c6
 */

void __cdecl FUN_100026b0(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    (**(code **)(iVar1 + 0x2c))(param_1);
    (**(code **)(iVar1 + 8))(param_1);
  }
  return;
}


