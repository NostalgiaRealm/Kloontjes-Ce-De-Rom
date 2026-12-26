
/* ==== FUN_15d0_b28e @ 15d0:b28e ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_b28e(int param_1, int param_2)
 * body: 15d0:b28e-15d0:b2ea
 */

undefined2 __stdcall16far FUN_15d0_b28e(int param_1,int param_2)

{
  undefined2 *puVar1;
  
  if (param_2 != 0 || param_1 != 0) {
    if (*(long *)(param_1 + 0x106) != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x106) + 8);
      (*(code *)*puVar1)();
    }
    if (*(long *)(param_1 + 0x10a) != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x10a) + 8);
      (*(code *)*puVar1)();
    }
  }
  return 0;
}


