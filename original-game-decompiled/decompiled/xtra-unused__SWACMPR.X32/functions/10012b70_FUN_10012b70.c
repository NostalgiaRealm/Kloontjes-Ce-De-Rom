
/* ==== FUN_10012b70 @ 10012b70 ==== 
 * signature: undefined __stdcall FUN_10012b70(void)
 * body: 10012b70-100134af
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10012b70(void)

{
  int iVar1;
  short *psVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  undefined4 uVar8;
  float *pfVar9;
  undefined4 *puVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  short sVar15;
  float10 fVar16;
  float *pfStack00000004;
  int iStack00000008;
  float *in_stack_00000018;
  float *pfStack00000020;
  int iStack00000024;
  int *piStack0000002c;
  int in_stack_000021c4;
  int in_stack_000021c8;
  int in_stack_000021cc;
  int in_stack_000021d0;
  int in_stack_000021d4;
  
  FUN_10018cd0();
  FUN_10008a70((undefined4 *)&DAT_1002fe40,(undefined4 *)&stack0x00001390,DAT_10055e64,0,4);
  uVar3 = (short)in_stack_000021d4 + 1U & 1;
  if (DAT_10055e60 < 0x65) {
    pfStack00000020 = *(float **)(&DAT_1003e488 + in_stack_000021d0 * 4);
    pfVar9 = (float *)(in_stack_000021c4 + 0x1fa8 + in_stack_000021d0 * 0xabc);
    piStack0000002c = &DAT_100254d8;
    pfStack00000004 = (float *)(in_stack_000021d0 * 0x2af);
    do {
      iStack00000024 = *piStack0000002c;
      if (0 < iStack00000024) {
        pfVar13 = pfVar9 + 1;
        in_stack_00000018 = (float *)((int)pfStack00000020 + 1U & 1);
        if (*(short *)pfVar9 == 1) {
          iVar7 = (int)*(short *)((int)pfVar9 + 2);
          if (DAT_10055e60 < *(short *)((int)pfVar9 + 2)) {
            DAT_1002560c = DAT_1002560c | 0x80;
            iVar7 = DAT_10055e60;
          }
          if (iVar7 < 1) {
            DAT_1002560d = DAT_1002560d | 1;
            return;
          }
          FUN_10008a70(pfVar13,(undefined4 *)
                               (&DAT_1003de20 +
                               ((int)pfStack00000020 + in_stack_000021d0 * 2) * 0x198),iVar7,8,4);
          if (iStack00000024 == 4) {
            FUN_10008a70(pfVar9 + 2,(undefined4 *)(&DAT_1003ea40 + in_stack_000021d0 * 0x198),iVar7,
                         8,4);
          }
        }
        else {
          iVar7 = 0;
        }
        if (DAT_100255e0 < iVar7) {
          sVar15 = (short)iVar7;
          iVar14 = iVar7;
        }
        else {
          sVar15 = (short)DAT_100255e0;
          iVar14 = DAT_100255e0;
        }
        iVar14 = DAT_10055e60 - iVar14;
        FUN_10008710(pfVar13 + iVar7 * 2,pfVar13 + iVar7 * 2 + 1,8,(float *)&stack0x00000bc0,
                     100 - iVar7);
        if (1 < iStack00000024) {
          if (0 < iVar14) {
            iVar4 = ((int)sVar15 + ((int)pfStack00000020 + in_stack_000021d0 * 2) * 0x66) * 4;
            pfVar12 = pfVar13 + sVar15 * 2;
            iStack00000008 = iVar14;
            do {
              *(float *)(&DAT_1003de20 + iVar4) = *pfVar12;
              iStack00000008 = iStack00000008 + -1;
              *(float *)(&DAT_10040680 + iVar4) = pfVar12[1];
              iVar4 = iVar4 + 4;
              pfVar12 = pfVar12 + 2;
            } while (iStack00000008 != 0);
          }
        }
        if ((2 < iStack00000024) && (DAT_1002fe38 != 0)) {
          iVar11 = (int)sVar15;
          iVar4 = (iVar11 + in_stack_000021d0 * 0x66) * 4;
          iVar5 = (iVar11 + ((int)in_stack_00000018 + in_stack_000021d0 * 2) * 0x66) * 4;
          iVar1 = (iVar11 + ((int)pfStack00000020 + in_stack_000021d0 * 2) * 0x66) * 4;
          FUN_10011b10((float *)(&DAT_1003ea40 + iVar4),&DAT_1003e710 + iVar4,pfVar13 + iVar11 * 2,
                       (float *)(&DAT_1003de20 + iVar1),(float *)(&DAT_1003de20 + iVar5),
                       (float *)(&DAT_10042c20 + iVar4),(float *)(&DAT_10040680 + iVar1),
                       (float *)(&DAT_10040680 + iVar5),(float *)(&DAT_10040350 + iVar4),iVar14,
                       (uint)(iStack00000024 != 4));
        }
        if (0 < iVar7) {
          FUN_10008980(pfVar13,pfVar13,pfVar9,8,8,4,iVar7);
        }
        FUN_10008a20((undefined4 *)&stack0x00000bc0,
                     (undefined4 *)(in_stack_000021c4 + ((int)pfStack00000004 + iVar7) * 4 + 0x1fa8)
                     ,100 - iVar7);
        FUN_10008a20(pfVar9 + 0xc9,pfVar9 + 100,0x1c);
        pfStack00000020 = in_stack_00000018;
      }
      iVar7 = DAT_10055e5c;
      pfStack00000004 = (float *)((int)pfStack00000004 + 0xe5);
      piStack0000002c = piStack0000002c + 1;
      pfVar9 = pfVar9 + 0xe5;
    } while (piStack0000002c < &DAT_100254e4);
    *(float **)(&DAT_1003e488 + in_stack_000021d0 * 4) = pfStack00000020;
    if (iVar7 < 0x1f5) {
      pfVar9 = (float *)(in_stack_000021c4 + in_stack_000021d0 * 0xfd4);
      pfStack00000004 = pfVar9;
      if (*(short *)pfVar9 == 1) {
        iVar7 = (int)*(short *)((int)pfVar9 + 2);
        if (500 < *(short *)((int)pfVar9 + 2)) {
          DAT_1002560d = DAT_1002560d | 0x10;
          iVar7 = DAT_10055e5c;
        }
        if (iVar7 < 1) {
          DAT_1002560d = DAT_1002560d | 0x20;
          return;
        }
        in_stack_00000018 = pfVar9 + 1;
        FUN_10008a70(in_stack_00000018,
                     (undefined4 *)
                     ((in_stack_000021d4 + in_stack_000021d0 * 2) * 2000 + in_stack_000021c8),iVar7,
                     8,4);
        FUN_10008a70(pfVar9 + 2,(undefined4 *)&stack0x000002b0,iVar7,8,4);
      }
      else {
        iVar7 = 0;
      }
      pfVar9 = (float *)(in_stack_000021c4 + iVar7 * 8 + 4 + in_stack_000021d0 * 0xfd4);
      FUN_10008710(pfVar9,pfVar9 + 1,8,(float *)&stack0x00000bc0,500 - iVar7);
      iVar14 = DAT_10055e64;
      if ((DAT_1002fe38 != 0) && (DAT_1002fe3c == 0)) {
        iVar14 = DAT_10055e5c;
      }
      iVar14 = iVar14 - iVar7;
      if (iVar14 < 1) {
        DAT_1002560d = DAT_1002560d | 8;
      }
      else {
        iVar4 = ((in_stack_000021d4 + in_stack_000021d0 * 2) * 500 + iVar7) * 4;
        pfVar6 = (float *)(in_stack_000021c8 + iVar4);
        pfVar13 = pfVar9;
        pfVar12 = (float *)(in_stack_000021cc + iVar4);
        iStack00000008 = iVar14;
        do {
          *pfVar6 = *pfVar13;
          pfVar6 = pfVar6 + 1;
          *pfVar12 = pfVar13[1];
          iStack00000008 = iStack00000008 + -1;
          pfVar13 = pfVar13 + 2;
          pfVar12 = pfVar12 + 1;
        } while (iStack00000008 != 0);
        iVar4 = (in_stack_000021d0 * 500 + iVar7) * 4;
        iVar1 = (((int)(short)uVar3 + in_stack_000021d0 * 2) * 500 + iVar7) * 4;
        iVar5 = ((in_stack_000021d0 * 2 + in_stack_000021d4) * 500 + iVar7) * 4;
        FUN_10011b10((float *)(&stack0x000002b0 + iVar7 * 4),&DAT_10040ce0 + iVar4,pfVar9,
                     (float *)(in_stack_000021c8 + iVar5),(float *)(iVar1 + in_stack_000021c8),
                     (float *)(&DAT_1003ed70 + iVar4),(float *)(in_stack_000021cc + iVar5),
                     (float *)(in_stack_000021cc + iVar1),(float *)(&DAT_10041c80 + iVar4),iVar14,0)
        ;
      }
      if (0 < iVar7) {
        FUN_10008980(in_stack_00000018,in_stack_00000018,pfStack00000004,8,8,4,iVar7);
      }
      FUN_10008a20((undefined4 *)&stack0x00000bc0,
                   (undefined4 *)(in_stack_000021c4 + (in_stack_000021d0 * 0x3f5 + iVar7) * 4),
                   500 - iVar7);
      FUN_10008a20(pfStack00000004 + 0x3e9,pfStack00000004 + 500,0xc);
      if (DAT_1002fe38 == 0) {
        FUN_10008a20((undefined4 *)&stack0x000002b0,(undefined4 *)&stack0x00001390,DAT_10055e64);
      }
      else {
        sVar15 = 0;
        FUN_10008a20((undefined4 *)&stack0x000002b0,(undefined4 *)&stack0x00001390,DAT_10055e5c);
        do {
          iVar7 = (int)sVar15;
          sVar15 = sVar15 + 1;
          FUN_10008a70((undefined4 *)(&DAT_1003ea40 + (DAT_100255e0 + in_stack_000021d0 * 0x66) * 4)
                       ,(undefined4 *)(&stack0x00001390 + (iVar7 + DAT_10055e5c) * 4),
                       DAT_10055e60 - DAT_100255e0,4,0x10);
        } while (sVar15 < 4);
      }
      if (DAT_1002fe3c == 1) {
        FUN_10008930((float *)(&stack0x000002b0 + DAT_10055e5c * 4),
                     (float *)(&stack0x00001390 + DAT_10055e5c * 4),
                     (float *)(&stack0x00001390 + DAT_10055e5c * 4),4,DAT_10055e64 - DAT_10055e5c);
      }
      if (DAT_1002fe3c == 2) {
        FUN_100088e0((float *)(&stack0x000002b0 + DAT_10055e5c * 4),
                     (float *)(&stack0x00001390 + DAT_10055e5c * 4),
                     (float *)(&stack0x00001390 + DAT_10055e5c * 4),4,DAT_10055e64 - DAT_10055e5c);
      }
      iVar7 = in_stack_000021d0 * 0x140;
      pfVar9 = (float *)(&DAT_1004e660 + iVar7);
      FUN_10009330(pfVar9,(float *)&DAT_10042f50,(float *)&DAT_1003fd10,
                   (float *)(&DAT_1004e8e0 + in_stack_000021d0 * 0x50),pfStack00000004,
                   (float *)&stack0x00001390,&DAT_10055d90,(short *)&DAT_1004c480,
                   (short)DAT_1004be70,(short)DAT_10055e68);
      if (DAT_1003e480 != 0) {
        FUN_10012ae0((short)in_stack_000021d0);
      }
      FUN_10014da0(0,(float *)(&DAT_1004e8e0 + in_stack_000021d0 * 0x50),(float *)&DAT_10055c50,
                   (float *)&DAT_10053a80,(float *)&DAT_10042f50,(float *)&DAT_1004bfd0,0x100254a0,
                   (float *)&stack0x00000a80,(float *)&stack0x00000030,(short)DAT_1004be70,
                   (short)DAT_1004be70,DAT_100255d4,0);
      if (DAT_100255c0 == 0) {
        FUN_100088e0((float *)&stack0x00000030,(float *)&DAT_1005d3e0,(float *)&stack0x00000030,4,
                     DAT_1004be70);
      }
      if (DAT_100255c4 == 0) {
        pfVar12 = (float *)(&DAT_1004c1e0 + iVar7);
        pfVar13 = (float *)(&DAT_1003fe50 + ((int)(short)uVar3 + in_stack_000021d0 * 2) * 0x50);
        FUN_10014800((float *)&stack0x00000030,
                     (float *)(&DAT_1003fe50 + (in_stack_000021d0 * 2 + in_stack_000021d4) * 0x50),
                     pfVar13,pfVar12,(double)_DAT_100254c8,(double)_DAT_100254cc,
                     (double)_DAT_100254d0,(short)DAT_1004be70);
        FUN_10008980((float *)&stack0x00000030,(float *)&DAT_1003dce0,pfVar13,4,4,4,DAT_1004be70);
        FUN_100088e0(pfVar13,pfVar12,pfVar12,4,DAT_1004be70);
      }
      else {
        pfVar13 = (float *)(&DAT_1004c1e0 + iVar7);
      }
      FUN_10008a20((undefined4 *)&stack0x00000030,pfVar13,DAT_1004be70);
      FUN_10008ae0(pfVar9,(float *)&DAT_10025550,pfVar9,4,0,4,DAT_1004be70);
      FUN_10008790((float *)(&DAT_1004c1e0 + iVar7),pfVar9,(float *)&stack0x00000170,4,4,
                   DAT_1004be70);
      fVar16 = FUN_10014a40((float *)&stack0x00000170,&DAT_10055d90,DAT_1004be70);
      (&DAT_10052a58)[in_stack_000021d0] = (float)fVar16;
      uVar8 = FUN_10002c00((short)in_stack_000021d0,(&DAT_10052a64)[in_stack_000021d0],
                           (float *)(&DAT_10052a58 + in_stack_000021d0));
      sVar15 = (short)uVar8;
      if (sVar15 == 1) {
        puVar10 = (undefined4 *)(DAT_10052a68 + -0xd6c);
        if (puVar10 < &DAT_1004eb60) {
          puVar10 = (undefined4 *)&DAT_1004f8cc;
        }
        psVar2 = (short *)((int)puVar10 + in_stack_000021d0 * 2 + 0x1c);
        if (*psVar2 != 3) {
          sVar15 = 2;
          *psVar2 = 1;
        }
      }
      *(short *)(DAT_10052a68 + 0x1c + in_stack_000021d0 * 2) = sVar15;
      (&DAT_10052a64)[in_stack_000021d0] = sVar15;
    }
    else {
      DAT_1002560d = DAT_1002560d | 4;
    }
  }
  else {
    DAT_1002560c = DAT_1002560c | 0x20;
  }
  return;
}


