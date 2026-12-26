
/* ==== FUN_1018_111a @ 1018:111a ==== 
 * signature: undefined __stdcall16far FUN_1018_111a(char param_1)
 * body: 1018:111a-1018:11e4
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __stdcall16far FUN_1018_111a(char param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  FUN_15d0_a35c((undefined2 *)&DAT_1620_785c);
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_6));
  FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
  piVar1 = (int *)*(undefined4 *)((int)*(undefined4 *)0x7864 + 0x1c);
  DAT_1620_34c8 = *(undefined4 *)(*piVar1 + 2);
  DAT_1620_34cc = *(undefined4 *)(*piVar1 + 6);
  local_a = (char *)CONCAT22(DAT_1628_1c40,(char *)0x45e6);
  if (*(char *)0x45e6 != '\0') {
    FUN_1610_249a();
  }
  FUN_1018_0b7e(param_1);
  uVar3 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
  iVar2 = (int)*(undefined4 *)0x4660;
  *(undefined1 *)(iVar2 + 0x5f31) = *(undefined1 *)(iVar2 + 0x5f2e);
  if (DAT_1628_2727 != '\0') {
    DAT_1628_2727 = '\0';
    FUN_1178_0bcc(4);
  }
  FUN_1018_05fe((undefined2 *)0x34c8,(uint *)&UINT_1628_1620);
  FUN_1608_6fbe((int)local_6,(uint *)((ulong)local_6 >> 0x10));
  if (*local_a != '\0') {
    FUN_1290_03c4();
    *local_a = '\0';
  }
  return;
}


