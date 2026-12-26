
/* ==== FUN_004f5d95 @ 004f5d95 ==== 
 * signature: undefined __stdcall FUN_004f5d95(void)
 * body: 004f5d95-004f6107
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f5d95(void)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 unaff_EBP;
  undefined1 local_38 [8];
  short local_30;
  undefined *local_14;
  uint local_10;
  int local_c;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  DAT_0052b0f0 = 1;
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  DAT_0052b0f4 = 2;
  bVar1 = thunk_FUN_004579d3();
  if (bVar1) {
    DAT_0052b0f0 = 0x18;
    DAT_0052b0f4 = 0x19;
  }
  *(undefined1 *)(DAT_0052d490 + 0x80b) = 0;
  *(undefined4 *)(DAT_0052d490 + 0x7c4) = DAT_0053190c;
  *(undefined1 *)(DAT_0052d490 + 0x7df) = 0;
  *(undefined2 *)(DAT_0052d490 + 0x7b4) = *(undefined2 *)(DAT_0052d490 + 0x7b2);
  uVar3 = FUN_004f7c52(DAT_0052e60a,DAT_0053190c);
  *(ushort *)(DAT_0052d490 + 0x7b2) = uVar3;
  if (*(char *)(DAT_0052d490 + 0x7e7) != '\0') {
    uVar4 = FUN_00458410();
    *(uint *)(DAT_0052d490 + 0xae) = uVar4;
  }
  bVar1 = false;
  *(undefined1 *)(DAT_0052d490 + 0x7de) = 1;
  *(undefined1 *)(DAT_0052d490 + 0x7dd) = 0;
  cVar2 = FUN_004f4ad4(DAT_0052b0f0);
  if ((cVar2 != '\0') || (*(char *)(DAT_0052d490 + 0x7dd) != '\0')) goto LAB_004f60f6;
  if (local_30 != 0) {
    FUN_004f5652((int)local_38,&local_10,&local_6,&local_c);
    FUN_004f4823(local_c,local_6,CONCAT22(extraout_var,DAT_0052b0f0),'\x01');
    if (*(char *)(DAT_0052d490 + 0x7df) != '\0') goto LAB_004f60f6;
    if (*(ushort *)(local_c + 0x5f0c) == local_6) {
LAB_004f5f3a:
      if (*(ushort *)(local_c + 0x5f14) != local_6) {
        if ((short)local_6 < 0x80) {
          bVar1 = (*(uint *)(((short)(local_6 & 0xffe7) >> 3) + 0x54aa + local_c) &
                  1 << ((byte)local_6 & 0x1f)) != 0;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) goto LAB_004f5f86;
      }
    }
    else {
      if ((short)local_6 < 0x80) {
        bVar1 = (*(uint *)(((short)(local_6 & 0xffe7) >> 3) + 0x545a + local_c) &
                1 << ((byte)local_6 & 0x1f)) != 0;
      }
      if (!bVar1) goto LAB_004f5f3a;
LAB_004f5f86:
      FUN_004f32de();
      FUN_004f80b9(local_c,CONCAT22(uStack_4,local_6));
    }
    cVar2 = FUN_00402338(local_c,local_6);
    if (cVar2 != '\0') {
LAB_004f5ffd:
      FUN_00403825((int)local_38);
      return;
    }
    iVar6 = local_c + 0x1b48;
    iVar5 = FUN_0041708d(local_10);
    if ((iVar5 != 0) &&
       (((*(char *)(iVar5 + 0xe) == '\x03' || (*(char *)(iVar5 + 0xe) == '\f')) &&
        (bVar1 = FUN_004face2(local_c,local_10,
                              CONCAT22(extraout_var_00,*(undefined2 *)(DAT_0052d490 + 0x7b2)),
                              DAT_0053190c,(undefined4 *)(iVar6 + (short)local_6 * 8)), bVar1)))) {
      FUN_004172e1(local_10,1);
      goto LAB_004f5ffd;
    }
    FUN_00403825((int)local_38);
  }
  if ((*(char *)(DAT_0052e60a + 0x5f12) == '\0') ||
     (*(short *)(DAT_0052e60a + 0x5f0c) != *(short *)(DAT_0052d490 + 0x7b2))) {
    if (*(short *)(DAT_0052d490 + 0x7b2) < 1) {
      iVar6 = DAT_0052d490;
      if (*(char *)(DAT_0052d490 + 0x7e5) != '\0') {
        iVar6 = FUN_004b7bb3(10);
      }
      FUN_004f4a5f(CONCAT22((short)((uint)iVar6 >> 0x10),DAT_0052b0f0),'\0');
    }
    else {
      bVar1 = FUN_004f57a9((int)local_38);
      if (!bVar1) {
        FUN_004f58d0((int)local_38);
      }
    }
  }
  else {
    FUN_004dc5bc(&local_14);
    FUN_004debdf(DAT_0053180e);
    uVar3 = _DAT_00531910 & 0x200;
    bVar1 = FUN_004face2(DAT_0052e60a,*(undefined4 *)(DAT_0052e60a + 0x5f0e),0,DAT_0053190c,
                         (undefined4 *)(DAT_0052e60a + 0x5f04));
    if (!bVar1) {
      FUN_004f9579(DAT_0053190c,*(undefined4 *)(DAT_0052e60a + 0x5f0e),'\x01' - (uVar3 == 0));
    }
    FUN_004debdf(local_14);
  }
LAB_004f60f6:
  *(undefined1 *)(DAT_0052d490 + 0x7de) = 0;
  return;
}


