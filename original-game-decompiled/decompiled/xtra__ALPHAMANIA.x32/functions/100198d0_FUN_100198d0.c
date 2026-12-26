
/* ==== FUN_100198d0 @ 100198d0 ==== 
 * signature: undefined4 __stdcall FUN_100198d0(int * param_1, undefined4 * param_2, int * param_3, int param_4)
 * body: 100198d0-10019a7f
 */

undefined4 FUN_100198d0(int *param_1,undefined4 *param_2,int *param_3,int param_4)

{
  char cVar1;
  void *this;
  int iVar2;
  void *this_00;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int **ppiVar7;
  int **ppiVar8;
  undefined4 *puVar9;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined1 *puStack_58;
  char *pcVar10;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined1 *puStack_44;
  char *pcVar11;
  undefined1 local_24 [20];
  undefined1 local_10;
  
  puStack_44 = (undefined1 *)0x100198e6;
  iVar2 = FUN_100229e0(param_3,(int *)&DAT_100336c8);
  if (iVar2 != 0) {
    puVar5 = (undefined4 *)0x0;
    this = *(void **)(param_4 + 0x6c);
    this_00 = (void *)FUN_100253c0(0x70);
    if (this_00 != (void *)0x0) {
      puVar5 = FUN_1001b1a0(this_00,this);
    }
    puVar5[2] = *param_2;
    puVar5[3] = param_2[1];
    puVar5[4] = param_2[2];
    pcVar11 = s_symbolString_10035100;
    puVar5[5] = param_2[3];
    local_24[0] = 0;
    local_10 = 0;
    puStack_44 = local_24;
    uStack_48 = 9;
    piStack_4c = param_1;
    (**(code **)(*param_1 + 0x14))();
    puStack_58 = (undefined1 *)0x1001996a;
    FUN_10020710(this,(int)&stack0xffffffc8,puVar5 + 0x14);
    puStack_58 = &stack0xffffffc8;
    pcVar10 = s_displayNameString_100350ec;
    local_24[0] = 0;
    uStack_5c = 9;
    piStack_60 = param_1;
    (*(code *)pcVar11)();
    uVar3 = 0xffffffff;
    ppiVar7 = &piStack_4c;
    do {
      ppiVar8 = ppiVar7;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      ppiVar8 = (int **)((int)ppiVar7 + 1);
      cVar1 = *(char *)ppiVar7;
      ppiVar7 = ppiVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    puVar6 = (undefined4 *)((int)ppiVar8 - uVar3);
    puVar9 = puVar5 + 6;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    piStack_4c = (int *)((uint)piStack_4c & 0xffffff00);
    (*(code *)pcVar10)(param_1,9,&piStack_4c,0x20);
    uVar3 = 0xffffffff;
    ppiVar7 = &piStack_60;
    do {
      ppiVar8 = ppiVar7;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      ppiVar8 = (int **)((int)ppiVar7 + 1);
      cVar1 = *(char *)ppiVar7;
      ppiVar7 = ppiVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    puVar6 = (undefined4 *)((int)ppiVar8 - uVar3);
    puVar9 = puVar5 + 0xb;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    (*(code *)s_Interface_Movie_1003508c)(param_1,3,puVar5 + 0x15,4);
    (*(code *)s_Changes_Alpha_10035048)(param_1,3,puVar5 + 0x16,4);
    (*(code *)&DAT_10035614)(param_1,3,puVar5 + 0x17);
    (*(code *)&DAT_10035610)(param_1,3,puVar5 + 0x18,4);
    (*(code *)&DAT_1003560c)(param_1,3,puVar5 + 0x19,4);
    (*(code *)&DAT_10035608)(param_1,3,puVar5 + 0x1a,4,&DAT_10035604);
    if (puRam00000008 != (undefined4 *)0x0) {
      *puRam00000008 = puVar5;
    }
    puVar5[1] = puRam00000008;
    *puVar5 = 4;
    puRam00000008 = puVar5;
  }
  return 0;
}


