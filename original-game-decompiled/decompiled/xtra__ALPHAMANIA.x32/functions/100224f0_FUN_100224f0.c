
/* ==== FUN_100224f0 @ 100224f0 ==== 
 * signature: undefined __fastcall FUN_100224f0(void * param_1)
 * body: 100224f0-1002262e
 */

void __fastcall FUN_100224f0(void *param_1)

{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  
  piVar1 = (int *)((int)param_1 + 100);
  pvVar2 = (void *)FUN_10006230(0x28,param_1);
  if (pvVar2 == (void *)0x0) {
    *(undefined4 *)(*piVar1 + 0x2c) = 0;
  }
  else {
    piVar3 = FUN_10006120(pvVar2,0,0,0,0,(int)param_1);
    *(int **)(*piVar1 + 0x2c) = piVar3;
  }
  pvVar2 = (void *)FUN_10006230(0x28,param_1);
  if (pvVar2 == (void *)0x0) {
    *(undefined4 *)(*piVar1 + 0x28) = 0;
  }
  else {
    piVar3 = FUN_10006120(pvVar2,0,0,0,0,(int)param_1);
    *(int **)(*piVar1 + 0x28) = piVar3;
  }
  pvVar2 = (void *)FUN_10006230(0x28,param_1);
  if (pvVar2 == (void *)0x0) {
    *(undefined4 *)(*piVar1 + 0x24) = 0;
  }
  else {
    piVar3 = FUN_10006120(pvVar2,0,0,0,0,(int)param_1);
    *(int **)(*piVar1 + 0x24) = piVar3;
  }
  pvVar2 = (void *)FUN_10006230(0x28,param_1);
  if (pvVar2 == (void *)0x0) {
    *(undefined4 *)(*piVar1 + 0x20) = 0;
  }
  else {
    piVar3 = FUN_10006120(pvVar2,0,0,0,0,(int)param_1);
    *(int **)(*piVar1 + 0x20) = piVar3;
  }
  pvVar2 = (void *)FUN_10006230(0x28,param_1);
  if (pvVar2 == (void *)0x0) {
    *(undefined4 *)(*piVar1 + 0x34) = 0;
  }
  else {
    piVar3 = FUN_10006120(pvVar2,0,0,0,0,(int)param_1);
    *(int **)(*piVar1 + 0x34) = piVar3;
  }
  pvVar2 = (void *)FUN_10006230(0x28,param_1);
  if (pvVar2 == (void *)0x0) {
    *(undefined4 *)(*piVar1 + 0x30) = 0;
  }
  else {
    piVar3 = FUN_10006120(pvVar2,0,0,0,0,(int)param_1);
    *(int **)(*piVar1 + 0x30) = piVar3;
  }
  pvVar2 = (void *)FUN_10006230(0x28,param_1);
  if (pvVar2 != (void *)0x0) {
    piVar3 = FUN_10006120(pvVar2,0,0,0,0,(int)param_1);
    *(int **)(*piVar1 + 0x38) = piVar3;
    return;
  }
  *(undefined4 *)(*piVar1 + 0x38) = 0;
  return;
}


