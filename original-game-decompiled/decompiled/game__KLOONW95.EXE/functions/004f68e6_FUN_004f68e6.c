
/* ==== FUN_004f68e6 @ 004f68e6 ==== 
 * signature: undefined __stdcall FUN_004f68e6(void)
 * body: 004f68e6-004f6bb7
 */

void FUN_004f68e6(void)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 unaff_EBP;
  bool bVar3;
  undefined1 local_5c [14];
  ushort local_4e;
  undefined1 local_38 [14];
  ushort local_2a;
  int local_28;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  *(undefined1 *)(DAT_0052d490 + 0x7df) = 0;
  FUN_004f68b6((undefined2 *)&local_14);
  local_2a = 0xffff;
  uVar1 = FUN_004f7c52(DAT_0052e60a,local_14);
  if (0 < (short)local_2a) {
    uVar1 = local_2a;
  }
  if ((short)uVar1 < 0x80) {
    bVar3 = (*(uint *)(((short)(uVar1 & 0xffe7) >> 3) + 0x546a + DAT_0052e60a) &
            1 << ((byte)uVar1 & 0x1f)) != 0;
  }
  else {
    bVar3 = false;
  }
  if (bVar3) {
    uVar1 = 0;
  }
  uVar2 = *(ushort *)(DAT_0052d490 + 0x7b6);
  if ((uVar1 != uVar2) || (*(int *)(DAT_0052d490 + 0x7bc) != local_28)) {
    if (5 < (short)uVar2) {
      if ((*(int *)(DAT_0052d490 + 0x7bc) == 0) || (DAT_0052e606 == *(int *)(DAT_0052d490 + 0x7bc)))
      {
        FUN_004f4823(DAT_0052e60a,uVar2,9,'\0');
        if (*(char *)(DAT_0052d490 + 0x7df) != '\0') {
          return;
        }
      }
      else {
        local_4e = 0xffff;
        uVar2 = FUN_004f7c52(DAT_0052e60a,*(undefined4 *)(DAT_0052d490 + 0x7b8));
        if (0 < (short)local_4e) {
          uVar2 = local_4e;
        }
        if ((short)uVar2 < 0x80) {
          bVar3 = (*(uint *)(((short)(uVar2 & 0xffe7) >> 3) + 0x546a + DAT_0052e60a) &
                  1 << ((byte)uVar2 & 0x1f)) != 0;
        }
        else {
          bVar3 = false;
        }
        if (bVar3) {
          uVar2 = 0;
        }
        if (*(ushort *)(DAT_0052d490 + 0x7b6) == uVar2) {
          FUN_004f5652((int)local_5c,&local_10,&local_6,&local_c);
          FUN_004f4823(local_c,local_6,9,'\0');
          if (*(char *)(DAT_0052d490 + 0x7df) != '\0') {
            return;
          }
          FUN_00403825((int)local_5c);
        }
      }
      *(undefined2 *)(DAT_0052d490 + 0x7b6) = 0;
    }
    if ((short)uVar1 < 6) {
      return;
    }
    FUN_004f5652((int)local_38,&local_10,&local_6,&local_c);
    FUN_004f4823(local_c,local_6,8,'\0');
    if (*(char *)(DAT_0052d490 + 0x7df) != '\0') {
      return;
    }
    FUN_00403825((int)local_38);
    *(ushort *)(DAT_0052d490 + 0x7b6) = local_6;
    *(undefined4 *)(DAT_0052d490 + 0x7b8) = local_14;
    *(int *)(DAT_0052d490 + 0x7bc) = local_28;
  }
  if (5 < (short)uVar1) {
    if (*(short *)(DAT_0052d490 + 0x7d6) != *(short *)(DAT_0052e60a + 0x5f1a)) {
      *(short *)(DAT_0052d490 + 0x7d6) = *(short *)(DAT_0052e60a + 0x5f1a);
      FUN_004f5652((int)local_38,&local_10,&local_6,&local_c);
      FUN_004f4823(local_c,local_6,10,'\0');
      if (*(char *)(DAT_0052d490 + 0x7df) == '\0') {
        FUN_00403825((int)local_38);
      }
    }
  }
  return;
}


