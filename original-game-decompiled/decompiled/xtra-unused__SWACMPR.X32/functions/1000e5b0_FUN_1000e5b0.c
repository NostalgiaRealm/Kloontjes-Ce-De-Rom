
/* ==== FUN_1000e5b0 @ 1000e5b0 ==== 
 * signature: undefined __stdcall FUN_1000e5b0(int param_1)
 * body: 1000e5b0-1000e776
 */

void FUN_1000e5b0(int param_1)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  short local_27e;
  int local_27c;
  int local_274;
  float afStack_270 [78];
  float afStack_138 [78];
  
  local_274 = 0;
  local_27c = 0;
  do {
    local_27e = 0;
    *(undefined4 *)(DAT_10055e34 + 0xc + local_27c) = 0;
    do {
      iVar4 = (int)local_27e;
      iVar6 = local_274 + iVar4;
      pfVar1 = afStack_138 + iVar4 * 0x1a;
      iVar5 = iVar6 * 0x100;
      iVar2 = param_1 + 0x1fa8 + iVar6 * 0x394;
      FUN_100028d0(1,(float *)(&DAT_100488c0 + iVar5),(int)(&DAT_1004b230 + iVar5),iVar2,
                   afStack_270 + iVar4 * 0x1a,pfVar1,&DAT_10048590,(float *)&DAT_1004b830,
                   *DAT_100760a0);
      FUN_10008ae0(pfVar1,(float *)&DAT_10025550,pfVar1,4,0,4,(int)*DAT_100760a0);
      FUN_10008790(afStack_270 + iVar4 * 0x1a,pfVar1,(float *)(DAT_10055e34 + 0x850 + iVar6 * 0x68),
                   4,4,(int)*DAT_100760a0);
      FUN_100028d0(1,(float *)(&DAT_10047f90 + iVar5),(int)(&DAT_10048ec0 + iVar5),iVar2,
                   afStack_270 + iVar4 * 0x1a,pfVar1,&DAT_10048590,(float *)&DAT_1004b830,
                   *DAT_100760a0);
      pfVar3 = (float *)(DAT_10055e34 + 0x300 + iVar6 * 0x68);
      FUN_10008ae0(pfVar1,(float *)&DAT_10025550,pfVar1,4,0,4,(int)*DAT_100760a0);
      FUN_10008790(afStack_270 + iVar4 * 0x1a,pfVar1,pfVar3,4,4,(int)*DAT_100760a0);
      pfVar1 = (float *)(DAT_10055e34 + 0xc + local_27c);
      fVar7 = FUN_10014a40(pfVar3,DAT_100760a0 + 2,(int)*DAT_100760a0);
      local_27e = local_27e + 1;
      *pfVar1 = (float)(fVar7 + (float10)*pfVar1);
    } while (local_27e < 3);
    local_274 = local_274 + 3;
    local_27c = local_27c + 4;
  } while (local_27c < 8);
  return;
}


