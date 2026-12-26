
/* ==== FUN_00486a61 @ 00486a61 ==== 
 * signature: undefined __stdcall FUN_00486a61(int param_1, undefined4 * param_2, undefined4 param_3, uint * param_4)
 * body: 00486a61-00486bd4
 */

void FUN_00486a61(int param_1,undefined4 *param_2,undefined4 param_3,uint *param_4)

{
  undefined4 *puVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  short sVar5;
  ushort *puVar6;
  undefined4 unaff_EBP;
  short sVar7;
  ushort uVar8;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  if (param_1 < 1) {
    FUN_004816f0(0x19);
    return;
  }
  local_20 = (int)*(short *)((int)param_2 + 6);
  local_1c = param_2[2];
  local_18 = local_20;
  local_14 = local_1c;
  FUN_004711b0(&local_20);
  iVar4 = local_1c;
  *(short *)((int)param_2 + 6) = (short)local_20;
  param_2[2] = local_1c;
  piVar3 = *(int **)(*param_4 + 8);
  *(undefined1 *)(*piVar3 + 0x26) = 1;
  if ((((short)local_20 == 8) && (0x2a < local_1c)) && (*(uint **)(*piVar3 + 0x12) != (uint *)0x0))
  {
    puVar6 = FUN_004722e5(*(uint **)(*piVar3 + 0x12),(ushort)local_1c,'\0',(ushort *)0x0);
    if (puVar6 == (ushort *)0x0) {
      FUN_0048695c(param_1,param_2,iVar4,param_4,piVar3);
      goto LAB_00486bbf;
    }
    puVar1 = (undefined4 *)((short)puVar6[2] * 0x16 + 0x14 + **(int **)(*piVar3 + 0x16));
    uVar2 = *(ushort *)(puVar1 + 1);
    local_c = (uint *)*puVar1;
    if (((byte)uVar2 & 0xf0) != 0x40) {
      uVar8 = (short)param_1 - 1;
      if ((uVar2 & 0xf) != uVar8) {
        sVar7 = 0x19;
        goto LAB_00486bba;
      }
      sVar7 = 0;
      if (0 < (short)uVar8) {
        do {
          local_6 = (short)*(char *)((int)puVar1 + sVar7 + 6);
          sVar5 = *(short *)(sVar7 * 6 + 0xc + (int)param_2);
          if (sVar5 == 8) {
            sVar5 = 4;
          }
          if ((local_6 != 0) && (sVar5 != local_6)) {
            local_10 = (int)*(short *)((int)param_2 + sVar7 * 6 + 0xc);
            FUN_00486a0f(local_6);
            goto LAB_00486bbf;
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 < (short)uVar8);
      }
    }
    FUN_0049b06a(param_1 + -1,(undefined2 *)((int)param_2 + 6),uVar2,local_c,param_4);
    *param_2 = *(undefined4 *)((int)param_2 + 6);
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)((int)param_2 + 10);
  }
  else {
    sVar7 = 0x13;
LAB_00486bba:
    FUN_004816f0(sVar7);
  }
LAB_00486bbf:
  *(short *)((int)param_2 + 6) = (short)local_18;
  param_2[2] = local_14;
  return;
}


