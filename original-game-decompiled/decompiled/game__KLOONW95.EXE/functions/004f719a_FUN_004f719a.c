
/* ==== FUN_004f719a @ 004f719a ==== 
 * signature: undefined __stdcall FUN_004f719a(void)
 * body: 004f719a-004f7452
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f719a(void)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  
  _DAT_00535fb8 = 0;
  _DAT_00535fbc = 0;
  _DAT_00535fc0 = 0;
  _DAT_00535fc4 = 0;
  FUN_00502f6f(&DAT_00535fec);
  DAT_0052b110 = 0;
  *(undefined1 *)(DAT_0052d490 + 0x808) = 0;
  *(undefined4 *)(DAT_0052e60a + 0x2f28) = 0;
  *(undefined4 *)(DAT_0052e60a + 0x2f2c) = 0;
  *(undefined4 *)(DAT_0052e60a + 0x2f30) = 0;
  *(undefined4 *)(DAT_0052e60a + 0x2f34) = 0;
  *(undefined4 *)(DAT_0052e60a + 0x2f38) = 0;
  *(undefined4 *)(DAT_0052e60a + 0x2f3c) = 0;
  *(undefined4 *)(DAT_0052e60a + 0x2f40) = 0;
  *(undefined4 *)(DAT_0052e60a + 0x2f44) = 0;
  *(undefined4 *)(DAT_0052e60a + 0x2f08) = 0;
  *(undefined4 *)(DAT_0052e60a + 0x2f0c) = 0;
  *(undefined4 *)(DAT_0052e60a + 0x2f10) = 0;
  *(undefined4 *)(DAT_0052e60a + 0x2f14) = 0;
  *(undefined4 *)(DAT_0052e60a + 0x2f18) = 0;
  *(undefined4 *)(DAT_0052e60a + 0x2f1c) = 0;
  *(undefined4 *)(DAT_0052e60a + 0x2f20) = 0;
  *(undefined4 *)(DAT_0052e60a + 0x2f24) = 0;
  *(undefined4 *)(DAT_0052e60a + 0x2ef8) = 0;
  *(undefined4 *)(DAT_0052e60a + 0x2efc) = 0;
  *(undefined4 *)(DAT_0052e60a + 0x2f00) = 0;
  *(undefined4 *)(DAT_0052e60a + 0x2f04) = 0;
  FUN_00439514(DAT_0052e60a + 0x2f48);
  *(undefined4 *)(DAT_0052e60a + 0x543a) = 0;
  *(undefined4 *)(DAT_0052e60a + 0x543e) = 0;
  *(undefined4 *)(DAT_0052e60a + 0x5442) = 0;
  *(undefined4 *)(DAT_0052e60a + 0x5446) = 0;
  *(undefined1 *)(DAT_0052e60a + 0x5f34) = 0;
  sVar2 = 6;
  do {
    iVar3 = (int)sVar2;
    sVar2 = sVar2 + 1;
    *(undefined2 *)(DAT_0052e60a + 0x5142 + iVar3 * 4) = 0x8000;
    *(undefined2 *)(DAT_0052e60a + 0x532e + iVar3 * 2) = 0;
  } while (sVar2 < 0x7e);
  *(undefined2 *)(DAT_0052e60a + 0x5f20) = 0;
  *(undefined2 *)(DAT_0052d490 + 0x8a) = 0xfffe;
  sVar2 = 6;
  *(undefined1 *)(DAT_0052d490 + 0x7e5) = 0;
  do {
    iVar3 = (int)sVar2;
    sVar2 = sVar2 + 1;
    iVar3 = iVar3 * 0xe;
    *(undefined2 *)(DAT_0052d490 + 0xce + iVar3) = 0;
    *(undefined2 *)(DAT_0052d490 + 0xd2 + iVar3) = 0;
    *(undefined2 *)(DAT_0052d490 + 0xd6 + iVar3) = 0;
    *(undefined4 *)(DAT_0052d490 + 0xd8 + iVar3) = 0;
  } while (sVar2 < 0x7e);
  *(undefined2 *)(DAT_0052d490 + 0xce) = 0xffff;
  *(undefined2 *)(DAT_0052d490 + 0xd2) = 0;
  *(undefined1 *)(DAT_0052d490 + 0x7e1) = 0;
  *(undefined4 *)(DAT_0052d490 + 0xbe) = 0;
  *(undefined4 *)(DAT_0052d490 + 0xc2) = 0;
  *(undefined4 *)(DAT_0052d490 + 0xc6) = 0;
  *(undefined4 *)(DAT_0052d490 + 0xca) = 0;
  *(undefined1 *)(DAT_0052d490 + 0x7e0) = 1;
  *(undefined2 *)(DAT_0052d490 + 0xba) = 0;
  *(undefined2 *)(DAT_0052d490 + 0xbc) = 0x7fff;
  uVar1 = FUN_00458410();
  *(uint *)(DAT_0052d490 + 0xae) = uVar1;
  FUN_004f7133();
  *(undefined2 *)(DAT_0052d490 + 0x7b6) = 0;
  *(undefined4 *)(DAT_0052d490 + 0x7bc) = 0;
  return;
}


