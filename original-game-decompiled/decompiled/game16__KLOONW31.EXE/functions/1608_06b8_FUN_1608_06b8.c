
/* ==== FUN_1608_06b8 @ 1608:06b8 ==== 
 * signature: undefined4 __stdcall16far FUN_1608_06b8(ulong * param_1, undefined2 param_2, undefined4 param_3, undefined4 param_4, uint param_5)
 * body: 1608:06b8-1608:0712;1608:0714-1608:0772;1608:0774-1608:07a4
 */

/* WARNING: Removing unreachable block (ram,0x1608076c) */

undefined4 __stdcall16far
FUN_1608_06b8(ulong *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  ulong uVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  ulong local_12;
  int local_e;
  undefined2 uStack_c;
  int local_a;
  
  uVar3 = 0;
  local_a = 0;
  uVar1 = *param_1;
  local_12 = 0;
  local_e = (int)param_3;
  uStack_c = (undefined2)((ulong)param_3 >> 0x10);
  FUN_1008_199e(unaff_CS,param_5,(uint)param_4,(uint)((ulong)param_4 >> 0x10),0);
  for (; uVar1 != 0; uVar1 = uVar1 - uVar2) {
    if (uVar1 < 0x7e01) {
      local_a = (int)uVar1;
    }
    else {
      local_a = 0x7e00;
    }
    uVar3 = uStack_c;
    uVar2 = FUN_1008_1b0c(0x1008,param_5,CONCAT22(uStack_c,local_e),local_a);
    if (uVar2 == 0) break;
    local_e = local_e + uVar2;
    local_12 = local_12 + uVar2;
  }
  if (*param_1 != local_12) {
    local_a = -0x7ffc;
    uVar3 = 0x54;
  }
  *param_1 = local_12;
  return CONCAT22(local_a,uVar3);
}


