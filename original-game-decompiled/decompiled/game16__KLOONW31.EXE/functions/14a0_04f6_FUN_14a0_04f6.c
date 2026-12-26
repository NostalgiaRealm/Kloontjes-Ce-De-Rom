
/* ==== FUN_14a0_04f6 @ 14a0:04f6 ==== 
 * signature: undefined __stdcall16far FUN_14a0_04f6(undefined4 * param_1, undefined2 param_2)
 * body: 14a0:04f6-14a0:053c;14a0:053e-14a0:054c
 */

void __stdcall16far FUN_14a0_04f6(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[1];
  if (*(int *)(*piVar2 + 0x1e) == 0x10) {
    iVar1 = *(int *)(*piVar2 + 0x20);
    if (iVar1 == 0x10) {
      FUN_1608_1ebc((undefined4 *)CONCAT22(param_2,param_1));
      return;
    }
    if (iVar1 != 0x20) {
      return;
    }
    FUN_1608_2294((undefined4 *)CONCAT22(param_2,param_1));
  }
  return;
}


