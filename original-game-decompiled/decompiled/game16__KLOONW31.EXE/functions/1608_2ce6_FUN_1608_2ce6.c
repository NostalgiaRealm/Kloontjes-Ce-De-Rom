
/* ==== FUN_1608_2ce6 @ 1608:2ce6 ==== 
 * signature: undefined __stdcall16far FUN_1608_2ce6(int param_1, long * param_2)
 * body: 1608:2ce6-1608:2d3e;1608:2d40-1608:2d73
 */

void __stdcall16far FUN_1608_2ce6(int param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  undefined2 *puVar3;
  int iVar4;
  long *plVar5;
  int iVar6;
  long *plVar7;
  undefined2 uVar8;
  int unaff_SS;
  byte *pbVar9;
  int local_4;
  
  iVar6 = *(int *)(param_1 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 8) * 0x168;
  uVar8 = (undefined2)((ulong)*DAT_1628_0bea >> 0x10);
  iVar4 = (int)*DAT_1628_0bea;
  puVar3 = (undefined2 *)*(int *)(iVar4 + iVar6 + -0x1e);
  iVar4 = *(int *)(iVar4 + iVar6 + -0x1c);
  if (iVar4 == 0 && puVar3 == (undefined2 *)0x0) {
    plVar5 = (long *)0x7978;
    plVar7 = (long *)param_2;
    for (iVar4 = 0x46; iVar4 != 0; iVar4 = iVar4 + -1) {
      plVar2 = plVar7;
      plVar7 = plVar7 + 1;
      plVar1 = plVar5;
      plVar5 = plVar5 + 1;
      *plVar2 = *plVar1;
    }
    FUN_1180_0242(param_2);
    return;
  }
  pbVar9 = (byte *)FUN_1010_03d6(&local_4,unaff_SS,(undefined2 *)CONCAT22(iVar4,puVar3));
  FUN_1608_3b32(0x20104,pbVar9,(long *)param_2,(uint)((ulong)param_2 >> 0x10));
  FUN_1010_0404();
  return;
}


