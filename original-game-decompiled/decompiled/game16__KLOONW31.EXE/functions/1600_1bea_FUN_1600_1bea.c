
/* ==== FUN_1600_1bea @ 1600:1bea ==== 
 * signature: undefined __cdecl16far FUN_1600_1bea(void)
 * body: 1600:1bea-1600:1caa;1600:1cac-1600:1cde;1600:1ce0-1600:1d36;1600:1d38-1600:1d40
 */

void __cdecl16far FUN_1600_1bea(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  long lVar5;
  undefined4 local_a;
  
  uVar3 = DAT_1628_1de2;
  local_a = (int *)CONCAT22(DAT_1628_1de2,(int *)0x794c);
  *(undefined2 *)0x794a = *(undefined2 *)0x794c;
  *(uint *)0x794c = (uint)*(byte *)0x795a;
  *(uint *)0x794e = *(uint *)0x795a >> 8;
  *(undefined4 *)0x7934 = *(undefined4 *)0x795e;
  uVar4 = FUN_12b0_1c62(0x16);
  uVar3 = DAT_1628_1de2;
  uVar2 = (undefined2)((ulong)uVar4 >> 0x10);
  *(undefined2 *)0x7948 = (int)uVar4;
  lVar5 = DAT_1628_0b28;
  *(long *)0x45de = DAT_1628_0b28;
  if (lVar5 == 0) {
    iVar1 = FUN_1028_06f4();
    uVar3 = DAT_1628_1de2;
    *(int *)0x45de = iVar1;
    *(undefined2 *)0x45e0 = uVar2;
  }
  iVar1 = (int)DAT_1628_2592;
  uVar2 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  if ((*(byte *)0x7967 & 1) == 0) {
    if ((*(char *)(iVar1 + 0x7e9) == '\0') && (*local_a == 0x1b)) {
      *(undefined1 *)(iVar1 + 0x7e3) = 1;
      return;
    }
  }
  else {
    if ((*(char *)(iVar1 + 0x7e9) == '\0') &&
       (((*local_a == 0x2e || (*local_a == 0x51)) || (*local_a == 0x71)))) {
      *(undefined1 *)(iVar1 + 0x7e3) = 1;
      if (*local_a == 0x2e) {
        return;
      }
      *(undefined1 *)((int)DAT_1628_2592 + 0x7e2) = 1;
      return;
    }
    if ((*(char *)(iVar1 + 0x7e9) == '\0') && ((*local_a == 0x60 || (*local_a == 0x7e)))) {
      FUN_1108_00cc(*(char *)0x4638 == '\0');
      return;
    }
    if (*(long *)(iVar1 + 0xa6) != 0) {
      lVar5 = FUN_1320_1738((byte)*local_a);
      iVar1 = (int)((ulong)lVar5 >> 0x10);
      if (iVar1 < 0x6000) {
        return;
      }
      FUN_1320_1584(0);
      FUN_1110_040a((int)lVar5,iVar1);
      return;
    }
  }
  FUN_1038_0774();
  return;
}


