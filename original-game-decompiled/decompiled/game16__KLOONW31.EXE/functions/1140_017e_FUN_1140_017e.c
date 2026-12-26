
/* ==== FUN_1140_017e @ 1140:017e ==== 
 * signature: ulong * __stdcall16far FUN_1140_017e(int param_1, undefined4 param_2, long * param_3, uint param_4)
 * body: 1140:017e-1140:0200;1140:0202-1140:021a;1140:021c-1140:027e
 */

ulong * __stdcall16far FUN_1140_017e(int param_1,undefined4 param_2,long *param_3,uint param_4)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  ulong *puVar4;
  undefined2 uVar5;
  ulong *puVar6;
  undefined4 local_12;
  int local_c;
  long local_a;
  
  local_12 = 0;
  if (*(uint *)((int)param_3 + 0xe) < 0x10) {
    local_a = param_3[8] << 2;
  }
  else {
    local_a = 0;
  }
  uVar2 = param_3[5] + *param_3 + local_a;
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  puVar4 = (ulong *)*(undefined2 *)(iVar3 + 0x40);
  local_c = *(int *)(iVar3 + 0x42);
  if (param_1 != 0) goto LAB_1140_023c;
  if (local_c == 0 && puVar4 == (ulong *)0x0) {
    puVar6 = (ulong *)FUN_1130_05c4(uVar2);
    local_c = (int)((ulong)puVar6 >> 0x10);
    puVar4 = (ulong *)puVar6;
    if (local_c != 0 || puVar4 != (ulong *)0x0) {
      *(undefined2 *)(iVar3 + 0x40) = puVar4;
      *(int *)(iVar3 + 0x42) = local_c;
LAB_1140_021f:
      local_12 = CONCAT22((int)(*puVar4 >> 0x10),(int)*puVar4 + (int)*param_3 + (int)local_a);
    }
  }
  else {
    uVar1 = FUN_10c0_00f4(uVar2,puVar4,local_c);
    if ((char)uVar1 != '\0') goto LAB_1140_021f;
    puVar4 = (ulong *)0x0;
    local_c = 0;
  }
  *(undefined4 *)(iVar3 + 0x3c) = 0;
LAB_1140_023c:
  if (local_c != 0 || puVar4 != (ulong *)0x0) {
    FUN_1088_050a(*param_3,(undefined2 *)(undefined2 *)*puVar4,(uint)(*puVar4 >> 0x10),
                  (undefined2 *)param_3,param_4);
    if (param_1 == 0) {
      *(undefined4 *)(iVar3 + 0x44) = local_12;
    }
    *(byte *)(iVar3 + 0x32) = *(byte *)(iVar3 + 0x32) | 0x20;
  }
  return (ulong *)CONCAT22(local_c,puVar4);
}


