
/* ==== FUN_004e2662 @ 004e2662 ==== 
 * signature: undefined4 __fastcall FUN_004e2662(int param_1)
 * body: 004e2662-004e2681
 */

undefined4 __fastcall FUN_004e2662(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_004e2662(*(int *)(param_1 + 0x14));
  }
  return 1;
}


