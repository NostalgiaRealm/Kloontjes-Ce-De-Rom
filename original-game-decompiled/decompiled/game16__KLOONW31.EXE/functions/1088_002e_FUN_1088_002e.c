
/* ==== FUN_1088_002e @ 1088:002e ==== 
 * signature: undefined __stdcall16far FUN_1088_002e(int * param_1, byte param_2)
 * body: 1088:002e-1088:01e8
 */

void __stdcall16far FUN_1088_002e(int *param_1,byte param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined2 local_18 [4];
  undefined4 local_10 [2];
  int local_8;
  long local_6;
  
  uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1628_2b18;
  if ((*(long *)(iVar3 + 0x68) != 0) &&
     (uVar2 = *(undefined4 *)(iVar3 + 0x68), *(long *)((int)uVar2 + 8) != 0)) {
    uVar2 = *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x68);
    uVar5 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar3 = (int)uVar2;
    if ((*(int *)(iVar3 + 8) != 0x820) || (*(int *)(iVar3 + 10) != 0x1350)) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x68) + 8);
      (*(code *)*puVar1)();
      return;
    }
  }
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  if (piVar4[2] <= *param_1) {
    return;
  }
  if (piVar4[3] <= piVar4[1]) {
    return;
  }
  if (*(int *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x42) < 0) {
LAB_1088_00c3:
    if (param_2 != 0) goto LAB_1088_01ab;
  }
  else {
    uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
    iVar3 = (int)*(undefined4 *)&DAT_1628_0f7e;
    if (((*(int *)(iVar3 + 0x102) == 0) || (*(int *)(iVar3 + 0xe6) != 0)) ||
       (*(int *)(iVar3 + 0xe8) != 0)) goto LAB_1088_00c3;
  }
  FUN_1010_05d2((undefined2 *)CONCAT22(unaff_SS,local_10),param_1);
  if (*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 10) != 0) {
    FUN_1360_0220((undefined4 *)CONCAT22(unaff_SS,local_10));
  }
  FUN_1080_0d80((undefined2 *)CONCAT22(unaff_SS,local_18),(undefined2 *)CONCAT22(unaff_SS,local_10))
  ;
  FUN_1070_0568(0,param_2,(int)local_18._0_4_,SUB42(local_18._0_4_,2),(int)local_18._4_4_,
                SUB42(local_18._4_4_,2));
  local_8 = 1;
  if (param_2 == 0) {
    FUN_1158_02be((int)local_10[0],CONCAT22((int)local_10[1],(int)((ulong)local_10[0] >> 0x10)),
                  (int)((ulong)local_10[1] >> 0x10),(undefined4 *)param_1);
    local_8 = 0;
  }
  else if (param_2 == 1) {
    local_6 = (ulong)*(uint *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x36) << 0x10;
  }
  else if (param_2 == 2) {
    local_6 = 0xd0001;
  }
  else if (param_2 == 3) {
    local_6 = 0x6ffff;
  }
  else if (param_2 == 4) {
    local_6 = 0xd0002;
  }
  if (local_8 != 0) {
    FUN_1088_021e((int)local_10[0],(int)((ulong)local_10[0] >> 0x10),(int)local_10[1],
                  (int)((ulong)local_10[1] >> 0x10),(int)local_6,(int)((ulong)local_6 >> 0x10));
  }
  if (*(int *)&DAT_1628_11cc != 0) {
    FUN_1178_0332((uint)(param_2 != 0),*(int *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x38));
  }
LAB_1088_01ab:
  uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1628_2b18;
  if (((*(long *)(iVar3 + 0x5c) != 0) && (*(long *)(iVar3 + 0x60) == 0)) &&
     (iVar3 = FUN_1308_09d6(), iVar3 != 0)) {
    FUN_1308_0bd4((uint)param_2);
    FUN_1308_080a(param_1);
  }
  return;
}


