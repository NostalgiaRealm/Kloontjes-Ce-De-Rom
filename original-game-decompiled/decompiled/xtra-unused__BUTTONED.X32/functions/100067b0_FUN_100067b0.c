
/* ==== FUN_100067b0 @ 100067b0 ==== 
 * signature: undefined __stdcall FUN_100067b0(undefined4 param_1, int * param_2)
 * body: 100067b0-10006a06
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_100067b0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int aiStack_b4 [2];
  int *piStack_ac;
  int *piStack_a8;
  int aiStack_a4 [2];
  undefined4 uStack_9c;
  int *piStack_98;
  int aiStack_94 [2];
  int ***pppiStack_8c;
  int *piStack_88;
  int aiStack_84 [2];
  int **ppiStack_74;
  int *piStack_70;
  int *piStack_6c;
  int *piStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined4 **ppuStack_5c;
  int *piStack_58;
  undefined1 *puStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int *piStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  
  uStack_30 = 0;
  uStack_34 = 2;
  local_1c = 0;
  local_14 = 0;
  piStack_38 = param_2;
  puStack_3c = (undefined1 *)0x100067d8;
  iVar2 = (**(code **)(*param_2 + 0xc))();
  if (iVar2 == 0) {
    puStack_3c = &stack0xffffffdc;
    puStack_44 = &local_1c;
    uStack_18 = 0;
    uStack_40 = 4;
    local_14 = 0;
    local_1c = 1;
    piStack_48 = param_2;
    puStack_4c = (undefined4 *)0x10006802;
    (**(code **)(*param_2 + 0x1c))();
    puStack_4c = &uStack_34;
    puStack_54 = &stack0xffffffd8;
    uStack_50 = 4;
    piStack_58 = param_2;
    ppuStack_5c = (undefined4 **)0x10006814;
    (**(code **)(*param_2 + 0x1c))();
    ppuStack_5c = &puStack_44;
    puStack_64 = &uStack_34;
    uStack_60 = 4;
    piStack_68 = param_2;
    piStack_6c = (int *)0x10006826;
    (**(code **)(*param_2 + 0x1c))();
    piVar1 = piStack_38;
    if (*(int *)(piStack_38[1] + 0x1ac) == 0) {
      ppiStack_74 = *(int ***)(piStack_38[1] + 8);
      piStack_6c = &uStack_50;
      piStack_70 = (int *)&DAT_1001f5d0;
      (*(code *)**ppiStack_74)();
      aiStack_84[1] = 0x10006856;
      FUN_10008c40((int)piVar1,piVar1[1] + 0x1ac);
      (*(code *)(*ppuStack_5c)[2])();
    }
    piStack_6c = param_2;
    piStack_70 = *(int **)(piVar1[1] + 0x1ac);
    ppiStack_74 = (int **)0x10006873;
    (**(code **)(*piStack_70 + 0x10))();
    ppiStack_74 = &piStack_48;
    (**(code **)(*param_2 + 0x20))();
    aiStack_84[0] = piVar1[1] + 0x16c;
    aiStack_84[1] = 1;
    piStack_88 = param_2;
    pppiStack_8c = (int ***)0x10006894;
    (**(code **)(*param_2 + 0x1c))();
    pppiStack_8c = &ppiStack_74;
    aiStack_94[0] = piVar1[1] + 0x16d;
    aiStack_94[1] = 1;
    piStack_98 = param_2;
    uStack_9c = (int *)0x100068aa;
    (**(code **)(*param_2 + 0x1c))();
    uStack_9c = aiStack_84;
    aiStack_a4[0] = piVar1[1] + 0x16e;
    aiStack_a4[1] = 1;
    piStack_a8 = param_2;
    piStack_ac = (int *)0x100068c0;
    (**(code **)(*param_2 + 0x1c))();
    uStack_9c = (int *)CONCAT22(*(undefined2 *)(piVar1[1] + 0x180),(undefined2)uStack_9c);
    piStack_ac = aiStack_94;
    aiStack_b4[1] = 2;
    piStack_98 = *(int **)(piVar1[1] + 0x182);
    aiStack_b4[0] = (int)&uStack_9c + 2;
    (**(code **)(*param_2 + 0x1c))(param_2);
    (**(code **)(*param_2 + 0x1c))(param_2,&piStack_a8,2,aiStack_a4);
    (**(code **)(*param_2 + 0x1c))(param_2,&stack0xffffff4a,2,aiStack_b4);
    (**(code **)(*param_2 + 0x20))(param_2,aiStack_b4 + 1);
    if (*(HGLOBAL *)(piVar1[1] + 0x1b0) != (HGLOBAL)0x0) {
      FUN_1000ceb0(piVar1,param_2,*(HGLOBAL *)(piVar1[1] + 0x1b0));
    }
    if (*(HGLOBAL *)(piVar1[1] + 0x1b4) != (HGLOBAL)0x0) {
      FUN_1000ceb0(piVar1,param_2,*(HGLOBAL *)(piVar1[1] + 0x1b4));
    }
    if (*(HGLOBAL *)(piVar1[1] + 0x1b8) != (HGLOBAL)0x0) {
      FUN_1000ceb0(piVar1,param_2,*(HGLOBAL *)(piVar1[1] + 0x1b8));
    }
    if (*(HGLOBAL *)(piVar1[1] + 0x1bc) != (HGLOBAL)0x0) {
      FUN_1000ceb0(piVar1,param_2,*(HGLOBAL *)(piVar1[1] + 0x1bc));
    }
    if (*(HGLOBAL *)(piVar1[1] + 0x1c0) != (HGLOBAL)0x0) {
      FUN_1000ceb0(piVar1,param_2,*(HGLOBAL *)(piVar1[1] + 0x1c0));
    }
    if (*(HGLOBAL *)(piVar1[1] + 0x1c4) != (HGLOBAL)0x0) {
      FUN_1000ceb0(piVar1,param_2,*(HGLOBAL *)(piVar1[1] + 0x1c4));
    }
    if (*(HGLOBAL *)(piVar1[1] + 0x1c8) != (HGLOBAL)0x0) {
      FUN_1000ceb0(piVar1,param_2,*(HGLOBAL *)(piVar1[1] + 0x1c8));
    }
    if (*(HGLOBAL *)(piVar1[1] + 0x1cc) != (HGLOBAL)0x0) {
      FUN_1000ceb0(piVar1,param_2,*(HGLOBAL *)(piVar1[1] + 0x1cc));
    }
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  return;
}


