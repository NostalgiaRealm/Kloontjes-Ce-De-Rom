
/* ==== FUN_1498_0020 @ 1498:0020 ==== 
 * signature: undefined2 __stdcall16far FUN_1498_0020(int param_1, uint * param_2)
 * body: 1498:0020-1498:0075
 */

undefined2 __stdcall16far FUN_1498_0020(int param_1,uint *param_2)

{
  undefined2 uVar1;
  undefined2 local_4;
  
  uVar1 = (undefined2)((ulong)param_2 >> 0x10);
  if (*(long *)param_2 != 0) {
    FUN_1600_de92((int *)(uint *)param_2,uVar1);
    if ((param_1 < 1) || (*(int *)((int)**(undefined4 **)param_2 + 8) < param_1)) {
      local_4 = 0xffff;
    }
    else {
      FUN_10c8_0122((long)(param_1 + -1),(undefined4 *)*(undefined4 **)param_2,
                    (int)((ulong)*(undefined4 **)param_2 >> 0x10));
    }
    FUN_1600_de68((uint *)param_2,uVar1);
  }
  return local_4;
}


