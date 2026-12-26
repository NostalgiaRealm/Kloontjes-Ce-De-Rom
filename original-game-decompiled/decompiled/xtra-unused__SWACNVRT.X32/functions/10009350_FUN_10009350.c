
/* ==== FUN_10009350 @ 10009350 ==== 
 * signature: undefined4 __stdcall FUN_10009350(void)
 * body: 10009350-10009c2c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10009350(void)

{
  float fVar1;
  bool bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  short *psVar7;
  short sVar8;
  float *pfVar9;
  float *in_stack_00002718;
  float *in_stack_00002720;
  float *in_stack_00002724;
  float *in_stack_00002728;
  float *in_stack_0000272c;
  float *in_stack_00002730;
  float *in_stack_00002734;
  float *in_stack_00002738;
  int in_stack_0000273c;
  int in_stack_00002740;
  short sVar10;
  
  FUN_10024bc8();
  sVar10 = (short)in_stack_0000273c;
  if (DAT_10068480 == 0) {
    thunk_FUN_1000a700((float *)&stack0x00000fa4,in_stack_0000272c,in_stack_00002724,
                       in_stack_00002728,sVar10);
    thunk_FUN_1000a700((float *)&stack0x00001774,in_stack_00002738,in_stack_00002730,
                       in_stack_00002734,sVar10);
    if (in_stack_00002740 == 0) {
      thunk_FUN_100141d0((float *)&stack0x00001774,(float *)&stack0x000007d4,
                         (float *)&stack0x00000004,in_stack_0000273c);
      thunk_FUN_1000a770((float *)&stack0x00000004,(float *)&stack0x000007d4,
                         (float *)&stack0x00000004,in_stack_00002720,(float *)&stack0x00000fa4,
                         sVar10);
      thunk_FUN_100140f0((float *)&stack0x00000004,(float *)&stack0x00000004,in_stack_0000273c);
      thunk_FUN_1000a800((float *)&stack0x000007d4,in_stack_00002724,(float *)&stack0x00000fa4,1e-06
                         ,sVar10);
      thunk_FUN_10014130((float *)&stack0x00000004,(float *)&stack0x000007d4,in_stack_00002718,4,4,
                         in_stack_0000273c);
    }
  }
  if ((DAT_10068480 == 1) &&
     (thunk_FUN_1000a700((float *)&stack0x00001774,in_stack_00002738,in_stack_00002730,
                         in_stack_00002734,sVar10), in_stack_00002740 == 0)) {
    thunk_FUN_100147c0((float *)&stack0x00001774,in_stack_00002730,(float *)&DAT_1006aff0,4,4,4,
                       in_stack_0000273c);
    thunk_FUN_100141d0((float *)&DAT_1006aff0,(float *)&stack0x000007d4,(float *)&stack0x00000fa4,
                       in_stack_0000273c);
    thunk_FUN_10014af0((float *)&DAT_1006aff0,(float *)&DAT_1006aff0,4,4,in_stack_0000273c);
    thunk_FUN_10014130((float *)&DAT_1006aff0,(float *)&DAT_10084610,in_stack_00002718,4,0,
                       in_stack_0000273c);
    thunk_FUN_10014420((float *)&DAT_10084614,in_stack_00002718,in_stack_00002718,0,
                       in_stack_0000273c);
  }
  if (DAT_10068480 == 2) {
    if (DAT_1006bf94 == 0) {
      thunk_FUN_1000e3d0((float *)&DAT_10069880,in_stack_00002724,(float *)&DAT_10084648,
                         DAT_100846e8,sVar10 - DAT_100846e8);
      pfVar9 = in_stack_00002724;
    }
    else {
      thunk_FUN_10014290(in_stack_00002724,(float *)&DAT_10068490,0,0x3ff00000,1.0,in_stack_0000273c
                        );
      thunk_FUN_1000e3d0((float *)&DAT_10069880,(float *)&DAT_10068490,(float *)&DAT_10084648,
                         DAT_100846e8,sVar10 - DAT_100846e8);
      pfVar9 = (float *)&DAT_10068490;
    }
    thunk_FUN_1000e3d0((float *)&DAT_1006a050,pfVar9,(float *)&DAT_10084698,DAT_100846ec,
                       sVar10 - DAT_100846ec);
    thunk_FUN_10014130((float *)&DAT_10069880,(float *)&DAT_1006a050,(float *)&DAT_1006a820,4,4,
                       in_stack_0000273c - DAT_100846e8);
    pfVar9 = in_stack_00002718 + DAT_100846e8 / 2;
    thunk_FUN_100143c0((float *)&DAT_10084704,(float *)&DAT_1006a820,(float *)&DAT_1006a820,0,
                       in_stack_0000273c);
    thunk_FUN_10014590((float *)&DAT_1006a820,(float *)&DAT_1006a820,(float *)&DAT_1006b7c0,4,4,4,
                       in_stack_0000273c - DAT_100846e8);
    thunk_FUN_10014bd0((float *)&DAT_100846f0,(float *)&DAT_1006a820,pfVar9,(double)_DAT_100846f4,0,
                       4,4,in_stack_0000273c - DAT_100846e8);
    thunk_FUN_10014bd0(pfVar9,(float *)&DAT_1006b7c0,pfVar9,(double)_DAT_100846f8,4,4,4,
                       in_stack_0000273c - DAT_100846e8);
    thunk_FUN_10014420((float *)&DAT_100846fc,pfVar9,pfVar9,0,in_stack_0000273c);
    thunk_FUN_100143c0((float *)&DAT_10084700,pfVar9,pfVar9,0,in_stack_0000273c);
    fVar1 = *pfVar9;
    sVar5 = DAT_100846e8 / 2;
    pfVar9 = in_stack_00002718;
    while (sVar5 = sVar5 + -1, -1 < sVar5) {
      *pfVar9 = fVar1;
      pfVar9 = pfVar9 + 1;
    }
    fVar1 = 0.0;
    sVar5 = (short)((int)DAT_100846e8 / 2);
    pfVar9 = in_stack_00002718 + (in_stack_0000273c - sVar5) + -4;
    sVar8 = 1;
    do {
      fVar1 = fVar1 + *pfVar9;
      pfVar9 = pfVar9 + 1;
      bVar2 = sVar8 < 3;
      sVar8 = sVar8 + 1;
    } while (bVar2);
    uVar6 = (int)DAT_100846e8 / 2 - 1;
    while (-1 < sVar5) {
      sVar5 = (short)uVar6;
      uVar6 = (uint)(ushort)(sVar5 - 1);
      *pfVar9 = fVar1 * 0.333;
      pfVar9 = pfVar9 + 1;
    }
  }
  if (DAT_10068480 == 3) {
    DAT_1006bf90 = thunk_FUN_1000e350();
    DAT_1008461c = in_stack_0000273c - DAT_10084620 * DAT_10084618;
    DAT_10069870 = thunk_FUN_1000e350();
    sVar8 = (short)DAT_10084620 * (short)DAT_10084618;
    psVar7 = (short *)(&DAT_10068c70 + DAT_1006bf90 * 2);
    sVar5 = (short)DAT_1008461c;
    while (sVar5 = sVar5 + -1, -1 < sVar5) {
      *psVar7 = *psVar7 + sVar8;
      psVar7 = psVar7 + 1;
    }
    DAT_10069870 = DAT_10069870 + DAT_1006bf90;
    thunk_FUN_100146c0((undefined4 *)&DAT_10084708,in_stack_00002718,in_stack_0000273c,0,4);
    fVar1 = DAT_10084640;
    psVar7 = &DAT_10068c72;
    sVar8 = (short)DAT_10069870 + -3;
    sVar5 = (short)DAT_10069870 + -2;
    while (sVar3 = sVar8, -1 < sVar5) {
      sVar5 = *psVar7;
      psVar7 = psVar7 + 1;
      pfVar9 = in_stack_00002718 + (sVar5 - DAT_10084638);
      sVar8 = (short)DAT_1008463c + (short)DAT_10084638;
      sVar5 = sVar8 + -2;
      sVar8 = sVar8 + -1;
      while (sVar4 = sVar5, -1 < sVar8) {
        *pfVar9 = fVar1;
        pfVar9 = pfVar9 + 1;
        sVar5 = sVar4 + -1;
        sVar8 = sVar4;
      }
      sVar8 = sVar3 + -1;
      sVar5 = sVar3;
    }
  }
  if (DAT_10068480 == 4) {
    if (DAT_1006bf94 == 0) {
      thunk_FUN_1000e3d0((float *)&DAT_10069880,in_stack_00002724,(float *)&DAT_10084648,
                         DAT_100846e8,sVar10 - DAT_100846e8);
      pfVar9 = in_stack_00002724;
    }
    else {
      thunk_FUN_10014290(in_stack_00002724,(float *)&DAT_10068490,0,0x3ff00000,1.0,in_stack_0000273c
                        );
      thunk_FUN_1000e3d0((float *)&DAT_10069880,(float *)&DAT_10068490,(float *)&DAT_10084648,
                         DAT_100846e8,sVar10 - DAT_100846e8);
      pfVar9 = (float *)&DAT_10068490;
    }
    thunk_FUN_1000e3d0((float *)&DAT_1006a050,pfVar9,(float *)&DAT_10084698,DAT_100846ec,
                       sVar10 - DAT_100846ec);
    thunk_FUN_10014130((float *)&DAT_10069880,(float *)&DAT_1006a050,(float *)&DAT_1006a820,4,4,
                       in_stack_0000273c - DAT_100846e8);
    pfVar9 = in_stack_00002718 + DAT_100846e8 / 2;
    thunk_FUN_100143c0((float *)&DAT_10084704,(float *)&DAT_1006a820,(float *)&DAT_1006a820,0,
                       in_stack_0000273c);
    thunk_FUN_10014590((float *)&DAT_1006a820,(float *)&DAT_1006a820,(float *)&DAT_1006b7c0,4,4,4,
                       in_stack_0000273c - DAT_100846e8);
    thunk_FUN_10014bd0((float *)&DAT_100846f0,(float *)&DAT_1006a820,pfVar9,(double)_DAT_100846f4,0,
                       4,4,in_stack_0000273c - DAT_100846e8);
    thunk_FUN_10014bd0(pfVar9,(float *)&DAT_1006b7c0,pfVar9,(double)_DAT_100846f8,4,4,4,
                       in_stack_0000273c - DAT_100846e8);
    thunk_FUN_10014420((float *)&DAT_100846fc,pfVar9,pfVar9,0,in_stack_0000273c);
    thunk_FUN_100143c0((float *)&DAT_10084700,pfVar9,pfVar9,0,in_stack_0000273c);
    fVar1 = *pfVar9;
    sVar5 = DAT_100846e8 / 2;
    pfVar9 = in_stack_00002718;
    while (sVar5 = sVar5 + -1, -1 < sVar5) {
      *pfVar9 = fVar1;
      pfVar9 = pfVar9 + 1;
    }
    fVar1 = 0.0;
    sVar5 = (short)((int)DAT_100846e8 / 2);
    pfVar9 = in_stack_00002718 + (in_stack_0000273c - sVar5) + -4;
    sVar8 = 1;
    do {
      fVar1 = fVar1 + *pfVar9;
      pfVar9 = pfVar9 + 1;
      bVar2 = sVar8 < 3;
      sVar8 = sVar8 + 1;
    } while (bVar2);
    uVar6 = (int)DAT_100846e8 / 2 - 1;
    while (-1 < sVar5) {
      sVar5 = (short)uVar6;
      uVar6 = (uint)(ushort)(sVar5 - 1);
      *pfVar9 = fVar1 * 0.333;
      pfVar9 = pfVar9 + 1;
    }
    thunk_FUN_1000a700((float *)&stack0x00000fa4,in_stack_0000272c,in_stack_00002724,
                       in_stack_00002728,sVar10);
    thunk_FUN_1000a700((float *)&stack0x00001774,in_stack_00002738,in_stack_00002730,
                       in_stack_00002734,sVar10);
    if (in_stack_00002740 == 0) {
      thunk_FUN_100141d0((float *)&stack0x00001774,(float *)&stack0x000007d4,
                         (float *)&stack0x00000004,in_stack_0000273c);
      thunk_FUN_1000a770((float *)&stack0x00000004,(float *)&stack0x000007d4,
                         (float *)&stack0x00000004,in_stack_00002720,(float *)&stack0x00000fa4,
                         sVar10);
      thunk_FUN_100140f0((float *)&stack0x00000004,(float *)&stack0x00000004,in_stack_0000273c);
      thunk_FUN_1000a800((float *)&stack0x000007d4,in_stack_00002724,(float *)&stack0x00000fa4,1e-06
                         ,sVar10);
      thunk_FUN_10014130((float *)&stack0x00000004,(float *)&stack0x000007d4,
                         (float *)&stack0x00001f44,4,4,in_stack_0000273c);
    }
    thunk_FUN_10014420(in_stack_00002718,(float *)&stack0x00001f44,in_stack_00002718,4,DAT_1008460c)
    ;
  }
  return 1;
}


