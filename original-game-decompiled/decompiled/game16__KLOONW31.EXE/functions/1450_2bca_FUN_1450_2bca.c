
/* ==== FUN_1450_2bca @ 1450:2bca ==== 
 * signature: long __stdcall16far FUN_1450_2bca(undefined4 * param_1, undefined2 param_2, undefined4 * param_3, int param_4)
 * body: 1450:2bca-1450:2c26;1450:2c28-1450:2c3b
 */

long __stdcall16far
FUN_1450_2bca(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  undefined2 *puVar1;
  long lVar2;
  
  if (param_4 == 0 && param_3 == (undefined4 *)0x0) {
    lVar2 = -0x7ffbf82d;
  }
  else {
    puVar1 = (undefined2 *)((int)*param_3 + 0x20);
    lVar2 = (*(code *)*puVar1)();
    if (lVar2 != 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[3] = 0x20;
      *(undefined2 *)(param_1 + 2) = 0x20;
      *(undefined2 *)((int)param_1 + 10) = 0;
    }
  }
  return lVar2;
}


