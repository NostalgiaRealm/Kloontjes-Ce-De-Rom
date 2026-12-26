
/* ==== FUN_10005840 @ 10005840 ==== 
 * signature: undefined __fastcall FUN_10005840(int param_1)
 * body: 10005840-1000586b
 */

void __fastcall FUN_10005840(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_1000c7f0(*DAT_1003431c);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x30))(*(undefined4 *)(param_1 + 0x4c));
  *(int **)(param_1 + 0x4c) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(1);
  }
  return;
}


