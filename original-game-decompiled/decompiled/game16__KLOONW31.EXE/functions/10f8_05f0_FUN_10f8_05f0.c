
/* ==== FUN_10f8_05f0 @ 10f8:05f0 ==== 
 * signature: undefined __cdecl16far FUN_10f8_05f0(void)
 * body: 10f8:05f0-10f8:061a;10f8:061c-10f8:0655
 */

void __cdecl16far FUN_10f8_05f0(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  
  if (DAT_1628_0f72 == 0) {
    FUN_1098_0114();
  }
  else {
    uVar4 = DAT_1628_0f82;
    uVar1 = SELECTOBJECT(unaff_CS,DAT_1628_2c16);
    *(undefined2 *)((int)DAT_1628_0f7e + 0x44) = 0;
    DELETEOBJECT(0x1778,uVar1,uVar4);
  }
  iVar3 = 0;
  do {
    uVar4 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
    iVar2 = (int)DAT_1628_0f7e + iVar3;
    if (*(int *)(iVar2 + 0x4a) != 0) {
      if ((*(byte *)(iVar2 + 0x46) & 1) == 0) {
        FUN_1080_0000(*(int *)(iVar2 + 0x4a));
      }
      *(undefined2 *)((int)DAT_1628_0f7e + iVar3 + 0x4a) = 0;
    }
    iVar3 = iVar3 + 0x12;
  } while (iVar3 < 0x90);
  return;
}


