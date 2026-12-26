
/* ==== FUN_10009510 @ 10009510 ==== 
 * signature: int __stdcall FUN_10009510(int param_1)
 * body: 10009510-10009581
 */

int FUN_10009510(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int *piStack_20;
  char *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 local_c [2];
  int *piStack_4;
  
  puStack_18 = (undefined1 *)local_c;
  pcStack_1c = s_instance_1001ac84;
  piStack_20 = *(int **)(*(int *)(param_1 + 4) + 0x30);
  puStack_24 = (undefined1 *)0x1000952f;
  iVar2 = (**(code **)(*piStack_20 + 0x20))();
  if (iVar2 == 0) {
    puStack_24 = &stack0xffffffec;
    puStack_28 = puStack_18;
    piStack_2c = piStack_4;
    iVar2 = (**(code **)(*piStack_4 + 0xc))();
    if (iVar2 == 0) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
      iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,&piStack_20,local_c[0]);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
      (**(code **)(*piVar1 + 0x30))(piVar1,&piStack_2c);
    }
  }
  return iVar2;
}


