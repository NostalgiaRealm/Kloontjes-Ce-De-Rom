
/* ==== FUN_10001e63 @ 10001e63 ==== 
 * signature: undefined __fastcall FUN_10001e63(int param_1)
 * body: 10001e63-10001eb0
 */

void __fastcall FUN_10001e63(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(char *)(param_1 + 500) != '\0') {
      (**(code **)(*(int *)(param_1 + 0x1ec) + 0xc))(param_1,*(int *)(param_1 + 0x1ec));
    }
    FUN_10003773(param_1);
    piVar1 = *(int **)(param_1 + 0xa04);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x10))(piVar1);
      piVar1 = *(int **)(param_1 + 0xa04);
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}


