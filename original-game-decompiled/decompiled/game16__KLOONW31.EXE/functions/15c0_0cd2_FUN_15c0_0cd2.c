
/* ==== FUN_15c0_0cd2 @ 15c0:0cd2 ==== 
 * signature: undefined __stdcall16far FUN_15c0_0cd2(int param_1, undefined2 param_2, char param_3, int * param_4)
 * body: 15c0:0cd2-15c0:0d04;15c0:0d06-15c0:0d82;15c0:0d84-15c0:0eff
 */

void __stdcall16far FUN_15c0_0cd2(int param_1,undefined2 param_2,char param_3,int *param_4)

{
  int iVar1;
  undefined2 uVar2;
  ulong *puVar3;
  long *plVar4;
  ulong *puVar5;
  int *piVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  ulong *puVar9;
  int local_1c;
  undefined4 local_1a;
  long local_16;
  long local_12;
  int local_c;
  char local_9;
  undefined2 local_8;
  undefined4 local_6;
  
  local_9 = '\0';
  uVar8 = (undefined2)((ulong)param_4 >> 0x10);
  piVar6 = (int *)param_4;
  iVar1 = piVar6[6];
  local_c = piVar6[7];
  if ((*(uint *)(iVar1 + 0x1c) & 0x3fff) == 0) {
    return;
  }
  local_6 = CONCAT13(0 < *(int *)(iVar1 + 0x1c),(undefined3)local_6);
  iVar7 = *param_4;
  local_6 = CONCAT22(local_6._2_2_,piVar6[1]);
  if (param_3 != '\0') {
    FUN_1060_099a();
  }
  uVar2 = (undefined2)local_6;
  FUN_1040_0ad4((uint)*(byte *)(iVar7 + 2));
  FUN_1018_033a((uint)*(byte *)(iVar7 + 3));
  if (local_6._3_1_ != '\0') {
    if (param_3 == '\0') {
      puVar3 = (ulong *)(param_1 + 2);
    }
    else {
      puVar9 = (ulong *)FUN_1060_0968((char *)0x7884,(uint *)&UINT_1628_1620);
      param_2 = (undefined2)((ulong)puVar9 >> 0x10);
      puVar3 = (ulong *)puVar9;
    }
    FUN_15c0_0632((ulong *)CONCAT22(param_2,puVar3),(undefined4 *)param_4);
    goto LAB_15c0_0ee4;
  }
  puVar3 = (ulong *)0x0;
  local_1c = 0;
  if ((((piVar6[8] == 0) && (piVar6[9] == 0)) ||
      (*(char *)((int)*(undefined4 *)(piVar6 + 8) + 0x5f2a) == '\0')) &&
     ((*(byte *)(iVar1 + 0x32) & 2) == 0)) {
LAB_15c0_0e11:
    if (*(char *)(iVar1 + 0x33) != '\b') goto LAB_15c0_0e1b;
  }
  else {
    plVar4 = FUN_10b0_0a00(&local_6,*(undefined4 *)((int)*(undefined4 *)param_4 + 4),
                           (undefined4 *)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
    local_12 = *plVar4;
    if (*(int *)0x77f8 == (int)local_12) {
      plVar4 = FUN_10b0_0a00(&local_6,*(undefined4 *)((int)*(undefined4 *)param_4 + 4),
                             (undefined4 *)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
      local_12 = *plVar4;
      if (*(int *)0x77fa == *(int *)((int)plVar4 + 2)) goto LAB_15c0_0e11;
    }
LAB_15c0_0e1b:
    FUN_10a0_1a34();
    if (*(byte *)(iVar1 + 0x33) < 9) {
      local_6 = *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(iVar1 + 0x18) + 0x2a);
      plVar4 = FUN_10b0_0a00(&local_1a,*(undefined4 *)((int)*(undefined4 *)param_4 + 4),
                             (undefined4 *)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
      local_16 = *plVar4;
      local_12 = local_16;
      puVar9 = FUN_1028_0632((uint)*(byte *)(iVar1 + 0x33),local_16);
      local_1c = (int)((ulong)puVar9 >> 0x10);
      puVar3 = (ulong *)puVar9;
      if (local_1c != 0 || puVar3 != (ulong *)0x0) {
        local_9 = '\x01';
        uVar8 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar1 + 0x18) >> 0x10);
        iVar7 = (int)*(undefined4 *)*(undefined4 *)(iVar1 + 0x18);
        *(int *)(iVar7 + 0x2a) = (int)puVar3;
        *(int *)(iVar7 + 0x2c) = local_1c;
      }
    }
  }
  local_8 = 1;
  if (param_3 == '\0') {
    puVar5 = (ulong *)(param_1 + 2);
  }
  else {
    puVar9 = (ulong *)FUN_1060_0968((char *)0x7884,(uint *)&UINT_1628_1620);
    param_2 = (undefined2)((ulong)puVar9 >> 0x10);
    puVar5 = (ulong *)puVar9;
  }
  FUN_15c0_0704(local_9,1,(ulong *)CONCAT22(param_2,puVar5),(undefined4 *)param_4);
  if (local_1c != 0 || puVar3 != (ulong *)0x0) {
    *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(iVar1 + 0x18) + 0x2a) = local_6;
  }
LAB_15c0_0ee4:
  FUN_15d0_951a();
  if (param_3 != '\0') {
    FUN_1060_094c();
  }
  return;
}


