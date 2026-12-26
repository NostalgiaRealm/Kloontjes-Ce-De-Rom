
/* ==== FUN_100029f0 @ 100029f0 ==== 
 * signature: undefined __fastcall FUN_100029f0(undefined4 * param_1)
 * body: 100029f0-10002a35
 */

void __fastcall FUN_100029f0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)param_1[5];
  *param_1 = &PTR_FUN_1001b088;
  if (piVar2 != (int *)0x0) {
    iVar3 = param_1[4];
    while (iVar3 != 0) {
      iVar3 = iVar3 + -1;
      piVar1 = (int *)*piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      piVar2 = piVar2 + 0x16;
    }
    (**(code **)(**(int **)(param_1[1] + 0xc) + 0x10))(*(int **)(param_1[1] + 0xc),param_1[5]);
  }
  return;
}


