
/* ==== FUN_0041dc26 @ 0041dc26 ==== 
 * signature: undefined __stdcall FUN_0041dc26(undefined4 * param_1, undefined4 * param_2)
 * body: 0041dc26-0041dd32
 */

void FUN_0041dc26(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined4 *local_10;
  void *local_c;
  undefined4 *local_8;
  
  local_10 = (undefined4 *)0x0;
  local_8 = (undefined4 *)0x0;
  piVar1 = *(int **)*param_1;
  local_c = (void *)(*piVar1 + (int)piVar1);
  DAT_0052e600 = FUN_00503696(local_c,&local_10,piVar1[1]);
  cVar2 = FUN_0043574b();
  if (cVar2 == '\0') {
    FUN_00435037(local_10,(int *)*param_2);
    if (piVar1[2] < 1) {
      FUN_004eed58((int *)*param_2);
    }
    else {
      local_c = (void *)((int)local_c + piVar1[1]);
      DAT_0052e600 = FUN_00503696(local_c,&local_8,piVar1[2]);
      cVar2 = FUN_0043574b();
      if (cVar2 == '\0') {
        bVar3 = *(short *)(*(int *)*param_2 + 0x3c) == 0;
        if (bVar3) {
          FUN_004dd934((short *)(*(int *)*param_2 + 8),-2000,-2000);
          FUN_004ee5e2(&DAT_00527654,1,(int *)*param_2);
        }
        FUN_004f23d6(0,(int)*(short *)(*(int *)*param_2 + 0x3c),local_8,0,(int *)*param_2);
        if (bVar3) {
          FUN_004ed800(0,(int)*(short *)(*(int *)*param_2 + 0x3c),(int *)*param_2);
          FUN_004ee139((int *)*param_2);
          FUN_004dd934((short *)(*(int *)*param_2 + 8),2000,2000);
        }
      }
    }
  }
  FUN_00434ed7(param_1);
  FUN_00434ed7(&local_8);
  return;
}


