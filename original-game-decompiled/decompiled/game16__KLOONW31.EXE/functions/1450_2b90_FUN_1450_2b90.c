
/* ==== FUN_1450_2b90 @ 1450:2b90 ==== 
 * signature: undefined2 __stdcall16far FUN_1450_2b90(undefined2 param_1, undefined2 param_2, undefined4 * param_3, int param_4)
 * body: 1450:2b90-1450:2bc8
 */

undefined2 __stdcall16far
FUN_1450_2b90(undefined2 param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  if (param_4 != 0 || param_3 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_3 + 0x18);
    uVar2 = (*(code *)*puVar1)();
    return uVar2;
  }
  return 0x7d3;
}


