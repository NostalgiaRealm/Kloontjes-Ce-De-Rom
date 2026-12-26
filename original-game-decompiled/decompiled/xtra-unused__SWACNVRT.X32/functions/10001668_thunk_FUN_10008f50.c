
/* ==== thunk_FUN_10008f50 @ 10001668 ==== 
 * signature: undefined __stdcall thunk_FUN_10008f50(int param_1)
 * body: 10001668-1000166c
 * thunk to: FUN_10008f50
 */

void thunk_FUN_10008f50(int param_1)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  short sStack_27e;
  int iStack_278;
  int iStack_274;
  float afStack_270 [78];
  float afStack_138 [78];
  
  iStack_274 = 0;
  iStack_278 = 0;
  do {
    sStack_27e = 0;
    *(undefined4 *)(DAT_10058010 + 0xc + iStack_278) = 0;
    do {
      iVar4 = (int)sStack_27e;
      iVar6 = iStack_274 + iVar4;
      pfVar1 = afStack_138 + iVar4 * 0x1a;
      iVar5 = iVar6 * 0x100;
      iVar2 = param_1 + 0x1fa8 + iVar6 * 0x394;
      thunk_FUN_10022d80(1,(float *)(&DAT_1006d710 + iVar5),(int)(&DAT_1006dd20 + iVar5),iVar2,
                         afStack_270 + iVar4 * 0x1a,pfVar1,&DAT_1006efc0,(float *)&DAT_1006f150,
                         *DAT_100754d8);
      thunk_FUN_10014750(pfVar1,(float *)&DAT_10084a18,pfVar1,4,0,4,(int)*DAT_100754d8);
      thunk_FUN_10014130(afStack_270 + iVar4 * 0x1a,pfVar1,
                         (float *)(DAT_10058010 + 0x850 + iVar6 * 0x68),4,4,(int)*DAT_100754d8);
      thunk_FUN_10022d80(1,(float *)(&DAT_1006e9c0 + iVar5),(int)(&DAT_1006f890 + iVar5),iVar2,
                         afStack_270 + iVar4 * 0x1a,pfVar1,&DAT_1006efc0,(float *)&DAT_1006f150,
                         *DAT_100754d8);
      pfVar3 = (float *)(DAT_10058010 + 0x300 + iVar6 * 0x68);
      thunk_FUN_10014750(pfVar1,(float *)&DAT_10084a18,pfVar1,4,0,4,(int)*DAT_100754d8);
      thunk_FUN_10014130(afStack_270 + iVar4 * 0x1a,pfVar1,pfVar3,4,4,(int)*DAT_100754d8);
      pfVar1 = (float *)(DAT_10058010 + 0xc + iStack_278);
      fVar7 = thunk_FUN_1000adc0(pfVar3,DAT_100754d8 + 2,(int)*DAT_100754d8);
      sStack_27e = sStack_27e + 1;
      *pfVar1 = (float)(fVar7 + (float10)*pfVar1);
    } while (sStack_27e < 3);
    iStack_274 = iStack_274 + 3;
    iStack_278 = iStack_278 + 4;
  } while (iStack_278 < 8);
  return;
}


