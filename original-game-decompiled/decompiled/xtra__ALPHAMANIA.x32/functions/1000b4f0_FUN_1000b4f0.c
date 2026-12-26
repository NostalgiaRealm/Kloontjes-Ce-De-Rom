
/* ==== FUN_1000b4f0 @ 1000b4f0 ==== 
 * signature: int __stdcall FUN_1000b4f0(int param_1, int * param_2, undefined4 param_3, undefined4 * param_4, undefined4 param_5, undefined4 param_6, void * param_7)
 * body: 1000b4f0-1000b663
 */

/* WARNING: Removing unreachable block (ram,0x1000b596) */

int FUN_1000b4f0(int param_1,int *param_2,undefined4 param_3,undefined4 *param_4,undefined4 param_5,
                undefined4 param_6,void *param_7)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  void *this;
  int *piVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  int local_10 [4];
  
  pvVar2 = param_7;
  if (param_2 == (int *)0x0) {
    iVar3 = FUN_10022160(param_7,local_10,&param_3);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_100229e0(local_10,&DAT_100336d8);
    if (iVar3 != 0) {
      return 0;
    }
    this = (void *)FUN_100253c0(0x38);
    if (this == (void *)0x0) {
      param_2 = (int *)0x0;
    }
    else {
      param_2 = FUN_100068c0(this,local_10,param_4,*(int **)(*(int *)(param_1 + 4) + 8));
    }
    if (param_2 == (int *)0x0) {
      return -0x7ffbfffe;
    }
    iVar3 = *(int *)(param_1 + 4);
    piVar4 = FUN_10006fa0(*(int **)(iVar3 + 0x2c));
    *(int **)(iVar3 + 0x2c) = piVar4;
    FUN_10006f10(param_2);
    piVar4 = param_2;
    do {
      piVar5 = piVar4;
      piVar4 = (int *)*piVar5;
    } while (piVar4 != (int *)0x0);
    *(int **)(*(int *)(param_1 + 4) + 0x2c) = piVar5;
  }
  iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x1c) + 0x30);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = iVar3 + 4;
  }
  puVar7 = local_18;
  puVar6 = local_14;
  iVar1 = *(int *)((int)pvVar2 + 100);
  (**(code **)(*(int *)param_2[2] + 0x40))((int *)param_2[2],param_5,param_6,iVar3);
  FUN_1000b670(param_1);
  if ((puVar6 != (undefined1 *)0x0) &&
     (piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x28), piVar4 != (int *)0x0)) {
    (**(code **)(*piVar4 + 0x10))(piVar4);
  }
  if ((puVar7 != (undefined1 *)0x0) &&
     (piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x28), piVar4 != (int *)0x0)) {
    (**(code **)(*piVar4 + 0xc))(piVar4);
  }
  return iVar1;
}


