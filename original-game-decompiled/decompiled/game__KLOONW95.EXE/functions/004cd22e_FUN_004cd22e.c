
/* ==== FUN_004cd22e @ 004cd22e ==== 
 * signature: undefined __stdcall FUN_004cd22e(undefined2 * param_1, undefined2 * param_2)
 * body: 004cd22e-004cd259
 */

void FUN_004cd22e(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_0053677e;
  do {
    puVar1 = param_1 + 1;
    *param_2 = *param_1;
    param_1 = (undefined2 *)((int)param_1 + 3);
    *(undefined1 *)(param_2 + 1) = *(undefined1 *)puVar1;
    param_2 = param_2 + 6;
    uVar2 = uVar2 - 1;
  } while (uVar2 != 0);
  return;
}


