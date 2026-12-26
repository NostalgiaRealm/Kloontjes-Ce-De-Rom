
/* ==== FUN_10003a40 @ 10003a40 ==== 
 * signature: undefined __fastcall FUN_10003a40(int param_1)
 * body: 10003a40-10003a6b
 */

void __fastcall FUN_10003a40(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_10006890(*DAT_1002a0bc);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x30))(*(undefined4 *)(param_1 + 0x4c));
  *(int **)(param_1 + 0x4c) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(1);
  }
  return;
}


