
/* ==== FUN_15e0_a7ae @ 15e0:a7ae ==== 
 * signature: undefined2 __stdcall16far FUN_15e0_a7ae(char param_1, int * param_2, int * param_3, undefined4 * param_4, int * param_5, int param_6, undefined2 param_7, undefined4 param_8, undefined4 param_9)
 * body: 15e0:a7ae-15e0:a814;15e0:a816-15e0:a82e;15e0:a830-15e0:a8be;15e0:a8c0-15e0:a939
 */

undefined2 __stdcall16far
FUN_15e0_a7ae(char param_1,int *param_2,int *param_3,undefined4 *param_4,int *param_5,int param_6,
             undefined2 param_7,undefined4 param_8,undefined4 param_9)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  ulong uVar4;
  byte bVar5;
  undefined2 unaff_SS;
  int *piVar6;
  int iVar7;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_3;
  
  bVar1 = *(byte *)((int)param_9 + 1) & 0x3f;
  piVar6 = (int *)param_5;
  iVar7 = (int)((ulong)param_5 >> 0x10);
  uVar3 = param_8._2_2_ >> 0xf;
  if (*(int *)(param_6 + 0x1c) < 0) {
    if ((3 < bVar1) && (bVar1 != 0x24)) {
      FUN_11e0_02c0(CONCAT22((uint)param_8 | uVar3,param_8._2_2_),param_3);
    }
    if (bVar1 == 0x24) {
      FUN_11e0_02c0(CONCAT22((uint)param_8 | uVar3,param_8._2_2_),param_2);
    }
    if (*(int *)(param_6 + 0x1c) < 0) {
      bVar5 = *(byte *)(param_6 + 0x33);
    }
    else {
      bVar5 = 1;
    }
    if (1 < bVar5) {
      if (*(int *)(param_6 + 0x1c) < 0) {
        bVar5 = *(byte *)(param_6 + 0x33);
      }
      else {
        bVar5 = 1;
      }
      if (bVar5 < 9) {
        puVar2 = FUN_10b0_0a00(&local_c,param_8,(undefined4 *)DAT_1628_2592,
                               (int)((ulong)DAT_1628_2592 >> 0x10));
        local_8 = *puVar2;
        if ((int)local_8 == -1) {
          puVar2 = FUN_10b0_0a00(&local_c,param_8,(undefined4 *)DAT_1628_2592,
                                 (int)((ulong)DAT_1628_2592 >> 0x10));
          local_8 = *puVar2;
          if (*(int *)((int)puVar2 + 2) < 1) goto LAB_15e0_a8db;
        }
        puVar2 = FUN_10b0_0a00(&local_10,param_8,(undefined4 *)DAT_1628_2592,
                               (int)((ulong)DAT_1628_2592 >> 0x10));
        local_c = *puVar2;
        local_8 = local_c;
        uVar3 = FUN_15e0_a582(param_1,local_c,param_4,piVar6,iVar7);
        local_3 = (char)uVar3;
        uVar4 = (ulong)uVar3;
        if (local_3 == '\0') {
          local_3 = '\0';
          goto LAB_15e0_a931;
        }
      }
    }
  }
  else if (bVar1 == 8) {
    FUN_11e0_02c0(CONCAT22((uint)param_8 | uVar3,param_8._2_2_),param_3);
  }
LAB_15e0_a8db:
  if (bVar1 == 9) {
    puVar2 = FUN_1010_0000(&local_10,param_8._2_2_ + 1,(uint)param_8);
    local_c = *puVar2;
    local_8 = local_c;
    uVar3 = FUN_15e0_a582(param_1,local_c,param_4,piVar6,iVar7);
    local_3 = (char)uVar3;
    uVar4 = (ulong)uVar3;
    if (local_3 == '\0') goto LAB_15e0_a931;
  }
  uVar3 = FUN_15e0_a582(param_1,param_8,param_4,piVar6,iVar7);
  uVar4 = (ulong)uVar3;
  local_3 = (char)uVar3;
LAB_15e0_a931:
  return (int)CONCAT31((int3)(uVar4 >> 8),local_3);
}


