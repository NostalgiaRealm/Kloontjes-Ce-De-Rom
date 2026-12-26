
/* ==== FUN_0040348a @ 0040348a ==== 
 * signature: undefined __stdcall FUN_0040348a(int * param_1, char param_2)
 * body: 0040348a-004034fe
 */

void FUN_0040348a(int *param_1,char param_2)

{
  short sVar1;
  
  if ((char)((short *)*param_1)[3] == '\0') {
    sVar1 = *(short *)*param_1;
    if (sVar1 == 0) {
      if (DAT_00527a7c != 0) {
        FUN_0043e840(0);
      }
      if (param_2 != '\0') {
        FUN_0044395a(param_1,1,0);
      }
      FUN_00444567(param_1);
    }
    else if (sVar1 == 1) {
      if (DAT_00527a7c != 0) {
        FUN_0043e840(0);
      }
      if (param_2 != '\0') {
        FUN_00441ae0(param_1,1,0);
      }
      FUN_00442140(param_1);
    }
    *(undefined1 *)(*param_1 + 6) = 1;
  }
  return;
}


