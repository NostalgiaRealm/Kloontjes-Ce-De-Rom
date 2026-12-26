
/* ==== FUN_004b3969 @ 004b3969 ==== 
 * signature: undefined4 __stdcall FUN_004b3969(byte * param_1)
 * body: 004b3969-004b39be
 */

undefined4 FUN_004b3969(byte *param_1)

{
  short sVar1;
  short sStack_a;
  undefined4 local_8;
  
  sVar1 = 1;
  local_8 = FUN_004161a3(0);
  if (0 < *(short *)(*(int *)*DAT_0052d490 + 8)) {
    do {
      local_8 = FUN_0041665c(sVar1,param_1);
      sStack_a = (short)((uint)local_8 >> 0x10);
      if (sStack_a != 0) {
        return local_8;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 <= *(short *)(*(int *)*DAT_0052d490 + 8));
  }
  return local_8;
}


