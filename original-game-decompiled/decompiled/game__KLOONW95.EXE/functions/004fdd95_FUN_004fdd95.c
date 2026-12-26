
/* ==== FUN_004fdd95 @ 004fdd95 ==== 
 * signature: undefined __stdcall FUN_004fdd95(int param_1, undefined4 param_2)
 * body: 004fdd95-004fde05
 */

void FUN_004fdd95(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x6e) != '\0') {
    if (param_1 == DAT_0052b234) {
      if (DAT_0052b238 != DAT_0052b234) {
        FUN_004fd858(param_1);
        FUN_004fc93b(DAT_0052b238,DAT_0052b234,1);
      }
      DAT_0052b234 = 0;
      DAT_0052b238 = 0;
    }
    else {
      SendMessageA(*(HWND *)(**(int **)(param_1 + 0x82) + 0x10),0xa1,2,
                   CONCAT22((undefined2)param_2,param_2._2_2_));
    }
  }
  return;
}


