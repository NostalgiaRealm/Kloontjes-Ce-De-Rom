
/* ==== FUN_10002ce0 @ 10002ce0 ==== 
 * signature: uint __stdcall FUN_10002ce0(int * param_1, int * param_2)
 * body: 10002ce0-10002da5
 */

uint FUN_10002ce0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *local_4;
  
  local_4 = (int *)0x0;
  iVar1 = param_1[1];
  if ((((param_2 == (int *)0x0) ||
       (uVar4 = (**(code **)(*param_2 + 0xa4))(param_2,&local_4), uVar4 == 0)) &&
      (uVar4 = (**(code **)(*param_1 + 0x14))(param_1), uVar4 == 0)) &&
     ((local_4 == (int *)0x0 || (uVar4 = FUN_10002a90(iVar1), uVar4 == 0)))) {
    piVar2 = *(int **)(iVar1 + 0x2c);
    while (piVar2 != (int *)0x0) {
      iVar3 = piVar2[0x15];
      *(int *)(iVar1 + 0x2c) = iVar3;
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x50) = 0;
      }
      piVar2[0x15] = 0;
      piVar2[0x16] = 0;
      *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) - piVar2[0xe];
      (**(code **)(*piVar2 + 8))(piVar2);
      piVar2 = *(int **)(iVar1 + 0x2c);
    }
    *(undefined4 *)(iVar1 + 0x30) = 0;
    piVar2 = *(int **)(iVar1 + 0x18);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    *(int **)(iVar1 + 0x18) = local_4;
    return 0;
  }
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))(local_4);
  }
  return uVar4;
}


