
/* ==== FUN_1001f2a0 @ 1001f2a0 ==== 
 * signature: undefined __fastcall FUN_1001f2a0(void * param_1)
 * body: 1001f2a0-1001f3a1
 */

void __fastcall FUN_1001f2a0(void *param_1)

{
  LPVOID pvVar1;
  int *piVar2;
  
  pvVar1 = *(LPVOID *)((int)param_1 + 100);
  *(undefined4 *)((int)param_1 + 0xa8) = 0;
  if (pvVar1 != (LPVOID)0x0) {
    FUN_10006080((int)pvVar1);
    FUN_100253b0(pvVar1);
    *(undefined4 *)((int)param_1 + 100) = 0;
  }
  if (*(int *)((int)param_1 + 0x48) != 0) {
    FUN_1001fd20(param_1,*(int *)((int)param_1 + 0x48));
  }
  if (*(int *)((int)param_1 + 0x4c) != 0) {
    FUN_1001fd20(param_1,*(int *)((int)param_1 + 0x4c));
  }
  piVar2 = *(int **)((int)param_1 + 0x6c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)((int)param_1 + 0x6c) = 0;
  }
  piVar2 = *(int **)((int)param_1 + 0x70);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)((int)param_1 + 0x70) = 0;
  }
  piVar2 = *(int **)((int)param_1 + 0x80);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)((int)param_1 + 0x80) = 0;
  }
  piVar2 = *(int **)((int)param_1 + 0x78);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)((int)param_1 + 0x78) = 0;
  }
  piVar2 = *(int **)((int)param_1 + 0x74);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)((int)param_1 + 0x74) = 0;
  }
  piVar2 = *(int **)((int)param_1 + 0x7c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  piVar2 = *(int **)((int)param_1 + 0x90);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  piVar2 = *(int **)((int)param_1 + 0x84);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)((int)param_1 + 0x84) = 0;
  }
  if (param_1 != (void *)0x0) {
    FUN_1001f290();
    FUN_100253b0(param_1);
  }
  return;
}


