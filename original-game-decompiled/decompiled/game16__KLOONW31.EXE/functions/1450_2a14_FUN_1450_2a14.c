
/* ==== FUN_1450_2a14 @ 1450:2a14 ==== 
 * signature: undefined __stdcall16far FUN_1450_2a14(undefined4 * param_1, int param_2)
 * body: 1450:2a14-1450:2a40
 */

void __stdcall16far FUN_1450_2a14(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_1 + 8);
    (*(code *)*puVar1)();
  }
  return;
}


