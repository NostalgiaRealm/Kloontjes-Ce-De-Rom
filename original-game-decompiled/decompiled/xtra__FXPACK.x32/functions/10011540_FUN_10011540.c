
/* ==== FUN_10011540 @ 10011540 ==== 
 * signature: undefined __fastcall FUN_10011540(int param_1)
 * body: 10011540-10011567
 */

void __fastcall FUN_10011540(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x114);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if (*(LPVOID *)(param_1 + 0x104) != (LPVOID)0x0) {
    FUN_100320a0(*(LPVOID *)(param_1 + 0x104));
  }
  return;
}


