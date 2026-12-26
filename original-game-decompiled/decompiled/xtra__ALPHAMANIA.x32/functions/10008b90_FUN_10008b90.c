
/* ==== FUN_10008b90 @ 10008b90 ==== 
 * signature: int __stdcall FUN_10008b90(int param_1, undefined4 * param_2)
 * body: 10008b90-10008cc5
 */

int FUN_10008b90(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    iVar3 = -0x7ffbfffe;
  }
  else {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x24) = 0;
    }
    iVar3 = (**(code **)*param_2)(param_2,&DAT_10033238,*(int *)(param_1 + 4) + 0x24);
    if ((iVar3 == 0) ||
       (iVar3 = (**(code **)*param_2)(param_2,&DAT_10033228,*(int *)(param_1 + 4) + 0x24),
       iVar3 == 0)) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x28);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 0;
      }
      iVar3 = (**(code **)*param_2)(param_2,&DAT_100335d8,*(int *)(param_1 + 4) + 0x28);
      if (iVar3 == 0) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 0;
        }
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x30) = 0;
        }
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
        iVar3 = (**(code **)(*piVar1 + 0xc))
                          (piVar1,&DAT_10033678,&DAT_10033138,*(int *)(param_1 + 4) + 0x30);
        if ((iVar3 == 0) &&
           (puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 8),
           iVar3 = (**(code **)*puVar2)(puVar2,&DAT_10033148,*(int *)(param_1 + 4) + 0x2c),
           iVar3 == 0)) {
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
          (**(code **)(*piVar1 + 0xc))
                    (piVar1,*(undefined4 *)(*(int *)(param_1 + 4) + 0x30),&DAT_10033498,0,0);
        }
        return 0;
      }
    }
  }
  return iVar3;
}


