
/* ==== FUN_1200_051c @ 1200:051c ==== 
 * signature: undefined __cdecl16far FUN_1200_051c(void)
 * body: 1200:051c-1200:05be;1200:05c0-1200:05df
 */

void __cdecl16far FUN_1200_051c(void)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  uVar3 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  iVar2 = (int)DAT_1628_0f7e;
  if ((*(byte *)(iVar2 + 0x40) & 1) == 0) {
    if ((*(byte *)(iVar2 + 0x41) & 0x80) != 0) {
      FUN_1060_0864(*(int *)(iVar2 + 0x42),DAT_1628_0f82);
    }
  }
  else {
    if (*(long *)(iVar2 + 0xfa) != *(long *)(iVar2 + 0xfe)) {
      *(undefined4 *)(iVar2 + 0xfe) = *(undefined4 *)(iVar2 + 0xfa);
      unaff_CS = 0x1778;
      SETBKCOLOR();
    }
    uVar3 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
    iVar2 = (int)DAT_1628_0f7e;
    if (*(char *)(iVar2 + 0x109) == '\0') {
      iVar1 = *(int *)(iVar2 + 0x32) + *(int *)(iVar2 + 0x34) >> 1;
    }
    else {
      iVar1 = 1;
    }
    iVar2 = CREATEPEN(unaff_CS,*(undefined4 *)(iVar2 + 0xf2),iVar1);
    if (iVar2 != 0) {
      FUN_1060_0864(iVar2,DAT_1628_0f82);
      if (*(int *)((int)DAT_1628_0f7e + 0x42) != 0) {
        DELETEOBJECT();
      }
      *(int *)((int)DAT_1628_0f7e + 0x42) = iVar2;
    }
    uVar3 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
    *(undefined2 *)((int)DAT_1628_0f7e + 0x106) = *(undefined2 *)((int)DAT_1628_0f7e + 0x104);
  }
  *(undefined2 *)((int)DAT_1628_0f7e + 0x40) = 0;
  return;
}


