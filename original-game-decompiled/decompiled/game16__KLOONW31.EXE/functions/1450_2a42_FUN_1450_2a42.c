
/* ==== FUN_1450_2a42 @ 1450:2a42 ==== 
 * signature: long __stdcall16far FUN_1450_2a42(undefined2 param_1, undefined2 param_2, undefined4 * param_3, int param_4)
 * body: 1450:2a42-1450:2ab9
 */

long __stdcall16far
FUN_1450_2a42(undefined2 param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  undefined2 *puVar1;
  long lVar2;
  
  lVar2 = 0;
  if ((param_3 != (undefined4 *)0x0) || (param_4 != 0)) {
    lVar2 = (*(code *)*(undefined2 *)(undefined2 *)*param_3)();
    if (lVar2 == 0) {
      puVar1 = (undefined2 *)((int)uRam00000000 + 0x10);
      (*(code *)*puVar1)();
      puVar1 = (undefined2 *)((int)uRam00000000 + 8);
      (*(code *)*puVar1)();
    }
  }
  return lVar2;
}


