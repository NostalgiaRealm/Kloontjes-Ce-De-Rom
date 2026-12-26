
/* ==== FUN_10003b10 @ 10003b10 ==== 
 * signature: undefined4 __stdcall FUN_10003b10(int param_1, int param_2)
 * body: 10003b10-10003bdc
 */

undefined4 FUN_10003b10(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = piVar1[0x16];
  if ((piVar1[6] == 2) && (piVar1[0x12] == param_1)) {
    if (piVar1[9] != 0) {
      FUN_10002e00((int *)piVar1[2]);
      (**(code **)(*(int *)piVar1[9] + 8))((int *)piVar1[9]);
      piVar1[9] = 0;
    }
    piVar1[0xb] = 0;
    piVar1[0xc] = 0;
    piVar1[0x12] = 0;
    piVar1[6] = 4;
    piVar1[0xd] = param_2;
    *(int *)(param_1 + 0xc) = piVar1[0x13];
    piVar1[0x13] = param_1;
    iVar4 = *(int *)(param_1 + 0xc);
    while (iVar4 != 0) {
      iVar3 = *(int *)(iVar4 + 0xc);
      (**(code **)(**(int **)(iVar4 + 0x10) + 0x10))(*(int **)(iVar4 + 0x10),param_2);
      iVar4 = iVar3;
    }
    if (iVar2 != 0) {
      if (*(int **)(iVar2 + 0x30) == piVar1) {
        *(int *)(iVar2 + 0x30) = piVar1[0x14];
      }
      if (*(int **)(iVar2 + 0x2c) == piVar1) {
        *(int *)(iVar2 + 0x2c) = piVar1[0x15];
      }
      if (piVar1[0x14] != 0) {
        *(int *)(piVar1[0x14] + 0x54) = piVar1[0x15];
      }
      if (piVar1[0x15] != 0) {
        *(int *)(piVar1[0x15] + 0x50) = piVar1[0x14];
      }
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    return 0;
  }
  return 0x800412e5;
}


