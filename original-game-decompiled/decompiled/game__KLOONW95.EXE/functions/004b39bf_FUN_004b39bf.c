
/* ==== FUN_004b39bf @ 004b39bf ==== 
 * signature: undefined4 __stdcall FUN_004b39bf(int * param_1, int param_2)
 * body: 004b39bf-004b3a17
 */

undefined4 FUN_004b39bf(int *param_1,int param_2)

{
  short sVar1;
  short sStack_a;
  undefined4 local_8;
  
  sVar1 = 1;
  local_8 = FUN_004161a3(0);
  if (0 < *(short *)(*(int *)*DAT_0052d490 + 8)) {
    do {
      local_8 = FUN_00416719(sVar1,param_1,param_2);
      sStack_a = (short)((uint)local_8 >> 0x10);
      if (sStack_a != 0) {
        return local_8;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 <= *(short *)(*(int *)*DAT_0052d490 + 8));
  }
  return local_8;
}


