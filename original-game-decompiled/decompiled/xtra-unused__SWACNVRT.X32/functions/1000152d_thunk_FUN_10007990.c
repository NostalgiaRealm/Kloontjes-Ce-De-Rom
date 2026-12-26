
/* ==== thunk_FUN_10007990 @ 1000152d ==== 
 * signature: undefined __stdcall thunk_FUN_10007990(void)
 * body: 1000152d-10001531
 * thunk to: FUN_10007990
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_10007990(void)

{
  int iVar1;
  short *psVar2;
  ushort uVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  short sVar13;
  float10 fVar14;
  int iStack00000008;
  uint uStack0000000c;
  int *piStack00000018;
  float *pfStack0000001c;
  int iStack00000020;
  float *in_stack_00000024;
  float *pfStack00000028;
  int iStack0000002c;
  int in_stack_000021c4;
  int in_stack_000021c8;
  int in_stack_000021cc;
  int in_stack_000021d0;
  int in_stack_000021d4;
  
  FUN_10024bc8();
  thunk_FUN_100146c0((undefined4 *)&DAT_10084470,(undefined4 *)&stack0x00001390,DAT_10057ec0,0,4);
  uVar3 = (short)in_stack_000021d4 + 1U & 1;
  if (DAT_10056ae8 < 0x65) {
    uStack0000000c = *(uint *)(&DAT_100746c0 + in_stack_000021d0 * 4);
    pfVar8 = (float *)(in_stack_000021c4 + 0x1fa8 + in_stack_000021d0 * 0xabc);
    piStack00000018 = &DAT_100849a0;
    pfStack00000028 = (float *)(in_stack_000021d0 * 0x2af);
    do {
      iStack00000008 = *piStack00000018;
      if (0 < iStack00000008) {
        pfVar11 = pfVar8 + 1;
        pfStack0000001c = (float *)(uStack0000000c + 1 & 1);
        if (*(short *)pfVar8 == 1) {
          iVar6 = (int)*(short *)((int)pfVar8 + 2);
          if (DAT_10056ae8 < *(short *)((int)pfVar8 + 2)) {
            DAT_10084ad4 = DAT_10084ad4 | 0x80;
            iVar6 = DAT_10056ae8;
          }
          if (iVar6 < 1) {
            DAT_10084ad5 = DAT_10084ad5 | 1;
            return;
          }
          thunk_FUN_100146c0(pfVar11,(undefined4 *)
                                     (&DAT_10074060 +
                                     (uStack0000000c + in_stack_000021d0 * 2) * 0x198),iVar6,8,4);
          if (iStack00000008 == 4) {
            thunk_FUN_100146c0(pfVar8 + 2,(undefined4 *)(&DAT_10074e70 + in_stack_000021d0 * 0x198),
                               iVar6,8,4);
          }
        }
        else {
          iVar6 = 0;
        }
        if (DAT_10084aa8 < iVar6) {
          sVar13 = (short)iVar6;
          iVar12 = iVar6;
        }
        else {
          sVar13 = (short)DAT_10084aa8;
          iVar12 = DAT_10084aa8;
        }
        iVar12 = DAT_10056ae8 - iVar12;
        thunk_FUN_10014090(pfVar11 + iVar6 * 2,pfVar11 + iVar6 * 2 + 1,8,(float *)&stack0x000003f0,
                           100 - iVar6);
        if (1 < iStack00000008) {
          in_stack_00000024 = (float *)(int)sVar13;
          if (0 < iVar12) {
            iVar4 = ((int)in_stack_00000024 + (uStack0000000c + in_stack_000021d0 * 2) * 0x66) * 4;
            pfVar5 = pfVar11 + (int)in_stack_00000024 * 2;
            iStack0000002c = iVar12;
            do {
              *(float *)(&DAT_10074060 + iVar4) = *pfVar5;
              iStack0000002c = iStack0000002c + -1;
              *(float *)(&DAT_100746d0 + iVar4) = pfVar5[1];
              iVar4 = iVar4 + 4;
              pfVar5 = pfVar5 + 2;
            } while (iStack0000002c != 0);
          }
        }
        if ((2 < iStack00000008) && (DAT_10084468 != 0)) {
          iVar10 = (int)sVar13;
          iVar4 = (iVar10 + in_stack_000021d0 * 0x66) * 4;
          in_stack_00000024 =
               (float *)((iVar10 + ((int)pfStack0000001c + in_stack_000021d0 * 2) * 0x66) * 4);
          iVar1 = (iVar10 + (uStack0000000c + in_stack_000021d0 * 2) * 0x66) * 4;
          thunk_FUN_100091c0((float *)(&DAT_10074e70 + iVar4),&DAT_100751a0 + iVar4,
                             pfVar11 + iVar10 * 2,(float *)(&DAT_10074060 + iVar1),
                             in_stack_00000024 + 0x401d018,(float *)(&DAT_10073780 + iVar4),
                             (float *)(&DAT_100746d0 + iVar1),in_stack_00000024 + 0x401d1b4,
                             (float *)(&DAT_10073bf0 + iVar4),iVar12,(uint)(iStack00000008 != 4));
        }
        if (0 < iVar6) {
          thunk_FUN_10014590(pfVar11,pfVar11,pfVar8,8,8,4,iVar6);
        }
        thunk_FUN_10014650((undefined4 *)&stack0x000003f0,
                           (undefined4 *)
                           (in_stack_000021c4 + ((int)pfStack00000028 + iVar6) * 4 + 0x1fa8),
                           100 - iVar6);
        thunk_FUN_10014650(pfVar8 + 0xc9,pfVar8 + 100,0x1c);
        uStack0000000c = (uint)pfStack0000001c;
      }
      iVar6 = DAT_10056ae0;
      pfStack00000028 = (float *)((int)pfStack00000028 + 0xe5);
      piStack00000018 = piStack00000018 + 1;
      pfVar8 = pfVar8 + 0xe5;
    } while (piStack00000018 < &DAT_100849ac);
    *(uint *)(&DAT_100746c0 + in_stack_000021d0 * 4) = uStack0000000c;
    if (iVar6 < 0x1f5) {
      pfVar8 = (float *)(in_stack_000021c4 + in_stack_000021d0 * 0xfd4);
      pfStack0000001c = pfVar8;
      if (*(short *)pfVar8 == 1) {
        iVar6 = (int)*(short *)((int)pfVar8 + 2);
        if (500 < *(short *)((int)pfVar8 + 2)) {
          DAT_10084ad5 = DAT_10084ad5 | 0x10;
          iVar6 = DAT_10056ae0;
        }
        if (iVar6 < 1) {
          DAT_10084ad5 = DAT_10084ad5 | 0x20;
          return;
        }
        in_stack_00000024 = pfVar8 + 1;
        thunk_FUN_100146c0(in_stack_00000024,
                           (undefined4 *)
                           ((in_stack_000021d4 + in_stack_000021d0 * 2) * 2000 + in_stack_000021c8),
                           iVar6,8,4);
        thunk_FUN_100146c0(pfVar8 + 2,(undefined4 *)&stack0x00000bc0,iVar6,8,4);
      }
      else {
        iVar6 = 0;
      }
      pfStack00000028 = (float *)(in_stack_000021c4 + iVar6 * 8 + 4 + in_stack_000021d0 * 0xfd4);
      thunk_FUN_10014090(pfStack00000028,pfStack00000028 + 1,8,(float *)&stack0x000003f0,500 - iVar6
                        );
      iVar12 = DAT_10057ec0;
      if ((DAT_10084468 != 0) && (DAT_1008446c == 0)) {
        iVar12 = DAT_10056ae0;
      }
      iVar12 = iVar12 - iVar6;
      if (iVar12 < 1) {
        DAT_10084ad5 = DAT_10084ad5 | 8;
      }
      else {
        iVar4 = ((in_stack_000021d4 + in_stack_000021d0 * 2) * 500 + iVar6) * 4;
        pfVar5 = (float *)(iVar4 + in_stack_000021c8);
        pfVar8 = pfStack00000028;
        pfVar11 = (float *)(in_stack_000021cc + iVar4);
        iStack00000020 = iVar12;
        do {
          *pfVar5 = *pfVar8;
          pfVar5 = pfVar5 + 1;
          *pfVar11 = pfVar8[1];
          iStack00000020 = iStack00000020 + -1;
          pfVar8 = pfVar8 + 2;
          pfVar11 = pfVar11 + 1;
        } while (iStack00000020 != 0);
        iVar4 = (in_stack_000021d0 * 500 + iVar6) * 4;
        iVar1 = (((int)(short)uVar3 + in_stack_000021d0 * 2) * 500 + iVar6) * 4;
        iVar10 = ((in_stack_000021d0 * 2 + in_stack_000021d4) * 500 + iVar6) * 4;
        thunk_FUN_100091c0((float *)(&stack0x00000bc0 + iVar6 * 4),&DAT_10070620 + iVar4,
                           pfStack00000028,(float *)(in_stack_000021c8 + iVar10),
                           (float *)(iVar1 + in_stack_000021c8),(float *)(&DAT_10071840 + iVar4),
                           (float *)(in_stack_000021cc + iVar10),
                           (float *)(in_stack_000021cc + iVar1),(float *)(&DAT_100727e0 + iVar4),
                           iVar12,0);
      }
      if (0 < iVar6) {
        thunk_FUN_10014590(in_stack_00000024,in_stack_00000024,pfStack0000001c,8,8,4,iVar6);
      }
      thunk_FUN_10014650((undefined4 *)&stack0x000003f0,
                         (undefined4 *)(in_stack_000021c4 + (in_stack_000021d0 * 0x3f5 + iVar6) * 4)
                         ,500 - iVar6);
      thunk_FUN_10014650(pfStack0000001c + 0x3e9,pfStack0000001c + 500,0xc);
      if (DAT_10084468 == 0) {
        thunk_FUN_10014650((undefined4 *)&stack0x00000bc0,(undefined4 *)&stack0x00001390,
                           DAT_10057ec0);
      }
      else {
        sVar13 = 0;
        thunk_FUN_10014650((undefined4 *)&stack0x00000bc0,(undefined4 *)&stack0x00001390,
                           DAT_10056ae0);
        do {
          iVar6 = (int)sVar13;
          sVar13 = sVar13 + 1;
          thunk_FUN_100146c0((undefined4 *)
                             (&DAT_10074e70 + (DAT_10084aa8 + in_stack_000021d0 * 0x66) * 4),
                             (undefined4 *)(&stack0x00001390 + (iVar6 + DAT_10056ae0) * 4),
                             DAT_10056ae8 - DAT_10084aa8,4,0x10);
        } while (sVar13 < 4);
      }
      if (DAT_1008446c == 1) {
        thunk_FUN_10014420((float *)(&stack0x00000bc0 + DAT_10056ae0 * 4),
                           (float *)(&stack0x00001390 + DAT_10056ae0 * 4),
                           (float *)(&stack0x00001390 + DAT_10056ae0 * 4),4,
                           DAT_10057ec0 - DAT_10056ae0);
      }
      if (DAT_1008446c == 2) {
        thunk_FUN_100143c0((float *)(&stack0x00000bc0 + DAT_10056ae0 * 4),
                           (float *)(&stack0x00001390 + DAT_10056ae0 * 4),
                           (float *)(&stack0x00001390 + DAT_10056ae0 * 4),4,
                           DAT_10057ec0 - DAT_10056ae0);
      }
      iVar6 = in_stack_000021d0 * 0x140;
      pfVar8 = (float *)(&DAT_1005a220 + iVar6);
      thunk_FUN_10007370(pfVar8,(float *)&DAT_10073ab0,(float *)&DAT_10074d30,
                         (float *)(&DAT_10057c40 + in_stack_000021d0 * 0x50),pfStack0000001c,
                         (float *)&stack0x00001390,&DAT_10068100,(short *)&DAT_1005ee80,
                         (short)DAT_10057c10,(short)DAT_10058018);
      if (DAT_10070610 != 0) {
        thunk_FUN_100078e0((short)in_stack_000021d0);
      }
      thunk_FUN_10008640(0,(float *)(&DAT_10057c40 + in_stack_000021d0 * 0x50),
                         (float *)&DAT_10067fc0,(float *)&DAT_10059f80,(float *)&DAT_10073ab0,
                         (float *)&DAT_10057ed0,0x10084968,(float *)&stack0x000002b0,
                         (float *)&stack0x00000030,(short)DAT_10057c10,(short)DAT_10057c10,
                         DAT_10084a9c,0);
      if (DAT_10084a88 == 0) {
        thunk_FUN_100143c0((float *)&stack0x00000030,(float *)&DAT_100681b0,
                           (float *)&stack0x00000030,4,DAT_10057c10);
      }
      if (DAT_10084a8c == 0) {
        pfVar5 = (float *)(&DAT_1005acc0 + iVar6);
        pfVar11 = (float *)(&DAT_10070110 + ((int)(short)uVar3 + in_stack_000021d0 * 2) * 0x50);
        thunk_FUN_1000aab0((float *)&stack0x00000030,
                           (float *)(&DAT_10070110 +
                                    (in_stack_000021d0 * 2 + in_stack_000021d4) * 0x50),pfVar11,
                           pfVar5,(double)_DAT_10084990,(double)_DAT_10084994,(double)_DAT_10084998,
                           (short)DAT_10057c10);
        thunk_FUN_10014590((float *)&stack0x00000030,(float *)&DAT_10073f20,pfVar11,4,4,4,
                           DAT_10057c10);
        thunk_FUN_100143c0(pfVar11,pfVar5,pfVar5,4,DAT_10057c10);
      }
      else {
        pfVar11 = (float *)(&DAT_1005acc0 + iVar6);
      }
      thunk_FUN_10014650((undefined4 *)&stack0x00000030,pfVar11,DAT_10057c10);
      thunk_FUN_10014750(pfVar8,(float *)&DAT_10084a18,pfVar8,4,0,4,DAT_10057c10);
      thunk_FUN_10014130((float *)(&DAT_1005acc0 + iVar6),pfVar8,(float *)&stack0x00000170,4,4,
                         DAT_10057c10);
      fVar14 = thunk_FUN_1000adc0((float *)&stack0x00000170,&DAT_10068100,DAT_10057c10);
      (&DAT_1005acb0)[in_stack_000021d0] = (float)fVar14;
      uVar7 = thunk_FUN_10015920((short)in_stack_000021d0,(&DAT_1005a0c4)[in_stack_000021d0],
                                 (float *)(&DAT_1005acb0 + in_stack_000021d0));
      sVar13 = (short)uVar7;
      if (sVar13 == 1) {
        puVar9 = (undefined4 *)(DAT_10056aec + -0xd6c);
        if (puVar9 < &DAT_1005d380) {
          puVar9 = (undefined4 *)&DAT_1005e0ec;
        }
        psVar2 = (short *)((int)puVar9 + in_stack_000021d0 * 2 + 0x1c);
        if (*psVar2 != 3) {
          sVar13 = 2;
          *psVar2 = 1;
        }
      }
      *(short *)(DAT_10056aec + 0x1c + in_stack_000021d0 * 2) = sVar13;
      (&DAT_1005a0c4)[in_stack_000021d0] = sVar13;
    }
    else {
      DAT_10084ad5 = DAT_10084ad5 | 4;
    }
  }
  else {
    DAT_10084ad4 = DAT_10084ad4 | 0x20;
  }
  return;
}


