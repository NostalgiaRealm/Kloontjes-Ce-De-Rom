
/* ==== FUN_1190_03e6 @ 1190:03e6 ==== 
 * signature: undefined __stdcall16far FUN_1190_03e6(long * param_1, undefined2 param_2)
 * body: 1190:03e6-1190:0451
 */

void __stdcall16far FUN_1190_03e6(long *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 local_4;
  
  if (*param_1 != 0) {
    local_4 = 0;
    if (0 < *(long *)((int)*(undefined4 *)*param_1 + 8)) {
      iVar1 = 0;
      do {
        FUN_1068_03a2(1,(long *)((int)*(undefined4 *)*param_1 + iVar1 + 0x16),
                      (int)((ulong)*(undefined4 *)*param_1 >> 0x10));
        iVar1 = iVar1 + 6;
        local_4 = local_4 + 1;
      } while ((long)local_4 < *(long *)((int)*(undefined4 *)*param_1 + 8));
    }
    FUN_1068_03a2(1,param_1,param_2);
  }
  return;
}


