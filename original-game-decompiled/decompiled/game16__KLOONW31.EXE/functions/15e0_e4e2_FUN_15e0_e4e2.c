
/* ==== FUN_15e0_e4e2 @ 15e0:e4e2 ==== 
 * signature: undefined2 __stdcall16far FUN_15e0_e4e2(undefined4 * param_1)
 * body: 15e0:e4e2-15e0:e58c;15e0:e58e-15e0:e595
 */

undefined2 __stdcall16far FUN_15e0_e4e2(undefined4 *param_1)

{
  long *plVar1;
  long *plVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  long *plVar7;
  long *plVar8;
  undefined2 uVar9;
  uint unaff_SS;
  long local_11a [70];
  
  puVar6 = (undefined4 *)param_1;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)*param_1 + 4) == 4) {
    plVar7 = *(long **)param_1;
    uVar3 = *(undefined2 *)((int)puVar6 + 2);
    plVar8 = local_11a;
    for (iVar5 = 0x46; iVar5 != 0; iVar5 = iVar5 + -1) {
      plVar2 = plVar8;
      plVar8 = plVar8 + 1;
      plVar1 = plVar7;
      plVar7 = plVar7 + 1;
      *plVar2 = *plVar1;
    }
  }
  else {
    FUN_1608_3b32(0x20104,(byte *)0x0,local_11a,unaff_SS);
  }
  uVar4 = FUN_1608_17b8(local_11a,unaff_SS);
  if (uVar4 == 0) {
    return 0;
  }
  plVar7 = *(long **)param_1;
  uVar3 = *(undefined2 *)((int)puVar6 + 2);
  plVar8 = local_11a;
  for (iVar5 = 0x46; iVar5 != 0; iVar5 = iVar5 + -1) {
    plVar2 = plVar7;
    plVar7 = plVar7 + 1;
    plVar1 = plVar8;
    plVar8 = plVar8 + 1;
    *plVar2 = *plVar1;
  }
  *(undefined2 *)((int)puVar6 + 6) = 1;
  GETDLGITEM();
  SETWINDOWTEXT();
  POSTMESSAGE(0x1778,0,0x1110001);
  return 1;
}


