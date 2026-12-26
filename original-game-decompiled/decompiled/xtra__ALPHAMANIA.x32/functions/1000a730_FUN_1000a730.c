
/* ==== FUN_1000a730 @ 1000a730 ==== 
 * signature: int __stdcall FUN_1000a730(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1000a730-1000a95f
 */

int FUN_1000a730(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  int local_8;
  undefined4 *local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  local_8 = 0;
  iVar2 = *(int *)(iVar1 + 0x20);
  iVar6 = 0;
  if (iVar2 != 0) {
    iVar6 = iVar2;
  }
  switch(param_2) {
  case 0xe:
    *(undefined4 **)(iVar1 + 0x1c) = param_3;
    break;
  case 0xf:
    local_8 = (**(code **)(**(int **)(iVar1 + 0x28) + 0xc))(*(int **)(iVar1 + 0x28));
    break;
  case 0x11:
    FUN_1000b6c0(param_1,iVar6,param_3);
    break;
  case 0x12:
    *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + 1;
    break;
  case 0x15:
    FUN_10006aa0(*(int **)(iVar1 + 0x2c));
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 0;
    pvVar5 = (void *)FUN_100253c0(0x38);
    if (pvVar5 == (void *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_100068c0(pvVar5,&DAT_100336d8,(undefined4 *)0x0,
                            *(int **)(*(int *)(param_1 + 4) + 8));
    }
    if (piVar4 == (int *)0x0) {
      local_8 = -0x7ffbfffe;
    }
    if (local_8 == 0) {
      *(int **)(*(int *)(param_1 + 4) + 0x2c) = piVar4;
      piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 4) + 0x2c) + 8);
      (**(code **)(*piVar4 + 0x34))
                (piVar4,*(int *)(param_1 + 4) + 0x38,*(undefined4 *)(iVar6 + 100));
      piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x28);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x10))(piVar4);
        piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x28);
        (**(code **)(*piVar4 + 0xc))(piVar4);
      }
    }
    break;
  case 0x16:
    piVar4 = (int *)FUN_10006cc0(*(void **)(iVar1 + 0x2c),(int)param_3);
    if (piVar4 == (int *)0x0) {
      local_4 = param_3;
      piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
      do {
        local_4 = (undefined4 *)((int)local_4 + -1);
        if (local_4 == (undefined4 *)0x0) goto LAB_1000a87b;
        piVar4 = (int *)piVar4[1];
      } while (piVar4 != (int *)0x0);
      piVar4 = (int *)0x0;
LAB_1000a87b:
      if (piVar4 == (int *)0x0) {
        return -0x7ffbf828;
      }
    }
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
    if (piVar4 == piVar3) {
      *(int *)(*(int *)(param_1 + 4) + 0x2c) = piVar3[1];
    }
    if (piVar4 != (int *)0x0) {
      FUN_100069d0(piVar4);
      FUN_100253b0(piVar4);
    }
    if (*(int *)(*(int *)(param_1 + 4) + 0x2c) == 0) {
      pvVar5 = (void *)FUN_100253c0(0x38);
      if (pvVar5 == (void *)0x0) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 4);
        piVar4 = FUN_100068c0(pvVar5,&DAT_100336d8,(undefined4 *)0x0,*(int **)(iVar1 + 8));
        *(int **)(iVar1 + 0x2c) = piVar4;
      }
      if (*(int *)(*(int *)(param_1 + 4) + 0x2c) == 0) {
        local_8 = -0x7ffbfffe;
      }
    }
    piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x28);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x10))(piVar4);
      piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x28);
      (**(code **)(*piVar4 + 0xc))(piVar4);
    }
    break;
  case 0x17:
    *(int *)(iVar1 + 0x20) = (int)param_3;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x2c) + 0x20) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x20) + 100);
    break;
  case 0x18:
    *(undefined4 *)(iVar1 + 0x58) = *param_3;
    break;
  case 0x19:
    *(undefined4 **)(iVar1 + 0x54) = param_3;
  }
  return local_8;
}


