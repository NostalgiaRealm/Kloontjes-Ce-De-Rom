
/* ==== FUN_004b3a18 @ 004b3a18 ==== 
 * signature: undefined4 __stdcall FUN_004b3a18(byte * param_1, short param_2)
 * body: 004b3a18-004b3a70
 */

undefined4 FUN_004b3a18(byte *param_1,short param_2)

{
  short sVar1;
  short sStack_a;
  undefined4 local_8;
  
  sVar1 = 1;
  local_8 = FUN_004161a3(0);
  if (0 < *(short *)(*(int *)*DAT_0052d490 + 8)) {
    do {
      local_8 = FUN_004167ab(sVar1,param_1,param_2);
      sStack_a = (short)((uint)local_8 >> 0x10);
      if (sStack_a != 0) {
        return local_8;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 <= *(short *)(*(int *)*DAT_0052d490 + 8));
  }
  return local_8;
}


