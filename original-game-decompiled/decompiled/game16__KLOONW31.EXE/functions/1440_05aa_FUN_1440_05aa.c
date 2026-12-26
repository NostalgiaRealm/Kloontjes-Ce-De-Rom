
/* ==== FUN_1440_05aa @ 1440:05aa ==== 
 * signature: undefined __stdcall16far FUN_1440_05aa(ulong param_1, int param_2, int param_3, int * param_4)
 * body: 1440:05aa-1440:0606;1440:0608-1440:070a;1440:070c-1440:071e;1440:0720-1440:076a
 */

void __stdcall16far FUN_1440_05aa(ulong param_1,int param_2,int param_3,int *param_4)

{
  long *plVar1;
  long *plVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  long lVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  long *plVar11;
  undefined2 uVar12;
  undefined4 local_1e;
  long local_1a [2];
  undefined4 local_12;
  undefined4 local_e;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  uVar12 = (undefined2)((ulong)*(undefined4 *)param_4 >> 0x10);
  iVar9 = (int)*(undefined4 *)param_4;
  uVar4 = *(undefined2 *)(iVar9 + 0x36);
  local_8 = *(undefined2 *)(iVar9 + 0x38);
  local_1e = CONCAT22(local_8,uVar4);
  iVar6 = *(int *)(iVar9 + 0x3a);
  local_4 = *(int *)(iVar9 + 0x3c);
  if (local_1e != 0) {
    uVar12 = (undefined2)((ulong)param_4 >> 0x10);
    if (param_3 == 0) {
      if (param_2 == 0) {
        local_1a[1] = 0;
        local_1a[0] = FUN_15d8_4850(param_1);
        uVar7 = (undefined2)((ulong)local_1a[0] >> 0x10);
        uVar4 = FUN_1008_6f2e();
        local_12 = CONCAT22(uVar7,uVar4);
        local_e = 0;
        if (local_4 != 0 || iVar6 != 0) {
          *(undefined1 *)((int)*(undefined4 *)param_4 + 0x5b) = 1;
          uVar3 = *(undefined4 *)param_4;
          plVar11 = (long *)((int)uVar3 + 0x5c);
          plVar10 = local_1a;
          for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
            plVar2 = plVar11;
            plVar11 = plVar11 + 1;
            plVar1 = plVar10;
            plVar10 = plVar10 + 1;
            *plVar2 = *plVar1;
          }
        }
        lVar5 = (local_1a[0] * 1000) / local_12;
        FUN_15d8_2e8c('\x01',(uint)lVar5,(int)((ulong)lVar5 >> 0x10),(undefined4 *)param_4);
      }
      else if (param_2 == 1) {
        local_6 = iVar6;
        if (*(ulong *)((int)*(undefined4 *)param_4 + 0x12) != param_1) {
          FUN_1008_7224();
        }
        if (local_4 != 0 || iVar6 != 0) {
          if ((0 < (long)param_1) && ((long)param_1 < 0x106)) {
            param_1 = 0x106;
          }
          FUN_1008_7224();
        }
        *(ulong *)((int)*(undefined4 *)param_4 + 0x12) = param_1;
      }
      else if (param_2 == 2) {
        FUN_15d8_48f4(param_1,uVar4,local_8,param_4);
      }
      else if (param_2 == 3) {
        FUN_15d8_49f6(param_1,uVar4,local_8,param_4);
      }
      else if (param_2 == 4) {
        FUN_15d8_5160((int)param_1,(undefined4 *)(int *)param_4,uVar12);
      }
    }
    iVar6 = *param_4;
    iVar9 = ((int *)param_4)[1];
    iVar8 = iVar9;
    uVar4 = FUN_1008_7032();
    *(undefined2 *)(iVar6 + 0x4e) = uVar4;
    *(int *)(iVar6 + 0x50) = iVar8;
    *(undefined1 *)((int)*(undefined4 *)param_4 + 0x5a) = 0;
  }
  return;
}


