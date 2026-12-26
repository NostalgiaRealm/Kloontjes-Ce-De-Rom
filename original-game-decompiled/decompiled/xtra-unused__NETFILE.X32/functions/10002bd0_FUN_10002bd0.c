
/* ==== FUN_10002bd0 @ 10002bd0 ==== 
 * signature: undefined4 __stdcall FUN_10002bd0(int param_1, int param_2)
 * body: 10002bd0-10002c16
 */

undefined4 FUN_10002bd0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(iVar1 + 0x1c) = param_2;
  piVar3 = *(int **)(iVar1 + 0x2c);
  while ((piVar3 != (int *)0x0 && (param_2 < *(int *)(iVar1 + 0x20)))) {
    piVar2 = (int *)piVar3[0x15];
    piVar2[0x14] = 0;
    piVar3[0x15] = 0;
    piVar3[0x16] = 0;
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) - piVar3[0xe];
    (**(code **)(*piVar3 + 8))(piVar3);
    piVar3 = piVar2;
  }
  return 0;
}


