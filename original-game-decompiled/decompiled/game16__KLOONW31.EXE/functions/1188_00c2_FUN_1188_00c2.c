
/* ==== FUN_1188_00c2 @ 1188:00c2 ==== 
 * signature: undefined2 __stdcall16far FUN_1188_00c2(long param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1188:00c2-1188:0154;1188:0156-1188:017a
 */

undefined2 __stdcall16far FUN_1188_00c2(long param_1,undefined4 *param_2,int param_3)

{
  ulong uVar1;
  bool bVar2;
  ulong *puVar3;
  undefined4 local_6;
  
  uVar1 = *(ulong *)((int)*param_2 + 0xc);
  local_6._2_2_ = (int)(uVar1 >> 0x10);
  if (param_1 <= (long)uVar1) goto LAB_1188_0165;
  bVar2 = local_6._2_2_ < 1;
  local_6 = uVar1;
  if ((bVar2) && (((long)uVar1 < 0 || ((uint)uVar1 < 2)))) {
    local_6 = 2;
  }
  local_6 = param_1 + CONCAT22(local_6._2_2_ >> 1,
                               (int)(CONCAT12((local_6 & 0x10000) != 0,(undefined2)local_6) >> 1));
  if ((long)local_6 < 0) {
LAB_1188_0123:
    local_6 = param_1;
    if (param_1 < 0) {
      local_6 = 0x7fffffff;
    }
    puVar3 = FUN_1078_02d4(3,local_6,param_2,param_3);
    if (puVar3 == (ulong *)0x0) {
      return 0;
    }
  }
  else {
    puVar3 = FUN_1078_02d4(3,local_6,param_2,param_3);
    if ((int)((ulong)puVar3 >> 0x10) == 0 && (ulong *)puVar3 == (ulong *)0x0) goto LAB_1188_0123;
  }
  *(ulong *)((int)*param_2 + 0xc) = local_6;
LAB_1188_0165:
  *(long *)((int)*param_2 + 8) = param_1;
  return (int)CONCAT31((int3)((ulong)param_1 >> 8),1);
}


