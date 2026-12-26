
/* ==== FUN_1000cdc0 @ 1000cdc0 ==== 
 * signature: undefined __fastcall FUN_1000cdc0(int param_1)
 * body: 1000cdc0-1000cdf5
 */

void __fastcall FUN_1000cdc0(int param_1)

{
  if (DAT_1003468c == 0) {
    EndDoc(*(HDC *)(*(int *)(param_1 + 0xc) + 4));
  }
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x34) + 4))(1);
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  DAT_1003468c = 0;
  return;
}


