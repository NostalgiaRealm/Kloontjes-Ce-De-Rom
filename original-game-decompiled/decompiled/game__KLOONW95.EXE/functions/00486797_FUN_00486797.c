
/* ==== FUN_00486797 @ 00486797 ==== 
 * signature: undefined __stdcall FUN_00486797(int param_1, undefined4 * param_2, undefined4 param_3, int * param_4)
 * body: 00486797-0048692b
 */

void FUN_00486797(int param_1,undefined4 *param_2,undefined4 param_3,int *param_4)

{
  short sVar1;
  int iVar2;
  ushort *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  ushort uVar6;
  int local_10;
  int local_c;
  ushort local_6;
  
  sVar1 = *(short *)((int)param_2 + 6);
  local_10 = (int)sVar1;
  iVar2 = param_2[2];
  local_c = iVar2;
  FUN_004711b0(&local_10);
  *(short *)((int)param_2 + 6) = (short)local_10;
  param_2[2] = local_c;
  if ((local_10 == 8) && (0x2a < local_c)) {
    uVar6 = (ushort)local_c;
    if (uVar6 == 0x5a) {
      FUN_00486644(param_1,param_2,param_4);
      goto LAB_00486916;
    }
    if (uVar6 == 0x5b) {
      *(undefined2 *)param_2 = 1;
      uVar5 = FUN_00486775(*(short *)(*param_4 + 0x10));
      *(undefined4 *)((int)param_2 + 2) = uVar5;
      goto LAB_00486916;
    }
    if (uVar6 == 0x5c) {
      FUN_0049b00f(param_4);
      goto LAB_00486916;
    }
    if (uVar6 == 0x82) {
      FUN_00486797(param_1 + -1,(undefined4 *)((int)param_2 + 6),param_3,param_4);
      *param_2 = *(undefined4 *)((int)param_2 + 6);
      *(undefined2 *)(param_2 + 1) = *(undefined2 *)((int)param_2 + 10);
      *(undefined2 *)((int)param_2 + 6) = 0;
      goto LAB_00486916;
    }
    if (0x95 < (short)uVar6) {
      if ((short)uVar6 < 0x98) {
        FUN_00486691(param_1,(undefined2 *)param_2,*(uint **)(*param_4 + 0x12),'\x01',uVar6 == 0x97)
        ;
        goto LAB_00486916;
      }
      if (uVar6 == 0x98) {
        puVar4 = FUN_0049ae7b(param_4);
        *(uint **)((int)param_2 + 2) = puVar4;
        if (puVar4 != (uint *)0x0) {
          *(undefined2 *)param_2 = 1;
        }
        goto LAB_00486916;
      }
    }
    puVar3 = FUN_004722e5(*(uint **)(*param_4 + 0x12),uVar6,'\0',&local_6);
    if ((puVar3 != (ushort *)0x0) && (*(int *)(puVar3 + 2) < 0)) {
      puVar4 = *(uint **)(*param_4 + 0x1a);
      if (puVar4 == (uint *)0x0) {
        puVar4 = (uint *)FUN_004864a7(*(undefined4 *)(*param_4 + 8),param_4);
        *(uint **)(*param_4 + 0x1a) = puVar4;
      }
      FUN_00486c43(param_1,param_2,param_3,puVar4);
      goto LAB_00486916;
    }
  }
  FUN_004816f0(0x1e);
LAB_00486916:
  *(short *)((int)param_2 + 6) = sVar1;
  param_2[2] = iVar2;
  return;
}


