
/* ==== FUN_1610_5618 @ 1610:5618 ==== 
 * signature: undefined2 __stdcall16far FUN_1610_5618(uint * param_1, undefined4 param_2)
 * body: 1610:5618-1610:56e1
 */

undefined2 __stdcall16far FUN_1610_5618(uint *param_1,undefined4 param_2)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int local_1a;
  undefined2 uStack_18;
  int local_16;
  undefined2 uStack_14;
  uint local_12 [2];
  uint local_e;
  uint local_a [2];
  undefined1 local_5;
  uint local_4;
  
  local_5 = 0;
  local_4 = *(int *)((int)param_2 + 0x12) - *(int *)((int)param_2 + 0xe);
  if (((int)local_4 < *(int *)((int)param_2 + 0x20)) && (0x20 < (int)local_4)) {
    local_5 = 1;
    FUN_1010_0bd8(*(int *)((int)param_2 + 0x20) - local_4,0x10,0,0,local_12,unaff_SS);
    local_1a = (int)*(undefined4 *)((int)param_2 + 6);
    _local_1a = CONCAT22((int)((ulong)*(undefined4 *)((int)param_2 + 6) >> 0x10),local_1a + 0x10);
    local_16 = (int)*(undefined4 *)((int)param_2 + 10);
    _local_16 = CONCAT22((int)((ulong)*(undefined4 *)((int)param_2 + 10) >> 0x10),local_16 + -0x20);
    local_a[1] = 0;
    local_a[0] = *(uint *)((int)param_2 + 0x22);
    if ((int)local_e < (int)local_a[0]) {
      local_a[0] = local_e;
    }
    FUN_1090_0000((int *)CONCAT22(unaff_SS,&local_1a),local_12,unaff_SS,local_a,unaff_SS);
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    puVar1 = (uint *)param_1;
    puVar1[1] = *(int *)((int)param_2 + 8) + 1;
    puVar1[3] = *(int *)((int)param_2 + 0xc) - 1;
    *param_1 = local_a[0];
    local_4 = local_a[0] + 0x10;
    puVar1[2] = local_4;
  }
  return CONCAT11((char)(local_4 >> 8),local_5);
}


