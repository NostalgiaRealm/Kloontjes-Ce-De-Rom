
/* ==== FUN_1098_075c @ 1098:075c ==== 
 * signature: undefined __cdecl16far FUN_1098_075c(void)
 * body: 1098:075c-1098:08c5
 */

void __cdecl16far FUN_1098_075c(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  if ((*(uint *)((int)DAT_1628_0f7e + 0x40) & 0x8000) == 0) {
    unaff_CS = 0x1060;
    FUN_1060_0950();
  }
  uVar2 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  if (*(int *)((int)DAT_1628_0f7e + 0x42) != 0) {
    DELETEOBJECT(unaff_CS,*(undefined2 *)((int)DAT_1628_0f7e + 0x42));
  }
  FUN_10a0_0192();
  *(undefined2 *)((int)DAT_1628_0f7e + 0x38) = *(undefined2 *)0xef00;
  *(undefined2 *)((int)DAT_1628_0f7e + 0x3e) = *(undefined2 *)0xef02;
  *(undefined2 *)((int)DAT_1628_0f7e + 0x40) = *(undefined2 *)0xef04;
  *(undefined2 *)((int)DAT_1628_0f7e + 0x42) = *(undefined2 *)0xef06;
  *(undefined2 *)((int)DAT_1628_0f7e + 0xee) = *(undefined2 *)0xef08;
  uVar3 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  iVar1 = (int)DAT_1628_0f7e;
  uVar2 = *(undefined2 *)0xef0c;
  *(undefined2 *)(iVar1 + 0xf2) = *(undefined2 *)0xef0a;
  *(undefined2 *)(iVar1 + 0xf4) = uVar2;
  uVar3 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  iVar1 = (int)DAT_1628_0f7e;
  uVar2 = *(undefined2 *)0xef10;
  *(undefined2 *)(iVar1 + 0xf6) = *(undefined2 *)0xef0e;
  *(undefined2 *)(iVar1 + 0xf8) = uVar2;
  uVar3 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  iVar1 = (int)DAT_1628_0f7e;
  uVar2 = *(undefined2 *)0xef14;
  *(undefined2 *)(iVar1 + 0xfa) = *(undefined2 *)0xef12;
  *(undefined2 *)(iVar1 + 0xfc) = uVar2;
  uVar3 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  iVar1 = (int)DAT_1628_0f7e;
  uVar2 = *(undefined2 *)0xef18;
  *(undefined2 *)(iVar1 + 0xfe) = *(undefined2 *)0xef16;
  *(undefined2 *)(iVar1 + 0x100) = uVar2;
  *(undefined2 *)((int)DAT_1628_0f7e + 0x106) = *(undefined2 *)0xef1a;
  return;
}


