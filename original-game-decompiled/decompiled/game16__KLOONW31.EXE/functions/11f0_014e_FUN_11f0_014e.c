
/* ==== FUN_11f0_014e @ 11f0:014e ==== 
 * signature: undefined __stdcall16far FUN_11f0_014e(int * param_1, byte param_2)
 * body: 11f0:014e-11f0:0246;11f0:0248-11f0:026c;11f0:026e-11f0:02fd
 */

void __stdcall16far FUN_11f0_014e(int *param_1,byte param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1628_2b18;
  if ((*(long *)(iVar3 + 0x68) != 0) &&
     (uVar2 = *(undefined4 *)(iVar3 + 0x68), *(long *)((int)uVar2 + 0x10) != 0)) {
    uVar2 = *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x68);
    uVar4 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar3 = (int)uVar2;
    if ((*(int *)(iVar3 + 0x10) != 0) || (*(int *)(iVar3 + 0x12) != 0x1350)) {
      puVar1 = (undefined2 *)
               ((int)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x68) + 0x10);
      (*(code *)*puVar1)();
      return;
    }
  }
  if (((int *)param_1)[2] <= *param_1) {
    return;
  }
  if (((int *)param_1)[3] <= ((int *)param_1)[1]) {
    return;
  }
  if (*(int *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x42) < 0) {
LAB_11f0_01e3:
    if (param_2 != 0) goto LAB_11f0_02be;
  }
  else {
    uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
    iVar3 = (int)*(undefined4 *)&DAT_1628_0f7e;
    if (((*(int *)(iVar3 + 0x102) == 0) || (*(int *)(iVar3 + 0xe6) != 0)) ||
       (*(int *)(iVar3 + 0xe8) != 0)) goto LAB_11f0_01e3;
  }
  local_e = *(undefined4 *)param_1;
  local_a._2_2_ = (int)((ulong)*(undefined4 *)((int *)param_1 + 2) >> 0x10);
  local_a._0_2_ = (int)*(undefined4 *)((int *)param_1 + 2);
  local_a = CONCAT22(local_a._2_2_ + -1,(int)local_a + -1);
  if (*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 10) != 0) {
    FUN_1360_046a((undefined2 *)CONCAT22(unaff_SS,&local_e));
  }
  FUN_1070_0568(0,param_2,(int)local_e,(int)((ulong)local_e >> 0x10),(int)local_a,
                (int)((ulong)local_a >> 0x10));
  if (param_2 == 0) {
    FUN_1248_0622(local_e,local_a,param_1);
  }
  else {
    if (param_2 == 1) {
      local_4 = *(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x36);
      local_6 = 0;
    }
    else if (param_2 == 2) {
      local_4 = 0xd;
      local_6 = 1;
    }
    else if (param_2 == 3) {
      local_4 = 6;
      local_6 = -1;
    }
    else if (param_2 == 4) {
      local_4 = 0xd;
      local_6 = 2;
    }
    if (*(int *)&DAT_1628_11cc != 0) {
      local_4 = 0xd;
    }
    FUN_1200_0000(0x168,(undefined4 *)CONCAT22(unaff_SS,&local_e),local_6,local_4);
  }
  if (*(int *)&DAT_1628_11cc != 0) {
    FUN_1178_0332(0,*(int *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x38));
  }
LAB_11f0_02be:
  uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1628_2b18;
  if (((*(long *)(iVar3 + 0x5c) != 0) && (*(long *)(iVar3 + 0x60) == 0)) &&
     (iVar3 = FUN_1308_09d6(), iVar3 != 0)) {
    FUN_1308_0bd4((uint)param_2);
    FUN_1308_080a(param_1);
  }
  return;
}


