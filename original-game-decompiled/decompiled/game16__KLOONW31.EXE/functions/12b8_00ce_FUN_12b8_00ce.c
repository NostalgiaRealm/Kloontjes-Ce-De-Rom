
/* ==== FUN_12b8_00ce @ 12b8:00ce ==== 
 * signature: undefined __cdecl16far FUN_12b8_00ce(void)
 * body: 12b8:00ce-12b8:021d
 */

void __cdecl16far FUN_12b8_00ce(void)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 uVar5;
  uint *local_8;
  
  iVar3 = *DAT_1628_2a84;
  local_8 = (uint *)((int *)DAT_1628_2a84)[1];
  if ((uint *)((int *)DAT_1628_2a84)[1] != (uint *)0x0 || *DAT_1628_2a84 != 0) {
    do {
      iVar1 = *(int *)(iVar3 + 0x90);
      puVar2 = (uint *)*(int *)(iVar3 + 0x92);
      unaff_CS = 0x1380;
      FUN_1380_0130(iVar3,local_8);
      iVar3 = iVar1;
      local_8 = puVar2;
    } while (puVar2 != (uint *)0x0 || iVar1 != 0);
  }
  iVar3 = *(int *)((int)(undefined4 *)DAT_1628_2aa0 + 2);
  if (iVar3 != 0 || *(ulong **)DAT_1628_2aa0 != (ulong *)0x0) {
    unaff_CS = 0x1060;
    FUN_1060_0834(*(ulong **)DAT_1628_2aa0,iVar3);
    *DAT_1628_2aa0 = 0;
  }
  if (DAT_1628_10f8 != (ulong *)0x0) {
    unaff_CS = 0x1060;
    FUN_1060_081e(DAT_1628_10f8);
    DAT_1628_10f8 = (ulong *)0x0;
  }
  if (DAT_1628_10fc != (ulong *)0x0) {
    unaff_CS = 0x1060;
    FUN_1060_081e(DAT_1628_10fc);
    DAT_1628_10fc = (ulong *)0x0;
  }
  uVar4 = unaff_CS;
  if (DAT_1628_1114 != 0) {
    uVar4 = 0x1778;
    DELETEOBJECT(unaff_CS);
  }
  uVar5 = uVar4;
  if (DAT_1628_1108 != 0) {
    uVar5 = 0x1778;
    DELETEOBJECT(uVar4,DAT_1628_1108);
  }
  uVar4 = uVar5;
  if (DAT_1628_110a != 0) {
    uVar4 = 0x1778;
    DELETEOBJECT(uVar5,DAT_1628_110a);
  }
  uVar5 = uVar4;
  if (DAT_1628_110c != 0) {
    uVar5 = 0x1778;
    DELETEOBJECT(uVar4,DAT_1628_110c);
  }
  uVar4 = uVar5;
  if (DAT_1628_110e != 0) {
    uVar4 = 0x1778;
    DELETEOBJECT(uVar5,DAT_1628_110e);
  }
  uVar5 = uVar4;
  if (DAT_1628_1110 != 0) {
    uVar5 = 0x1778;
    DELETEOBJECT(uVar4,DAT_1628_1110);
  }
  uVar4 = uVar5;
  if (DAT_1628_1112 != 0) {
    uVar4 = 0x1778;
    DELETEOBJECT(uVar5,DAT_1628_1112);
  }
  if (DAT_1628_1116 != 0) {
    DELETEOBJECT(uVar4,DAT_1628_1116);
  }
  if (DAT_1628_1102 != 0) {
    FUN_1270_0ebc(DAT_1628_1102);
  }
  if (DAT_1628_1104 != 0) {
    FUN_1270_0ebc(DAT_1628_1104);
  }
  if (DAT_1628_1106 != 0) {
    FUN_1270_0ebc(DAT_1628_1106);
  }
  return;
}


