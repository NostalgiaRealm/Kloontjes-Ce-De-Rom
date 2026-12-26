
/* ==== FUN_10c8_0060 @ 10c8:0060 ==== 
 * signature: undefined __stdcall16far FUN_10c8_0060(undefined4 * param_1, int param_2)
 * body: 10c8:0060-10c8:009c
 */

void __stdcall16far FUN_10c8_0060(undefined4 *param_1,int param_2)

{
  long *plVar1;
  undefined2 *puVar2;
  
  if ((param_2 != 0 || param_1 != (undefined4 *)0x0) &&
     (plVar1 = (long *)((int)*param_1 + 4), *plVar1 = *plVar1 + -1, *(long *)((int)*param_1 + 4) < 1
     )) {
    puVar2 = (undefined2 *)((int)*(undefined4 *)*param_1 + 0xc);
    (*(code *)*puVar2)();
  }
  return;
}


