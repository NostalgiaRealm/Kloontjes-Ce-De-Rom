
/* ==== FUN_10006a10 @ 10006a10 ==== 
 * signature: undefined __stdcall FUN_10006a10(undefined4 param_1, int * param_2)
 * body: 10006a10-10006bef
 */

void FUN_10006a10(undefined4 param_1,int *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  HGLOBAL pvVar3;
  HPALETTE pHVar4;
  undefined2 uStack_e2;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int *piStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  int *piStack_c4;
  int aiStack_c0 [2];
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  int **ppiStack_a8;
  int *piStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  int *piStack_8c;
  int **ppiStack_88;
  int *piStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  int *piStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  int **ppiStack_68;
  int *piStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  int *piStack_54;
  undefined1 *puStack_50;
  int *piStack_4c;
  undefined1 *puStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_28 [2];
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined1 auStack_20 [32];
  
  pHVar4 = (HPALETTE)0x0;
  local_26 = 0;
  local_24 = 0;
  uStack_3c = 0;
  local_22 = 0;
  uStack_40 = 0;
  piStack_44 = param_2;
  puStack_48 = (undefined1 *)0x10006a34;
  iVar2 = (**(code **)(*param_2 + 0xc))();
  if (iVar2 == 0) {
    puStack_48 = auStack_20;
    piStack_4c = param_2;
    puStack_50 = (undefined1 *)0x10006a47;
    (**(code **)(*param_2 + 0x28))();
    puStack_50 = &stack0xffffffd0;
    piStack_54 = param_2;
    puStack_58 = (undefined4 *)0x10006a52;
    (**(code **)(*param_2 + 0x20))();
    puStack_58 = &uStack_3c;
    puStack_60 = auStack_28;
    uStack_5c = 4;
    piStack_64 = param_2;
    ppiStack_68 = (int **)0x10006a64;
    (**(code **)(*param_2 + 0x14))();
    ppiStack_68 = &piStack_4c;
    piStack_70 = (int *)&stack0xffffffcc;
    uStack_6c = 4;
    piStack_74 = param_2;
    puStack_78 = (undefined4 *)0x10006a76;
    (**(code **)(*param_2 + 0x14))();
    puStack_78 = &uStack_5c;
    puStack_80 = &uStack_40;
    uStack_7c = 4;
    piStack_84 = param_2;
    ppiStack_88 = (int **)0x10006a88;
    (**(code **)(*param_2 + 0x14))();
    puVar1 = puStack_48;
    if (*(int *)(*(int *)(puStack_48 + 4) + 0x1ac) == 0) {
      ppiStack_88 = &piStack_64;
      piStack_8c = (int *)&DAT_1001f5d0;
      (**(code **)**(undefined4 **)(*(int *)(puStack_48 + 4) + 8))();
      uStack_9c = 0x10006ab9;
      FUN_10008c40((int)puVar1,*(int *)(puVar1 + 4) + 0x1ac);
      (**(code **)(*piStack_70 + 8))();
    }
    ppiStack_88 = (int **)param_2;
    piStack_8c = *(int **)(*(int *)(puVar1 + 4) + 0x1ac);
    (**(code **)(*piStack_8c + 0x14))();
    (**(code **)(*param_2 + 0x20))();
    iStack_a0 = *(int *)(puVar1 + 4) + 0x16c;
    uStack_9c = 1;
    piStack_a4 = param_2;
    ppiStack_a8 = (int **)0x10006af7;
    (**(code **)(*param_2 + 0x14))();
    ppiStack_a8 = &piStack_8c;
    iStack_b0 = *(int *)(puVar1 + 4) + 0x16d;
    uStack_ac = 1;
    uStack_b4 = param_2;
    puStack_b8 = (undefined4 *)0x10006b0d;
    (**(code **)(*param_2 + 0x14))();
    puStack_b8 = &uStack_9c;
    aiStack_c0[0] = *(int *)(puVar1 + 4) + 0x16e;
    aiStack_c0[1] = 1;
    piStack_c4 = param_2;
    puStack_c8 = (undefined4 *)0x10006b23;
    (**(code **)(*param_2 + 0x14))();
    puStack_c8 = &uStack_ac;
    uStack_d0 = (int)&uStack_b4 + 2;
    uStack_cc = 2;
    piStack_d4 = param_2;
    piStack_d8 = (int *)0x10006b35;
    (**(code **)(*param_2 + 0x14))();
    piStack_d8 = aiStack_c0 + 1;
    uStack_e0 = aiStack_c0;
    uStack_dc = 2;
    (**(code **)(*param_2 + 0x14))();
    (**(code **)(*param_2 + 0x14))(param_2,(int)&uStack_d0 + 2,2,&uStack_cc);
    uStack_e2 = (undefined2)((uint)param_2 >> 0x10);
    *(undefined2 *)(*(int *)(puVar1 + 4) + 0x180) = uStack_e2;
    *(undefined2 *)(*(int *)(puVar1 + 4) + 0x182) = (undefined2)uStack_e0;
    *(undefined2 *)(*(int *)(puVar1 + 4) + 0x184) = uStack_e0._2_2_;
    (**(code **)(*param_2 + 0x20))(param_2,&piStack_d8);
    if (uStack_e0 < piStack_d8) {
      do {
        pvVar3 = FUN_1000ce00(puVar1,param_2);
        if (pvVar3 != (HGLOBAL)0x0) {
          pHVar4 = FUN_10009830(pvVar3);
        }
        FUN_10008e60((int)puVar1,pvVar3,pHVar4,(int)piStack_d4);
        (**(code **)(*param_2 + 0x20))(param_2,&uStack_e0);
      } while (uStack_e0 < piStack_d8);
    }
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  return;
}


