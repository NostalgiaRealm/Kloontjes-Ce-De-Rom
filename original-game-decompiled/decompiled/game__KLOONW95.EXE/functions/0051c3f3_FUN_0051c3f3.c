
/* ==== FUN_0051c3f3 @ 0051c3f3 ==== 
 * signature: undefined __stdcall FUN_0051c3f3(int * param_1)
 * body: 0051c3f3-0051c42d
 */

void FUN_0051c3f3(int *param_1)

{
  if (param_1[0x5d2] == 0) {
    *(undefined4 *)((int)param_1 + 0x173a) = 0;
  }
  else {
    *(undefined4 *)((int)param_1 + 0x173a) = 1;
    FUN_0051f474(param_1);
    *(undefined4 *)((int)param_1 + 0x173a) = 0;
    param_1[0x5d2] = 0;
  }
  return;
}


