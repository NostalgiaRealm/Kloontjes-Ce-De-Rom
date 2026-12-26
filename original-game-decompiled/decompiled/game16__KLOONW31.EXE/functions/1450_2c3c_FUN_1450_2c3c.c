
/* ==== FUN_1450_2c3c @ 1450:2c3c ==== 
 * signature: undefined2 __stdcall16far FUN_1450_2c3c(undefined4 * param_1, int param_2)
 * body: 1450:2c3c-1450:2c70
 */

undefined2 __stdcall16far FUN_1450_2c3c(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x30);
    uVar2 = (*(code *)*puVar1)();
    return uVar2;
  }
  return 0x7d3;
}


