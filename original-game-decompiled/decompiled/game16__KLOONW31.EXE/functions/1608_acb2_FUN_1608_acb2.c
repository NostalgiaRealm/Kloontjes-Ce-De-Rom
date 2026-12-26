
/* ==== FUN_1608_acb2 @ 1608:acb2 ==== 
 * signature: undefined __stdcall16far FUN_1608_acb2(int * param_1, int * param_2, undefined2 param_3)
 * body: 1608:acb2-1608:ad74;1608:ad76-1608:ae26;1608:ae28-1608:ae38
 */

void __stdcall16far FUN_1608_acb2(int *param_1,int *param_2,undefined2 param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lStack_1c;
  long local_e;
  undefined4 local_a;
  long local_6;
  
  local_e = 0;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if ((((*param_2 < 0x770) || (0x7f8 < *param_2)) || (param_2[1] < 1)) || (0xc < param_2[1])) {
    ((int *)param_1)[1] = 0;
    *param_1 = 0;
  }
  else {
    uVar2 = *param_2 - 0x770;
    local_6 = (long)(int)uVar2;
    if (((int)uVar2 < 0) || (0x60 < uVar2)) {
      local_e = 1;
    }
    lStack_1c = (long)(int)uVar2;
    uVar3 = ((int)uVar2 >> 0xf) + (uint)(0xfffc < uVar2);
    local_a = (lStack_1c * 0x16d +
              CONCAT22(uVar3 >> 2,
                       (int)(CONCAT12((uVar3 >> 1 & 1) != 0,
                                      (int)(CONCAT12((uVar3 & 1) != 0,*param_2 + -0x76d) >> 1)) >> 1
                            ))) - local_e;
    if (((uVar2 & 3) == 0) && ((local_6 + 4U) % 100 != 0)) {
      *(undefined1 *)0xadb1 = 0x1d;
    }
    else {
      *(undefined1 *)0xadb1 = 0x1c;
    }
    local_6 = (long)(param_2[1] + -1);
    if (param_2[1] + -1 != 0) {
      do {
        local_6 = local_6 + -1;
        local_a = CONCAT22(local_a._2_2_ +
                           (uint)CARRY2((uint)local_a,(uint)*(byte *)((int)local_6 + -0x5250)),
                           (uint)local_a + *(byte *)((int)local_6 + -0x5250));
      } while (local_6 != 0);
    }
    lVar1 = ((param_2[2] + local_a) * 0x18 + (long)param_2[3]) * 0xe10 + (long)(param_2[4] * 0x3c) +
            (long)param_2[5];
    uVar2 = (uint)lVar1;
    *param_1 = uVar2 + 0xae80;
    ((int *)param_1)[1] = ((int)((ulong)lVar1 >> 0x10) + -1) - (uint)(uVar2 < 0x5180);
  }
  return;
}


