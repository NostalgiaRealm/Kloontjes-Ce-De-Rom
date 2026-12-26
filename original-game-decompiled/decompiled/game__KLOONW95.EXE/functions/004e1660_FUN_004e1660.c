
/* ==== FUN_004e1660 @ 004e1660 ==== 
 * signature: undefined __stdcall FUN_004e1660(short param_1)
 * body: 004e1660-004e16c5
 */

void FUN_004e1660(short param_1)

{
  int *piVar1;
  int *local_4;
  
  *DAT_00537374 = 0;
  if (param_1 == 0) {
    DAT_0052ae78 = DAT_005358c8;
    piVar1 = DAT_0052ae78;
  }
  else {
    local_4 = DAT_0052ae70;
    if (DAT_0052ae70 == (int *)0x0) goto LAB_004e16ac;
    do {
      piVar1 = local_4;
      if (*(short *)((int)local_4 + 0x8a) == param_1) break;
      local_4 = (int *)*local_4;
      piVar1 = DAT_0052ae78;
    } while (local_4 != (int *)0x0);
  }
  DAT_0052ae78 = piVar1;
  if (local_4 != (int *)0x0) {
    DAT_00535844 = 0;
    return;
  }
LAB_004e16ac:
  *DAT_00537374 = 0xff3f;
  DAT_00535844 = 0;
  return;
}


