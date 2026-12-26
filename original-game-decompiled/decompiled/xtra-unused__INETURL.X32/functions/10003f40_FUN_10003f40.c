
/* ==== FUN_10003f40 @ 10003f40 ==== 
 * signature: undefined __fastcall FUN_10003f40(undefined4 * param_1)
 * body: 10003f40-10003ffa
 */

void __fastcall FUN_10003f40(undefined4 *param_1)

{
  LPVOID pvVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_1000e358;
  pvVar1 = *(LPVOID *)(param_1[1] + 0x1d58);
  if ((pvVar1 != (LPVOID)0x0) && (*(int *)(param_1[1] + 0x1d5c) != 0)) {
    FUN_100065c0(pvVar1);
    *(undefined4 *)(param_1[1] + 0x1d58) = 0;
  }
  if (*(undefined4 **)(param_1[1] + 0x1e00) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1[1] + 0x1e00))(1);
    *(undefined4 *)(param_1[1] + 0x1e00) = 0;
  }
  if (*(undefined4 **)(param_1[1] + 0x1e04) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1[1] + 0x1e04))(1);
    *(undefined4 *)(param_1[1] + 0x1e04) = 0;
  }
  piVar2 = *(int **)(param_1[1] + 0x1c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x40))(piVar2,*(undefined4 *)(param_1[1] + 0x18));
    (**(code **)(**(int **)(param_1[1] + 0x1c) + 8))(*(int **)(param_1[1] + 0x1c));
    *(undefined4 *)(param_1[1] + 0x1c) = 0;
  }
  piVar2 = *(int **)(param_1[1] + 0x20);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(param_1[1] + 0x20) = 0;
  }
  return;
}


