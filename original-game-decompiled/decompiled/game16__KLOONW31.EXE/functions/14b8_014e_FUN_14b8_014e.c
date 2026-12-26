
/* ==== FUN_14b8_014e @ 14b8:014e ==== 
 * signature: long __stdcall16far FUN_14b8_014e(int * param_1, int param_2)
 * body: 14b8:014e-14b8:016e;14b8:0170-14b8:0217
 */

long __stdcall16far FUN_14b8_014e(int *param_1,int param_2)

{
  uint uVar1;
  ulong uVar2;
  long *plVar3;
  undefined2 uVar4;
  int unaff_SS;
  int local_14;
  undefined4 local_12;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_e = 0;
  if (param_2 != 0 || param_1 != (int *)0x0) {
    FUN_1010_03d6(&local_14,unaff_SS,(int *)CONCAT22(param_2,param_1));
    if (param_2 != 0 || param_1 != (int *)0x0) {
      local_12 = (long *)FUN_1618_1e92(0,0,(int *)CONCAT22(param_2,param_1));
      uVar4 = (undefined2)((ulong)local_12 >> 0x10);
      plVar3 = (long *)local_12;
      local_6 = (uint *)CONCAT22(uVar4,(uint *)((int)plVar3[1] + (int)plVar3));
      local_a = *local_12 - plVar3[1];
      while (0 < local_a) {
        uVar1 = *local_6;
        uVar2 = (ulong)local_6 >> 0x10;
        local_6 = (uint *)CONCAT22((int)uVar2,(uint *)((int)(uint *)local_6 + uVar1));
        local_e = local_e + 1;
        local_a._2_2_ = (int)((ulong)local_a >> 0x10);
        local_a = CONCAT22((local_a._2_2_ - ((int)uVar1 >> 0xf)) - (uint)((uint)local_a < uVar1),
                           (uint)local_a - uVar1);
      }
    }
    FUN_1010_0404();
    return local_e;
  }
  return 0;
}


