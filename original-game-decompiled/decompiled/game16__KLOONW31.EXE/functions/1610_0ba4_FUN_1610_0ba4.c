
/* ==== FUN_1610_0ba4 @ 1610:0ba4 ==== 
 * signature: int __stdcall16far FUN_1610_0ba4(long param_1, long param_2)
 * body: 1610:0ba4-1610:0be4;1610:0be6-1610:0c26;1610:0c28-1610:0ca7
 */

int __stdcall16far FUN_1610_0ba4(long param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  long local_a;
  undefined4 local_6;
  
  if (param_1 == 0x10000) {
    return (int)param_2;
  }
  if (param_1 == 0) {
    if (-1 < param_2) {
      return -1;
    }
    return 0;
  }
  local_a = param_1;
  if (param_2 < 0) {
    local_6 = CONCAT22(-(param_2._2_2_ + (uint)((int)param_2 != 0)),-(int)param_2);
    if (-1 < param_1) {
LAB_1610_0c1a:
      bVar1 = true;
      goto LAB_1610_0c59;
    }
    local_a = CONCAT22(-(param_1._2_2_ + (uint)((int)param_1 != 0)),-(int)param_1);
  }
  else {
    local_6 = param_2;
    if (param_1 < 0) {
      local_a = CONCAT22(-(param_1._2_2_ + (uint)((int)param_1 != 0)),-(int)param_1);
      goto LAB_1610_0c1a;
    }
  }
  bVar1 = false;
LAB_1610_0c59:
  if (local_6 >> 0xf < local_a) {
    iVar2 = (int)(CONCAT44((local_6 >> 0x10) + (ulong)CARRY4(local_6 * 0x10000,local_a >> 1),
                           local_6 * 0x10000 + (local_a >> 1)) / (sqword)local_a);
  }
  else {
    iVar2 = -1;
  }
  if (bVar1) {
    iVar2 = -iVar2;
  }
  return iVar2;
}


