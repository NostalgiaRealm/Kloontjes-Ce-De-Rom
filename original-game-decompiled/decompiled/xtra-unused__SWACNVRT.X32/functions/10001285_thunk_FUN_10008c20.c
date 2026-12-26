
/* ==== thunk_FUN_10008c20 @ 10001285 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10008c20(int param_1, float * param_2, short param_3, int param_4)
 * body: 10001285-10001289
 * thunk to: FUN_10008c20
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_10008c20(int param_1,float *param_2,short param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  float afStack_240 [64];
  float afStack_140 [80];
  
  iVar1 = *(int *)(&DAT_1006e5a0 + param_1 * 4);
  uVar5 = iVar1 + 1U & 1;
  iVar2 = param_1 * 3 + (int)param_3;
  iVar3 = iVar2 * 0x100;
  pfVar4 = (float *)(&DAT_1006e320 + param_1 * 0x140);
  thunk_FUN_10007370((float *)(&DAT_1006f890 + iVar3),(float *)&DAT_10073ab0,(float *)&DAT_1006f650,
                     pfVar4,param_2,(float *)(&DAT_10074e70 + iVar2 * 0x198),&DAT_1006efc0,
                     (short *)&DAT_1006e5b0,(short)DAT_1006f140,(short)DAT_1006e9b0);
  if (DAT_100845b0 == 0) {
    uVar7 = (ulonglong)(DAT_1006f140 & 0xffff);
    pfVar4 = (float *)0x0;
  }
  else {
    uVar7 = (ulonglong)CONCAT24(DAT_100845a8,DAT_1006f140) & 0xffffffff0000ffff;
  }
  uVar6 = CONCAT44(DAT_1006f140,afStack_240) & 0xffffffffffff;
  thunk_FUN_10008640(1,pfVar4,(float *)&DAT_1006f790,(float *)&DAT_1006e8b0,(float *)&DAT_10073ab0,
                     (float *)&DAT_1006f040,0x10084488,afStack_140,(float *)uVar6,
                     (short)(uVar6 >> 0x20),(short)uVar7,(short)(uVar7 >> 0x20),
                     (ushort)(DAT_100845b0 == 0));
  if (DAT_10084478 == 0) {
    thunk_FUN_100143c0(afStack_240,(float *)&DAT_1006e7b0,afStack_240,4,DAT_1006f140);
  }
  if (*(int *)(&DAT_10084480 + param_1 * 4) == 0) {
    pfVar4 = (float *)(&DAT_1006f250 + (uVar5 + param_1 * 2) * 0x100);
    iVar2 = thunk_FUN_1000aab0(afStack_240,(float *)(&DAT_1006f250 + (iVar1 + param_1 * 2) * 0x100),
                               pfVar4,(float *)(&DAT_1006e9c0 + iVar3),(double)_DAT_1008449c,
                               (double)_DAT_100844a0,(double)_DAT_100844a4,(short)DAT_1006f140);
    *(int *)(param_4 + param_3 * 4) = iVar2;
  }
  else {
    pfVar4 = (float *)(&DAT_1006e9c0 + iVar3);
  }
  thunk_FUN_10014650(afStack_240,pfVar4,DAT_1006f140);
  *(uint *)(&DAT_1006e5a0 + param_1 * 4) = uVar5;
  return 1;
}


