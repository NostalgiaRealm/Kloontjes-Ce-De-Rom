
/* ==== FUN_1002ede0 @ 1002ede0 ==== 
 * signature: undefined4 __stdcall FUN_1002ede0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 1002ede0-1002ee69
 */

undefined4 FUN_1002ede0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int unaff_EDI;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  undefined4 local_c [2];
  undefined4 uStack_4;
  
  piVar1 = *(int **)(param_4 + 4);
  piVar2 = *(int **)(param_4 + 0x10);
  puStack_1c = local_c;
  uStack_20 = param_1;
  puStack_28 = (undefined1 *)0x1002ee00;
  piStack_24 = piVar1;
  (**(code **)(*piVar1 + 0x28))();
  if (unaff_EDI != 10) {
    return 0;
  }
  puStack_28 = &stack0xffffffec;
  uStack_2c = uStack_4;
  piStack_30 = piVar1;
  iVar3 = (**(code **)(*piVar1 + 0x5c))();
  if (iVar3 != 0) {
    return 0;
  }
  iVar3 = (**(code **)(*piVar2 + 0x28))(piVar2,param_1,&uStack_20,local_c[0]);
  if (iVar3 != 0) {
    return 0;
  }
  (**(code **)(*piVar1 + 0x30))(piVar1,&piStack_30);
  return 1;
}


