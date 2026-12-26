
/* ==== FUN_004182d9 @ 004182d9 ==== 
 * signature: undefined __stdcall FUN_004182d9(undefined4 * param_1)
 * body: 004182d9-00418371
 */

void FUN_004182d9(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)*param_1;
  if (*(short *)((int)param_1 + 6) != 0) {
    puVar3 = (undefined4 *)FUN_0041422f((short)param_1[1]);
    if ((puVar3 != (undefined4 *)0x0) && ((undefined4 *)*puVar3 != (undefined4 *)0x0)) {
      FUN_0045d38b((int)piVar1,(undefined4 *)*puVar3);
    }
    piVar2 = (int *)*piVar1;
    if (((puVar3 != (undefined4 *)0x0) && (puVar3[1] != 0)) && (piVar2 != (int *)0x0)) {
      FUN_00490e3a(DAT_0052e602,*(uint **)(*piVar2 + 4));
      *(undefined4 *)(*piVar2 + 4) = 0;
    }
    FUN_00414f22(piVar1,0);
    FUN_00414e96(piVar1,0);
  }
  *(undefined2 *)(param_1 + 2) = 0x10;
  FUN_004175f2(param_1);
  FUN_0041511b((uint *)*piVar1);
  FUN_00415b80(param_1[1],(void *)*param_1);
  FUN_00439147(DAT_0052e60a,param_1[1]);
  return;
}


