
/* ==== FUN_15c8_7aae @ 15c8:7aae ==== 
 * signature: undefined __stdcall16far FUN_15c8_7aae(undefined4 * param_1, long * param_2)
 * body: 15c8:7aae-15c8:7c1a
 */

void __stdcall16far FUN_15c8_7aae(undefined4 *param_1,long *param_2)

{
  undefined4 *puVar1;
  ulong uVar2;
  ulong *puVar3;
  char cVar4;
  int *piVar5;
  undefined2 uVar6;
  int *piVar7;
  int iVar8;
  undefined2 unaff_SS;
  bool bVar9;
  undefined4 local_12;
  undefined4 *local_e;
  undefined2 local_8;
  int *local_6;
  
  local_12 = 0;
  local_e = (undefined4 *)0x0;
  puVar1 = (undefined4 *)*param_2;
  local_6 = (int *)*puVar1;
  local_8 = *(undefined2 *)((int)(undefined4 *)puVar1 + 2);
  piVar5 = (int *)local_6;
  iVar8 = *piVar5;
  uVar6 = FUN_1168_00c4(*(ulong *)(piVar5 + 2),(undefined4 *)CONCAT22(unaff_SS,&local_12),
                        (undefined2 *)CONCAT22(local_8,(undefined2 *)((int)piVar5 + iVar8)));
  *(undefined2 *)0x4656 = uVar6;
  cVar4 = FUN_15d0_a1a8();
  if (cVar4 == '\0') {
    FUN_15d0_9820((undefined4 *)(undefined4 *)*param_1,(int)((ulong)*param_1 >> 0x10),local_12);
    uVar6 = (undefined2)((ulong)local_6 >> 0x10);
    piVar7 = (int *)local_6;
    if (*(long *)(piVar7 + 4) < 1) {
      FUN_1150_1094((ulong *)(ulong *)*param_1,(int)((ulong)*param_1 >> 0x10));
    }
    else {
      uVar6 = FUN_1168_00c4(*(ulong *)(piVar7 + 4),(undefined4 **)CONCAT22(unaff_SS,&local_e),
                            (undefined2 *)
                            CONCAT22(local_8,(undefined2 *)((int)piVar5 + iVar8 + piVar7[2])));
      *(undefined2 *)0x4656 = uVar6;
      cVar4 = FUN_15d0_a1a8();
      if (cVar4 == '\0') {
        uVar6 = (undefined2)((ulong)*(undefined4 *)*param_1 >> 0x10);
        iVar8 = (int)*(undefined4 *)*param_1;
        bVar9 = *(int *)(iVar8 + 0x3c) == 0;
        if (bVar9) {
          FUN_1018_00f6(-2000,-2000,(int *)CONCAT22(uVar6,(int *)(iVar8 + 8)));
          FUN_1378_145c((ulong *)(ulong *)*param_1,(int)((ulong)*param_1 >> 0x10),1,
                        (byte *)0x162801b4);
        }
        uVar2 = *(ulong *)*param_1;
        FUN_1160_0f4a((ulong *)*param_1,0,local_e,(long)*(int *)((int)uVar2 + 0x3c),0);
        if (bVar9) {
          puVar3 = (ulong *)*param_1;
          FUN_10a8_0038((ulong *)puVar3,(int)((ulong)puVar3 >> 0x10),
                        (long)*(int *)((int)*puVar3 + 0x3c),0);
          FUN_1378_0d6a((ulong *)(ulong *)*param_1,(int)((ulong)*param_1 >> 0x10));
          FUN_1018_00f6(2000,2000,
                        (int *)CONCAT22((int)((ulong)*(undefined4 *)*param_1 >> 0x10),
                                        (int *)((int)*(undefined4 *)*param_1 + 8)));
        }
      }
    }
  }
  FUN_15d0_964e((long *)param_2,(int)((ulong)param_2 >> 0x10));
  FUN_15d0_964e((long *)&local_e,unaff_SS);
  return;
}


