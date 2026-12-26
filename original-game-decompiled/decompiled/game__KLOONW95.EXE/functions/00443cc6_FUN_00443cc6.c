
/* ==== FUN_00443cc6 @ 00443cc6 ==== 
 * signature: undefined __stdcall FUN_00443cc6(int * param_1)
 * body: 00443cc6-00443cf7
 */

void FUN_00443cc6(int *param_1)

{
  if (*(int *)(*param_1 + 0x3e) != 0) {
    if (*(int *)(*param_1 + 0x3a) != 0) {
      FUN_00504594();
    }
    *(undefined4 *)(*param_1 + 0x3e) = 0;
    *(undefined4 *)(*param_1 + 0x4e) = 0;
  }
  return;
}


