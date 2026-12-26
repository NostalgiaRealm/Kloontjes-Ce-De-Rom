
/* ==== FUN_004f8061 @ 004f8061 ==== 
 * signature: undefined __stdcall FUN_004f8061(short param_1, short param_2)
 * body: 004f8061-004f80b8
 */

void FUN_004f8061(short param_1,short param_2)

{
  int iVar1;
  
  if (*(int *)(DAT_0052e60a + 0x5f00) != 0) {
    if (DAT_0052e5f3 != '\0') {
      iVar1 = FUN_0041701e(*(undefined4 *)(DAT_0052e60a + 0x5f0e));
      FUN_004de30f((uint *)(iVar1 + 0x1e));
    }
    FUN_004360a4((int)param_1,(int)param_2,*(int **)(DAT_0052e60a + 0x5f00));
    if (DAT_0052e5f3 != '\0') {
      FUN_00434df9();
    }
  }
  return;
}


