
/* ==== FUN_15e0_679e @ 15e0:679e ==== 
 * signature: undefined __stdcall16far FUN_15e0_679e(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4, char param_5)
 * body: 15e0:679e-15e0:682a
 */

void __stdcall16far
FUN_15e0_679e(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,
             char param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (param_5 != '\0') {
    FUN_10c8_01ea((undefined4 *)CONCAT22(param_4,param_3));
    FUN_1148_190e((undefined1 *)(param_3 + 5),param_4);
  }
  uVar2 = 0;
  if ((-1 < *(int *)((int)param_3 + 10)) &&
     ((0 < *(int *)((int)param_3 + 10) || (*(int *)(param_3 + 2) != 0)))) {
    puVar1 = param_3 + 6;
    do {
      do {
        FUN_1148_18e4((undefined1 *)puVar1,param_4);
        FUN_1148_190e((undefined1 *)((int)puVar1 + 2),param_4);
        puVar1 = (undefined4 *)((int)puVar1 + 6);
        uVar2 = uVar2 + 1;
      } while ((int)uVar2 >> 0xf < *(int *)((int)param_3 + 10));
    } while (((int)uVar2 >> 0xf <= *(int *)((int)param_3 + 10)) && (uVar2 < *(uint *)(param_3 + 2)))
    ;
  }
  if (param_5 == '\0') {
    FUN_10c8_01ea((undefined4 *)CONCAT22(param_4,param_3));
  }
  return;
}


