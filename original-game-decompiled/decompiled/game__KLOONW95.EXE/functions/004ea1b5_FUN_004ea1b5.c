
/* ==== FUN_004ea1b5 @ 004ea1b5 ==== 
 * signature: int __stdcall FUN_004ea1b5(int * param_1, int * param_2, int * param_3)
 * body: 004ea1b5-004ea35b
 */

int FUN_004ea1b5(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  iVar4 = 0;
  puVar2 = (uint *)FUN_00502f4f(0x164,3);
  *param_2 = (int)puVar2;
  if (puVar2 != (uint *)0x0) {
    FUN_005038de(puVar2);
    iVar1 = *(int *)*param_2;
    iVar3 = (**(code **)(*param_1 + 0xc))(param_1,0,1);
    if (iVar3 == 0) {
      iVar3 = FUN_004e9a24();
      if (iVar3 == 0) {
        puVar2 = (uint *)FUN_00502f4f(*(uint *)(iVar1 + 4),1);
        *param_3 = (int)puVar2;
        if (puVar2 != (uint *)0x0) {
          FUN_005038de(puVar2);
          iVar3 = *(int *)(iVar1 + 4);
          (**(code **)(*param_1 + 0x14))(param_1,*(undefined4 *)*param_3,iVar3,&local_8);
          if ((local_8 < 1) || (iVar4 = 1, iVar3 < local_8)) {
            iVar4 = 0;
          }
          if (iVar4 != 0) {
            if (local_8 < iVar3) {
              *(int *)(iVar1 + 4) = local_8;
              *(int *)(iVar1 + 0x28) = local_8 / *(int *)(iVar1 + 0x50);
              if (local_8 < *(int *)(iVar1 + 8)) {
                *(int *)(iVar1 + 8) = local_8;
                *(int *)(iVar1 + 0xc) = local_8 / *(int *)(iVar1 + 0x50);
              }
              if (local_8 < *(int *)(iVar1 + 0x10)) {
                *(undefined4 *)(iVar1 + 0x10) = 0;
                *(undefined4 *)(iVar1 + 0x14) = 0;
                *(undefined4 *)(iVar1 + 0x18) = 0;
                *(undefined4 *)(iVar1 + 0x1c) = 0;
              }
              if (local_8 < *(int *)(iVar1 + 0x18)) {
                *(int *)(iVar1 + 0x18) = local_8;
                *(int *)(iVar1 + 0x1c) = local_8 / *(int *)(iVar1 + 0x50);
              }
              if (local_8 < *(int *)(iVar1 + 0x20)) {
                *(int *)(iVar1 + 0x20) = local_8;
                *(int *)(iVar1 + 0x24) = local_8 / *(int *)(iVar1 + 0x50);
              }
              FUN_00503904((uint *)*param_3);
              puVar2 = FUN_0050386e((uint *)*param_3,local_8);
              if (puVar2 != (uint *)0x0) {
                *param_3 = (int)puVar2;
              }
              FUN_005038de((uint *)*param_3);
            }
            if (*(int *)(iVar1 + 0x44) == 0x10) {
              FUN_0040aa8e(*(undefined2 **)*param_3,*(int *)(iVar1 + 4) / 2);
            }
            FUN_00503904((uint *)*param_3);
          }
        }
      }
      (**(code **)(*param_1 + 0x10))(param_1);
    }
    FUN_00503904((uint *)*param_2);
    if (iVar4 == 0) {
      if (*param_2 != 0) {
        FUN_00502f6f(param_2);
      }
      if (*param_3 != 0) {
        FUN_00502f6f(param_3);
      }
    }
  }
  return iVar4;
}


