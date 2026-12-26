
/* ==== FUN_15d8_9a8c @ 15d8:9a8c ==== 
 * signature: undefined2 __stdcall16far FUN_15d8_9a8c(undefined2 param_1, undefined2 param_2, undefined4 * param_3, int param_4)
 * body: 15d8:9a8c-15d8:9ac4
 */

undefined2 __stdcall16far
FUN_15d8_9a8c(undefined2 param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  if (param_4 != 0 || param_3 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_3 + 0x48);
    uVar2 = (*(code *)*puVar1)();
    return uVar2;
  }
  return 0x7d3;
}


