
/* ==== FUN_15c0_3aee @ 15c0:3aee ==== 
 * signature: undefined __stdcall16far FUN_15c0_3aee(undefined4 param_1, undefined4 * param_2)
 * body: 15c0:3aee-15c0:3ba3
 */

void __stdcall16far FUN_15c0_3aee(undefined4 param_1,undefined4 *param_2)

{
  long *plVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (*(char *)(iVar5 + 0x28) != '\0') {
    *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x1c) + 0x72);
  }
  uVar4 = DAT_1628_1bd2;
  if (*(long *)(iVar5 + 0x14) == 0) {
    DAT_1628_2592 = *(undefined4 *)(iVar5 + 0x1c);
    puVar3 = (undefined4 *)*(undefined4 *)(iVar5 + 0x20);
    *(undefined2 *)0x465c = (undefined4 *)puVar3;
    *(undefined2 *)0x465e = (int)((ulong)puVar3 >> 0x10);
    *(undefined4 *)0x4660 = *puVar3;
  }
  else {
    *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)0x465c;
    FUN_1168_0876(iVar5,uVar6);
  }
  uVar4 = DAT_1628_1bd2;
  uVar2 = *(undefined4 *)(iVar5 + 0x24);
  uVar6 = *(undefined2 *)(iVar5 + 0x26);
  *(undefined4 *)0x7864 = uVar2;
  iVar5 = (int)uVar2;
  *(undefined4 *)0x7850 = *(undefined4 *)(iVar5 + 0x10);
  *(undefined4 *)0x7854 = *(undefined4 *)(iVar5 + 0x14);
  plVar1 = (long *)((int)*param_2 + 0x28);
  *plVar1 = *plVar1 + -1;
  FUN_11a0_040c((undefined4 *)*(undefined4 *)((int)*param_2 + 0x14));
  return;
}


