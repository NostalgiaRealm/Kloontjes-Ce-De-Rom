
/* ==== FUN_10006e30 @ 10006e30 ==== 
 * signature: undefined __fastcall FUN_10006e30(int param_1)
 * body: 10006e30-10006e65
 */

void __fastcall FUN_10006e30(int param_1)

{
  if (DAT_1002a318 == 0) {
    EndDoc(*(HDC *)(*(int *)(param_1 + 0xc) + 4));
  }
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x34) + 4))(1);
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  DAT_1002a318 = 0;
  return;
}


