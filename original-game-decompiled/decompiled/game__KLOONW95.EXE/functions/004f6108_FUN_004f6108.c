
/* ==== FUN_004f6108 @ 004f6108 ==== 
 * signature: undefined __stdcall FUN_004f6108(void)
 * body: 004f6108-004f61cf
 */

void FUN_004f6108(void)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  undefined4 unaff_EDI;
  bool bVar5;
  int local_24 [7];
  int local_8;
  
  sVar1 = *(short *)(DAT_0052e60a + 0x5f14);
  iVar4 = CONCAT22((short)((uint)unaff_EDI >> 0x10),sVar1) + 1;
  if (0x7d < (short)iVar4) {
    iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),6);
  }
  sVar3 = (short)iVar4;
  do {
    if (sVar1 == sVar3) {
      return;
    }
    uVar2 = (ushort)iVar4;
    if ((short)uVar2 < 0x80) {
      bVar5 = (*(uint *)(((short)(uVar2 & 0xffe7) >> 3) + 0x546a + DAT_0052e60a) &
              1 << ((byte)iVar4 & 0x1f)) != 0;
    }
    else {
      bVar5 = false;
    }
    if (!bVar5) {
      local_8 = 0;
      FUN_00431b24(uVar2,0x28,0,DAT_0052e60a,local_24);
      if (local_8 != 0) {
        if (DAT_00535f9c != '\0') {
          FUN_004f32de();
        }
        FUN_004f80b9(DAT_0052e60a,iVar4);
        if (*(ushort *)(DAT_0052e60a + 0x5f16) == uVar2) {
          return;
        }
      }
    }
    sVar3 = uVar2 + 1;
    if (0x7d < sVar3) {
      sVar3 = 6;
    }
    iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),sVar3);
  } while( true );
}


