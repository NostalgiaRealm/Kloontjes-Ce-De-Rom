
/* ==== FUN_004448d3 @ 004448d3 ==== 
 * signature: undefined __stdcall FUN_004448d3(int * param_1, short * param_2, int param_3)
 * body: 004448d3-00444a1e
 */

void FUN_004448d3(int *param_1,short *param_2,int param_3)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  ushort uVar5;
  int iVar6;
  
  if (*(int *)(*param_1 + 0x56) != DAT_0053180e) {
    *(int *)(*param_1 + 0x56) = DAT_0053180e;
  }
  bVar2 = FUN_004dc3a6(param_2,(void *)(*param_1 + 0x26));
  bVar3 = FUN_004dc3a6(*(void **)(param_3 + 8),(void *)(*param_1 + 0x2e));
  if (!bVar2 || !bVar3) {
    FUN_00444b33(param_1,param_2,param_2,*(short **)(param_3 + 8));
    uVar5 = FUN_004dc388((ushort *)(*param_1 + 0x26));
    if ((char)uVar5 == '\0') {
      iVar6 = FUN_004ac9b2();
      if (iVar6 == DAT_0053180e) {
        FUN_004feb96((short *)(*param_1 + 0x26));
      }
    }
    iVar6 = *param_1;
    uVar1 = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)(iVar6 + 0x26) = *(undefined4 *)param_2;
    *(undefined4 *)(iVar6 + 0x2a) = uVar1;
    iVar6 = *param_1;
    uVar1 = (*(undefined4 **)(param_3 + 8))[1];
    *(undefined4 *)(iVar6 + 0x2e) = **(undefined4 **)(param_3 + 8);
    *(undefined4 *)(iVar6 + 0x32) = uVar1;
  }
  FUN_0044449c(param_1);
  uVar4 = FUN_004becee(0);
  iVar6 = FUN_005040f3();
  if (iVar6 == 0) {
    FUN_005042c7();
    iVar6 = *(int *)(*param_1 + 0x3a);
    if (iVar6 == 0) {
      FUN_00444434(*(undefined4 *)(*param_1 + 0x36),param_1);
    }
    else {
      FUN_004db5e2(iVar6);
      FUN_00504624();
    }
    FUN_005042c7();
  }
  else if (*(int *)(*param_1 + 0x3a) == 0) {
    FUN_00444434(*(undefined4 *)(*param_1 + 0x36),param_1);
  }
  else {
    FUN_00504624();
  }
  FUN_004becee(uVar4);
  return;
}


