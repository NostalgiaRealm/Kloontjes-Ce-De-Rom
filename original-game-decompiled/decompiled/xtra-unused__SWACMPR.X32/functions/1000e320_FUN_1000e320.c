
/* ==== FUN_1000e320 @ 1000e320 ==== 
 * signature: undefined4 __stdcall FUN_1000e320(int param_1, float * param_2, short param_3, int param_4)
 * body: 1000e320-1000e502
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000e320(int param_1,float *param_2,short param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  float local_240 [64];
  float local_140 [80];
  
  iVar1 = *(int *)(&DAT_10048620 + param_1 * 4);
  uVar5 = iVar1 + 1U & 1;
  iVar2 = param_1 * 3 + (int)param_3;
  iVar3 = iVar2 * 0x100;
  pfVar4 = (float *)(&DAT_10048630 + param_1 * 0x140);
  FUN_10009330((float *)(&DAT_10048ec0 + iVar3),(float *)&DAT_10042f50,(float *)&DAT_1004bd30,pfVar4
               ,param_2,(float *)(&DAT_1003ea40 + iVar2 * 0x198),&DAT_10048590,
               (short *)&DAT_1004ba30,(short)_DAT_100488b4,(short)DAT_100488b0);
  if (DAT_10025750 == 0) {
    uVar7 = (ulonglong)(_DAT_100488b4 & 0xffff);
    pfVar4 = (float *)0x0;
  }
  else {
    uVar7 = (ulonglong)CONCAT24(DAT_10025748,_DAT_100488b4) & 0xffffffff0000ffff;
  }
  uVar6 = CONCAT44(_DAT_100488b4,local_240) & 0xffffffffffff;
  FUN_10014da0(1,pfVar4,(float *)&DAT_1004b930,(float *)&DAT_100494c0,(float *)&DAT_10042f50,
               (float *)&DAT_1004b130,0x10025628,local_140,(float *)uVar6,(short)(uVar6 >> 0x20),
               (short)uVar7,(short)(uVar7 >> 0x20),(ushort)(DAT_10025750 == 0));
  if (DAT_10025618 == 0) {
    FUN_100088e0(local_240,(float *)&DAT_1004bc30,local_240,4,_DAT_100488b4);
  }
  if (*(int *)(&DAT_10025620 + param_1 * 4) == 0) {
    pfVar4 = (float *)(&DAT_100495c0 + (uVar5 + param_1 * 2) * 0x100);
    iVar2 = FUN_10014800(local_240,(float *)(&DAT_100495c0 + (iVar1 + param_1 * 2) * 0x100),pfVar4,
                         (float *)(&DAT_10047f90 + iVar3),(double)_DAT_1002563c,
                         (double)_DAT_10025640,(double)_DAT_10025644,(short)_DAT_100488b4);
    *(int *)(param_4 + param_3 * 4) = iVar2;
  }
  else {
    pfVar4 = (float *)(&DAT_10047f90 + iVar3);
  }
  FUN_10008a20(local_240,pfVar4,_DAT_100488b4);
  *(uint *)(&DAT_10048620 + param_1 * 4) = uVar5;
  return 1;
}


