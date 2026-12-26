
/* ==== FUN_1000b830 @ 1000b830 ==== 
 * signature: int * __stdcall FUN_1000b830(int param_1, uint param_2, uint param_3)
 * body: 1000b830-1000b980
 */

int * FUN_1000b830(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  void *pvVar7;
  uint uVar8;
  int *piVar9;
  undefined4 local_70 [28];
  
  piVar9 = (int *)0x0;
  iVar1 = *(int *)(param_1 + 4);
  piVar5 = *(int **)(iVar1 + 0x1c);
  if (piVar5 != (int *)0x0) {
    iVar2 = *(int *)(iVar1 + 0x20);
    FUN_100062f0(*(void **)(*(int *)(iVar2 + 100) + 0x38),*(int *)(iVar1 + 0x60),
                 *(int *)(iVar1 + 0x5c),*(int *)(iVar1 + 0x68),*(int *)(iVar1 + 100));
    iVar1 = *(int *)(param_1 + 4);
    if (0 < *(int *)(iVar1 + 0x38)) {
      if (1 < *(int *)(iVar1 + 0x38)) {
        uVar8 = (int)*(uint *)(iVar1 + 0x3c) >> 0x1f;
        iVar2 = *(int *)(iVar1 + 0x48 +
                        (((*(uint *)(iVar1 + 0x3c) ^ uVar8) - uVar8 & 1 ^ uVar8) - uVar8) * 4);
        if (iVar2 != 0) {
          pvVar3 = *(void **)(iVar1 + 0x2c);
          do {
            pvVar7 = pvVar3;
            pvVar3 = *(void **)((int)pvVar7 + 4);
          } while (pvVar3 != (void *)0x0);
          piVar5 = FUN_10006f60(pvVar7,param_2,param_3,iVar2);
          return piVar5;
        }
      }
      piVar4 = (int *)piVar5[0xd];
      piVar9 = piVar4 + 1;
      if (piVar4 == (int *)0x0) {
        piVar9 = (int *)0x0;
      }
      FUN_100014f0(local_70,piVar4,piVar9);
      pvVar3 = *(void **)(*(int *)(param_1 + 4) + 0x2c);
      do {
        pvVar7 = pvVar3;
        pvVar3 = *(void **)((int)pvVar7 + 4);
      } while (pvVar3 != (void *)0x0);
      piVar9 = FUN_10006f60(pvVar7,param_2,param_3,local_70);
      (**(code **)(*(int *)piVar5[0xd] + 8))();
      FUN_100015c0(local_70);
      return piVar9;
    }
    FUN_10006180(local_70,piVar5);
    FUN_100063a0(local_70,*(int **)(*(int *)(iVar2 + 100) + 0x38));
    uVar8 = FUN_10006400((int)local_70);
    uVar6 = FUN_100063f0(local_70);
    piVar9 = (int *)FUN_10002850(piVar5,uVar6,uVar8,param_3,param_2);
    FUN_10006210();
  }
  return piVar9;
}


