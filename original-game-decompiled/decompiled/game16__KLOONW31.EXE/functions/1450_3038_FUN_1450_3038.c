
/* ==== FUN_1450_3038 @ 1450:3038 ==== 
 * signature: undefined2 __stdcall16far FUN_1450_3038(undefined2 param_1, undefined2 param_2, undefined4 * param_3, int param_4)
 * body: 1450:3038-1450:3072;1450:3074-1450:307f
 */

undefined2 __stdcall16far
FUN_1450_3038(undefined2 param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  if (param_4 != 0 || param_3 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_3 + 0x1c);
    uVar2 = (*(code *)*puVar1)();
    return uVar2;
  }
  return 0x7d3;
}


