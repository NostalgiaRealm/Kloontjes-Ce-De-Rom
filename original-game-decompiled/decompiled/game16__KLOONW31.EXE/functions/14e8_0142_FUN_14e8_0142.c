
/* ==== FUN_14e8_0142 @ 14e8:0142 ==== 
 * signature: ulong __stdcall16far FUN_14e8_0142(long * param_1)
 * body: 14e8:0142-14e8:01ce
 */

ulong __stdcall16far FUN_14e8_0142(long *param_1)

{
  byte *pbVar1;
  undefined2 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined2 unaff_SS;
  ulong uVar6;
  long local_6;
  
  if (DAT_1628_2828 == '\0') {
    uVar6 = FUN_15e8_9468((long *)param_1,param_1._2_2_);
    return uVar6;
  }
  puVar2 = (undefined2 *)((long *)param_1)[1];
  pbVar1 = (byte *)*puVar2;
  local_6 = ((long *)param_1)[4];
  pbVar3 = pbVar1 + (int)((long *)param_1)[2];
  do {
    pbVar4 = pbVar3;
    if (local_6 < 1) break;
    pbVar5 = pbVar3;
    if ((uint)*pbVar3 == *(uint *)&DAT_1628_26a4) {
      pbVar4 = pbVar3 + 1;
      if (local_6 + -1 < 1) break;
      pbVar4 = pbVar3 + 2;
      local_6 = local_6 + -2;
      pbVar5 = pbVar4;
      if (local_6 < 1) break;
    }
    local_6 = local_6 + -1;
    pbVar4 = pbVar5 + 1;
    pbVar3 = pbVar4;
  } while (*pbVar5 != 0xd);
  return CONCAT22(-(uint)(pbVar4 < pbVar1),(int)pbVar4 - (int)pbVar1);
}


