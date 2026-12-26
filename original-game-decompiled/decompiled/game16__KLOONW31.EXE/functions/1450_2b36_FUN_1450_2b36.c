
/* ==== FUN_1450_2b36 @ 1450:2b36 ==== 
 * signature: undefined4 __stdcall16far FUN_1450_2b36(undefined4 * param_1, undefined4 * param_2, int param_3)
 * body: 1450:2b36-1450:2b7a;1450:2b7c-1450:2b8f
 */

undefined4 __stdcall16far FUN_1450_2b36(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  if (param_3 == 0 && param_2 == (undefined4 *)0x0) {
    uVar2 = 0x800407d3;
  }
  else {
    puVar1 = (undefined2 *)((int)*param_2 + 0x50);
    uVar2 = (*(code *)*puVar1)();
    *param_1 = 0;
  }
  return uVar2;
}


