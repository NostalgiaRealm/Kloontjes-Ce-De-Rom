
/* ==== FUN_0042f38c @ 0042f38c ==== 
 * signature: undefined __stdcall FUN_0042f38c(int param_1, short param_2)
 * body: 0042f38c-0042f3c5
 */

void FUN_0042f38c(int param_1,short param_2)

{
  if (*(int *)(param_1 + 0x9c) != 0) {
    if (*(uint **)(param_1 + 0xa0) != (uint *)0x0) {
      FUN_004ed568(*(uint **)(param_1 + 0xa0));
    }
    FUN_0042f346(param_1,param_2,*(short *)**(undefined4 **)(param_1 + 0x9c) + 1);
  }
  return;
}


