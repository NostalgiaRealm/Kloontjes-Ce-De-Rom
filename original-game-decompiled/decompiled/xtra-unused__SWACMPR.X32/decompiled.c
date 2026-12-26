/* Ghidra 12.1.4 generated C-like pseudocode for SWACMPR.X32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined __stdcall FUN_10001000(int param_1, int param_2, int param_3, int param_4, int param_5, int * param_6)
 * body: 10001000-10001025
 */

void FUN_10001000(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  FUN_10006020(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* ==== FUN_10001030 @ 10001030 ==== 
 * signature: undefined __stdcall FUN_10001030(short * param_1, int * param_2, int param_3)
 * body: 10001030-10001046
 */

void FUN_10001030(short *param_1,int *param_2,int param_3)

{
  FUN_100061b0(param_1,param_2,param_3);
  return;
}



/* ==== FUN_10001050 @ 10001050 ==== 
 * signature: undefined __stdcall FUN_10001050(short * param_1, int param_2, int * param_3, int param_4)
 * body: 10001050-1000106b
 */

void FUN_10001050(short *param_1,int param_2,int *param_3,int param_4)

{
  FUN_100063b0(param_1,param_2,param_3,param_4);
  return;
}



/* ==== thunk_FUN_100127c0 @ 10001070 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100127c0(void)
 * body: 10001070-10001074
 * thunk to: FUN_100127c0
 */

undefined4 thunk_FUN_100127c0(void)

{
  return 0;
}



/* ==== FUN_10001080 @ 10001080 ==== 
 * signature: undefined __stdcall FUN_10001080(undefined2 * param_1, int param_2, int param_3, uint param_4, undefined4 * param_5, int param_6)
 * body: 10001080-1000126a
 */

void FUN_10001080(undefined2 *param_1,int param_2,int param_3,uint param_4,undefined4 *param_5,
                 int param_6)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  param_1[1] = (short)param_3;
  puVar8 = (undefined4 *)(param_1 + 6);
  *param_1 = (short)param_2;
  puVar9 = puVar8;
  for (iVar6 = 0x13; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  *(undefined2 *)puVar9 = 0;
  sVar5 = (short)param_4;
  if (param_2 == 2) {
    if (param_3 == 0) {
      param_1[2] = 1;
      param_1[5] = sVar5 * 3;
      uVar7 = param_4;
      if (0xb < (int)param_4) {
        uVar7 = 0xc;
      }
      param_1[4] = (short)uVar7 * 3;
      uVar4 = param_4;
      if (0 < (int)param_4) {
        do {
          *(undefined2 *)puVar8 = *(undefined2 *)param_5;
          *(undefined2 *)((int)puVar8 + 2) = *(undefined2 *)param_5;
          uVar4 = uVar4 - 1;
          *(undefined2 *)(puVar8 + 1) = *(undefined2 *)param_5;
          puVar8 = (undefined4 *)((int)puVar8 + 6);
          param_5 = (undefined4 *)((int)param_5 + 2);
        } while (uVar4 != 0);
      }
      param_1[0x2d] = 0;
      *(undefined4 *)(param_1 + 0x31) = 0;
      if (0xc < (int)param_4) {
        param_4 = 0xd;
      }
      param_1[3] = 3;
      param_1[0x2e] = (short)param_4;
      param_1[0x2f] = (short)uVar7;
    }
    else {
      param_1[2] = 2;
      iVar6 = param_4 - 8;
      if (iVar6 < 1) {
        iVar6 = 0;
      }
      sVar5 = (short)iVar6 * 3;
      if (7 < (int)param_4) {
        param_4 = 8;
      }
      sVar2 = (short)param_4;
      sVar3 = sVar2 + sVar5;
      param_1[5] = sVar3;
      if (0x22 < sVar3) {
        sVar3 = 0x23;
      }
      param_1[4] = sVar3;
      if (0 < (int)param_4) {
        do {
          uVar1 = *(undefined2 *)param_5;
          param_5 = (undefined4 *)((int)param_5 + 2);
          *(undefined2 *)puVar8 = uVar1;
          puVar8 = (undefined4 *)((int)puVar8 + 2);
          param_4 = param_4 - 1;
        } while (param_4 != 0);
      }
      iVar6 = iVar6 * 3;
      if (0 < iVar6) {
        do {
          *(undefined2 *)puVar8 = *(undefined2 *)param_5;
          *(undefined2 *)((int)puVar8 + 2) = *(undefined2 *)param_5;
          iVar6 = iVar6 + -1;
          *(undefined2 *)(puVar8 + 1) = *(undefined2 *)param_5;
          puVar8 = (undefined4 *)((int)puVar8 + 6);
          param_5 = (undefined4 *)((int)param_5 + 2);
        } while (iVar6 != 0);
      }
      param_1[0x2d] = sVar2;
      param_1[0x2e] = sVar5;
      *(undefined4 *)(param_1 + 0x31) = 0;
      param_1[3] = 4;
      param_1[0x2f] = sVar5;
    }
  }
  else {
    param_1[2] = 0;
    param_1[5] = sVar5;
    if (0x14 < (int)param_4) {
      sVar5 = 0x15;
    }
    param_1[4] = sVar5;
    for (uVar7 = (param_4 & 0x7fffffff) >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar8 = *param_5;
      param_5 = param_5 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar7 = param_4 * 2 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)param_5;
      param_5 = (undefined4 *)((int)param_5 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    *(undefined **)(param_1 + 0x31) = &DAT_10022038;
    if (0x15 < (int)param_4) {
      param_4 = 0x16;
    }
    param_1[0x2e] = 0;
    param_1[3] = 1;
    param_1[0x2d] = (short)param_4;
    param_1[0x2f] = sVar5;
  }
  param_1[0x30] = (short)param_6;
  if (param_6 == 2) {
    *(undefined4 *)(param_1 + 0x31) = 0;
  }
  return;
}



/* ==== FUN_10001270 @ 10001270 ==== 
 * signature: undefined4 __stdcall FUN_10001270(undefined2 * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 10001270-100012f2
 */

undefined4 FUN_10001270(undefined2 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_10008630(param_5);
  if (iVar1 != 0) {
    FUN_10004db0(1,0x1000);
    return 0;
  }
  if (param_3 != 0) {
    FUN_10004db0(1,0);
    return 0;
  }
  if (param_2 == 2) {
    uVar2 = 0xd;
    iVar1 = DAT_100760a0;
  }
  else {
    uVar2 = 0x16;
    iVar1 = DAT_1007609c;
  }
  FUN_10001080(param_1,param_2,0,uVar2,(undefined4 *)(iVar1 + 4),param_4);
  return 1;
}



/* ==== FUN_10001300 @ 10001300 ==== 
 * signature: undefined4 __stdcall FUN_10001300(int param_1, int * param_2, int * param_3)
 * body: 10001300-100014ba
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10001300(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_4;
  
  iVar1 = (int)DAT_10034a98 >> 3;
  if (DAT_10034a80 == 3) {
    param_2[3] = iVar1;
    _DAT_10034a8c = FUN_10001600(param_1,2);
    _DAT_10034a8c = _DAT_10034a8c - iVar1;
    DAT_10034a90 = param_2;
    iVar1 = _DAT_10034a8c * 8;
    _DAT_10034aac = param_1;
    param_2[4] = DAT_10034ab0;
    param_2[5] = DAT_10034a98;
    *param_3 = iVar1;
    return 1;
  }
  iVar5 = param_1 + _DAT_10022064;
  param_2[3] = iVar1 + DAT_10034aa8;
  uVar4 = (int)DAT_10034a98 >> 0x1f;
  if (((DAT_10034a98 ^ uVar4) - uVar4 & 7 ^ uVar4) != uVar4) {
    FUN_10004db0(1,0);
    return 0;
  }
  iVar1 = FUN_10001640(iVar5);
  param_2[1] = iVar1;
  iVar2 = FUN_10001600(iVar5,2);
  if (DAT_10034a80 == 0) {
    iVar3 = FUN_100014c0(iVar5,8,&local_4);
    if (iVar3 == 0) {
      return 0;
    }
  }
  else if (DAT_10034a80 == 1) {
    iVar5 = FUN_10001680(iVar5,&local_4);
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = *(int *)(DAT_10034a74 + local_4 * 4);
  }
  else {
    if (DAT_10034a80 != 2) {
      FUN_10004db0(1,0);
      return 0;
    }
    iVar3 = FUN_100014c0(iVar5,9,&local_4);
    if (iVar3 == 0) {
      return 0;
    }
  }
  iVar5 = FUN_10001600(iVar5,2);
  param_2[2] = local_4;
  *param_2 = iVar5 + iVar1;
  DAT_10034aa8 = DAT_10034aa8 + ((iVar5 + iVar1) - (iVar1 + iVar2));
  DAT_10034ab0 = DAT_10034a78 + DAT_10034aa8 * -8;
  if (DAT_10034ab0 < 1) {
    DAT_10034ab0 = 0;
  }
  param_2[4] = DAT_10034ab0;
  param_2[5] = DAT_10034a98;
  *param_3 = (iVar1 + iVar2) * 8;
  return 1;
}



/* ==== FUN_100014c0 @ 100014c0 ==== 
 * signature: undefined4 __stdcall FUN_100014c0(int param_1, undefined4 param_2, int * param_3)
 * body: 100014c0-100015d8
 */

undefined4 FUN_100014c0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)(DAT_10034a74 + 4);
  *param_3 = 0;
  do {
    piVar3 = piVar2 + 1;
    *param_3 = *param_3 + 1;
    iVar1 = *piVar2;
    if (iVar1 == -1) {
      FUN_10004db0(1,0x2007);
      return 0;
    }
    piVar2 = piVar3;
  } while (iVar1 < param_1);
  switch(param_2) {
  case 0:
    if (*param_3 < 1) {
      FUN_10004db0(1,0x2007);
      return 0;
    }
    break;
  case 1:
    if ((iVar1 == param_1) && (*param_3 = *param_3 + 1, *piVar3 == -1)) {
      FUN_10004db0(1,0x2007);
      return 0;
    }
    break;
  default:
    FUN_10004db0(1,0);
    return 0;
  case 8:
    if (*(int *)(DAT_10034a74 + *param_3 * 4) != param_1) {
      FUN_10004db0(1,0x2007);
      return 0;
    }
    break;
  case 9:
    *param_3 = 0;
    break;
  case 0xffffffff:
    if (iVar1 != param_1) {
      *param_3 = *param_3 + -1;
    }
    if ((*param_3 < 1) && (DAT_10034a80 == 1)) {
      FUN_10004db0(1,0x2007);
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_100015d9 @ 100015d9 ==== 
 * signature: uint __fastcall FUN_100015d9(char * param_1, byte param_2)
 * body: 100015d9-100015db
 */

uint __fastcall FUN_100015d9(char *param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  byte *in_EAX;
  undefined3 uVar5;
  uint uVar4;
  int unaff_EBX;
  int *unaff_EDI;
  char *pcVar3;
  
  bRam15641000 = bRam15641000 ^ param_2;
  bVar1 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  iRam15a41000 = iRam15a41000 + 0x15c81000 + (uint)CARRY1(bVar1,param_2);
  bVar1 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  uVar5 = (undefined3)((uint)in_EAX >> 8);
  cVar2 = ((char)in_EAX + -0x15) - CARRY1(bVar1,param_2);
  pcVar3 = (char *)CONCAT31(uVar5,cVar2);
  *pcVar3 = *pcVar3 + param_2;
  *param_1 = *param_1 + cVar2;
  uVar4 = CONCAT31(uVar5,cVar2 + cRam05050505) + 0xa1cc0403;
  *(char *)(unaff_EBX + -0x3ef7dbb4) = *(char *)(unaff_EBX + -0x3ef7dbb4) + (char)param_1;
  if (param_1 + *unaff_EDI == (char *)0x1) {
    return (uint)((longlong)((longlong)(int)uVar4 & 0xffffffffffffff04U) % (longlong)DAT_10034a88);
  }
  if (param_1 + *unaff_EDI != (char *)0x2) {
    return uVar4 & 0xffffff04;
  }
  return (uint)((longlong)((longlong)(int)uVar4 & 0xffffffffffffff04U) / (longlong)DAT_10034a88);
}



/* ==== FUN_10001600 @ 10001600 ==== 
 * signature: int __stdcall FUN_10001600(int param_1, int param_2)
 * body: 10001600-10001633
 */

int FUN_10001600(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (DAT_10034a84 >> 3) * param_1;
  if (param_2 == 1) {
    return iVar1 % DAT_10034a88;
  }
  if (param_2 != 2) {
    return iVar1;
  }
  return iVar1 / DAT_10034a88;
}



/* ==== FUN_10001640 @ 10001640 ==== 
 * signature: undefined4 __stdcall FUN_10001640(int param_1)
 * body: 10001640-10001679
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10001640(int param_1)

{
  _DAT_10034aa4 = FUN_10001600(param_1,1);
  DAT_10034a9c = DAT_10034a9c - _DAT_10034aa4;
  if (DAT_10034a9c < 0) {
    DAT_10034a9c = DAT_10034a9c + DAT_10034a88;
    return 1;
  }
  return 0;
}



/* ==== FUN_10001680 @ 10001680 ==== 
 * signature: undefined4 __stdcall FUN_10001680(int param_1, int * param_2)
 * body: 10001680-10001714
 */

undefined4 FUN_10001680(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if (DAT_10034a94 < 0) {
    iVar1 = FUN_100014c0(param_1,1,param_2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else if (DAT_10034a94 < DAT_10034a70) {
    iVar1 = FUN_100014c0(param_1,0,param_2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = FUN_100014c0(param_1,0xffffffff,param_2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_10001600(param_1,2);
  iVar2 = FUN_10001600(*(int *)(DAT_10034a74 + *param_2 * 4),2);
  DAT_10034a94 = DAT_10034a94 + (iVar2 - iVar1);
  return 1;
}



/* ==== FUN_10001720 @ 10001720 ==== 
 * signature: undefined4 __stdcall FUN_10001720(int param_1, int * param_2)
 * body: 10001720-10001859
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10001720(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  undefined4 uVar6;
  int *piVar7;
  int local_4;
  
  if (DAT_10034a80 == 3) {
    piVar7 = &local_4;
    uVar6 = 1;
    lVar5 = __ftol();
    iVar1 = FUN_100014c0((int)lVar5,uVar6,piVar7);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_10001600(*(int *)(DAT_10034a74 + local_4 * 4),2);
    iVar3 = iVar1 - _DAT_10034a8c;
    DAT_10034a90[1] = 0;
    param_1 = param_1 + iVar3 * 8;
    DAT_10034a90[2] = local_4;
    *DAT_10034a90 = iVar1;
    DAT_10034ab0 = (0x3c0 - iVar1) * 8;
    if ((int)DAT_10034ab0 < 1) {
      DAT_10034ab0 = 0;
    }
    if (0xff7 < (int)DAT_10034ab0) {
      DAT_10034ab0 = 0xff8;
    }
  }
  DAT_10034a98 = DAT_10034a98 + param_1;
  iVar1 = DAT_10034a98 - DAT_10034ab0;
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  *param_2 = iVar1;
  uVar2 = DAT_10034ab0;
  if ((int)DAT_10034a98 <= (int)DAT_10034ab0) {
    uVar2 = DAT_10034a98;
  }
  uVar4 = (int)uVar2 >> 0x1f;
  iVar1 = ((uVar2 ^ uVar4) - uVar4 & 7 ^ uVar4) - uVar4;
  DAT_10034a98 = uVar2 - iVar1;
  *param_2 = *param_2 + iVar1;
  if (-1 < (int)DAT_10034a98) {
    return 1;
  }
  FUN_10004db0(1,0x2100);
  return 0;
}



/* ==== FUN_10001860 @ 10001860 ==== 
 * signature: undefined __stdcall FUN_10001860(void)
 * body: 10001860-1000189a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10001860(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_10006010();
  if ((-1 < iVar1) &&
     (uVar2 = (iVar1 + DAT_10034a98) - _DAT_10034a7c,
     DAT_10034aa0 < (int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f)))) {
    _DAT_10022064 = (int)(DAT_10034a88 * uVar2) / DAT_10034a84;
  }
  return;
}



/* ==== FUN_100018a0 @ 100018a0 ==== 
 * signature: undefined4 __stdcall FUN_100018a0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined4 param_6, int param_7, undefined4 param_8)
 * body: 100018a0-10001927
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_100018a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  
  DAT_10034a88 = param_2;
  DAT_10034a74 = param_3;
  DAT_10034a84 = param_4;
  DAT_10034a80 = param_6;
  DAT_10034aa8 = 0;
  DAT_10034a78 = param_5;
  DAT_10034ab0 = param_5;
  DAT_10034a98 = 0;
  FUN_10001930(param_1);
  iVar1 = FUN_10001950(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  DAT_10034aa0 = param_8;
  _DAT_10034a7c = param_7 + param_5;
  _DAT_10022064 = 0;
  return 1;
}



/* ==== FUN_10001930 @ 10001930 ==== 
 * signature: undefined __stdcall FUN_10001930(int param_1)
 * body: 10001930-10001943
 */

void FUN_10001930(int param_1)

{
  DAT_10034a9c = FUN_10001600(param_1,1);
  return;
}



/* ==== FUN_10001950 @ 10001950 ==== 
 * signature: undefined4 __stdcall FUN_10001950(int param_1)
 * body: 10001950-100019b1
 */

undefined4 FUN_10001950(int param_1)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  iVar1 = FUN_10001600(param_1,2);
  iVar2 = FUN_100014c0(param_1,0xffffffff,&local_4);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_10001600(*(int *)(DAT_10034a74 + local_4 * 4),2);
  DAT_10034a70 = iVar1 - iVar2;
  DAT_10034a94 = 0;
  return 1;
}



/* ==== FUN_100019c0 @ 100019c0 ==== 
 * signature: undefined4 __stdcall FUN_100019c0(int param_1, undefined4 * param_2, undefined4 * param_3, int * param_4)
 * body: 100019c0-10001a34
 */

undefined4 FUN_100019c0(int param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int local_4;
  
  iVar1 = FUN_10001300(*(int *)(param_1 + 0xc),&DAT_10034ab8,&local_4);
  if (iVar1 == 0) {
    return 0;
  }
  DAT_10034ad0 = FUN_100154c0(param_1);
  DAT_10034ad4 = (local_4 - *(int *)(param_1 + 0x38)) - DAT_10034ad0;
  *param_2 = DAT_10034ac8;
  *param_3 = DAT_10034acc;
  *param_4 = DAT_10034ad4;
  return 1;
}



/* ==== FUN_10001a40 @ 10001a40 ==== 
 * signature: bool __stdcall FUN_10001a40(undefined4 * param_1, undefined4 * param_2, uint * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 10001a40-10001be4
 */

bool FUN_10001a40(undefined4 *param_1,undefined4 *param_2,uint *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int local_34;
  uint local_30;
  int local_2c;
  uint local_28 [10];
  
  local_2c = param_1[0x23];
  iVar5 = param_1[0x26];
  iVar6 = 0;
  puVar2 = param_2;
  if (0 < iVar5) {
    do {
      iVar3 = local_2c;
      puVar8 = puVar2;
      if (0 < local_2c) {
        do {
          iVar6 = iVar6 + (int)*(short *)(puVar8[9] + 0x7c) + *(int *)(puVar8[10] + 0x3c);
          iVar3 = iVar3 + -1;
          puVar8 = puVar8 + 0xe;
        } while (iVar3 != 0);
      }
      iVar5 = iVar5 + -1;
      puVar2 = puVar2 + 0x1c;
    } while (iVar5 != 0);
  }
  iVar5 = FUN_10001720(DAT_10034ad4 - iVar6,&local_34);
  if (iVar5 == 0) {
    return false;
  }
  uVar1 = FUN_10015cc0((int)param_1,(int)param_2,local_34);
  local_34 = local_34 - uVar1;
  uVar7 = iVar6 + local_34;
  FUN_10001860();
  iVar5 = FUN_100155a0(param_1,0x10034ab8,param_2,local_28,0);
  if (iVar5 == 0) {
    return false;
  }
  iVar5 = FUN_10015ac0((int)param_1,(uint)param_2,param_3,0,&local_30);
  if (iVar5 != 0) {
    if (local_30 != uVar7) {
      FUN_10004db0(1,0x6003);
      return false;
    }
    iVar5 = FUN_10015b50(param_4,param_1[0xe],uVar1,param_3,uVar7,&local_30);
    if (iVar5 != 0) {
      uVar4 = (int)local_30 >> 0x1f;
      if (((local_30 ^ uVar4) - uVar4 & 7 ^ uVar4) == uVar4) {
        iVar5 = FUN_10011f50(DAT_10034ab8 << 3,DAT_10034ad0,local_28,uVar7 + param_1[0xe] + uVar1,
                             param_3,DAT_10034ac4 << 3,param_5);
        return (bool)('\x01' - (iVar5 == 0));
      }
      FUN_10004db0(1,0x600e);
      return false;
    }
    return false;
  }
  return false;
}



/* ==== FUN_10001bf0 @ 10001bf0 ==== 
 * signature: undefined4 __stdcall FUN_10001bf0(int param_1, undefined4 param_2)
 * body: 10001bf0-10001ca6
 */

undefined4 FUN_10001bf0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined *puVar4;
  
  iVar1 = (*(int *)(param_1 + 0xc) * 0x240) / *(int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 4) == 0) {
    iVar1 = 0x1e00 - iVar1;
    if (iVar1 < 1) {
      iVar1 = 0;
    }
    if (0x7f7 < iVar1) {
      iVar1 = 0x7f8;
    }
    puVar4 = &DAT_10022068;
    uVar2 = 0x240;
  }
  else {
    iVar1 = (0xf00 - iVar1) * 2;
    if (iVar1 < 1) {
      iVar1 = 0;
    }
    if (0xff7 < iVar1) {
      iVar1 = 0xff8;
    }
    puVar4 = &DAT_100220a8;
    uVar2 = 0x480;
  }
  if (-1 < *(int *)(param_1 + 0x68)) {
    iVar1 = *(int *)(param_1 + 0x68);
  }
  uVar3 = iVar1 + 7U & 0xfffffff8;
  *(uint *)(param_1 + 0xa0) = uVar3;
  iVar1 = FUN_100018a0(*(int *)(param_1 + 0xc),*(int *)(param_1 + 0x30),puVar4,uVar2,uVar3,
                       *(undefined4 *)(param_1 + 0x6c),*(int *)(param_1 + 0x70),
                       *(undefined4 *)(param_1 + 0x74));
  if (iVar1 == 0) {
    return 0;
  }
  FUN_10012410(param_2);
  return 1;
}



/* ==== FUN_10001cb0 @ 10001cb0 ==== 
 * signature: undefined __stdcall FUN_10001cb0(int param_1, undefined4 param_2, int param_3, float * param_4, float * param_5)
 * body: 10001cb0-10001d6e
 */

void FUN_10001cb0(int param_1,undefined4 param_2,int param_3,float *param_4,float *param_5)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  float local_120 [36];
  float local_90 [36];
  
  psVar1 = DAT_1007609c;
  if (param_1 == 2) {
    psVar1 = DAT_100760a0;
  }
  psVar4 = DAT_1007609c;
  if (param_1 == 2) {
    psVar4 = DAT_100760a0;
  }
  FUN_10001d70(param_1,(int)*psVar1,psVar4 + 2,param_5,local_120,local_90,(float *)(param_3 + 0xc),
               (float *)(param_3 + 0x18),0x1c);
  if (param_1 == 2) {
    iVar3 = *DAT_100760a0 * 3;
  }
  else {
    iVar3 = (int)*DAT_1007609c;
  }
  iVar2 = 0;
  if (param_1 != 2) {
    iVar2 = DAT_100220e8;
  }
  FUN_10001e80(local_90,local_120,(float *)(param_3 + 0xc),(float *)(param_3 + 0x18),0x1c,param_4,4,
               iVar3,iVar2);
  return;
}



/* ==== FUN_10001d70 @ 10001d70 ==== 
 * signature: undefined __stdcall FUN_10001d70(int param_1, int param_2, short * param_3, float * param_4, float * param_5, float * param_6, float * param_7, float * param_8, uint param_9)
 * body: 10001d70-10001e77
 */

void FUN_10001d70(int param_1,int param_2,short *param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7,float *param_8,uint param_9)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float *local_8;
  int local_4;
  
  if (param_1 == 2) {
    local_4 = 3;
    local_8 = param_4;
    psVar1 = param_3;
    iVar2 = param_2;
    do {
      while (-1 < iVar2 + -1) {
        fVar5 = FUN_10008c10(param_4,param_4,(int)*psVar1,0xc,0xc);
        *param_5 = (float)fVar5;
        param_4 = param_4 + *psVar1 * 3;
        psVar1 = psVar1 + 1;
        param_5 = param_5 + 1;
        iVar2 = iVar2 + -1;
      }
      param_4 = local_8 + 1;
      local_4 = local_4 + -1;
      psVar1 = param_3;
      iVar2 = param_2;
      local_8 = param_4;
    } while (local_4 != 0);
    FUN_10008790(param_8,param_7,param_6,param_9,param_9,param_2 * 3);
    return;
  }
  iVar2 = param_2 + -2;
  iVar4 = param_2 + -1;
  while (iVar3 = iVar2, -1 < iVar4) {
    fVar5 = FUN_10008c10(param_4,param_4,(int)*param_3,4,4);
    *param_5 = (float)fVar5;
    param_4 = param_4 + *param_3;
    iVar2 = iVar3 + -1;
    param_3 = param_3 + 1;
    param_5 = param_5 + 1;
    iVar4 = iVar3;
  }
  FUN_10008790(param_8,param_7,param_6,param_9,param_9,param_2);
  return;
}



/* ==== FUN_10001e80 @ 10001e80 ==== 
 * signature: undefined __stdcall FUN_10001e80(float * param_1, float * param_2, float * param_3, float * param_4, uint param_5, float * param_6, uint param_7, int param_8, int param_9)
 * body: 10001e80-10002369
 */

void FUN_10001e80(float *param_1,float *param_2,float *param_3,float *param_4,uint param_5,
                 float *param_6,uint param_7,int param_8,int param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  short sVar5;
  float *pfVar6;
  
  if (param_9 == 0) {
    FUN_10008980(param_3,param_2,param_6,param_5,4,param_7,param_8);
  }
  fVar4 = DAT_100220f4;
  fVar3 = DAT_100220f0;
  if ((param_9 == 1) && (sVar5 = (short)param_8 + -1, -1 < sVar5)) {
    pfVar6 = param_2;
    do {
      sVar5 = sVar5 + -1;
      param_2 = pfVar6 + 1;
      fVar1 = *param_3;
      fVar2 = *param_4;
      param_3 = (float *)((int)param_3 + (param_5 & 0xfffffffc));
      param_4 = (float *)((int)param_4 + (param_5 & 0xfffffffc));
      *param_6 = fVar2 * fVar3 + fVar4 * fVar1 * *pfVar6;
      param_6 = (float *)((int)param_6 + (param_7 & 0xfffffffc));
      pfVar6 = param_2;
    } while (-1 < sVar5);
  }
  if (1 < param_9) {
    FUN_10008980(param_4,(float *)&DAT_100220f8,(float *)&DAT_100772e0,param_5,0,4,param_8);
    FUN_10008980(param_2,param_3,(float *)&DAT_10077400,4,param_5,4,param_8);
    FUN_10008980((float *)&DAT_10077400,(float *)&DAT_100220fc,(float *)&DAT_10077400,4,0,4,param_8)
    ;
  }
  if (param_9 == 2) {
    FUN_10008980(param_2,(float *)&DAT_10022100,param_2,4,0,4,param_8);
    FUN_10008930((float *)&DAT_10077400,param_2,(float *)&DAT_100776d0,4,param_8);
    FUN_10008930((float *)&DAT_10077400,(float *)&DAT_100772e0,(float *)&DAT_10077490,4,param_8);
    FUN_100088e0((float *)&DAT_10077490,(float *)&DAT_100776d0,(float *)&DAT_10077490,4,param_8);
  }
  if (param_9 == 3) {
    FUN_10008980(param_2,(float *)&DAT_10022104,param_2,4,0,4,param_8);
    FUN_10008980((float *)&DAT_100772e0,(float *)&DAT_10022108,(float *)&DAT_10077760,4,0,4,param_8)
    ;
    FUN_100088e0(param_2,(float *)&DAT_10077760,(float *)&DAT_10077760,4,param_8);
    FUN_10008930((float *)&DAT_10077400,(float *)&DAT_100772e0,(float *)&DAT_100776d0,4,param_8);
    FUN_100088e0((float *)&DAT_10077760,(float *)&DAT_100776d0,(float *)&DAT_10077490,4,param_8);
  }
  if (param_9 == 4) {
    FUN_10008980(param_2,(float *)&DAT_10022104,(float *)&DAT_10077760,4,0,4,param_8);
    FUN_100088e0((float *)&DAT_100772e0,(float *)&DAT_10077760,(float *)&DAT_10077490,4,param_8);
  }
  if (param_9 == 5) {
    FUN_10008790(param_1,param_2,(float *)&DAT_10077520,4,4,param_8);
    FUN_10008800((float *)&DAT_10077520,(float *)&DAT_10077520,DAT_10022120,DAT_10022124,
                 (double)CONCAT44(DAT_1002212c,DAT_10022128),param_8);
    FUN_10008980((float *)&DAT_10077520,(float *)&DAT_10022138,(float *)&DAT_10077520,4,0,4,param_8)
    ;
    FUN_10008890((float *)&DAT_10077520,(float *)&DAT_10077520,
                 (double)CONCAT44(DAT_10022134,DAT_10022130),param_8);
    FUN_10008930((float *)&DAT_10022110,(float *)&DAT_10077520,(float *)&DAT_100775b0,0,param_8);
    FUN_10008b40((float *)&DAT_10022118,(float *)&DAT_100775b0,(float *)&DAT_10077640,0,4,4,param_8)
    ;
    FUN_100088e0((float *)&DAT_10022114,(float *)&DAT_10077640,(float *)&DAT_10077640,0,param_8);
    FUN_10008980(param_2,(float *)&DAT_1002210c,(float *)&DAT_10077760,4,0,4,param_8);
    FUN_10008980((float *)&DAT_10077760,(float *)&DAT_10077640,(float *)&DAT_10077370,4,4,4,param_8)
    ;
    FUN_100088e0((float *)&DAT_100772e0,(float *)&DAT_10077370,(float *)&DAT_10077490,4,param_8);
  }
  if (param_9 == 6) {
    FUN_10008790(param_1,param_2,(float *)&DAT_10077520,4,4,param_8);
    FUN_10008800((float *)&DAT_10077520,(float *)&DAT_10077520,DAT_10022120,DAT_10022124,
                 (double)CONCAT44(DAT_1002212c,DAT_10022128),param_8);
    FUN_10008980((float *)&DAT_10077520,(float *)&DAT_10022138,(float *)&DAT_10077520,4,0,4,param_8)
    ;
    FUN_10008890((float *)&DAT_10077520,(float *)&DAT_10077520,
                 (double)CONCAT44(DAT_10022134,DAT_10022130),param_8);
    FUN_10008930((float *)&DAT_10022110,(float *)&DAT_10077520,(float *)&DAT_100775b0,0,param_8);
    FUN_10008b40((float *)&DAT_10022118,(float *)&DAT_100775b0,(float *)&DAT_10077640,0,4,4,param_8)
    ;
    FUN_100088e0((float *)&DAT_10022114,(float *)&DAT_10077640,(float *)&DAT_10077640,0,param_8);
    FUN_10008980(param_2,(float *)&DAT_1002210c,(float *)&DAT_10077760,4,0,4,param_8);
    FUN_10008980((float *)&DAT_10077760,(float *)&DAT_10077640,(float *)&DAT_10077370,4,4,4,param_8)
    ;
    FUN_10008930((float *)&DAT_100772e0,(float *)&DAT_10077400,(float *)&DAT_10077760,4,param_8);
    FUN_100088e0((float *)&DAT_10077760,(float *)&DAT_10077370,(float *)&DAT_10077490,4,param_8);
  }
  if (1 < param_9) {
    FUN_10008a70((undefined4 *)&DAT_10077490,param_6,param_8,4,param_7);
  }
  if (param_9 == 100) {
    FUN_10008a70(param_4,param_6,param_8,param_5,param_7);
  }
  if ((param_9 == 0x65) && (sVar5 = (short)param_8 + -1, -1 < sVar5)) {
    do {
      sVar5 = sVar5 + -1;
      fVar3 = *param_4;
      if (*param_4 <= *param_3 * *param_2) {
        fVar3 = *param_3 * *param_2;
      }
      *param_6 = fVar3;
      param_6 = (float *)((int)param_6 + (param_7 & 0xfffffffc));
      param_4 = (float *)((int)param_4 + (param_5 & 0xfffffffc));
      param_3 = (float *)((int)param_3 + (param_5 & 0xfffffffc));
      param_2 = param_2 + 1;
    } while (-1 < sVar5);
  }
  return;
}



/* ==== FUN_10002370 @ 10002370 ==== 
 * signature: undefined8 __fastcall FUN_10002370(undefined4 param_1, float * param_2, short param_3, float * param_4, int param_5, int param_6, int param_7, int param_8, short param_9, short param_10)
 * body: 10002370-10002681
 */

undefined8 __fastcall
FUN_10002370(undefined4 param_1,float *param_2,short param_3,float *param_4,int param_5,int param_6,
            int param_7,int param_8,short param_9,short param_10)

{
  undefined4 *puVar1;
  float fVar2;
  undefined4 uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined2 uVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 extraout_ST1;
  longlong lVar11;
  short local_d8;
  short local_d6;
  float local_cc;
  short local_bc;
  float local_b8 [46];
  
  if (param_3 < 2) {
    iVar5 = (int)param_3;
    pfVar7 = local_b8;
    sVar4 = 0;
    puVar1 = (undefined4 *)(&DAT_10076e80 + iVar5 * 0x228);
    param_2 = param_4;
    if (0 < param_8) {
      while( true ) {
        sVar4 = sVar4 + 1;
        param_2 = (float *)((int)param_4 + 2);
        fVar2 = (float)(int)*(short *)param_4 * ((float)param_6 / (float)param_7);
        if (param_8 <= sVar4) break;
        *pfVar7 = fVar2;
        param_4 = param_2;
        pfVar7 = pfVar7 + 1;
      }
      *pfVar7 = fVar2;
    }
    sVar4 = 0;
    local_b8[0] = *(float *)(&DAT_10022148 + iVar5 * 4) + local_b8[0];
    if (0 < param_8) {
      do {
        lVar11 = __ftol();
        param_2 = (float *)((ulonglong)lVar11 >> 0x20);
        iVar6 = (int)sVar4;
        sVar4 = sVar4 + 1;
        *(short *)(&DAT_10076dc0 + (iVar6 + iVar5 * 0x2e) * 2) = (short)lVar11 + DAT_1002215c;
      } while (sVar4 < param_8);
    }
    iVar6 = 0;
    *(undefined2 *)(&DAT_100772d0 + iVar5 * 2) = 0;
    iVar8 = 0;
    *(undefined2 *)(&DAT_10076db4 + iVar5 * 2) = 0;
    local_d8 = 0;
    local_cc = 0.0;
    local_d6 = 0;
    *puVar1 = 0x3f800000;
    local_bc = -1;
    if (0 < param_8) {
      sVar4 = local_b8[0]._0_2_;
      do {
        uVar9 = (undefined2)iVar6;
        pfVar7 = (float *)(int)local_d6;
        local_cc = local_b8[(int)pfVar7] + local_cc;
        if ((float)iVar8 < local_cc) {
          fVar10 = (float10)local_cc;
          do {
            if (local_d8 == param_9) {
              lVar11 = __ftol();
              iVar6 = (int)lVar11;
              lVar11 = __ftol();
              iVar8 = (int)lVar11;
              sVar4 = *(short *)(param_5 + -2 + param_9 * 2);
              fVar10 = extraout_ST0;
            }
            else {
              sVar4 = *(short *)(param_5 + local_d8 * 2);
              local_d8 = local_d8 + 1;
              local_bc = local_bc + 1;
              iVar8 = iVar8 + sVar4;
              iVar6 = iVar6 + sVar4;
            }
            uVar9 = (undefined2)iVar6;
          } while ((float10)iVar8 < fVar10);
        }
        *(short *)(&DAT_10076ff0 + (int)pfVar7 * 2 + iVar5 * 0x228) = local_bc;
        *(undefined2 *)((int)puVar1 + (int)pfVar7 * 2 + 0x1cc) = uVar9;
        lVar11 = __ftol();
        fVar10 = (float10)iVar8 - (float10)local_cc;
        iVar6 = iVar8 - (short)lVar11;
        puVar1[(int)pfVar7 + 0x2e] = (float)(extraout_ST1 - fVar10 / (float10)(int)sVar4);
        param_2 = pfVar7;
        if ((int)pfVar7 < param_8 + -1) {
          param_2 = local_b8 + (int)pfVar7 + 1;
          if ((float10)*param_2 <= fVar10) {
            puVar1[(int)pfVar7 + 1] = (float)((float10)*param_2 / fVar10);
          }
          else {
            puVar1[(int)pfVar7 + 1] = (float)(fVar10 / (float10)(int)sVar4);
          }
        }
        if ((param_3 != 1) && (local_d6 < param_10)) {
          param_2 = (float *)CONCAT22((short)((uint)param_2 >> 0x10),local_d8);
          *(short *)(&DAT_100772d0 + iVar5 * 2) = local_d6 + 1;
          *(short *)(&DAT_10076db4 + iVar5 * 2) = local_d8;
        }
        local_bc = 0;
        local_d6 = local_d6 + 1;
      } while (local_d6 < param_8);
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return CONCAT44(param_2,uVar3);
}



/* ==== FUN_10002690 @ 10002690 ==== 
 * signature: undefined4 __stdcall FUN_10002690(short param_1, float * param_2, float * param_3, float * param_4, float * param_5, float * param_6, short param_7)
 * body: 10002690-100027ec
 */

undefined4
FUN_10002690(short param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6,short param_7)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  float *pfVar7;
  float *pfVar8;
  float local_14;
  float *local_10;
  float *local_c;
  float local_4;
  
  if (param_1 < 2) {
    iVar5 = (int)param_1;
    local_c = (float *)(&DAT_10076f38 + iVar5 * 0x228);
    pfVar8 = (float *)(&DAT_10076e80 + iVar5 * 0x228);
    psVar1 = (short *)(&DAT_10076ff2 + iVar5 * 0x228);
    sVar6 = *(short *)(&DAT_10076ff0 + iVar5 * 0x228);
    sVar4 = param_7 + -2;
    sVar3 = param_7 + -1;
    while (sVar2 = sVar4, -1 < sVar3) {
      if (sVar6 == 0) {
        *param_4 = *param_6 * *pfVar8 * *param_2;
        *param_5 = *param_6 * *pfVar8 * *param_3;
      }
      else {
        local_14 = *pfVar8 * *param_2;
        param_2 = param_2 + 1;
        pfVar7 = param_3 + 1;
        local_4 = *pfVar8 * *param_3;
        if (1 < sVar6) {
          sVar6 = sVar6 + -1;
          do {
            local_14 = *param_2 + local_14;
            local_4 = local_4 + *pfVar7;
            param_2 = param_2 + 1;
            pfVar7 = pfVar7 + 1;
            sVar6 = sVar6 + -1;
          } while (sVar6 != 0);
        }
        *param_4 = (*local_c * *param_2 + local_14) * *param_6;
        *param_5 = (*local_c * *pfVar7 + local_4) * *param_6;
        param_3 = pfVar7;
      }
      local_c = local_c + 1;
      local_10 = param_5 + 1;
      pfVar8 = pfVar8 + 1;
      param_6 = param_6 + 1;
      param_4 = param_4 + 1;
      sVar6 = *psVar1;
      psVar1 = psVar1 + 1;
      sVar4 = sVar2 + -1;
      param_5 = local_10;
      sVar3 = sVar2;
    }
    return 1;
  }
  return 0;
}



/* ==== FUN_100027f0 @ 100027f0 ==== 
 * signature: undefined4 __stdcall FUN_100027f0(short param_1, float * param_2, float * param_3, short param_4)
 * body: 100027f0-100028c6
 */

undefined4 FUN_100027f0(short param_1,float *param_2,float *param_3,short param_4)

{
  int iVar1;
  short sVar2;
  short *psVar3;
  float *pfVar4;
  float *pfVar5;
  float local_4;
  
  if (param_1 < 2) {
    iVar1 = (int)param_1;
    pfVar5 = (float *)(&DAT_10076f38 + iVar1 * 0x228);
    psVar3 = (short *)(&DAT_10076ff0 + iVar1 * 0x228);
    pfVar4 = (float *)(&DAT_10076e80 + iVar1 * 0x228);
    sVar2 = *psVar3;
    while (param_4 = param_4 + -1, -1 < param_4) {
      psVar3 = psVar3 + 1;
      local_4 = *pfVar4 * *param_2;
      if (sVar2 == 0) {
        *param_3 = local_4;
      }
      else {
        param_2 = param_2 + 1;
        if (1 < sVar2) {
          sVar2 = sVar2 + -1;
          do {
            local_4 = local_4 + *param_2;
            param_2 = param_2 + 1;
            sVar2 = sVar2 + -1;
          } while (sVar2 != 0);
        }
        *param_3 = *pfVar5 * *param_2 + local_4;
      }
      param_3 = param_3 + 1;
      pfVar5 = pfVar5 + 1;
      pfVar4 = pfVar4 + 1;
      sVar2 = *psVar3;
    }
    return 1;
  }
  return 0;
}



/* ==== FUN_100028d0 @ 100028d0 ==== 
 * signature: undefined4 __stdcall FUN_100028d0(short param_1, float * param_2, int param_3, int param_4, float * param_5, float * param_6, short * param_7, float * param_8, short param_9)
 * body: 100028d0-10002bb2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_100028d0(short param_1,float *param_2,int param_3,int param_4,float *param_5,float *param_6,
            short *param_7,float *param_8,short param_9)

{
  short sVar1;
  float fVar2;
  short sVar3;
  short sVar4;
  float *pfVar5;
  undefined4 uVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  float *pfVar12;
  float *pfVar13;
  short local_812;
  float local_80c;
  float *local_808;
  short *local_804;
  float local_800 [512];
  
  if (param_1 < 2) {
    iVar9 = (int)param_1;
    sVar11 = *(short *)(&DAT_10076db4 + iVar9 * 2);
    sVar1 = *(short *)(&DAT_100772d0 + iVar9 * 2);
    if ((param_1 != 1) && (0 < sVar1)) {
      if (DAT_10022140 < 0) {
        DAT_10034ad8 = -DAT_10022140;
        _DAT_10034adc = 0;
      }
      else {
        DAT_10034ad8 = 0;
        _DAT_10034adc = DAT_10022140;
      }
      FUN_10014960(param_2,local_800,param_7,param_8,sVar11 + 1);
      sVar11 = sVar11 + -1;
      FUN_10014630((int)local_800,param_5,param_4,param_6,(short *)(&DAT_10076dc0 + iVar9 * 0x5c),
                   sVar1,DAT_1002215c,(short)DAT_10022160,(short)DAT_10034ad8,(short)DAT_10022140);
    }
    iVar10 = (int)sVar1;
    pfVar13 = (float *)(&DAT_10076e80 + iVar10 * 4 + iVar9 * 0x228);
    pfVar5 = param_2 + sVar11;
    local_808 = pfVar13 + 0x2e;
    pfVar8 = (float *)(sVar11 * 4 + param_3);
    pfVar7 = param_5 + iVar10;
    pfVar12 = param_6 + iVar10;
    local_804 = (short *)(&DAT_10076ff0 + iVar10 * 2 + iVar9 * 0x228);
    sVar11 = *local_804;
    if ((sVar1 == 0) && (DAT_10022140 != 0)) {
      if (DAT_10022140 < 1) {
        if (DAT_10022140 < -(int)sVar11) {
          local_812 = -(short)DAT_10022140;
        }
        else {
          local_812 = sVar11 + -1;
        }
        pfVar5 = pfVar5 + local_812;
      }
      else {
        local_812 = (short)DAT_10022140;
        if (sVar11 <= DAT_10022140) {
          local_812 = sVar11 + -1;
        }
        pfVar8 = pfVar8 + local_812;
      }
      sVar11 = sVar11 - local_812;
    }
    sVar4 = (param_9 - *(short *)(&DAT_100772d0 + iVar9 * 2)) + -2;
    sVar1 = (param_9 - *(short *)(&DAT_100772d0 + iVar9 * 2)) + -1;
    while (sVar3 = sVar4, -1 < sVar1) {
      local_804 = local_804 + 1;
      fVar2 = *pfVar5 * *pfVar13;
      if (sVar11 == 0) {
        *pfVar7 = fVar2;
        *pfVar12 = *pfVar8 * *pfVar13;
      }
      else {
        local_80c = *pfVar8 * *pfVar13;
        pfVar5 = pfVar5 + 1;
        pfVar8 = pfVar8 + 1;
        if (1 < sVar11) {
          sVar11 = sVar11 + -1;
          do {
            fVar2 = *pfVar5 + fVar2;
            local_80c = local_80c + *pfVar8;
            pfVar5 = pfVar5 + 1;
            pfVar8 = pfVar8 + 1;
            sVar11 = sVar11 + -1;
          } while (sVar11 != 0);
        }
        if (DAT_10022164 != 0) {
          fVar2 = *pfVar5 * *local_808 + fVar2;
          local_80c = *pfVar8 * *local_808 + local_80c;
        }
        *pfVar7 = fVar2;
        *pfVar12 = local_80c;
      }
      local_808 = local_808 + 1;
      pfVar13 = pfVar13 + 1;
      pfVar12 = pfVar12 + 1;
      pfVar7 = pfVar7 + 1;
      sVar11 = *local_804;
      sVar4 = sVar3 + -1;
      sVar1 = sVar3;
    }
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}



/* ==== FUN_10002bc0 @ 10002bc0 ==== 
 * signature: undefined4 __stdcall FUN_10002bc0(double param_1, double param_2, double param_3)
 * body: 10002bc0-10002bfb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10002bc0(double param_1,double param_2,double param_3)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    sVar1 = sVar1 + 1;
    (&DAT_10076d28)[iVar2] = 0;
  } while (sVar1 < 2);
  DAT_10022178 = (float)param_1;
  _DAT_1002217c = (float)param_2;
  DAT_10022180 = (float)param_3;
  return 1;
}



/* ==== FUN_10002c00 @ 10002c00 ==== 
 * signature: undefined4 __stdcall FUN_10002c00(short param_1, short param_2, float * param_3)
 * body: 10002c00-10002e42
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10002c00(short param_1,short param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_4;
  
  iVar5 = (int)param_2;
  _DAT_10076db0 = *param_3;
  DAT_10076d38 = *param_3;
  bVar3 = DAT_10022178 < *param_3;
  if (0 < DAT_10022174) {
    if (DAT_10076d38 - (float)(&DAT_10076d28)[param_1] <= _DAT_1002217c) {
      if (bVar3) {
        _DAT_10022190 = _DAT_10022190 + 1;
      }
    }
    else if (!bVar3) {
      bVar3 = true;
      _DAT_1002218c = _DAT_1002218c + 1;
    }
    (&DAT_10076d28)[param_1] = DAT_10076d38;
  }
  iVar1 = DAT_10076d64;
  uVar4 = DAT_1002216c;
  if (bVar3) {
    _DAT_10022184 = _DAT_10022184 + 1;
    switch(iVar5) {
    case 0:
      iVar5 = param_1 * 4;
      if (*(int *)(&DAT_10076da8 + param_1 * 4) < 1) {
        local_4 = 1;
        *(undefined4 *)(&DAT_10076d30 + iVar5) = 0;
        *(undefined4 *)(&DAT_10076d40 + iVar5) = uVar4;
      }
      else {
        *(int *)(&DAT_10076da8 + iVar5) = *(int *)(&DAT_10076da8 + param_1 * 4) + -1;
        local_4 = 0;
      }
      break;
    case 1:
      local_4 = 2;
      *(int *)(&DAT_10076d40 + param_1 * 4) = *(int *)(&DAT_10076d40 + param_1 * 4) + -1;
      break;
    case 2:
      iVar2 = *(int *)(&DAT_10076d30 + param_1 * 4);
      iVar5 = param_1 * 4;
      if (iVar2 < DAT_10022170) {
        *(int *)(&DAT_10076d30 + iVar5) = iVar2 + 1;
        if (iVar1 < iVar2) {
          DAT_10076d64 = iVar2 + 1;
        }
        local_4 = 2;
        *(int *)(&DAT_10076d40 + iVar5) = *(int *)(&DAT_10076d40 + iVar5) + -1;
      }
      else {
        *(undefined4 *)(&DAT_10076da8 + iVar5) = DAT_10022168;
        local_4 = 3;
      }
      break;
    case 3:
      iVar5 = param_1 * 4;
      if (*(int *)(&DAT_10076da8 + param_1 * 4) < 1) {
        local_4 = 1;
        *(undefined4 *)(&DAT_10076d30 + iVar5) = 0;
        *(undefined4 *)(&DAT_10076d40 + iVar5) = uVar4;
      }
      else {
        *(int *)(&DAT_10076da8 + iVar5) = *(int *)(&DAT_10076da8 + param_1 * 4) + -1;
        local_4 = 0;
      }
      break;
    default:
      DAT_1002560c = DAT_1002560c | 0x40;
      local_4 = 0;
    }
  }
  else {
    _DAT_10022188 = _DAT_10022188 + 1;
    if (iVar5 == 0) {
      iVar1 = *(int *)(&DAT_10076da8 + param_1 * 4);
      if (0 < iVar1) {
        *(int *)(&DAT_10076da8 + param_1 * 4) = iVar1 + -1;
      }
      local_4 = 0;
    }
    if (iVar5 == 3) {
      local_4 = 0;
    }
    if (iVar5 == 2) {
      iVar1 = param_1 * 4;
      iVar2 = *(int *)(&DAT_10076d40 + param_1 * 4);
      local_4 = 2;
      *(int *)(&DAT_10076d40 + iVar1) = iVar2 + -1;
      if (iVar2 < 1) {
        local_4 = 3;
        *(undefined4 *)(&DAT_10076da8 + iVar1) = DAT_10022168;
      }
    }
    if (iVar5 == 1) {
      iVar5 = *(int *)(&DAT_10076d40 + param_1 * 4);
      local_4 = 2;
      *(int *)(&DAT_10076d40 + param_1 * 4) = iVar5 + -1;
      if (iVar5 < 1) {
        local_4 = 3;
      }
    }
  }
  if (DAT_10025488 != 0) {
    local_4 = 2;
  }
  if (DAT_10025484 != 0) {
    local_4 = 0;
  }
  return local_4;
}



/* ==== FUN_10002e60 @ 10002e60 ==== 
 * signature: undefined __stdcall FUN_10002e60(int param_1, int param_2)
 * body: 10002e60-10002f5c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10002e60(int param_1,int param_2)

{
  _DAT_10076d70 = DAT_100221c0;
  _DAT_10076d74 = DAT_100221c0;
  _DAT_10076d78 = 0;
  DAT_10076d3c = 5;
  _DAT_10076d90 = 0;
  _DAT_10076d80 = DAT_10022180;
  _DAT_100221c8 = ((float)param_1 / (float)param_2) * 576.0;
  _DAT_10076d7c = DAT_10022180 * 0.25;
  _DAT_10076d9c = DAT_10022178;
  _DAT_10076d50 = 0;
  DAT_10076d94 = DAT_10022178 * 0.25;
  DAT_10076d98 = DAT_10022178 * 0.75;
  _DAT_10076da0 = DAT_10022178 * 2.0;
  _DAT_10076d54 = -DAT_100221c0 / (DAT_10076d98 - DAT_10022178 * 0.25);
  _DAT_10076d58 = _DAT_10076d7c / (DAT_10022178 - DAT_10076d98);
  _DAT_10076d60 = 0;
  _DAT_10076d5c = (DAT_10022180 - _DAT_10076d7c) / (DAT_10022178 * 2.0 - DAT_10022178);
  return;
}



/* ==== FUN_10002f60 @ 10002f60 ==== 
 * signature: undefined __stdcall FUN_10002f60(float * param_1, float * param_2, float * param_3, float * param_4, double param_5, double param_6, short * param_7, byte param_8, short param_9)
 * body: 10002f60-100030cc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10002f60(float *param_1,float *param_2,float *param_3,float *param_4,double param_5,
                 double param_6,short *param_7,byte param_8,short param_9)

{
  float fVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  float local_c;
  
  if (0 < param_9) {
    do {
      sVar3 = 1;
      sVar4 = (short)DAT_10076d3c + -1;
      if (1 < DAT_10076d3c) {
        do {
          if (*param_3 < *(float *)(&DAT_10076d90 + sVar3 * 4)) {
            sVar4 = sVar3 + -1;
            break;
          }
          sVar3 = sVar3 + 1;
        } while (sVar3 < DAT_10076d3c);
      }
      fVar1 = *param_3;
      iVar2 = sVar4 * 4;
      param_3 = param_3 + 1;
      param_9 = param_9 + -1;
      fVar1 = (fVar1 - *(float *)(&DAT_10076d90 + iVar2)) * *(float *)(&DAT_10076d50 + iVar2) +
              *(float *)(&DAT_10076d70 + iVar2);
      if (param_9 == 0) goto code_r0x10002fdf;
      *param_1 = fVar1;
      param_1 = param_1 + 1;
    } while( true );
  }
LAB_10002fe2:
  local_c = 0.0;
  if ((param_8 & 2) != 0) {
    if (*param_7 == 2) {
      local_c = (*param_4 - param_4[1]) * _DAT_100221d4;
      fVar1 = _DAT_100221d8 * _DAT_100221c8;
      if (fVar1 < local_c) {
        local_c = fVar1;
      }
      if (-fVar1 <= local_c) goto LAB_100030b0;
    }
    else {
      local_c = (float)(((float10)param_5 - (float10)param_6) * (float10)_DAT_100221d0);
      fVar1 = _DAT_100221d8 * _DAT_100221c8;
      if (fVar1 < local_c) {
        local_c = fVar1;
      }
      if (-fVar1 <= local_c) goto LAB_100030b0;
    }
    local_c = -(_DAT_100221d8 * _DAT_100221c8);
  }
LAB_100030b0:
  param_2[1] = -local_c;
  *param_2 = local_c;
  return;
code_r0x10002fdf:
  *param_1 = fVar1;
  goto LAB_10002fe2;
}



/* ==== FUN_100030d0 @ 100030d0 ==== 
 * signature: undefined __stdcall FUN_100030d0(int param_1, int param_2, int param_3)
 * body: 100030d0-10003130
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100030d0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = DAT_100222cc;
  if (param_2 != 2) {
    iVar1 = *(int *)(&DAT_10034ae8 + param_3 * 4) - _DAT_100222d4;
  }
  if (iVar1 < DAT_100222d0) {
    iVar1 = DAT_100222d0;
  }
  if (iVar1 < DAT_100222cc) {
    FUN_10008a70((undefined4 *)&DAT_100222d8,(undefined4 *)(param_1 + iVar1 * 4),
                 DAT_100222cc - iVar1,0,4);
  }
  *(int *)(&DAT_10034ae8 + param_3 * 4) = iVar1;
  return;
}



/* ==== FUN_10003140 @ 10003140 ==== 
 * signature: undefined __stdcall FUN_10003140(float * param_1, float * param_2, float * param_3, short * param_4, int param_5)
 * body: 10003140-100031e7
 */

void FUN_10003140(float *param_1,float *param_2,float *param_3,short *param_4,int param_5)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  float local_4;
  
  if (0 < param_5) {
    fVar2 = (float10)log2((float10)2.0);
    while( true ) {
      iVar5 = (int)*param_4;
      local_4 = 0.0;
      fVar4 = (float)iVar5;
      if (0 < iVar5) {
        fVar6 = (float10)0.0;
        do {
          fVar1 = *param_2;
          param_2 = param_2 + 1;
          iVar5 = iVar5 + -1;
          fVar3 = (float10)log2((float10)fVar1 * (float10)(fVar4 / *param_3) + (float10)1.5);
          fVar6 = (float10)0.6931471805599453 * fVar3 + fVar6;
        } while (iVar5 != 0);
        local_4 = (float)fVar6;
      }
      local_4 = local_4 / (float)((float10)0.6931471805599453 * fVar2);
      param_5 = param_5 + -1;
      if (param_5 == 0) break;
      *param_1 = local_4;
      param_1 = param_1 + 1;
      param_3 = param_3 + 1;
      param_4 = param_4 + 1;
    }
    *param_1 = local_4;
  }
  return;
}



/* ==== FUN_100031f0 @ 100031f0 ==== 
 * signature: undefined __stdcall FUN_100031f0(int param_1, float * param_2, int param_3, undefined2 * param_4, undefined2 * param_5)
 * body: 100031f0-10003482
 */

void FUN_100031f0(int param_1,float *param_2,int param_3,undefined2 *param_4,undefined2 *param_5)

{
  float *pfVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  float *pfVar5;
  short sVar6;
  int iVar7;
  short *psVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  undefined2 *puVar12;
  float10 fVar13;
  short local_b00;
  short local_afc;
  short local_af8 [36];
  float local_ab0 [36];
  float local_a20 [36];
  float local_990 [36];
  float local_900;
  float local_8fc [575];
  
  sVar2 = *DAT_1007609c;
  iVar7 = (int)sVar2;
  if (param_1 != 2) {
    FUN_10008980(param_2,param_2,&local_900,4,4,4,(int)DAT_1007609c[iVar7 + 0x30]);
    psVar8 = DAT_1007609c + 2;
    psVar9 = local_af8;
    if (DAT_100222c4 < 2) {
      sVar6 = sVar2 + -2;
      sVar3 = sVar2 + -1;
      while (sVar4 = sVar6, -1 < sVar3) {
        sVar3 = *psVar8;
        psVar8 = psVar8 + 1;
        *psVar9 = sVar3;
        psVar9 = psVar9 + 1;
        sVar6 = sVar4 + -1;
        sVar3 = sVar4;
      }
    }
    else {
      sVar6 = sVar2 + -2;
      sVar3 = sVar2 + -1;
      while (sVar4 = sVar6, -1 < sVar3) {
        sVar3 = *psVar8;
        psVar8 = psVar8 + 1;
        *psVar9 = sVar3 >> 1;
        psVar9 = psVar9 + 1;
        sVar6 = sVar4 + -1;
        sVar3 = sVar4;
      }
      FUN_10008ae0(&local_900,local_8fc,&local_900,8,8,4,(int)(DAT_1007609c[iVar7 + 0x30] >> 1));
    }
    local_afc = sVar2 + -2;
    local_b00 = sVar2 + -1;
    pfVar1 = local_a20;
    pfVar5 = local_990;
    psVar9 = local_af8;
    iVar11 = param_3;
    sVar6 = local_afc;
    sVar3 = local_b00;
    while (sVar4 = sVar6, -1 < sVar3) {
      fVar13 = FUN_10008c10(param_2,param_2,(int)*psVar9,4,4);
      *pfVar1 = (float)((float10)*(float *)(iVar11 + 0xc) * fVar13);
      *pfVar5 = (float)(fVar13 * (float10)*(float *)(iVar11 + 0x10));
      param_2 = param_2 + *psVar9;
      pfVar1 = pfVar1 + 1;
      pfVar5 = pfVar5 + 1;
      psVar9 = psVar9 + 1;
      iVar11 = iVar11 + 0x1c;
      sVar6 = sVar4 + -1;
      sVar3 = sVar4;
    }
    FUN_10003140(local_ab0,&local_900,local_a20,local_af8,iVar7);
    FUN_10008690(local_ab0,param_4,sVar2,2);
    FUN_10003140(local_ab0,&local_900,local_990,local_af8,iVar7);
    FUN_10008690(local_ab0,param_5,sVar2,2);
    iVar10 = (int)local_b00;
    puVar12 = param_4 + iVar10;
    iVar7 = param_3 + iVar10 * 0x1c;
    iVar11 = iVar7;
    sVar3 = local_afc;
    sVar2 = local_b00;
    while ((sVar6 = sVar3, -1 < sVar2 &&
           (pfVar1 = (float *)(iVar11 + 0xc), iVar11 = iVar11 + -0x1c, 1.0 < *pfVar1))) {
      *puVar12 = 0;
      puVar12 = puVar12 + -1;
      sVar3 = sVar6 + -1;
      sVar2 = sVar6;
    }
    puVar12 = param_5 + iVar10;
    while ((sVar2 = local_afc, -1 < local_b00 &&
           (pfVar1 = (float *)(iVar7 + 0x10), iVar7 = iVar7 + -0x1c, 1.0 < *pfVar1))) {
      *puVar12 = 0;
      puVar12 = puVar12 + -1;
      local_afc = sVar2 + -1;
      local_b00 = sVar2;
    }
  }
  return;
}



/* ==== FUN_10003490 @ 10003490 ==== 
 * signature: undefined __stdcall FUN_10003490(float * param_1, float * param_2, int param_3, int param_4)
 * body: 10003490-100034f2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10003490(float *param_1,float *param_2,int param_3,int param_4)

{
  uint uVar1;
  
  if (0 < param_4) {
    uVar1 = param_3 << 2;
    FUN_10008980(param_1,(float *)&DAT_100222dc,param_1,uVar1,0,uVar1,param_4);
    FUN_10008ce0(param_1,param_2,param_1,(double)_DAT_100222dc,uVar1,uVar1,uVar1,param_4);
    FUN_10008ce0(param_1,param_2,param_2,(double)_DAT_100222e0,uVar1,uVar1,uVar1,param_4);
  }
  return;
}



/* ==== FUN_10003500 @ 10003500 ==== 
 * signature: undefined __stdcall FUN_10003500(int param_1, int * param_2, float * param_3, float * param_4)
 * body: 10003500-1000359d
 */

void FUN_10003500(int param_1,int *param_2,float *param_3,float *param_4)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  if (param_1 == 2) {
    sVar2 = 0;
    do {
      if ((int)*DAT_100760a0 == param_2[sVar2]) {
        iVar1 = 0xc0;
      }
      else {
        iVar1 = (int)DAT_100760a0[param_2[sVar2] + 0x30];
      }
      sVar3 = sVar2 + 1;
      FUN_10003490(param_3 + sVar2,param_4 + sVar2,3,iVar1);
      sVar2 = sVar3;
    } while (sVar3 < 3);
    return;
  }
  iVar1 = 0x240;
  if ((int)*DAT_1007609c != *param_2) {
    iVar1 = (int)DAT_1007609c[*param_2 + 0x30];
  }
  FUN_10003490(param_3,param_4,1,iVar1);
  return;
}



/* ==== FUN_100035a0 @ 100035a0 ==== 
 * signature: int __stdcall FUN_100035a0(float * param_1, float * param_2, int param_3, double param_4, double param_5)
 * body: 100035a0-10003695
 */

int FUN_100035a0(float *param_1,float *param_2,int param_3,double param_4,double param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float local_904;
  float local_900 [576];
  
  iVar5 = param_3 / 2;
  iVar7 = iVar5;
  if (iVar5 < 4) {
    iVar7 = 4;
  }
  local_904 = (float)param_4;
  if (param_3 < 4) {
    iVar7 = 0;
  }
  else {
    FUN_10008ae0(param_2,param_2 + 1,param_2,8,8,4,iVar7);
    FUN_10008980(param_2,&local_904,param_2,4,0,4,iVar7);
    FUN_10008980(param_1,param_1,local_900,4,4,4,param_3);
    FUN_10008ae0(local_900,local_900 + 1,local_900,8,8,4,iVar7);
    iVar7 = 0;
    pfVar6 = local_900;
    iVar4 = iVar5 + -2;
    iVar5 = iVar5 + -1;
    while (iVar3 = iVar4, -1 < iVar5) {
      fVar1 = *pfVar6;
      fVar2 = *param_2;
      pfVar6 = pfVar6 + 1;
      param_2 = param_2 + 1;
      if (fVar1 < fVar2) {
        iVar7 = iVar7 + 2;
        *param_1 = (float)param_5;
        param_1[1] = (float)param_5;
      }
      param_1 = param_1 + 2;
      iVar4 = iVar3 + -1;
      iVar5 = iVar3;
    }
  }
  return iVar7;
}



/* ==== FUN_100036a0 @ 100036a0 ==== 
 * signature: undefined __stdcall FUN_100036a0(float param_1, float param_2, float * param_3, short * param_4)
 * body: 100036a0-10003a4c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100036a0(float param_1,float param_2,float *param_3,short *param_4)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  bool bVar7;
  float10 fVar8;
  int in_stack_00001218;
  int *in_stack_0000121c;
  float *in_stack_00001220;
  float *in_stack_00001224;
  int in_stack_00001228;
  float *in_stack_0000122c;
  float *pfVar9;
  uint uVar10;
  
  FUN_10018cd0();
  if (in_stack_00001218 == 2) {
    sVar6 = 0;
    do {
      if ((short)in_stack_0000121c[sVar6] < *DAT_100760a0) break;
      sVar6 = sVar6 + 1;
    } while (sVar6 < 3);
    bVar7 = true;
    if (2 < sVar6) {
LAB_10003703:
      bVar7 = false;
    }
  }
  else {
    bVar7 = true;
    if (*DAT_1007609c <= (short)*in_stack_0000121c) goto LAB_10003703;
  }
  if (!bVar7) {
    iVar3 = DAT_100221fc;
    if (DAT_100221fc < 0) {
      iVar3 = (int)DAT_1007609c[*DAT_1007609c + 0x30];
    }
    FUN_10008a70((undefined4 *)&DAT_100222fc,in_stack_00001224 + iVar3,0x240 - iVar3,0,4);
  }
  if (in_stack_00001218 == 2) {
    if (DAT_100222f8 == 0) {
      return;
    }
    FUN_10008a70((undefined4 *)&DAT_100222fc,in_stack_00001224,DAT_100222f8,0,4);
    return;
  }
  if (DAT_100222f4 != 0) {
    FUN_10008a70((undefined4 *)&DAT_100222fc,in_stack_00001224,DAT_100222f4,0,4);
  }
  FUN_10008980(in_stack_00001220,in_stack_00001220,(float *)&stack0x00000914,4,4,4,0x240);
  FUN_10008980(in_stack_00001224,in_stack_00001224,(float *)&stack0x00000014,4,4,4,0x240);
  FUN_10008ae0((float *)&stack0x00000914,(float *)&stack0x00000014,(float *)&stack0x00000914,4,4,4,
               0x240);
  if ((_DAT_10022200 & 0x7fffffff) == 0) {
    param_1 = DAT_10022204;
    pfVar9 = &param_1;
    uVar10 = 0;
    in_stack_0000122c = (float *)&DAT_10022230;
  }
  else {
    FUN_10008980((float *)(in_stack_00001228 + 0xc),(float *)&DAT_10022200,(float *)&DAT_10076bf0,
                 0x1c,0,4,0x24);
    if (DAT_100222e4 == 1) {
      FUN_10008760((float *)&DAT_10076bf0,(float *)&stack0x00000014,0x24);
      pfVar9 = (float *)&stack0x00000014;
      uVar10 = 4;
      in_stack_0000122c = (float *)&DAT_10076bf0;
    }
    else if (DAT_100222e4 == 2) {
      uVar10 = 4;
      pfVar9 = (float *)&DAT_10076bf0;
      in_stack_0000122c = (float *)&DAT_10076bf0;
    }
    else {
      if (DAT_100222e4 != -1) goto LAB_1000390d;
      if (DAT_100222e8 != 0) {
        FUN_100088e0(in_stack_0000122c,in_stack_0000122c + 1,in_stack_0000122c,4,*DAT_1007609c + -1)
        ;
      }
      FUN_10008b40((float *)&DAT_10022300,in_stack_0000122c,in_stack_0000122c,0,4,4,0x24);
      uVar10 = 4;
      pfVar9 = (float *)&DAT_10076bf0;
    }
  }
  FUN_10008980(in_stack_0000122c,pfVar9,(float *)&DAT_10076bf0,4,uVar10,4,0x24);
LAB_1000390d:
  param_4 = DAT_1007609c + 2;
  pfVar9 = (float *)&stack0x00000914;
  iVar3 = 0;
  _DAT_10076be4 = 0;
  if (-1 < (short)(*DAT_1007609c + -1)) {
    iVar4 = 0;
    sVar6 = *DAT_1007609c + -2;
    param_3 = in_stack_00001224;
    do {
      psVar1 = param_4 + 1;
      iVar5 = (int)*param_4;
      if (*in_stack_0000121c <= iVar3) {
        return;
      }
      param_4 = psVar1;
      if (DAT_1002220c <= iVar3) {
        param_1 = *(float *)(&DAT_10076bf0 + iVar4);
        if (DAT_100222ec != 0) {
          fVar8 = FUN_10008c10(param_3,param_3,iVar5,4,4);
          param_2 = (float)fVar8;
          fVar8 = FUN_100089e0(pfVar9,4,iVar5);
          iVar2 = DAT_100222ec;
          param_2 = (float)(((float10)param_2 * (float10)_DAT_100222f0) /
                           (fVar8 + (float10)param_2 + (float10)1e-35));
          param_1 = param_2 * param_1;
          *(float *)(iVar4 + 0x10076c90) = param_2;
          if (1 < iVar2) {
            param_1 = param_2 * param_1;
          }
        }
        iVar2 = FUN_100035a0(param_3,pfVar9,iVar5,(double)param_1,(double)_DAT_10022208);
        _DAT_10076be4 = _DAT_10076be4 + iVar2;
      }
      iVar4 = iVar4 + 4;
      pfVar9 = pfVar9 + iVar5;
      iVar3 = iVar3 + 1;
      param_3 = param_3 + iVar5;
      bVar7 = -1 < sVar6;
      sVar6 = sVar6 + -1;
    } while (bVar7);
  }
  return;
}



/* ==== FUN_10003a50 @ 10003a50 ==== 
 * signature: undefined4 __stdcall FUN_10003a50(int param_1, int param_2, undefined4 param_3, int param_4, int param_5, int param_6, int param_7, float * param_8, float * param_9, float * param_10, short * param_11, short * param_12, int param_13, int * param_14, undefined4 * param_15, int * param_16)
 * body: 10003a50-10003bc2
 */

undefined4
FUN_10003a50(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
            int param_7,float *param_8,float *param_9,float *param_10,short *param_11,
            short *param_12,int param_13,int *param_14,undefined4 *param_15,int *param_16)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  bool bVar8;
  
  psVar1 = DAT_1007609c;
  if (param_1 == 2) {
    psVar1 = DAT_100760a0;
  }
  iVar6 = (int)*psVar1;
  iVar2 = DAT_10022308;
  if (iVar6 <= DAT_10022308) {
    iVar2 = iVar6;
  }
  if (DAT_10022304 == 0) {
    sVar4 = 1;
    do {
      *param_14 = iVar6;
      param_14 = param_14 + 1;
      bVar8 = -1 < sVar4;
      sVar4 = sVar4 + -1;
    } while (bVar8);
    return 0;
  }
  if (DAT_10022304 != 1) {
    if (DAT_10022304 < 2) {
      return 0x2a;
    }
    uVar3 = FUN_1000f510(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    return uVar3;
  }
  sVar4 = 1;
  do {
    *param_14 = iVar2;
    param_14 = param_14 + 1;
    bVar8 = -1 < sVar4;
    sVar4 = sVar4 + -1;
  } while (bVar8);
  sVar4 = 0x22;
  do {
    *param_15 = DAT_1002230c;
    param_15 = param_15 + 1;
    bVar8 = -1 < sVar4;
    sVar4 = sVar4 + -1;
  } while (bVar8);
  if (iVar2 != iVar6) {
    if (param_1 == 2) {
      iVar2 = DAT_100760a0[iVar2 + 0x30] * 3;
    }
    else {
      iVar2 = (int)DAT_1007609c[iVar2 + 0x30];
    }
    pfVar5 = (float *)(param_4 + iVar2 * 4);
    pfVar7 = (float *)(param_5 + iVar2 * 4);
    FUN_10008ae0(pfVar5,pfVar7,pfVar5,4,4,4,0x240 - iVar2);
    FUN_10008a70((undefined4 *)&DAT_10022314,pfVar7,0x240 - iVar2,0,4);
    *param_16 = DAT_10022310;
    return 0xffffffff;
  }
  return 0;
}



/* ==== FUN_10003bd0 @ 10003bd0 ==== 
 * signature: undefined __stdcall FUN_10003bd0(int param_1, float * param_2, float * param_3, int param_4, int param_5, undefined4 * param_6, undefined2 * param_7, undefined2 * param_8, undefined2 * param_9)
 * body: 10003bd0-10003c81
 */

void FUN_10003bd0(int param_1,float *param_2,float *param_3,int param_4,int param_5,
                 undefined4 *param_6,undefined2 *param_7,undefined2 *param_8,undefined2 *param_9)

{
  undefined2 uVar1;
  short sVar2;
  
  if (param_1 == 2) {
    sVar2 = *DAT_100760a0 * 3;
  }
  else {
    sVar2 = *DAT_1007609c;
  }
  while (sVar2 = sVar2 + -1, -1 < sVar2) {
    if (*param_3 <= *param_2) {
      *param_6 = *(undefined4 *)(param_4 + 0x10);
      uVar1 = *param_7;
    }
    else {
      *param_6 = *(undefined4 *)(param_5 + 0x10);
      uVar1 = *param_8;
    }
    *param_9 = uVar1;
    param_4 = param_4 + 0x1c;
    param_8 = param_8 + 1;
    param_5 = param_5 + 0x1c;
    param_6 = param_6 + 1;
    param_7 = param_7 + 1;
    param_9 = param_9 + 1;
    param_2 = param_2 + 1;
    param_3 = param_3 + 1;
  }
  return;
}



/* ==== FUN_10003c90 @ 10003c90 ==== 
 * signature: undefined __stdcall FUN_10003c90(int param_1, int * param_2, undefined4 * param_3, int param_4)
 * body: 10003c90-10003d49
 */

void FUN_10003c90(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  
  if (param_1 != 2) {
    iVar2 = *param_2;
    puVar3 = param_3 + iVar2;
    iVar4 = param_4 + iVar2 * 0x1c;
    sVar6 = *DAT_1007609c - (short)iVar2;
    while (sVar6 = sVar6 + -1, -1 < sVar6) {
      uVar1 = *puVar3;
      puVar3 = puVar3 + 1;
      *(undefined4 *)(iVar4 + 0xc) = uVar1;
      iVar4 = iVar4 + 0x1c;
    }
    return;
  }
  sVar6 = 0;
  do {
    iVar4 = param_2[sVar6];
    param_3 = param_3 + iVar4;
    param_4 = param_4 + iVar4 * 0x1c;
    sVar5 = *DAT_100760a0 - (short)iVar4;
    while (sVar5 = sVar5 + -1, -1 < sVar5) {
      uVar1 = *param_3;
      param_3 = param_3 + 1;
      *(undefined4 *)(param_4 + 0xc) = uVar1;
      param_4 = param_4 + 0x1c;
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 3);
  return;
}



/* ==== FUN_10003d50 @ 10003d50 ==== 
 * signature: undefined __stdcall FUN_10003d50(undefined4 param_1, undefined4 param_2, int param_3, int * param_4, short * param_5, short * param_6, int param_7, undefined4 * param_8)
 * body: 10003d50-10003f21
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10003d50(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,short *param_5,
                 short *param_6,int param_7,undefined4 *param_8)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  short *psVar7;
  longlong lVar8;
  short local_8;
  float local_4;
  
  iVar4 = 0;
  iVar3 = 0;
  if (param_3 == 2) {
    sVar1 = 0;
    do {
      iVar6 = (int)*DAT_100760a0 * (int)sVar1;
      local_8 = (short)param_4[sVar1];
      psVar7 = param_6 + iVar6;
      psVar2 = param_5 + iVar6;
      sVar5 = local_8;
      while (sVar5 = sVar5 + -1, -1 < sVar5) {
        iVar3 = iVar3 + *psVar2;
        iVar4 = iVar4 + *psVar7;
        psVar7 = psVar7 + 1;
        psVar2 = psVar2 + 1;
      }
      psVar7 = (short *)(param_7 + (iVar6 + param_4[sVar1]) * 2);
      local_8 = *DAT_100760a0 - local_8;
      while (local_8 = local_8 + -1, -1 < local_8) {
        iVar3 = iVar3 + *psVar7;
        psVar7 = psVar7 + 1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < 3);
  }
  else {
    sVar5 = (short)*param_4;
    sVar1 = sVar5;
    while (sVar1 = sVar1 + -1, -1 < sVar1) {
      iVar3 = iVar3 + *param_5;
      iVar4 = iVar4 + *param_6;
      param_5 = param_5 + 1;
      param_6 = param_6 + 1;
    }
    sVar5 = *DAT_1007609c - sVar5;
    psVar7 = (short *)(param_7 + *param_4 * 2);
    while (sVar5 = sVar5 + -1, -1 < sVar5) {
      iVar3 = iVar3 + *psVar7;
      psVar7 = psVar7 + 1;
    }
  }
  local_4 = ((float)(iVar3 - iVar4) / (float)(iVar3 + iVar4)) * _DAT_1002231c;
  if (DAT_10022320 < local_4) {
    local_4 = DAT_10022320;
  }
  if (local_4 < -DAT_10022320) {
    local_4 = -DAT_10022320;
  }
  _DAT_10076d20 = local_4;
  lVar8 = __ftol();
  *param_8 = (int)lVar8;
  return;
}



/* ==== FUN_10003f30 @ 10003f30 ==== 
 * signature: undefined __stdcall FUN_10003f30(int param_1, undefined4 param_2, int param_3, uint * param_4, float param_5, int param_6, float * param_7, float * param_8, float * param_9, short * param_10, short * param_11, undefined2 * param_12, undefined2 * param_13, int * param_14, undefined4 * param_15, int * param_16, float * param_17, float * param_18, int param_19, int param_20, undefined4 param_21, int * param_22)
 * body: 10003f30-100043a4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10003f30(int param_1,undefined4 param_2,int param_3,uint *param_4,float param_5,int param_6
                 ,float *param_7,float *param_8,float *param_9,short *param_10,short *param_11,
                 undefined2 *param_12,undefined2 *param_13,int *param_14,undefined4 *param_15,
                 int *param_16,float *param_17,float *param_18,int param_19,int param_20,
                 undefined4 param_21,int *param_22)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  float *local_28c;
  float local_288 [36];
  int local_1f8 [18];
  float local_1b0 [36];
  float local_120 [36];
  float local_90 [36];
  
  if (param_5 == 2.8026e-45) {
    iVar5 = 0;
    iVar4 = (int)*DAT_100760a0;
    local_288[0] = (float)(iVar4 * 4);
    local_28c = param_9;
    local_1f8[0] = 3;
    do {
      FUN_10008a20(param_7,(undefined4 *)((int)local_1b0 + iVar5 + 4),iVar4 + -1);
      FUN_10008a20(param_8,(undefined4 *)((int)local_120 + iVar5 + 4),iVar4 + -1);
      FUN_10008a20(local_28c,(undefined4 *)((int)local_90 + iVar5 + 4),iVar4 + -1);
      uVar1 = *(undefined4 *)((int)local_120 + iVar5 + 4);
      uVar2 = *(undefined4 *)((int)local_90 + iVar5 + 4);
      *(undefined4 *)((int)local_1b0 + iVar5) = *(undefined4 *)((int)local_1b0 + iVar5 + 4);
      *(undefined4 *)((int)local_120 + iVar5) = uVar1;
      param_8 = param_8 + iVar4 + -1;
      param_7 = param_7 + iVar4 + -1;
      *(undefined4 *)((int)local_90 + iVar5) = uVar2;
      local_28c = local_28c + iVar4 + -1;
      iVar5 = iVar5 + (int)local_288[0];
      local_1f8[0] = local_1f8[0] + -1;
    } while (local_1f8[0] != 0);
    param_7 = local_1b0;
    param_8 = local_120;
    param_9 = local_90;
    local_1f8[0] = 0;
  }
  if (DAT_100222c8 != 0) {
    FUN_100030d0((int)param_17,(int)param_5,0);
    FUN_100030d0((int)param_18,(int)param_5,1);
  }
  if (param_1 == 0) {
    DAT_10076c80 = param_6;
    if (-1 < DAT_10022228) {
      DAT_10076c80 = DAT_10022228;
    }
    if (((param_5 == 1.4013e-45) || (param_5 == 2.8026e-45)) && (DAT_100221f0 != 0)) {
      DAT_10076c80 = 0;
    }
  }
  if (DAT_10076c80 == 0) {
    psVar3 = DAT_1007609c;
    if (param_5 == 2.8026e-45) {
      psVar3 = DAT_100760a0;
    }
    iVar4 = (int)*psVar3;
    *param_14 = iVar4;
    param_14[1] = iVar4;
    param_14[2] = iVar4;
  }
  else {
    if (DAT_100222c4 != 0) {
      FUN_100031f0((int)param_5,param_17,param_19,param_10,param_12);
      FUN_100031f0((int)param_5,param_18,param_20,param_11,param_13);
    }
    FUN_10003bd0((int)param_5,param_7,param_8,param_19,param_20,local_288,param_12,param_13,
                 (undefined2 *)local_1f8);
    FUN_10003a50((int)param_5,param_3,param_2,(int)param_17,(int)param_18,param_19,param_20,param_7,
                 param_8,param_9,param_10,param_11,(int)local_1f8,param_14,param_15,param_16);
    if (DAT_100221f4 != 0) {
      FUN_10003c90((int)param_5,param_14,local_288,param_19);
    }
    if (DAT_100221f8 != 0) {
      FUN_10003d50(param_3,param_2,(int)param_5,param_14,param_10,param_11,(int)local_1f8,
                   &DAT_10076c84);
      *param_22 = DAT_10076c84;
    }
  }
  *param_4 = (uint)(DAT_10076c80 != 0) | *param_4 & 2;
  _DAT_10076be4 = 0;
  _DAT_10076be0 = 0;
  if ((*param_4 & 2) != 0) {
    FUN_10003500((int)param_5,param_14,param_17,param_18);
    FUN_100036a0(param_5,(float)param_14,param_17,(short *)param_18);
    local_288[0] = (float)_DAT_10076be4;
    lVar6 = __ftol();
    _DAT_10076be0 = DAT_10022218 + (int)lVar6;
    DAT_10076be8 = *param_22;
    if (DAT_10076c80 == 0) {
      lVar6 = __ftol();
      DAT_10076c88 = (int)lVar6;
    }
    else {
      lVar6 = __ftol();
      DAT_10076c88 = DAT_10076be8 + (int)lVar6 + DAT_10022218;
    }
    if (DAT_1002221c < DAT_10076c88) {
      DAT_10076c88 = DAT_1002221c;
    }
    if (DAT_10076c88 < DAT_10022220) {
      DAT_10076c88 = DAT_10022220;
    }
    *param_22 = DAT_10076c88;
  }
  return;
}



/* ==== FUN_100043b0 @ 100043b0 ==== 
 * signature: undefined __stdcall FUN_100043b0(undefined4 param_1, int param_2, int param_3, undefined4 param_4, int * param_5)
 * body: 100043b0-100044a6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100043b0(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar4 = __ftol();
  lVar5 = __ftol();
  lVar6 = __ftol();
  if ((int)lVar6 < param_3) {
    lVar5 = __ftol();
    iVar1 = (int)lVar5;
  }
  else {
    if (param_2 < (int)lVar5) {
      lVar5 = __ftol();
      iVar1 = (int)lVar5;
      goto LAB_1000447d;
    }
    lVar5 = __ftol();
    iVar1 = (int)lVar5;
  }
  if (param_3 <= iVar1) {
    iVar1 = param_3;
  }
LAB_1000447d:
  iVar3 = param_2 - (int)lVar4;
  iVar2 = iVar3 - iVar1;
  if (iVar2 < 1) {
    iVar2 = 0;
  }
  if (iVar3 < 1) {
    iVar3 = 0;
  }
  *param_5 = iVar3;
  _DAT_10022340 = _DAT_10022340 + iVar1 + iVar2;
  return;
}



/* ==== FUN_100044b0 @ 100044b0 ==== 
 * signature: undefined4 __fastcall FUN_100044b0(undefined4 param_1)
 * body: 100044b0-100044e5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_100044b0(undefined4 param_1)

{
  if (3 < DAT_10022328) {
    FUN_10004db0(1,0);
    return 0;
  }
  FUN_10009ac0(param_1);
  _DAT_10022340 = 0;
  return 1;
}



/* ==== FUN_100044f0 @ 100044f0 ==== 
 * signature: undefined4 __stdcall FUN_100044f0(int param_1, undefined4 param_2, int param_3, int param_4, int param_5, int param_6, int * param_7, int param_8)
 * body: 100044f0-10004d5b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_100044f0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            int *param_7,int param_8)

{
  float *pfVar1;
  float fVar2;
  short *psVar3;
  int iVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  short sVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined2 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  short *psVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined *puVar19;
  longlong lVar20;
  int *local_48;
  undefined4 *local_44;
  short *local_40;
  int *local_3c;
  double local_38;
  int *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if (param_4 < param_5) {
    iVar13 = param_6 + param_4 * 2;
    local_44 = (undefined4 *)(&DAT_10034b5a + iVar13 * 0x16);
    local_48 = (int *)(param_8 + iVar13 * 0x38);
    piVar8 = param_7 + param_4;
    local_38 = (double)CONCAT44(local_38._4_4_,param_5 - param_4);
    do {
      iVar13 = param_6;
      piVar11 = local_48;
      puVar6 = local_44;
      if (param_6 < *piVar8) {
        do {
          iVar13 = iVar13 + 1;
          FUN_1000bdb0((undefined2 *)puVar6,0xb);
          *(short *)puVar6 = (short)*(undefined4 *)(*(int *)((int)piVar11 + 4) + 0x494);
          *(undefined2 *)((int)puVar6 + 6) = 100;
          *(short *)((int)puVar6 + 2) = (short)*(undefined4 *)(*(int *)((int)piVar11 + 4) + 0x4a0);
          piVar11 = (int *)((int)piVar11 + 0x38);
          puVar6 = (undefined4 *)((int)puVar6 + 0x16);
        } while (iVar13 < *piVar8);
      }
      local_44 = (undefined4 *)((int)local_44 + 0x2c);
      local_48 = (int *)((int)local_48 + 0x70);
      piVar8 = piVar8 + 1;
      iVar13 = local_38._0_4_ + -1;
      local_38 = (double)CONCAT44(local_38._4_4_,iVar13);
    } while (iVar13 != 0);
  }
  iVar13 = 0;
  local_3c = (int *)0x0;
  if (param_4 < param_5) {
    psVar16 = (short *)(&DAT_10034b5a + (param_6 + param_4 * 2) * 0x16);
    piVar8 = param_7 + param_4;
    local_44 = (undefined4 *)(param_5 - param_4);
    piVar11 = (int *)((int)&local_38 + param_4 * 4);
    do {
      local_48 = (int *)0x0;
      if (param_6 < *piVar8) {
        local_48 = (int *)(*piVar8 - param_6);
        local_3c = (int *)((int)local_3c + (int)local_48);
        psVar3 = psVar16;
        iVar14 = (int)local_48;
        do {
          iVar13 = iVar13 + *psVar3;
          psVar3 = psVar3 + 0xb;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
      psVar16 = psVar16 + 0x16;
      piVar8 = piVar8 + 1;
      *piVar11 = (int)local_48;
      local_44 = (undefined4 *)((int)local_44 + -1);
      piVar11 = piVar11 + 1;
    } while (local_44 != (undefined4 *)0x0);
  }
  local_30 = (int *)FUN_100043b0(param_2,param_3,iVar13,local_3c,&local_2c);
  iVar14 = param_3 / (int)local_3c;
  iVar13 = (int)local_30 - iVar13;
  local_2c = local_2c / (int)local_3c;
  if (param_4 < param_5) {
    local_40 = (short *)(&DAT_10034b5a + (param_6 + param_4 * 2) * 0x16);
    piVar8 = param_7 + param_4;
    local_48 = (int *)(param_5 - param_4);
    do {
      if (param_6 < *piVar8) {
        lVar20 = __ftol();
        param_3._0_2_ = (short)iVar14;
        iVar15 = param_6;
        psVar16 = local_40;
        do {
          psVar16[10] = (short)lVar20;
          iVar9 = (int)*psVar16 + iVar13 / (int)local_3c;
          iVar15 = iVar15 + 1;
          psVar16[2] = (short)iVar9;
          local_30 = (int *)((int)local_30 - iVar9);
          psVar16[4] = (short)param_3;
          psVar16[5] = (short)local_2c;
          psVar16 = psVar16 + 0xb;
        } while (iVar15 < *piVar8);
      }
      local_40 = local_40 + 0x16;
      piVar8 = piVar8 + 1;
      local_48 = (int *)((int)local_48 + -1);
    } while (local_48 != (int *)0x0);
  }
  iVar14 = 0;
  iVar13 = 0;
  *(short *)(&DAT_10034b5e + param_4 * 0x2c) =
       *(short *)(&DAT_10034b5e + param_4 * 0x2c) + (short)local_30;
  if (param_4 < param_5) {
    local_40 = (short *)(&DAT_10034b5a + (param_6 + param_4 * 2) * 0x16);
    local_3c = param_7 + param_4;
    local_30 = (int *)((int)&local_38 + param_4 * 4);
    local_48 = (int *)(param_5 - param_4);
    iVar15 = param_1 / (int)local_48;
    do {
      iVar4 = iVar15 / *local_30;
      iVar9 = param_6;
      psVar16 = local_40;
      if (param_6 < *local_3c) {
        do {
          *(short *)((int)psVar16 + 0xc) = (short)iVar4;
          iVar17 = *(short *)((int)psVar16 + 2) + iVar4;
          *(short *)((int)psVar16 + 0xe) = (short)iVar17;
          iVar17 = iVar17 + *(short *)((int)psVar16 + 4);
          iVar10 = (int)*(short *)((int)psVar16 + 6);
          if (iVar17 < iVar10) {
            iVar14 = (iVar14 - iVar17) + iVar10;
            iVar17 = iVar10;
          }
          else {
            iVar13 = (iVar13 - iVar10) + iVar17;
          }
          *(short *)((int)psVar16 + 0x10) = (short)iVar17;
          iVar9 = iVar9 + 1;
          psVar16 = (short *)((int)psVar16 + 0x16);
        } while (iVar9 < *local_3c);
      }
      local_40 = (short *)((int)local_40 + 0x2c);
      local_3c = local_3c + 1;
      local_30 = local_30 + 1;
      local_48 = (int *)((int)local_48 + -1);
    } while (local_48 != (int *)0x0);
  }
  if (iVar14 != 0) {
    local_38 = (double)CONCAT44(local_38._4_4_,iVar13);
    fVar2 = (float)iVar14 / (float)iVar13;
    if ((fVar2 < 0.0) || (local_38 = (double)fVar2, 0x3f800000 < (int)fVar2)) {
      FUN_10004db0(1,0x2200);
      return 0;
    }
    iVar13 = iVar13 - iVar14;
    if (param_4 < param_5) {
      local_48 = (int *)(&DAT_10034b5a + (param_6 + param_4 * 2) * 0x16);
      piVar8 = param_7 + param_4;
      local_44 = (undefined4 *)(param_5 - param_4);
      do {
        iVar14 = param_6;
        piVar11 = local_48;
        if (param_6 < *piVar8) {
          do {
            iVar14 = iVar14 + 1;
            local_38 = (double)CONCAT44(local_38._4_4_,
                                        (int)*(short *)((int)piVar11 + 0x10) -
                                        (int)*(short *)((int)piVar11 + 6));
            lVar20 = __ftol();
            iVar13 = iVar13 - (int)lVar20;
            *(short *)((int)piVar11 + 0x10) = (short)lVar20 + *(short *)((int)piVar11 + 6);
            piVar11 = (int *)((int)piVar11 + 0x16);
          } while (iVar14 < *piVar8);
        }
        local_48 = (int *)((int)local_48 + 0x2c);
        piVar8 = piVar8 + 1;
        local_44 = (undefined4 *)((int)local_44 + -1);
      } while (local_44 != (undefined4 *)0x0);
    }
    if (iVar13 < 0) {
      FUN_10004db0(1,0x2201);
      return 0;
    }
  }
  if (param_4 < param_5) {
    puVar19 = &DAT_10034b5a + (param_6 + param_4 * 2) * 0x16;
    iVar13 = param_5 - param_4;
    piVar8 = param_7 + param_4;
    do {
      puVar5 = puVar19;
      iVar14 = param_6;
      if (param_6 < *piVar8) {
        do {
          iVar14 = iVar14 + 1;
          *(short *)(puVar5 + 4) = *(short *)(puVar5 + 0x10) - *(short *)(puVar5 + 0xe);
          puVar5 = puVar5 + 0x16;
        } while (iVar14 < *piVar8);
      }
      puVar19 = puVar19 + 0x2c;
      piVar8 = piVar8 + 1;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
  }
  local_30 = (int *)0x0;
  local_40 = (short *)0x0;
  local_40._0_2_ = 0;
  local_14 = 0;
  _DAT_10034b24 = 0;
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  local_4 = 0;
  if (param_4 < param_5) {
    puVar12 = (undefined2 *)(&DAT_10034b3e + param_4 * 0x16);
    local_44 = (undefined4 *)(&DAT_10034b5a + (param_6 + param_4 * 2) * 0x16);
    local_48 = param_7 + param_4;
    local_38 = (double)CONCAT44(local_38._4_4_,param_5 - param_4);
    do {
      iVar14 = 0;
      sVar7 = 0;
      iVar13 = 0;
      local_24 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_1c = 0;
      if (param_6 < *local_48) {
        iVar15 = *local_48 - param_6;
        puVar6 = local_44;
        do {
          local_28 = local_28 + *(short *)((int)puVar6 + 0x10);
          local_24 = local_24 + *(short *)((int)puVar6 + 4);
          sVar7 = sVar7 + *(short *)((int)puVar6 + 0xc);
          local_20 = local_20 + *(short *)((int)puVar6 + 0xe);
          local_1c = local_1c + *(short *)((int)puVar6 + 6);
          iVar13 = iVar13 + *(short *)((int)puVar6 + 10);
          local_18 = local_18 + *(short *)((int)puVar6 + 8);
          iVar14 = iVar14 + *(short *)((int)puVar6 + 0x14);
          iVar15 = iVar15 + -1;
          puVar6 = (undefined4 *)((int)puVar6 + 0x16);
        } while (iVar15 != 0);
      }
      *puVar12 = (undefined2)local_28;
      puVar12[-6] = (undefined2)local_24;
      puVar12[-2] = sVar7;
      puVar12[-1] = (undefined2)local_20;
      puVar12[-5] = (undefined2)local_1c;
      local_40 = (short *)((int)local_40 + local_28);
      puVar12[-3] = (short)iVar13;
      puVar12[-4] = (undefined2)local_18;
      local_30 = (int *)((int)local_30 + local_24);
      puVar12[2] = (short)iVar14;
      _DAT_10034b24 = _DAT_10034b24 + sVar7;
      local_10 = local_10 + local_1c;
      puVar12 = puVar12 + 0xb;
      local_14 = local_14 + local_20;
      local_c = local_c + iVar13;
      local_8 = local_8 + local_18;
      local_44 = (undefined4 *)((int)local_44 + 0x2c);
      local_48 = local_48 + 1;
      local_4 = local_4 + iVar14;
      iVar13 = local_38._0_4_ + -1;
      local_38 = (double)CONCAT44(local_38._4_4_,iVar13);
    } while (iVar13 != 0);
  }
  _DAT_10034b28 = local_40._0_2_;
  _DAT_10034b1c = (short)local_30;
  _DAT_10034b26 = (undefined2)local_14;
  _DAT_10034b1e = (undefined2)local_10;
  _DAT_10034b22 = (undefined2)local_c;
  _DAT_10034b20 = (undefined2)local_8;
  _DAT_10034b2c = (undefined2)local_4;
  if (param_4 < param_5) {
    puVar6 = (undefined4 *)(param_8 + (param_6 + param_4 * 2) * 0x38);
    piVar8 = param_7 + param_4;
    local_38 = (double)CONCAT44(local_38._4_4_,param_5 - param_4);
    do {
      iVar13 = param_6;
      puVar18 = puVar6;
      if (param_6 < *piVar8) {
        do {
          if (*(short *)*puVar18 == 2) {
            FUN_100170a0((undefined4 *)puVar18[0xb],(int)*puVar18);
          }
          iVar13 = iVar13 + 1;
          puVar18 = puVar18 + 0xe;
        } while (iVar13 < *piVar8);
      }
      puVar6 = puVar6 + 0x1c;
      piVar8 = piVar8 + 1;
      iVar13 = local_38._0_4_ + -1;
      local_38 = (double)CONCAT44(local_38._4_4_,iVar13);
    } while (iVar13 != 0);
  }
  if (param_4 < param_5) {
    local_44 = (undefined4 *)(param_8 + (param_6 + param_4 * 2) * 0x38);
    local_48 = param_7 + param_4;
    local_38 = (double)CONCAT44(local_38._4_4_,param_5 - param_4);
    do {
      puVar6 = local_44;
      iVar13 = param_6;
      if (param_6 < *local_48) {
        do {
          iVar14 = 0;
          if (0 < (int)puVar6[2]) {
            puVar18 = puVar6 + 3;
            do {
              pfVar1 = (float *)*puVar18;
              puVar18 = puVar18 + 1;
              iVar14 = iVar14 + 1;
              FUN_10016fb0((short *)*puVar6,pfVar1);
            } while (iVar14 < (int)puVar6[2]);
          }
          iVar13 = iVar13 + 1;
          puVar6 = puVar6 + 0xe;
        } while (iVar13 < *local_48);
      }
      local_44 = local_44 + 0x1c;
      local_48 = local_48 + 1;
      iVar13 = local_38._0_4_ + -1;
      local_38 = (double)CONCAT44(local_38._4_4_,iVar13);
    } while (iVar13 != 0);
  }
  switch(DAT_10022328) {
  case 0:
    if (param_4 < param_5) {
      piVar8 = param_7 + param_4;
      local_38 = (double)CONCAT44(local_38._4_4_,&DAT_10034b5a + (param_6 + param_4 * 2) * 0x16);
      do {
        if (param_6 < *piVar8) {
          iVar13 = local_38._0_4_;
          iVar14 = param_6;
          do {
            iVar15 = FUN_1000aad0(param_4,1,iVar14,(int *)&DAT_10022330,param_8,iVar13);
            if (iVar15 == 0) {
              return 0;
            }
            iVar13 = iVar13 + 0x16;
            iVar14 = iVar14 + 1;
          } while (iVar14 < *piVar8);
        }
        piVar8 = piVar8 + 1;
        param_4 = param_4 + 1;
        local_38 = (double)CONCAT44(local_38._4_4_,local_38._0_4_ + 0x2c);
      } while (param_4 < param_5);
    }
    break;
  case 1:
    if (param_4 < param_5) {
      puVar19 = &DAT_10034b2e + param_4 * 0x16;
      do {
        iVar13 = FUN_1000aad0(param_4,1,param_6,param_7,param_8,(int)puVar19);
        if (iVar13 == 0) {
          return 0;
        }
        puVar19 = puVar19 + 0x16;
        param_4 = param_4 + 1;
      } while (param_4 < param_5);
    }
    break;
  case 2:
    iVar13 = FUN_1000aad0(param_4,param_5,param_6,param_7,param_8,0x10034b18);
    if (iVar13 == 0) {
      return 0;
    }
    break;
  case 3:
    iVar13 = FUN_1000aad0(param_4,param_5,param_6,(int *)&DAT_10022338,param_8,0x10034bb2);
    if (iVar13 == 0) {
      return 0;
    }
    iVar13 = FUN_1000aad0(param_4,param_5,2,param_7,param_8,0x10034bc8);
    if (iVar13 == 0) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_10004d70 @ 10004d70 ==== 
 * signature: char * __stdcall FUN_10004d70(int param_1)
 * body: 10004d70-10004dac
 */

char * FUN_10004d70(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  bVar1 = false;
  iVar2 = 0;
  piVar3 = &DAT_100235c0;
  do {
    if (*piVar3 == param_1) {
      bVar1 = true;
      break;
    }
    piVar3 = piVar3 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar3 < s_NO_MESSAGE_AVAILABLE_10023960);
  if (bVar1) {
    return *(char **)(iVar2 * 8 + 0x100235c4);
  }
  return s_NO_MESSAGE_AVAILABLE_10023960;
}



/* ==== FUN_10004db0 @ 10004db0 ==== 
 * signature: undefined __cdecl FUN_10004db0(undefined4 param_1, int param_2)
 * body: 10004db0-10004fda
 */

void __cdecl FUN_10004db0(undefined4 param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  pcVar2 = FUN_10004d70(param_2);
  switch(param_1) {
  case 1:
    _sprintf(&DAT_10034be0,s_Fatal_Error_0x_x_Frame___8li_Gra_10023a50,param_2,DAT_100768b0,
             DAT_100768b4);
    uVar3 = 0xffffffff;
    pcVar5 = &DAT_10034be0;
    break;
  case 2:
    _sprintf(&DAT_10034be0,s_New_Sync_Error_0x_x_Frame___8li_G_10023a18,param_2,DAT_100768b0,
             DAT_100768b4);
    uVar3 = 0xffffffff;
    pcVar5 = &DAT_10034be0;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    _vsprintf((char *)(~uVar3 + 0x10034bdf),pcVar2,&stack0x0000000c);
    iVar4 = -1;
    pcVar2 = (char *)(~uVar3 + 0x10034bdf);
    do {
      if (iVar4 == 0) {
        return;
      }
      iVar4 = iVar4 + -1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    return;
  case 3:
    _sprintf(&DAT_10034be0,s_Recoverable_Error_0x_x_Frame___8_100239e0,param_2,DAT_100768b0,
             DAT_100768b4);
    uVar3 = 0xffffffff;
    pcVar5 = &DAT_10034be0;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    pcVar5 = (char *)(~uVar3 + 0x10034bdf);
    _vsprintf(pcVar5,pcVar2,&stack0x0000000c);
    uVar3 = 0xffffffff;
    pcVar2 = pcVar5;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if (99 < DAT_10034de0) {
      _sprintf(pcVar5 + (~uVar3 - 1),s_error_memory_full__wrap_around___100239b8);
      iVar4 = -1;
      pcVar2 = pcVar5 + (~uVar3 - 1);
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      DAT_10034de0 = 0;
    }
    (&DAT_100768c0)[DAT_10034de0 * 2] = DAT_100768b0 * 0x10 + DAT_100768b4;
    (&DAT_100768c4)[DAT_10034de0 * 2] = param_2;
    DAT_10034de0 = DAT_10034de0 + 1;
    return;
  case 4:
    _sprintf(&DAT_10034be0,&DAT_10023a4c);
    uVar3 = 0xffffffff;
    pcVar5 = &DAT_10034be0;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    pcVar5 = (char *)(~uVar3 + 0x10034bdf);
    _vsprintf(pcVar5,pcVar2,&stack0x0000000c);
    uVar3 = 0xffffffff;
    pcVar2 = pcVar5;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    _sprintf(pcVar5 + (~uVar3 - 1),&DAT_10023a4c);
    iVar4 = -1;
    pcVar2 = pcVar5 + (~uVar3 - 1);
    do {
      if (iVar4 == 0) {
        return;
      }
      iVar4 = iVar4 + -1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    return;
  default:
    _sprintf(&DAT_10034be0,s_Unknown_error_type_Error_0x_x_Fr_10023978,param_2,DAT_100768b0,
             DAT_100768b4);
    return;
  }
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pcVar5 = (char *)(~uVar3 + 0x10034bdf);
  _vsprintf(pcVar5,pcVar2,&stack0x0000000c);
  uVar3 = 0xffffffff;
  pcVar2 = pcVar5;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  _sprintf(pcVar5 + (~uVar3 - 1),&DAT_10023a4c);
  iVar4 = -1;
  pcVar2 = pcVar5 + (~uVar3 - 1);
  do {
    if (iVar4 == 0) {
      return;
    }
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return;
}



/* ==== FUN_10004ff0 @ 10004ff0 ==== 
 * signature: undefined4 __stdcall FUN_10004ff0(int param_1)
 * body: 10004ff0-100050b1
 */

undefined4 FUN_10004ff0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  if (2 < param_1) {
    return 0;
  }
  if (0 < param_1) {
    puVar2 = &DAT_10034de8;
    do {
      *puVar2 = 0;
      iVar3 = 0x1fe;
      puVar4 = puVar2;
      do {
        puVar4 = puVar4 + 1;
        *puVar4 = 0;
        bVar7 = -1 < iVar3;
        iVar3 = iVar3 + -1;
      } while (bVar7);
      puVar2 = puVar2 + 0x201;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  if (DAT_10023a80 == 0) {
    DAT_10023a80 = 1;
    FUN_100050c0();
    puVar2 = &DAT_10023b04;
    do {
      puVar4 = puVar2 + -0xe;
      iVar3 = 7;
      puVar6 = puVar2;
      do {
        uVar1 = *puVar4;
        *puVar4 = *puVar6;
        puVar4 = puVar4 + 1;
        iVar3 = iVar3 + -1;
        *puVar6 = uVar1;
        puVar6 = puVar6 + -1;
      } while (iVar3 != 0);
      puVar2 = puVar2 + 0x20;
    } while (puVar2 < &DAT_10024304);
    iVar3 = 0;
    do {
      iVar5 = 0;
      do {
        if (iVar5 != 0x10) {
          (&DAT_10023a88)[iVar5 + iVar3] = (float)(&DAT_10023a88)[iVar5 + iVar3] * 0.5;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 0x20);
      iVar3 = iVar3 + 0x20;
    } while (iVar3 < 0x200);
  }
  return 0xffffffff;
}



/* ==== FUN_100050c0 @ 100050c0 ==== 
 * signature: undefined __stdcall FUN_100050c0(void)
 * body: 100050c0-10005135
 */

void FUN_100050c0(void)

{
  int iVar1;
  double *pdVar2;
  int iVar3;
  double *pdVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  iVar1 = 0x20;
  pdVar4 = (double *)&DAT_10035df0;
  iVar6 = 1;
  do {
    iVar1 = iVar1 / 2;
    if (0 < iVar6) {
      iVar3 = 1;
      pdVar2 = pdVar4;
      iVar5 = iVar6;
      while( true ) {
        fVar7 = (float10)iVar3;
        iVar3 = iVar3 + 2;
        iVar5 = iVar5 + -1;
        fVar7 = (float10)fcos(fVar7 * (float10)iVar1 * (float10)0.049087384927965466);
        if (iVar5 == 0) break;
        *pdVar2 = (double)(fVar7 * (float10)2.0);
        pdVar2 = pdVar2 + 1;
      }
      *pdVar2 = (double)(fVar7 * (float10)2.0);
    }
    iVar6 = iVar6 * 2;
    pdVar4 = pdVar4 + 0x10;
  } while (pdVar4 < &DAT_10036070);
  return;
}



/* ==== FUN_10005140 @ 10005140 ==== 
 * signature: undefined __stdcall FUN_10005140(undefined4 * param_1, float * param_2, uint param_3, int param_4)
 * body: 10005140-100053f0
 */

void FUN_10005140(undefined4 *param_1,float *param_2,uint param_3,int param_4)

{
  float *pfVar1;
  uint uVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  float *pfVar10;
  float *pfVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_100;
  float local_fc;
  float local_c8 [18];
  float local_80 [32];
  
  iVar8 = param_4 * 0x804;
  puVar12 = param_1 + 0x1f;
  uVar2 = (&DAT_10034de8)[param_4 * 0x201];
  iVar5 = 0x11;
  puVar16 = &DAT_10034dec + param_4 * 0x201 + uVar2;
  puVar9 = puVar16;
  do {
    uVar3 = *puVar12;
    puVar12 = puVar12 + -1;
    *puVar9 = uVar3;
    puVar9 = puVar9 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  puVar16 = puVar16 + 0x11;
  iVar5 = 0xf;
  do {
    uVar3 = *param_1;
    param_1 = param_1 + 1;
    *puVar16 = uVar3;
    puVar16 = puVar16 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  local_fc = 0.0;
  local_c8[0x11] = 0.0;
  local_100 = 0.0;
  local_c8[2] = 0.0;
  pfVar11 = (float *)&DAT_10023ac8;
  uVar14 = uVar2;
  do {
    pfVar6 = (float *)(&DAT_10034dec + param_4 * 0x201 + uVar14);
    pfVar10 = pfVar11 + 0x40;
    local_100 = *(float *)(iVar8 + 0x10034e2c + uVar14 * 4) * *pfVar11 + local_100;
    uVar14 = (uVar14 + 0x20 & 0x1ff) + 0x20;
    pfVar1 = (float *)(iVar8 + 0x10034d6c + uVar14 * 4);
    uVar14 = uVar14 & 0x1ff;
    local_fc = pfVar11[0xf] * pfVar6[0x1f] + pfVar11[-1] * pfVar6[0xf] + local_fc;
    local_c8[2] = pfVar11[0x10] * *pfVar1 + pfVar11[-0x10] * *pfVar6 + local_c8[2];
    local_c8[0x11] = (pfVar1[0xf] * pfVar11[0x1f] - pfVar11[0x2f] * pfVar1[0x1f]) + local_c8[0x11];
    pfVar11 = pfVar10;
  } while (pfVar10 < &DAT_100242c8);
  iVar15 = 1;
  pfVar11 = local_c8 + 1;
  iVar5 = 4;
  do {
    local_118 = 0.0;
    local_110 = 0.0;
    local_114 = 0.0;
    local_10c = 0.0;
    uVar14 = uVar2 + iVar15;
    if (iVar5 < 0x800) {
      local_114 = 0.0;
      local_10c = 0.0;
      local_118 = 0.0;
      local_110 = 0.0;
      pfVar6 = (float *)((int)&DAT_10023ac8 + iVar5);
      do {
        pfVar1 = (float *)(&DAT_10034dec + param_4 * 0x201 + uVar14);
        pfVar7 = pfVar6 + 0x40;
        uVar13 = (uVar14 + 0x20 & 0x1ff) + 0x20;
        local_118 = pfVar6[-0x10] * *pfVar1 + *(float *)(iVar8 + 0x10034e2c + uVar14 * 4) * *pfVar6
                    + local_118;
        pfVar10 = (float *)(iVar8 + 0x10034d6c + uVar13 * 4);
        uVar14 = uVar13 & 0x1ff;
        local_114 = pfVar6[1] * pfVar1[0x11] + pfVar1[1] * pfVar6[-0xf] + local_114;
        local_110 = (pfVar6[0x10] * *pfVar10 - pfVar6[0x20] * pfVar10[0x10]) + local_110;
        local_10c = (pfVar10[1] * pfVar6[0x11] - pfVar6[0x21] * pfVar10[0x11]) + local_10c;
        pfVar6 = pfVar7;
      } while (pfVar7 < &DAT_100242c8);
    }
    iVar17 = iVar5 + 8;
    *pfVar11 = local_118;
    iVar15 = iVar15 + 2;
    pfVar11[-1] = local_114;
    *(float *)((int)local_c8 + iVar5 + 8) = local_110;
    *(float *)((int)local_c8 + iVar5 + 0xc) = local_10c;
    pfVar11 = pfVar11 + -2;
    iVar5 = iVar17;
  } while (iVar17 < 0x3c);
  FUN_10005400(&local_100,local_80);
  FUN_100057b0(local_80);
  pfVar11 = local_80;
  do {
    fVar4 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    *param_2 = fVar4;
    param_2 = (float *)((int)param_2 + (param_3 & 0xfffffffc));
  } while (pfVar11 < &stack0x00000000);
  (&DAT_10034de8)[param_4 * 0x201] = uVar2 - 0x20 & 0x1ff;
  return;
}



/* ==== FUN_10005400 @ 10005400 ==== 
 * signature: undefined __stdcall FUN_10005400(float * param_1, float * param_2)
 * body: 10005400-100057a0
 */

void FUN_10005400(float *param_1,float *param_2)

{
  param_1[0x1d] = param_1[0x1d] - param_1[0x1f];
  param_1[0x1b] = param_1[0x1b] - param_1[0x1d];
  param_1[0x19] = param_1[0x19] - param_1[0x1b];
  param_1[0x17] = param_1[0x17] - param_1[0x19];
  param_1[0x15] = param_1[0x15] - param_1[0x17];
  param_1[0x13] = param_1[0x13] - param_1[0x15];
  param_1[0x11] = param_1[0x11] - param_1[0x13];
  param_1[0xf] = param_1[0xf] - param_1[0x11];
  param_1[0xd] = param_1[0xd] - param_1[0xf];
  param_1[0xb] = param_1[0xb] - param_1[0xd];
  param_1[9] = param_1[9] - param_1[0xb];
  param_1[7] = param_1[7] - param_1[9];
  param_1[5] = param_1[5] - param_1[7];
  param_1[3] = param_1[3] - param_1[5];
  param_1[1] = param_1[1] - param_1[3];
  param_1[0x1a] = param_1[0x1a] - param_1[0x1e];
  param_1[0x16] = param_1[0x16] - param_1[0x1a];
  param_1[0x12] = param_1[0x12] - param_1[0x16];
  param_1[0xe] = param_1[0xe] - param_1[0x12];
  param_1[10] = param_1[10] - param_1[0xe];
  param_1[6] = param_1[6] - param_1[10];
  param_1[2] = param_1[2] - param_1[6];
  param_1[0x1b] = param_1[0x1b] - param_1[0x1f];
  param_1[0x17] = param_1[0x17] - param_1[0x1b];
  param_1[0x13] = param_1[0x13] - param_1[0x17];
  param_1[0xf] = param_1[0xf] - param_1[0x13];
  param_1[0xb] = param_1[0xb] - param_1[0xf];
  param_1[7] = param_1[7] - param_1[0xb];
  param_1[3] = param_1[3] - param_1[7];
  param_1[0x14] = param_1[0x14] - param_1[0x1c];
  param_1[0xc] = param_1[0xc] - param_1[0x14];
  param_1[4] = param_1[4] - param_1[0xc];
  param_1[0x16] = param_1[0x16] - param_1[0x1e];
  param_1[0xe] = param_1[0xe] - param_1[0x16];
  param_1[6] = param_1[6] - param_1[0xe];
  param_1[0x15] = param_1[0x15] - param_1[0x1d];
  param_1[0xd] = param_1[0xd] - param_1[0x15];
  param_1[5] = param_1[5] - param_1[0xd];
  param_1[0x17] = param_1[0x17] - param_1[0x1f];
  param_1[0xf] = param_1[0xf] - param_1[0x17];
  param_1[7] = param_1[7] - param_1[0xf];
  param_1[8] = param_1[8] - param_1[0x18];
  param_1[0xc] = param_1[0xc] - param_1[0x1c];
  param_1[10] = param_1[10] - param_1[0x1a];
  param_1[0xe] = param_1[0xe] - param_1[0x1e];
  param_1[9] = param_1[9] - param_1[0x19];
  param_1[0xd] = param_1[0xd] - param_1[0x1d];
  param_1[0xb] = param_1[0xb] - param_1[0x1b];
  param_1[0xf] = param_1[0xf] - param_1[0x1f];
  *param_2 = param_1[0x10] * 1.4142135 + *param_1;
  param_2[1] = param_1[0x10] * -1.4142135 + *param_1;
  param_2[3] = param_1[0x18] * 1.4142135 + param_1[8];
  param_2[2] = param_1[0x18] * -1.4142135 + param_1[8];
  param_2[4] = param_1[0x14] * 1.4142135 + param_1[4];
  param_2[5] = param_1[0x14] * -1.4142135 + param_1[4];
  param_2[7] = param_1[0x1c] * 1.4142135 + param_1[0xc];
  param_2[6] = param_1[0x1c] * -1.4142135 + param_1[0xc];
  param_2[8] = param_1[0x12] * 1.4142135 + param_1[2];
  param_2[9] = param_1[0x12] * -1.4142135 + param_1[2];
  param_2[0xb] = param_1[0x1a] * 1.4142135 + param_1[10];
  param_2[10] = param_1[0x1a] * -1.4142135 + param_1[10];
  param_2[0xc] = param_1[0x16] * 1.4142135 + param_1[6];
  param_2[0xd] = param_1[0x16] * -1.4142135 + param_1[6];
  param_2[0xf] = param_1[0x1e] * 1.4142135 + param_1[0xe];
  param_2[0xe] = param_1[0x1e] * -1.4142135 + param_1[0xe];
  param_2[0x10] = param_1[0x11] * 1.4142135 + param_1[1];
  param_2[0x11] = param_1[0x11] * -1.4142135 + param_1[1];
  param_2[0x13] = param_1[0x19] * 1.4142135 + param_1[9];
  param_2[0x12] = param_1[0x19] * -1.4142135 + param_1[9];
  param_2[0x14] = param_1[0x15] * 1.4142135 + param_1[5];
  param_2[0x15] = param_1[0x15] * -1.4142135 + param_1[5];
  param_2[0x17] = param_1[0x1d] * 1.4142135 + param_1[0xd];
  param_2[0x16] = param_1[0x1d] * -1.4142135 + param_1[0xd];
  param_2[0x18] = param_1[0x13] * 1.4142135 + param_1[3];
  param_2[0x19] = param_1[0x13] * -1.4142135 + param_1[3];
  param_2[0x1b] = param_1[0x1b] * 1.4142135 + param_1[0xb];
  param_2[0x1a] = param_1[0x1b] * -1.4142135 + param_1[0xb];
  param_2[0x1c] = param_1[0x17] * 1.4142135 + param_1[7];
  param_2[0x1d] = param_1[0x17] * -1.4142135 + param_1[7];
  param_2[0x1f] = param_1[0x1f] * 1.4142135 + param_1[0xf];
  param_2[0x1e] = param_1[0x1f] * -1.4142135 + param_1[0xf];
  return;
}



/* ==== FUN_100057b0 @ 100057b0 ==== 
 * signature: undefined __stdcall FUN_100057b0(float * param_1)
 * body: 100057b0-10005bca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100057b0(float *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  
  iVar3 = 4;
  pfVar4 = param_1;
  while( true ) {
    fVar1 = pfVar4[3];
    fVar2 = (float)_DAT_10035e70;
    iVar3 = iVar3 + -1;
    pfVar4[3] = *pfVar4 - fVar1 * fVar2;
    *pfVar4 = fVar1 * fVar2 + *pfVar4;
    fVar1 = pfVar4[2];
    fVar2 = (float)_DAT_10035e78;
    pfVar4[2] = pfVar4[1] - fVar1 * fVar2;
    pfVar4[1] = fVar1 * fVar2 + pfVar4[1];
    fVar1 = pfVar4[7];
    fVar2 = (float)_DAT_10035e70;
    pfVar4[7] = pfVar4[4] + fVar1 * fVar2;
    pfVar4[4] = pfVar4[4] - fVar1 * fVar2;
    fVar1 = pfVar4[6];
    fVar2 = (float)_DAT_10035e78;
    pfVar4[6] = pfVar4[5] + fVar1 * fVar2;
    fVar1 = pfVar4[5] - fVar1 * fVar2;
    if (iVar3 == 0) break;
    pfVar4[5] = fVar1;
    pfVar4 = pfVar4 + 8;
  }
  pfVar4[5] = fVar1;
  iVar3 = 2;
  pfVar4 = param_1;
  while( true ) {
    fVar1 = pfVar4[7];
    fVar2 = (float)_DAT_10035ef0;
    iVar3 = iVar3 + -1;
    pfVar4[7] = *pfVar4 - fVar1 * fVar2;
    *pfVar4 = fVar1 * fVar2 + *pfVar4;
    fVar1 = pfVar4[6];
    fVar2 = (float)_DAT_10035ef8;
    pfVar4[6] = pfVar4[1] - fVar1 * fVar2;
    pfVar4[1] = fVar1 * fVar2 + pfVar4[1];
    fVar1 = pfVar4[5];
    fVar2 = (float)_DAT_10035f00;
    pfVar4[5] = pfVar4[2] - fVar1 * fVar2;
    pfVar4[2] = fVar1 * fVar2 + pfVar4[2];
    fVar1 = pfVar4[4];
    fVar2 = (float)_DAT_10035f08;
    pfVar4[4] = pfVar4[3] - fVar1 * fVar2;
    pfVar4[3] = fVar1 * fVar2 + pfVar4[3];
    fVar1 = pfVar4[0xf];
    fVar2 = (float)_DAT_10035ef0;
    pfVar4[0xf] = pfVar4[8] + fVar1 * fVar2;
    pfVar4[8] = pfVar4[8] - fVar1 * fVar2;
    fVar1 = pfVar4[0xe];
    fVar2 = (float)_DAT_10035ef8;
    pfVar4[0xe] = pfVar4[9] + fVar1 * fVar2;
    pfVar4[9] = pfVar4[9] - fVar1 * fVar2;
    fVar1 = pfVar4[0xd];
    fVar2 = (float)_DAT_10035f00;
    pfVar4[0xd] = pfVar4[10] + fVar1 * fVar2;
    pfVar4[10] = pfVar4[10] - fVar1 * fVar2;
    fVar1 = pfVar4[0xc];
    fVar2 = (float)_DAT_10035f08;
    pfVar4[0xc] = pfVar4[0xb] + fVar1 * fVar2;
    fVar1 = pfVar4[0xb] - fVar1 * fVar2;
    if (iVar3 == 0) break;
    pfVar4[0xb] = fVar1;
    pfVar4 = pfVar4 + 0x10;
  }
  pfVar4[0xb] = fVar1;
  fVar1 = param_1[0xf];
  fVar2 = (float)_DAT_10035f70;
  param_1[0xf] = *param_1 - fVar1 * fVar2;
  *param_1 = fVar1 * fVar2 + *param_1;
  fVar1 = param_1[0xe];
  fVar2 = (float)_DAT_10035f78;
  param_1[0xe] = param_1[1] - fVar1 * fVar2;
  param_1[1] = fVar1 * fVar2 + param_1[1];
  fVar1 = param_1[0xd];
  fVar2 = (float)_DAT_10035f80;
  param_1[0xd] = param_1[2] - fVar1 * fVar2;
  param_1[2] = fVar1 * fVar2 + param_1[2];
  fVar1 = param_1[0xc];
  fVar2 = (float)_DAT_10035f88;
  param_1[0xc] = param_1[3] - fVar1 * fVar2;
  param_1[3] = fVar1 * fVar2 + param_1[3];
  fVar1 = param_1[0xb];
  fVar2 = (float)_DAT_10035f90;
  param_1[0xb] = param_1[4] - fVar1 * fVar2;
  param_1[4] = fVar1 * fVar2 + param_1[4];
  fVar1 = param_1[10];
  fVar2 = (float)_DAT_10035f98;
  param_1[10] = param_1[5] - fVar1 * fVar2;
  param_1[5] = fVar1 * fVar2 + param_1[5];
  fVar1 = param_1[9];
  fVar2 = (float)_DAT_10035fa0;
  param_1[9] = param_1[6] - fVar1 * fVar2;
  param_1[6] = fVar1 * fVar2 + param_1[6];
  fVar1 = param_1[8];
  fVar2 = (float)_DAT_10035fa8;
  param_1[8] = param_1[7] - fVar1 * fVar2;
  param_1[7] = fVar1 * fVar2 + param_1[7];
  fVar1 = param_1[0x1f];
  fVar2 = (float)_DAT_10035f70;
  param_1[0x1f] = param_1[0x10] + fVar1 * fVar2;
  param_1[0x10] = param_1[0x10] - fVar1 * fVar2;
  fVar1 = param_1[0x1e];
  fVar2 = (float)_DAT_10035f78;
  param_1[0x1e] = param_1[0x11] + fVar1 * fVar2;
  param_1[0x11] = param_1[0x11] - fVar1 * fVar2;
  fVar1 = param_1[0x1d];
  fVar2 = (float)_DAT_10035f80;
  param_1[0x1d] = param_1[0x12] + fVar1 * fVar2;
  param_1[0x12] = param_1[0x12] - fVar1 * fVar2;
  fVar1 = param_1[0x1c];
  fVar2 = (float)_DAT_10035f88;
  param_1[0x1c] = param_1[0x13] + fVar1 * fVar2;
  param_1[0x13] = param_1[0x13] - fVar1 * fVar2;
  fVar1 = param_1[0x1b];
  fVar2 = (float)_DAT_10035f90;
  param_1[0x1b] = param_1[0x14] + fVar1 * fVar2;
  param_1[0x14] = param_1[0x14] - fVar1 * fVar2;
  fVar1 = param_1[0x1a];
  fVar2 = (float)_DAT_10035f98;
  param_1[0x1a] = param_1[0x15] + fVar1 * fVar2;
  param_1[0x15] = param_1[0x15] - fVar1 * fVar2;
  fVar1 = param_1[0x19];
  fVar2 = (float)_DAT_10035fa0;
  param_1[0x19] = param_1[0x16] + fVar1 * fVar2;
  param_1[0x16] = param_1[0x16] - fVar1 * fVar2;
  fVar1 = param_1[0x18];
  fVar2 = (float)_DAT_10035fa8;
  param_1[0x18] = param_1[0x17] + fVar1 * fVar2;
  param_1[0x17] = param_1[0x17] - fVar1 * fVar2;
  fVar1 = param_1[0x1f];
  fVar2 = (float)_DAT_10035ff0;
  param_1[0x1f] = *param_1 - fVar1 * fVar2;
  *param_1 = fVar1 * fVar2 + *param_1;
  fVar1 = param_1[0x1e];
  fVar2 = (float)_DAT_10035ff8;
  param_1[0x1e] = param_1[1] - fVar1 * fVar2;
  param_1[1] = fVar1 * fVar2 + param_1[1];
  fVar1 = param_1[0x1d];
  fVar2 = (float)_DAT_10036000;
  param_1[0x1d] = param_1[2] - fVar1 * fVar2;
  param_1[2] = fVar1 * fVar2 + param_1[2];
  fVar1 = param_1[0x1c];
  fVar2 = (float)_DAT_10036008;
  param_1[0x1c] = param_1[3] - fVar1 * fVar2;
  param_1[3] = fVar1 * fVar2 + param_1[3];
  fVar1 = param_1[0x1b];
  fVar2 = (float)_DAT_10036010;
  param_1[0x1b] = param_1[4] - fVar1 * fVar2;
  param_1[4] = fVar1 * fVar2 + param_1[4];
  fVar1 = param_1[0x1a];
  fVar2 = (float)_DAT_10036018;
  param_1[0x1a] = param_1[5] - fVar1 * fVar2;
  param_1[5] = fVar1 * fVar2 + param_1[5];
  fVar1 = param_1[0x19];
  fVar2 = (float)_DAT_10036020;
  param_1[0x19] = param_1[6] - fVar1 * fVar2;
  param_1[6] = fVar1 * fVar2 + param_1[6];
  fVar1 = param_1[0x18];
  fVar2 = (float)_DAT_10036028;
  param_1[0x18] = param_1[7] - fVar1 * fVar2;
  param_1[7] = fVar1 * fVar2 + param_1[7];
  fVar1 = param_1[0x17];
  fVar2 = (float)_DAT_10036030;
  param_1[0x17] = param_1[8] - fVar1 * fVar2;
  param_1[8] = fVar1 * fVar2 + param_1[8];
  fVar1 = param_1[0x16];
  fVar2 = (float)_DAT_10036038;
  param_1[0x16] = param_1[9] - fVar1 * fVar2;
  param_1[9] = fVar1 * fVar2 + param_1[9];
  fVar1 = param_1[0x15];
  fVar2 = (float)_DAT_10036040;
  param_1[0x15] = param_1[10] - fVar1 * fVar2;
  param_1[10] = fVar1 * fVar2 + param_1[10];
  fVar1 = param_1[0x14];
  fVar2 = (float)_DAT_10036048;
  param_1[0x14] = param_1[0xb] - fVar1 * fVar2;
  param_1[0xb] = fVar1 * fVar2 + param_1[0xb];
  fVar1 = param_1[0x13];
  fVar2 = (float)_DAT_10036050;
  param_1[0x13] = param_1[0xc] - fVar1 * fVar2;
  param_1[0xc] = fVar1 * fVar2 + param_1[0xc];
  fVar1 = param_1[0x12];
  fVar2 = (float)_DAT_10036058;
  param_1[0x12] = param_1[0xd] - fVar1 * fVar2;
  param_1[0xd] = fVar1 * fVar2 + param_1[0xd];
  fVar1 = param_1[0x11];
  fVar2 = (float)_DAT_10036060;
  param_1[0x11] = param_1[0xe] - fVar1 * fVar2;
  param_1[0xe] = fVar1 * fVar2 + param_1[0xe];
  fVar1 = param_1[0x10];
  fVar2 = (float)_DAT_10036068;
  param_1[0x10] = param_1[0xf] - fVar1 * fVar2;
  param_1[0xf] = fVar1 * fVar2 + param_1[0xf];
  return;
}



/* ==== FUN_10005bd0 @ 10005bd0 ==== 
 * signature: undefined __stdcall FUN_10005bd0(undefined4 param_1, undefined2 * param_2, short * param_3, undefined4 param_4, int param_5)
 * body: 10005bd0-10005c40
 */

void FUN_10005bd0(undefined4 param_1,undefined2 *param_2,short *param_3,undefined4 param_4,
                 int param_5)

{
  short *psVar1;
  int iVar2;
  undefined2 *puVar3;
  longlong lVar4;
  
  while (0 < param_5) {
    param_5 = param_5 + -1;
    psVar1 = param_3 + 1;
    iVar2 = (int)*param_3;
    puVar3 = param_2;
    param_3 = psVar1;
    if (0 < iVar2) {
      do {
        param_2 = puVar3 + 1;
        lVar4 = __ftol();
        *puVar3 = (short)lVar4;
        iVar2 = iVar2 + -1;
        puVar3 = param_2;
      } while (iVar2 != 0);
    }
  }
  return;
}



/* ==== FUN_10005c50 @ 10005c50 ==== 
 * signature: undefined __stdcall FUN_10005c50(int param_1, int param_2, int param_3, int param_4, undefined4 param_5, int param_6, int param_7, undefined4 * param_8, int param_9)
 * body: 10005c50-10005dff
 */

void FUN_10005c50(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
                 int param_7,undefined4 *param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  int local_1c;
  int *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  int local_4;
  
  iVar3 = param_9 * 0x6a0;
  *(undefined4 *)(&DAT_10036070 + iVar3) = param_5;
  if (param_1 < param_2) {
    iVar2 = param_3 + param_1 * 2;
    local_1c = param_6 + iVar2 * 0x38;
    local_18 = (int *)(param_7 + iVar2 * 4);
    local_14 = (undefined4 *)(iVar3 + 0x10036074 + iVar2 * 0x84);
    local_10 = (undefined4 *)(iVar3 + 0x10036284 + iVar2 * 0x44);
    local_c = (undefined4 *)(iVar3 + 0x10036394 + iVar2 * 0x9c);
    local_4 = param_2 - param_1;
    local_8 = (undefined4 *)((int)(&DAT_10036070 + iVar3) + (iVar2 * 0xb + 0x165) * 4);
    local_30 = (int *)(param_4 + param_1 * 4);
    do {
      if (param_3 < *local_30) {
        local_2c = local_8;
        local_28 = local_c;
        local_24 = local_10;
        local_20 = local_14;
        iVar2 = local_1c;
        iVar5 = param_3;
        piVar6 = local_18;
        do {
          iVar1 = *piVar6;
          puVar7 = *(undefined4 **)(iVar2 + 0x24);
          puVar8 = local_20;
          for (iVar4 = 0x21; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          piVar6 = piVar6 + 1;
          puVar7 = *(undefined4 **)(iVar2 + 0x28);
          puVar8 = local_24;
          for (iVar4 = 0x11; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          iVar5 = iVar5 + 1;
          puVar7 = (undefined4 *)(iVar1 + 0x12a8);
          puVar8 = local_28;
          for (iVar4 = 0x27; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          puVar7 = (undefined4 *)(iVar1 + 0x13e0);
          puVar8 = local_2c;
          for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          iVar2 = iVar2 + 0x38;
          local_2c = local_2c + 0xb;
          local_28 = local_28 + 0x27;
          local_24 = local_24 + 0x11;
          local_20 = local_20 + 0x21;
        } while (iVar5 < *local_30);
      }
      local_1c = local_1c + 0x70;
      local_18 = local_18 + 2;
      local_14 = local_14 + 0x42;
      local_10 = local_10 + 0x22;
      local_c = local_c + 0x4e;
      local_8 = local_8 + 0x16;
      local_30 = local_30 + 1;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  puVar7 = (undefined4 *)(&DAT_100366b4 + iVar3);
  for (iVar2 = 0x17; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = *param_8;
    param_8 = param_8 + 1;
    puVar7 = puVar7 + 1;
  }
  return;
}



/* ==== FUN_10005e00 @ 10005e00 ==== 
 * signature: undefined4 __stdcall FUN_10005e00(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined4 * param_7, int param_8)
 * body: 10005e00-10005ff5
 */

undefined4
FUN_10005e00(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 *param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  int *local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  int local_4;
  
  iVar1 = param_8 * 0x6a0;
  if (param_1 < param_2) {
    iVar3 = param_3 + param_1 * 2;
    local_20 = (int *)(param_5 + iVar3 * 0x38);
    local_1c = (int *)(param_6 + iVar3 * 4);
    local_18 = (undefined4 *)(iVar1 + 0x10036074 + iVar3 * 0x84);
    local_14 = (undefined4 *)(iVar1 + 0x10036284 + iVar3 * 0x44);
    local_10 = (undefined4 *)(iVar1 + 0x10036394 + iVar3 * 0x9c);
    local_8 = param_2 - param_1;
    local_c = (undefined4 *)((int)(&DAT_10036070 + iVar1) + (iVar3 * 0xb + 0x165) * 4);
    local_3c = (int *)(param_4 + param_1 * 4);
    do {
      local_24 = param_3;
      if (param_3 < *local_3c) {
        local_38 = local_c;
        local_34 = local_10;
        local_30 = local_14;
        local_2c = local_18;
        local_28 = local_1c;
        piVar4 = local_20;
        do {
          iVar3 = *local_28;
          puVar5 = local_2c;
          puVar6 = (undefined4 *)piVar4[9];
          for (iVar2 = 0x21; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          puVar5 = local_30;
          puVar6 = (undefined4 *)piVar4[10];
          for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          puVar5 = local_34;
          puVar6 = (undefined4 *)(iVar3 + 0x12a8);
          for (iVar2 = 0x27; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          FUN_10016500(iVar3 + 0x900,(undefined2 *)piVar4[0xc],*(int *)(iVar3 + 0x129c),
                       (short *)piVar4[9],*piVar4,(int *)(iVar3 + 0x1200),(int *)0x0,&local_4);
          puVar5 = local_38;
          puVar6 = (undefined4 *)(iVar3 + 0x13e0);
          for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          local_24 = local_24 + 1;
          local_38 = local_38 + 0xb;
          local_34 = local_34 + 0x27;
          local_30 = local_30 + 0x11;
          local_2c = local_2c + 0x21;
          local_28 = local_28 + 1;
          piVar4 = piVar4 + 0xe;
        } while (local_24 < *local_3c);
      }
      local_20 = local_20 + 0x1c;
      local_1c = local_1c + 2;
      local_18 = local_18 + 0x42;
      local_14 = local_14 + 0x22;
      local_10 = local_10 + 0x4e;
      local_c = local_c + 0x16;
      local_3c = local_3c + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  puVar5 = (undefined4 *)(&DAT_100366b4 + iVar1);
  for (iVar3 = 0x17; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_7 = *puVar5;
    puVar5 = puVar5 + 1;
    param_7 = param_7 + 1;
  }
  return *(undefined4 *)(&DAT_10036070 + iVar1);
}



/* ==== FUN_10006000 @ 10006000 ==== 
 * signature: undefined4 __stdcall FUN_10006000(void)
 * body: 10006000-10006005
 */

undefined4 FUN_10006000(void)

{
  return 1;
}



/* ==== FUN_10006010 @ 10006010 ==== 
 * signature: undefined4 __stdcall FUN_10006010(void)
 * body: 10006010-10006015
 */

undefined4 FUN_10006010(void)

{
  return DAT_1003746c;
}



/* ==== FUN_10006020 @ 10006020 ==== 
 * signature: undefined4 __stdcall FUN_10006020(int param_1, int param_2, int param_3, int param_4, int param_5, int * param_6)
 * body: 10006020-100061a9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10006020(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  int iVar1;
  undefined3 extraout_var;
  int iVar2;
  bool bVar3;
  
  iVar1 = FUN_10011780(param_1,param_2,param_3,param_4,param_5,&DAT_10037454,&DAT_10037458,
                       &DAT_100220e8,&DAT_1002fe28,0x10024298);
  if (iVar1 == 0) {
    return 0;
  }
  DAT_10022304 = 4;
  DAT_1002fc3c = 0x3f000000;
  DAT_10022308 = 9;
  DAT_1002532c = 0x10;
  bVar3 = param_5 == 1;
  if (bVar3) {
    DAT_1002532c = 100;
  }
  DAT_10025360 = (uint)bVar3;
  DAT_10025328 = (uint)bVar3;
  _signal(8);
  DAT_10024330 = 1;
  if (27999 < DAT_100242c8) {
    DAT_10024330 = 2;
  }
  DAT_10025330 = 1;
  _DAT_10025340 = 1;
  DAT_10025324 = 0;
  _DAT_10047e7c = 0;
  _DAT_10047e78 = 1;
  DAT_10065e70 = 1;
  DAT_10022328 = 2;
  bVar3 = FUN_10009590((undefined4 *)&DAT_10024298,&DAT_100768b8);
  if (CONCAT31(extraout_var,bVar3) == 0) {
    return 0;
  }
  iVar2 = FUN_10012780(0x10024298);
  iVar1 = DAT_100242c8;
  if (iVar2 == 0) {
    return 0;
  }
  DAT_100768b0 = 0;
  DAT_100768b4 = 0;
  DAT_1003746c = 0xffffffff;
  if (param_6 != (int *)0x0) {
    param_6[1] = 0x360;
    *param_6 = iVar1;
    DAT_10037450 = 0x360;
    if (DAT_100242c8 < param_2) {
      param_6[1] = param_6[1] +
                   (*(int *)(PTR_PTR_10029028 + 4) + -1) / ((param_2 * 2) / DAT_100242c8);
    }
  }
  return 1;
}



/* ==== FUN_100061b0 @ 100061b0 ==== 
 * signature: undefined4 __stdcall FUN_100061b0(short * param_1, int * param_2, int param_3)
 * body: 100061b0-100063a1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100061b0(short *param_1,int *param_2,int param_3)

{
  short sVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  short *psVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short *local_914;
  int local_908;
  int *local_904;
  float local_900 [576];
  
  fVar4 = _DAT_10025318 * 3.051851e-05;
  iVar9 = 0;
  iVar10 = 2 - (uint)(DAT_100242b0 == 3);
  if (0 < iVar10) {
    local_914 = param_1;
    iVar11 = 0;
    do {
      if (DAT_10037458 == 0) {
        pfVar5 = local_900;
        psVar7 = local_914;
        while( true ) {
          sVar1 = *psVar7;
          psVar7 = psVar7 + iVar10;
          fVar2 = (float)(int)sVar1 * fVar4;
          if (&stack0x00000000 <= pfVar5 + 1) break;
          *pfVar5 = fVar2;
          pfVar5 = pfVar5 + 1;
        }
        *pfVar5 = fVar2;
      }
      else {
        psVar7 = param_1 + 1;
        pfVar5 = local_900;
        while( true ) {
          fVar2 = ((float)(int)psVar7[-1] + (float)(int)*psVar7) * fVar4 * 0.5;
          if (&stack0x00000000 <= pfVar5 + 1) break;
          *pfVar5 = fVar2;
          psVar7 = psVar7 + 2;
          pfVar5 = pfVar5 + 1;
        }
        *pfVar5 = fVar2;
      }
      iVar6 = FUN_100124e0(DAT_10037454,
                           (undefined4 *)
                           (*(int *)((int)&DAT_10037460 + iVar11) * 4 +
                           *(int *)((int)&DAT_100768b8 + iVar11)),local_900,0x240,iVar9,&local_908);
      if (iVar6 == 0) {
        return 0;
      }
      local_914 = local_914 + 1;
      iVar9 = iVar9 + 1;
      *(int *)((int)&DAT_10037460 + iVar11) = *(int *)((int)&DAT_10037460 + iVar11) + local_908;
      iVar11 = iVar11 + 4;
    } while (iVar9 < iVar10);
  }
  bVar3 = true;
  if (0 < iVar10) {
    piVar8 = &DAT_10037460;
    do {
      if (*piVar8 < 0x240) {
        bVar3 = false;
      }
      else {
        *piVar8 = 0;
      }
      piVar8 = piVar8 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  if (bVar3) {
    iVar9 = FUN_100096c0((undefined4 *)&DAT_10024298,(short)DAT_100768b4,&DAT_100768b8,
                         &PTR_DAT_10024288,&local_904);
    if (iVar9 == 0) {
      return 0;
    }
    iVar9 = FUN_10012810(0x10024298,local_904,DAT_100242a4,param_2,param_3,&DAT_1003746c);
    if (iVar9 == 0) {
      return 0;
    }
    DAT_100768b4 = DAT_100768b4 + 1;
    if (DAT_100768b4 == DAT_10024330) {
      DAT_100768b4 = 0;
      DAT_100768b0 = DAT_100768b0 + 1;
    }
  }
  else {
    *param_2 = 0;
  }
  return 1;
}



/* ==== FUN_100063b0 @ 100063b0 ==== 
 * signature: int __stdcall FUN_100063b0(short * param_1, int param_2, int * param_3, int param_4)
 * body: 100063b0-10006597
 */

int FUN_100063b0(short *param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  int *local_4;
  
  iVar1 = 2 - (uint)(DAT_100242b0 == 3);
  if (DAT_1002436c == -1) {
    iVar2 = iVar1 * 0x240;
    uVar5 = param_2 * iVar1;
    if ((int)uVar5 < iVar2) {
      uVar3 = iVar2 - uVar5;
      psVar6 = param_1 + uVar5;
      for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
        psVar6[0] = 0;
        psVar6[1] = 0;
        psVar6 = psVar6 + 2;
      }
      for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
        *psVar6 = 0;
        psVar6 = psVar6 + 1;
      }
    }
    iVar1 = FUN_100061b0(param_1,param_3,param_4);
    if (iVar1 != 0) {
      if (0 < (int)uVar5) {
        for (uVar3 = uVar5 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
          param_1[0] = 0;
          param_1[1] = 0;
          param_1 = param_1 + 2;
        }
        for (uVar5 = (uint)((uVar5 & 1) != 0); uVar5 != 0; uVar5 = uVar5 - 1) {
          *param_1 = 0;
          param_1 = param_1 + 1;
        }
      }
      DAT_10037468 = 0x240 - param_2;
      DAT_1002436c = 1;
      return 1;
    }
    return 0;
  }
  if (DAT_1002436c != 1) {
    if (DAT_1002436c == 2) {
      iVar1 = FUN_100065a0();
      if (iVar1 != 0) {
        iVar1 = FUN_100061b0(param_1,param_3,param_4);
        if (iVar1 != 0) {
          DAT_1002436c = 2;
          return 2;
        }
        return 0;
      }
      *param_3 = 0;
      DAT_1002436c = 3;
    }
    if (DAT_1002436c == 3) {
      FUN_10012350(&local_4);
      iVar1 = FUN_10012810(0x10024298,local_4,DAT_100242a4,param_3,param_4,&DAT_1003746c);
      if (iVar1 != 0) {
        DAT_1002436c = 0xffffffff;
        return -1;
      }
      return 0;
    }
    return 0;
  }
  iVar1 = FUN_100061b0(param_1,param_3,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  DAT_10037468 = DAT_10037468 + 0x240;
  if (DAT_10037450 + 0x211 <= DAT_10037468) {
    DAT_1002436c = 2;
    return 2;
  }
  return DAT_1002436c;
}



/* ==== FUN_100065a0 @ 100065a0 ==== 
 * signature: int __stdcall FUN_100065a0(void)
 * body: 100065a0-100065b4
 */

int FUN_100065a0(void)

{
  if (DAT_100768b4 != 0) {
    return DAT_10024330 - DAT_100768b4;
  }
  return 0;
}



/* ==== thunk_FUN_100127c0 @ 100065c0 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100127c0(void)
 * body: 100065c0-100065c4
 * thunk to: FUN_100127c0
 */

undefined4 thunk_FUN_100127c0(void)

{
  return 0;
}



/* ==== FUN_100065d0 @ 100065d0 ==== 
 * signature: undefined4 __stdcall FUN_100065d0(void)
 * body: 100065d0-100065d4
 */

undefined4 FUN_100065d0(void)

{
  return 0;
}



/* ==== FUN_100065e0 @ 100065e0 ==== 
 * signature: undefined __stdcall FUN_100065e0(void)
 * body: 100065e0-100065e2
 */

void FUN_100065e0(void)

{
  return;
}



/* ==== FUN_100065f0 @ 100065f0 ==== 
 * signature: undefined __stdcall FUN_100065f0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100065f0-10006608
 */

void FUN_100065f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10006610 @ 10006610 ==== 
 * signature: undefined __stdcall FUN_10006610(int param_1)
 * body: 10006610-10006628
 */

void FUN_10006610(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10006630 @ 10006630 ==== 
 * signature: int __stdcall FUN_10006630(int param_1)
 * body: 10006630-1000666c
 */

int FUN_10006630(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    FUN_100065e0();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_100243c8 = DAT_100243c8 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10006670 @ 10006670 ==== 
 * signature: undefined4 __stdcall FUN_10006670(int * param_1, undefined4 * param_2)
 * body: 10006670-100066c3
 */

/* WARNING: Removing unreachable block (ram,0x100066a2) */

undefined4 FUN_10006670(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_100066d0();
  puVar1 = FUN_100068e0(param_1,0xc,(undefined4 *)FUN_100065d0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_100066d0 @ 100066d0 ==== 
 * signature: undefined * __stdcall FUN_100066d0(void)
 * body: 100066d0-10006735
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100066d0(void)

{
  if (DAT_100243bc == '\0') {
    DAT_100243bc = '\x01';
    _DAT_100760b0 = FUN_100065f0;
    _DAT_100760b4 = FUN_10006610;
    _DAT_100760b8 = FUN_10006630;
    _DAT_100760bc = FUN_10006e50;
    _DAT_100760c0 = FUN_10006e70;
    _DAT_100760c4 = FUN_10008550;
    _DAT_100760c8 = FUN_100085c0;
    _DAT_100760cc = FUN_100085d0;
  }
  return &DAT_100760b0;
}



/* ==== FUN_10006740 @ 10006740 ==== 
 * signature: undefined4 __stdcall FUN_10006740(void)
 * body: 10006740-10006744
 */

undefined4 FUN_10006740(void)

{
  return 0;
}



/* ==== FUN_10006750 @ 10006750 ==== 
 * signature: undefined __stdcall FUN_10006750(void)
 * body: 10006750-10006752
 */

void FUN_10006750(void)

{
  return;
}



/* ==== FUN_10006760 @ 10006760 ==== 
 * signature: undefined __stdcall FUN_10006760(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10006760-10006778
 */

void FUN_10006760(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10006780 @ 10006780 ==== 
 * signature: undefined __stdcall FUN_10006780(int param_1)
 * body: 10006780-10006798
 */

void FUN_10006780(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100067a0 @ 100067a0 ==== 
 * signature: int __stdcall FUN_100067a0(int param_1)
 * body: 100067a0-100067dc
 */

int FUN_100067a0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    FUN_10006750();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_100243c8 = DAT_100243c8 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100067e0 @ 100067e0 ==== 
 * signature: undefined4 __stdcall FUN_100067e0(int * param_1, undefined4 * param_2)
 * body: 100067e0-10006833
 */

/* WARNING: Removing unreachable block (ram,0x10006812) */

undefined4 FUN_100067e0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_10006840();
  puVar1 = FUN_100068e0(param_1,0xc,(undefined4 *)FUN_10006740);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_10006840 @ 10006840 ==== 
 * signature: undefined * __stdcall FUN_10006840(void)
 * body: 10006840-1000687d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10006840(void)

{
  if (DAT_100243c0 == '\0') {
    DAT_100243c0 = '\x01';
    _DAT_100760d0 = FUN_10006760;
    _DAT_100760d4 = FUN_10006780;
    _DAT_100760d8 = FUN_100067a0;
    _DAT_100760dc = FUN_10006cc0;
  }
  return &DAT_100760d0;
}



/* ==== FUN_10006880 @ 10006880 ==== 
 * signature: undefined4 __stdcall FUN_10006880(undefined4 param_1)
 * body: 10006880-10006890
 */

undefined4 FUN_10006880(undefined4 param_1)

{
  DAT_100243c4 = param_1;
  return 1;
}



/* ==== FUN_100068a0 @ 100068a0 ==== 
 * signature: undefined4 __stdcall FUN_100068a0(int * param_1, int * param_2)
 * body: 100068a0-100068d2
 */

undefined4 FUN_100068a0(int *param_1,int *param_2)

{
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_1[3] == param_2[3])) {
    return 1;
  }
  return 0;
}



/* ==== FUN_100068e0 @ 100068e0 ==== 
 * signature: undefined4 * __stdcall FUN_100068e0(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 100068e0-1000693e
 */

undefined4 * FUN_100068e0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *unaff_ESI;
  undefined4 *unaff_retaddr;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)param_1[3] + 0xc))((int *)param_1[3],param_2);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
    puVar1[1] = param_1;
    puVar1[2] = 1;
    (**(code **)(*param_1 + 4))(param_1);
    (**(code **)(*param_1 + 4))(param_1);
    DAT_100243c8 = DAT_100243c8 + 1;
    uVar2 = (*unaff_ESI)(puVar1);
    *unaff_retaddr = uVar2;
    return puVar1;
  }
  *param_3 = 0x80040002;
  return (undefined4 *)0x0;
}



/* ==== DllGetClassObject @ 10006940 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 10006940-10006947
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
                    /* 0x6940  4  DllGetClassObject */
  return -0x7ffbfffb;
}



/* ==== DllCanUnloadNow @ 10006950 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 10006950-10006964
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x6950  1  DllCanUnloadNow */
  return (DAT_100243c8 == 0) - 1 & 0x80040003;
}



/* ==== FUN_10006970 @ 10006970 ==== 
 * signature: undefined4 __stdcall FUN_10006970(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10006970-10006999
 */

undefined4
FUN_10006970(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== DllGetClassForm @ 100069a0 ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 100069a0-100069e7
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  
                    /* 0x69a0  2  DllGetClassForm */
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  local_4 = '\0';
  FUN_100069f0(param_1,FUN_10006970,(undefined *)0x0,&local_10);
  return -(uint)(local_4 == '\0') & 0x80040005;
}



/* ==== FUN_100069f0 @ 100069f0 ==== 
 * signature: int __stdcall FUN_100069f0(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 100069f0-10006a8b
 */

int FUN_100069f0(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100068a0(param_1,(int *)&DAT_100212b0), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(code *)param_2)(&DAT_100212b0,1,0x3e,FUN_10006df0,FUN_10006e30,param_4);
    }
    if (((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
       (iVar2 = (*(code *)param_3)(&DAT_100212b0,1,&DAT_10021270,1,FUN_10006670,param_4), iVar2 == 0
       )) {
      iVar2 = (*(code *)param_3)(&DAT_100212b0,1,&DAT_100211b0,1,FUN_100067e0,param_4);
    }
  }
  return iVar2;
}



/* ==== FUN_10006a90 @ 10006a90 ==== 
 * signature: undefined4 __stdcall FUN_10006a90(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10006a90-10006abb
 */

undefined4
FUN_10006a90(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = FUN_100068a0(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
    return 1;
  }
  return 0;
}



/* ==== DllGetInterface @ 10006ac0 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10006ac0-10006b0e
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  code *local_4;
  
                    /* 0x6ac0  5  DllGetInterface */
  local_8 = param_3;
  local_4 = (code *)0x0;
  FUN_100069f0(param_2,(undefined *)0x0,FUN_10006a90,&local_8);
  if (local_4 != (code *)0x0) {
    uVar1 = (*local_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}



/* ==== FUN_10006b10 @ 10006b10 ==== 
 * signature: undefined4 __stdcall FUN_10006b10(undefined4 * param_1, undefined4 param_2)
 * body: 10006b10-10006b77
 */

undefined4 FUN_10006b10(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_stack_00000018;
  
  puVar1 = (undefined4 *)in_stack_00000018[1];
  *in_stack_00000018 = *in_stack_00000018 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(in_stack_00000018[1] + 0x10) = param_2;
    iVar2 = in_stack_00000018[1];
    *(undefined4 *)(iVar2 + 0x14) = 1;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0xc0;
    *(undefined4 *)(iVar2 + 0x20) = 0x46000000;
    *(undefined4 *)(in_stack_00000018[1] + 0x24) = 1;
    in_stack_00000018[1] = in_stack_00000018[1] + 0x28;
  }
  return 0;
}



/* ==== FUN_10006b80 @ 10006b80 ==== 
 * signature: undefined4 __stdcall FUN_10006b80(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10006b80-10006be6
 */

undefined4
FUN_10006b80(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,int *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)param_6[1];
  *param_6 = *param_6 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(param_6[1] + 0x10) = param_2;
    iVar2 = param_6[1];
    *(undefined4 *)(iVar2 + 0x14) = *param_3;
    *(undefined4 *)(iVar2 + 0x18) = param_3[1];
    *(undefined4 *)(iVar2 + 0x1c) = param_3[2];
    *(undefined4 *)(iVar2 + 0x20) = param_3[3];
    *(undefined4 *)(param_6[1] + 0x24) = param_4;
    param_6[1] = param_6[1] + 0x28;
  }
  return 0;
}



/* ==== DllGetClassInfo @ 10006bf0 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1)
 * body: 10006bf0-10006cb6
 */

undefined4 DllGetClassInfo(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x6bf0  3  DllGetClassInfo */
  local_8 = 0;
  local_4 = 0;
  FUN_100069f0((int *)0x0,FUN_10006b10,FUN_10006b80,&local_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_100069f0((int *)0x0,FUN_10006b10,FUN_10006b80,&stack0xfffffff0);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  return 0;
}



/* ==== FUN_10006cc0 @ 10006cc0 ==== 
 * signature: int __stdcall FUN_10006cc0(int param_1)
 * body: 10006cc0-10006de3
 */

int FUN_10006cc0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  undefined *puStack_78;
  undefined1 **ppuStack_74;
  int *piStack_70;
  HINSTANCE pHStack_6c;
  undefined1 *puStack_68;
  int *piStack_64;
  undefined *puStack_60;
  undefined1 *puStack_5c;
  undefined1 auStack_50 [8];
  undefined1 local_48 [56];
  int *piStack_10;
  undefined4 uStack_c;
  
  puStack_5c = local_48;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  puStack_60 = &DAT_10021180;
  puStack_68 = (undefined1 *)0x10006cde;
  piStack_64 = piVar1;
  iVar2 = (**(code **)*piVar1)();
  if (iVar2 == 0) {
    pHStack_6c = (HINSTANCE)0x10006cec;
    (**(code **)(*unaff_ESI + 8))();
  }
  puStack_68 = auStack_50;
  pHStack_6c = DAT_100243c4;
  ppuStack_74 = (undefined1 **)0x10006cfe;
  piStack_70 = piVar1;
  (**(code **)(*piVar1 + 0x14))();
  ppuStack_74 = &puStack_68;
  puStack_78 = &DAT_10021270;
  iVar2 = (**(code **)(*piStack_10 + 0x1c))(piStack_10,uStack_c);
  if (iVar2 == 0) {
    LoadStringA(DAT_100243c4,100,(LPSTR)&pHStack_6c,0x40);
    iVar2 = (*pcRam7204a8a0)(&DAT_100212b0,9,&pHStack_6c,0,&DAT_1002440c);
    if (iVar2 == 0) {
      puStack_78 = (undefined *)0x0;
      iVar2 = (*pcRam7204a8a0)(&DAT_100212b0,3,&puStack_78,0,s_Speed_10024404);
      if (iVar2 == 0) {
        puStack_78 = (undefined *)0x3e8;
        iVar2 = (*pcRam7204a8a0)(&DAT_100212b0,3,&puStack_78,0,s_CompressLevel_100243f4);
        if (iVar2 == 0) {
          puStack_78 = (undefined *)0x736e6420;
          iVar2 = (*pcRam7204a8a0)(&DAT_100212b0,8,&puStack_78,4,s_DirTypes_100243e8);
        }
      }
    }
  }
  (**(code **)(*piVar1 + 0x18))(piVar1,DAT_100243c4,piStack_70);
  return iVar2;
}



/* ==== FUN_10006df0 @ 10006df0 ==== 
 * signature: undefined4 __stdcall FUN_10006df0(int param_1)
 * body: 10006df0-10006e21
 */

undefined4 FUN_10006df0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x18);
  *puVar1 = 0;
  iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0xc))
                    (*(int **)(param_1 + 8),&DAT_100212a0,&DAT_10021290,puVar1);
  if (iVar2 != 0) {
    *puVar1 = 0;
  }
  return 0;
}



/* ==== FUN_10006e30 @ 10006e30 ==== 
 * signature: undefined __stdcall FUN_10006e30(int param_1)
 * body: 10006e30-10006e4c
 */

void FUN_10006e30(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}



/* ==== FUN_10006e50 @ 10006e50 ==== 
 * signature: undefined4 __stdcall FUN_10006e50(void)
 * body: 10006e50-10006e67
 */

undefined4 FUN_10006e50(void)

{
  if (DAT_100243a0 == 0) {
    DAT_100243a0 = 1;
  }
  return 0;
}



/* ==== FUN_10006e70 @ 10006e70 ==== 
 * signature: undefined4 __stdcall FUN_10006e70(int param_1)
 * body: 10006e70-10006ec6
 */

undefined4 FUN_10006e70(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int **ppiVar3;
  int *local_4;
  
  ppiVar3 = &local_4;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar1 + 0x14))(piVar1,DAT_100243c4,&local_4);
  uVar2 = FUN_10006ed0(*(int **)(param_1 + 4),local_4);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar1 + 0x18))(piVar1,DAT_100243c4,ppiVar3);
  return uVar2;
}



/* ==== FUN_10006ed0 @ 10006ed0 ==== 
 * signature: undefined4 __stdcall FUN_10006ed0(int * param_1, int * param_2)
 * body: 10006ed0-10006f38
 */

undefined4 FUN_10006ed0(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_EAX;
  uint uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_100212e8;
  pcStack_10 = FUN_100192d4;
  *unaff_FS_OFFSET = &uStack_14;
  __control87(0,0);
  __control87(0x9001f,0xfffff);
  __clearfp();
  local_8 = 0;
  uVar2 = FUN_10006fc0(param_1,param_2);
  *(undefined4 *)(uVar2 - 0x1c) = extraout_EAX;
  *(undefined4 *)(uVar2 - 4) = 0xffffffff;
  if (DAT_10037470 != 0) {
    DAT_10037470 = 0;
  }
  __control87(*(uint *)(uVar2 - 0x20),0x8001f);
  __clearfp();
  uVar1 = *(undefined4 *)(uVar2 - 0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(uVar2 - 0x10);
  return uVar1;
}



/* ==== FUN_10006f39 @ 10006f39 ==== 
 * signature: undefined __stdcall FUN_10006f39(void)
 * body: 10006f39-10006f46
 */

void FUN_10006f39(void)

{
  int unaff_EBP;
  
  FUN_10006f90(*(undefined4 *)**(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10006f47 @ 10006f47 ==== 
 * signature: undefined4 __stdcall FUN_10006f47(void)
 * body: 10006f47-10006f8f
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10006f47(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (DAT_10037470 != 0) {
    DAT_10037470 = 0;
  }
  *(undefined4 *)(iVar1 + -4) = 0x8001f;
  *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(unaff_EBP + -0x20);
  *(undefined4 *)(iVar1 + -0xc) = 0x10006f72;
  __control87(*(uint *)(iVar1 + -8),*(uint *)(iVar1 + -4));
  *(undefined4 *)(iVar1 + -4) = 0x10006f7a;
  __clearfp();
  uVar2 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}



/* ==== FUN_10006f90 @ 10006f90 ==== 
 * signature: undefined4 __stdcall FUN_10006f90(undefined4 param_1)
 * body: 10006f90-10006f90
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10006f90(undefined4 param_1)

{
  __clearfp();
  if (DAT_10037470 == 0) {
    _DAT_10037474 = param_1;
  }
  DAT_10037470 = DAT_10037470 + 1;
  return 0xffffffff;
}



/* ==== FUN_10006f95 @ 10006f95 ==== 
 * signature: undefined4 __stdcall FUN_10006f95(undefined4 param_1)
 * body: 10006f95-10006fb5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10006f95(undefined4 param_1)

{
  if (DAT_10037470 == 0) {
    _DAT_10037474 = param_1;
  }
  DAT_10037470 = DAT_10037470 + 1;
  return 0xffffffff;
}



/* ==== __break @ 10006fb6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006fb6-10006fb6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10006fb7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006fb7-10006fb7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10006fb8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006fb8-10006fb8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10006fb9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006fb9-10006fb9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10006fba ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006fba-10006fba
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10006fbb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006fbb-10006fbb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10006fbc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006fbc-10006fbc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10006fbd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006fbd-10006fbd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10006fbe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006fbe-10006fbe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10006fbf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006fbf-10006fbf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006fc0 @ 10006fc0 ==== 
 * signature: uint __stdcall FUN_10006fc0(int * param_1, int * param_2)
 * body: 10006fc0-10007366
 */

uint FUN_10006fc0(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_EBX;
  undefined4 *unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  longlong lVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  char cVar10;
  undefined8 in_stack_ffffff98;
  double dVar11;
  undefined8 uVar12;
  uint in_stack_ffffffa0;
  uint uVar13;
  int in_stack_ffffffa4;
  uint in_stack_ffffffa8;
  uint uStack_50;
  uint uStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 auStack_c [2];
  int iStack_4;
  
  uVar7 = (undefined1)unaff_ESI;
  uVar8 = (undefined1)((uint)unaff_ESI >> 8);
  uVar9 = (undefined1)((uint)unaff_ESI >> 0x10);
  cVar10 = (char)((uint)unaff_ESI >> 0x18);
  puVar6 = &local_40;
  uVar12 = CONCAT44((int)((ulonglong)in_stack_ffffff98 >> 0x20),(uint)(uint3)in_stack_ffffff98);
  uVar13 = in_stack_ffffffa0 & 0xffffff00;
  piVar5 = param_2;
  iVar1 = (**(code **)(*param_2 + 0x28))();
  if ((iVar1 == 0) && (iStack_48 != 0)) {
    *(int *)(iStack_4 + 0x36) = iStack_48;
    iVar1 = (**(code **)(*param_2 + 0x20))(param_2,&stack0xffffffa4);
    if ((iVar1 == 0) && (iVar1 = (**(code **)(*param_1 + 0x20))(param_1,&local_40), iVar1 == 0)) {
      iStack_1c = iStack_4;
      piStack_18 = param_2;
      puStack_20 = (undefined4 *)0x0;
      uVar2 = FUN_10007840(iStack_4,param_2,(uint *)&stack0xffffff94,&uStack_4c,&uStack_50,
                           (uint *)&stack0xffffffa8,(uint *)&stack0xffffffa0);
      if (uVar2 != 0) {
        return (uint)piVar5;
      }
      *(uint *)(iStack_4 + 0x1c) = unaff_EBX;
      *(uint *)(iStack_4 + 0x24) = uStack_4c;
      *(uint *)(iStack_4 + 0x2c) = uStack_50;
      iVar1 = (**(code **)(*param_2 + 0x20))(param_2,&iStack_14);
      if (iVar1 == 0) {
        *(int *)(iStack_4 + 0x36) = *(int *)(iStack_4 + 0x36) - iStack_14;
        *(int *)(iStack_4 + 0x3a) = iStack_14;
        iVar1 = FUN_10007b10(&iStack_44,&stack0xffffff91,&stack0xffffff92);
        if (iVar1 != 0) {
          (**(code **)(*param_2 + 0x24))(param_2,in_stack_ffffffa4);
          return (uint)param_2;
        }
        *(int *)(iStack_4 + 0x30) = iStack_44;
        *(undefined1 *)(iStack_4 + 0x34) = uVar8;
        *(undefined1 *)(iStack_4 + 0x35) = uVar9;
        uVar2 = FUN_10008510(unaff_EBX);
        if (unaff_EBX == uVar2) {
          uVar2 = 0;
        }
        if ((((iStack_44 == 8000) || (iStack_44 == 16000)) || (iStack_44 == 24000)) &&
           (unaff_EBX != 16000)) {
          uVar2 = 16000;
        }
        if (uVar2 != 0) {
          uVar3 = FUN_10007bc0(&uStack_24);
          if (uVar3 != 0) {
            return (uint)piVar5;
          }
          cVar10 = '\x01';
          uStack_38 = 2;
          uStack_3c = 1;
          uStack_34 = uVar2;
          uVar3 = FUN_10007c40((int *)&puStack_20,(int)&uStack_3c);
          if (uVar3 != 0) {
            FUN_10007c20(&uStack_24);
            return (uint)piVar5;
          }
          uVar3 = FUN_10007bf0(&uStack_24,0);
          if (uVar3 != 0) {
            FUN_10007c20(&uStack_24);
            return (uint)piVar5;
          }
          dVar11 = (double)(int)uVar2 / (double)(int)unaff_EBX;
          if ((uVar13 == in_stack_ffffffa8) || (uVar13 == 0)) {
            uStack_28 = 0xffffffff;
            uStack_2c = 0xffffffff;
          }
          else {
            lVar4 = __ftol();
            uStack_2c = (undefined4)lVar4;
            lVar4 = __ftol();
            uStack_28 = (undefined4)lVar4;
          }
          uVar12 = CONCAT71((int7)((ulonglong)dVar11 >> 8),1);
          puStack_20 = &uStack_3c;
        }
        iVar1 = (**(code **)(*param_2 + 0x24))(param_2,in_stack_ffffffa4);
        if ((iVar1 == 0) &&
           (uVar2 = FUN_10007370(iStack_4,param_2,param_1,(uint *)&stack0xffffff94,&uStack_4c,
                                 &uStack_50,(uint *)&stack0xffffffa8,(uint *)&stack0xffffffa0,0,0),
           uVar2 == 0)) {
          iVar1 = FUN_100080c0((int)&puStack_20,(int)param_1,(int)uVar12,(int)piVar5,(int)puVar6,
                               unaff_EBP,
                               (double)CONCAT17(cVar10,CONCAT16(uVar9,CONCAT15(uVar8,CONCAT14(uVar7,
                                                  unaff_EDI)))),unaff_EBX,(undefined1 *)(int)uVar12,
                               (int)((ulonglong)uVar12 >> 0x20),uVar13,in_stack_ffffffa4,
                               in_stack_ffffffa8);
          if ((iVar1 == 0) || (iVar1 == -0x7ffbfbb4)) {
            iVar1 = (**(code **)(*param_2 + 0x20))(param_2,&uStack_10);
            if ((((iVar1 == 0) &&
                 (iVar1 = (**(code **)(*param_1 + 0x20))(param_1,auStack_c), iVar1 == 0)) &&
                (iVar1 = (**(code **)(*param_2 + 0x24))(param_2,in_stack_ffffffa4), iVar1 == 0)) &&
               (iVar1 = (**(code **)(*param_1 + 0x24))(param_1,local_40), iVar1 == 0)) {
              FUN_10007370(iStack_4,param_2,param_1,(uint *)&stack0xffffff94,&uStack_4c,&uStack_50,
                           (uint *)&stack0xffffffa8,(uint *)&stack0xffffffa0,
                           *(uint *)(iStack_4 + 0x20),*(uint *)(iStack_4 + 0x28));
              iVar1 = (**(code **)(*param_2 + 0x24))(param_2,uStack_10);
              if (iVar1 == 0) {
                (**(code **)(*param_1 + 0x24))(param_1,auStack_c[0]);
              }
            }
          }
          else {
            (**(code **)(*param_2 + 0x24))(param_2,in_stack_ffffffa4);
            (**(code **)(*param_1 + 0x24))(param_1,iStack_48);
          }
        }
      }
    }
  }
  if (cVar10 != '\0') {
    FUN_10007c20(&uStack_24);
  }
  return (uint)piVar5;
}



/* ==== FUN_10007370 @ 10007370 ==== 
 * signature: uint __stdcall FUN_10007370(undefined4 param_1, int * param_2, int * param_3, uint * param_4, uint * param_5, uint * param_6, uint * param_7, uint * param_8, uint param_9, uint param_10)
 * body: 10007370-100076c0
 */

uint FUN_10007370(undefined4 param_1,int *param_2,int *param_3,uint *param_4,uint *param_5,
                 uint *param_6,uint *param_7,uint *param_8,uint param_9,uint param_10)

{
  ushort uVar1;
  uint uVar2;
  longlong lVar3;
  short local_4c;
  short local_4a;
  uint local_48;
  float local_44;
  undefined1 local_40 [4];
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  char local_2c;
  uint local_2a [6];
  undefined2 local_10;
  
  if (param_2 == (int *)0x0) {
    return 0x80040001;
  }
  uVar2 = FUN_100077f0(param_2,param_3,&local_4a);
  if (uVar2 == 0) {
    if (local_4a == 1) {
      uVar2 = FUN_10007790(param_2,param_3,2);
      if (uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_100077f0(param_2,param_3,(undefined2 *)&local_48);
      if (uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_10007790(param_2,param_3,2);
      if (uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_10007790(param_2,param_3,(int)(short)local_48 << 2);
      if (uVar2 != 0) {
        return uVar2;
      }
    }
    else {
      if (local_4a != 2) {
        return 0x80040001;
      }
      uVar2 = FUN_10007790(param_2,param_3,2);
      if (uVar2 != 0) {
        return uVar2;
      }
    }
    uVar2 = FUN_100077f0(param_2,param_3,&local_4c);
    if (((uVar2 == 0) && (uVar2 = FUN_10007790(param_2,param_3,(int)local_4c << 3), uVar2 == 0)) &&
       (uVar2 = FUN_10007710(param_2,(int)local_40,0x16), uVar2 == 0)) {
      if (local_2c == '\0') {
        *param_5 = 1;
        *param_6 = 1;
        uVar1 = FUN_100076d0((short)local_38);
        *param_4 = (uint)uVar1;
        uVar2 = FUN_100076e0(local_34);
        *param_7 = uVar2;
        uVar2 = FUN_100076e0(local_30);
        *param_8 = uVar2;
      }
      else {
        if (local_2c != -1) {
          return 0x8004044d;
        }
        uVar2 = FUN_10007710(param_2,(int)local_2a,0x2a);
        if (uVar2 != 0) {
          return uVar2;
        }
        uVar2 = FUN_100076e0(local_3c);
        *param_5 = uVar2;
        uVar1 = FUN_100076d0((short)local_38);
        *param_4 = (uint)uVar1;
        uVar2 = FUN_100076e0(local_34);
        *param_7 = uVar2;
        uVar2 = FUN_100076e0(local_30);
        *param_8 = uVar2;
        uVar1 = FUN_100076d0(local_10);
        *param_6 = (uint)uVar1;
        if (uVar1 == 8) {
          *param_6 = 1;
        }
        if (*param_6 == 0x10) {
          *param_6 = 2;
        }
      }
      if (param_9 != 0) {
        if ((int)param_9 < 0) {
          local_48 = -param_9;
          local_44 = 1.0 / (float)(int)local_48;
          lVar3 = __ftol();
          param_9 = (uint)lVar3;
        }
        else {
          local_48 = param_9;
          local_44 = (float)(int)param_9 / (float)(int)*param_4;
        }
        local_38 = FUN_100076e0(param_9 << 0x10);
        lVar3 = __ftol();
        local_34 = FUN_100076e0((uint)lVar3);
        lVar3 = __ftol();
        local_30 = FUN_100076e0((uint)lVar3);
        if (local_2c == '\0') {
          local_48 = FUN_100076e0(local_3c);
          lVar3 = __ftol();
          local_3c = FUN_100076e0((uint)lVar3);
        }
        else if (local_2c == -1) {
          local_48 = FUN_100076e0(local_2a[0]);
          lVar3 = __ftol();
          local_2a[0] = FUN_100076e0((uint)lVar3);
        }
      }
      if ((0 < (int)param_10) && (local_2c == -1)) {
        local_3c = FUN_100076e0(param_10);
      }
      if (*param_7 == 0xffffffff) {
        *param_7 = 0;
      }
      if (*param_8 == 0xffffffff) {
        *param_8 = 0;
      }
      if (local_2c == '\0') {
        uVar2 = FUN_10007750(param_3,(int)local_40,0x16);
        if (uVar2 != 0) {
          return uVar2;
        }
      }
      else if ((local_2c == -1) && (uVar2 = FUN_10007750(param_3,(int)local_40,0x40), uVar2 != 0)) {
        return uVar2;
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* ==== FUN_100076d0 @ 100076d0 ==== 
 * signature: undefined2 __stdcall FUN_100076d0(undefined2 param_1)
 * body: 100076d0-100076de
 */

undefined2 FUN_100076d0(undefined2 param_1)

{
  return CONCAT11((char)param_1,(char)((ushort)param_1 >> 8));
}



/* ==== FUN_100076e0 @ 100076e0 ==== 
 * signature: uint __stdcall FUN_100076e0(uint param_1)
 * body: 100076e0-10007709
 */

uint FUN_100076e0(uint param_1)

{
  return (param_1 & 0xff00 | param_1 << 0x10) << 8 | (param_1 & 0xff0000) >> 8 | param_1 >> 0x18;
}



/* ==== FUN_10007710 @ 10007710 ==== 
 * signature: uint __stdcall FUN_10007710(int * param_1, int param_2, int param_3)
 * body: 10007710-1000774d
 */

uint FUN_10007710(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined1 local_4 [4];
  
  uVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_2,param_3,local_4);
  if (uVar1 == 0) {
    uVar1 = (param_2 == param_3) - 1 & 0x80040014;
  }
  return uVar1;
}



/* ==== FUN_10007750 @ 10007750 ==== 
 * signature: uint __stdcall FUN_10007750(int * param_1, int param_2, int param_3)
 * body: 10007750-1000778d
 */

uint FUN_10007750(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined1 local_4 [4];
  
  uVar1 = (**(code **)(*param_1 + 0x1c))(param_1,param_2,param_3,local_4);
  if (uVar1 == 0) {
    uVar1 = (param_2 == param_3) - 1 & 0x80040014;
  }
  return uVar1;
}



/* ==== FUN_10007790 @ 10007790 ==== 
 * signature: undefined __stdcall FUN_10007790(int * param_1, int * param_2, uint param_3)
 * body: 10007790-100077e5
 */

void FUN_10007790(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 local_5;
  undefined1 local_4 [4];
  
  uVar2 = 0;
  if (param_3 != 0) {
    do {
      iVar1 = (**(code **)(*param_1 + 0x14))(param_1,&local_5,1,local_4);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,&stack0xffffffeb,1,&stack0xffffffec);
      if (iVar1 != 0) {
        return;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_3);
  }
  return;
}



/* ==== FUN_100077f0 @ 100077f0 ==== 
 * signature: int __stdcall FUN_100077f0(int * param_1, undefined4 param_2, undefined2 * param_3)
 * body: 100077f0-10007838
 */

int FUN_100077f0(int *param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int *unaff_ESI;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined1 local_4 [4];
  
  puStack_10 = local_4;
  uStack_14 = 2;
  iVar2 = (**(code **)(*param_1 + 0x14))(param_1,param_3);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*unaff_ESI + 0x1c))(unaff_ESI,param_3,2,&uStack_14);
    uVar1 = FUN_100076d0(*param_3);
    *param_3 = uVar1;
  }
  return iVar2;
}



/* ==== FUN_10007840 @ 10007840 ==== 
 * signature: uint __stdcall FUN_10007840(undefined4 param_1, int * param_2, uint * param_3, uint * param_4, uint * param_5, uint * param_6, uint * param_7)
 * body: 10007840-10007a82
 */

uint FUN_10007840(undefined4 param_1,int *param_2,uint *param_3,uint *param_4,uint *param_5,
                 uint *param_6,uint *param_7)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined2 local_46;
  undefined2 local_44;
  short local_42;
  undefined1 local_40 [4];
  uint local_3c;
  undefined2 local_38;
  uint local_34;
  uint local_30;
  char local_2c;
  undefined1 local_2a [26];
  undefined2 local_10;
  
  if (param_2 == (int *)0x0) {
    return 0x80040001;
  }
  uVar2 = FUN_10007a90(param_2,&local_42);
  if (uVar2 != 0) {
    return 0x80040001;
  }
  if (local_42 == 1) {
    iVar3 = FUN_10007ad0(param_2);
    if (iVar3 != 0) {
      return 0x80040001;
    }
    uVar2 = FUN_10007a90(param_2,&local_46);
    if (uVar2 != 0) {
      return 0x80040001;
    }
    iVar3 = FUN_10007ad0(param_2);
    if (iVar3 != 0) {
      return 0x80040001;
    }
    iVar3 = FUN_10007ad0(param_2);
    if (iVar3 != 0) {
      return 0x80040001;
    }
  }
  else {
    if (local_42 != 2) {
      return 0x80040001;
    }
    iVar3 = FUN_10007ad0(param_2);
    if (iVar3 != 0) {
      return 0x80040001;
    }
  }
  uVar2 = FUN_10007a90(param_2,&local_44);
  if (uVar2 != 0) {
    return 0x80040001;
  }
  iVar3 = FUN_10007ad0(param_2);
  if (iVar3 != 0) {
    return 0x80040001;
  }
  uVar2 = FUN_10007710(param_2,(int)local_40,0x16);
  if (uVar2 == 0) {
    if (local_2c == '\0') {
      *param_4 = 1;
      *param_5 = 1;
      uVar1 = FUN_100076d0(local_38);
      *param_3 = (uint)uVar1;
      uVar4 = FUN_100076e0(local_34);
      *param_6 = uVar4;
      uVar4 = FUN_100076e0(local_30);
      *param_7 = uVar4;
    }
    else {
      if (local_2c != -1) {
        return 0x8004044d;
      }
      uVar2 = FUN_10007710(param_2,(int)local_2a,0x2a);
      if (uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_100076e0(local_3c);
      *param_4 = uVar2;
      uVar1 = FUN_100076d0(local_38);
      *param_3 = (uint)uVar1;
      uVar2 = FUN_100076e0(local_34);
      *param_6 = uVar2;
      uVar2 = FUN_100076e0(local_30);
      *param_7 = uVar2;
      uVar1 = FUN_100076d0(local_10);
      *param_5 = (uint)uVar1;
      if (uVar1 == 8) {
        *param_5 = 1;
      }
      uVar2 = 0;
      if (*param_5 == 0x10) {
        *param_5 = 2;
      }
    }
    if (2 < (int)*param_5) {
      uVar2 = 0x8004044d;
    }
  }
  return uVar2;
}



/* ==== FUN_10007a90 @ 10007a90 ==== 
 * signature: uint __stdcall FUN_10007a90(int * param_1, undefined2 * param_2)
 * body: 10007a90-10007ac0
 */

uint FUN_10007a90(int *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 uStack_2;
  
  uVar2 = FUN_10007710(param_1,(int)&uStack_2,2);
  if (uVar2 == 0) {
    uVar1 = FUN_100076d0(uStack_2);
    *param_2 = uVar1;
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_10007ad0 @ 10007ad0 ==== 
 * signature: undefined4 __stdcall FUN_10007ad0(int * param_1)
 * body: 10007ad0-10007b0c
 */

undefined4 FUN_10007ad0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_retaddr;
  undefined1 *puVar3;
  undefined1 local_4 [4];
  
  puVar3 = local_4;
  iVar1 = (**(code **)(*param_1 + 0x20))(param_1,local_4);
  if (iVar1 != 0) {
    return 0x80040001;
  }
  uVar2 = (**(code **)(*param_1 + 0x24))(param_1,puVar3 + unaff_retaddr);
  return uVar2;
}



/* ==== FUN_10007b10 @ 10007b10 ==== 
 * signature: undefined4 __stdcall FUN_10007b10(int * param_1, undefined1 * param_2, undefined4 param_3)
 * body: 10007b10-10007bb0
 */

undefined4 FUN_10007b10(int *param_1,undefined1 *param_2,undefined4 param_3)

{
  UINT UVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  UVar1 = GetPrivateProfileIntA
                    (s_SWAConfigData_10024414,PTR_s_enabled_100243a8,1,s_SWACNFG_INI_10024424);
  if (UVar1 == 0) {
    uVar2 = 0x8004044d;
  }
  UVar1 = GetPrivateProfileIntA
                    (s_SWAConfigData_10024414,PTR_s_bitRate_100243ac,0x10,s_SWACNFG_INI_10024424);
  *param_1 = UVar1 * 1000;
  UVar1 = GetPrivateProfileIntA
                    (s_SWAConfigData_10024414,PTR_s_quality_100243b0,0,s_SWACNFG_INI_10024424);
  *(bool *)param_3 = UVar1 == 0;
  UVar1 = GetPrivateProfileIntA
                    (s_SWAConfigData_10024414,PTR_s_preprocessing_100243b4,1,s_SWACNFG_INI_10024424)
  ;
  *param_2 = (char)UVar1;
  if (*param_1 < 8000) {
    *param_1 = 8000;
  }
  return uVar2;
}



/* ==== FUN_10007bc0 @ 10007bc0 ==== 
 * signature: uint __stdcall FUN_10007bc0(undefined4 * param_1)
 * body: 10007bc0-10007bef
 */

uint FUN_10007bc0(undefined4 *param_1)

{
  HANDLE pvVar1;
  
  pvVar1 = CreateFileA(s_xsndcmpr_xyx_100243d0,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,
                       (HANDLE)0x0);
  *param_1 = pvVar1;
  return -(uint)(pvVar1 == (HANDLE)0x0) & 0x80040014;
}



/* ==== FUN_10007bf0 @ 10007bf0 ==== 
 * signature: uint __stdcall FUN_10007bf0(undefined4 * param_1, LONG param_2)
 * body: 10007bf0-10007c13
 */

uint FUN_10007bf0(undefined4 *param_1,LONG param_2)

{
  DWORD DVar1;
  
  DVar1 = SetFilePointer((HANDLE)*param_1,param_2,(PLONG)0x0,0);
  return -(uint)(DVar1 == 0xffffffff) & 0x80040014;
}



/* ==== FUN_10007c20 @ 10007c20 ==== 
 * signature: undefined __stdcall FUN_10007c20(undefined4 * param_1)
 * body: 10007c20-10007c3a
 */

void FUN_10007c20(undefined4 *param_1)

{
  CloseHandle((HANDLE)*param_1);
  DeleteFileA(s_xsndcmpr_xyx_100243d0);
  return;
}



/* ==== FUN_10007c40 @ 10007c40 ==== 
 * signature: uint __stdcall FUN_10007c40(int * param_1, int param_2)
 * body: 10007c40-10007fbe
 */

uint FUN_10007c40(int *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  short *psVar6;
  undefined2 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  short *psVar11;
  char *pcVar12;
  short *psVar13;
  uint uVar14;
  short *psVar15;
  longlong lVar16;
  int *piVar17;
  double dVar18;
  int *piVar19;
  int iVar20;
  uint local_84;
  uint local_68;
  uint local_64;
  int iStack_60;
  int local_5c;
  int local_58;
  uint local_54;
  DWORD DStack_50;
  int local_4c;
  int local_48;
  int local_44 [17];
  
  uVar14 = 0;
  iVar2 = FUN_10008000(param_1);
  iVar3 = FUN_10008020(param_1);
  local_4c = 0;
  local_58 = 0;
  local_64 = iVar2 * iVar3;
  FUN_10008040(param_1);
  uVar4 = FUN_10008060(param_1);
  local_54 = uVar4;
  lVar16 = __ftol();
  iVar2 = (int)lVar16;
  piVar19 = &local_48;
  iVar20 = 1;
  piVar17 = &local_5c;
  dVar18 = (double)*(int *)(param_2 + 8);
  iVar3 = FUN_10008040(param_1);
  puVar5 = FUN_1000e980(local_44,SUB84((double)iVar3,0),(int)((ulonglong)(double)iVar3 >> 0x20),
                        piVar17,SUB84(dVar18,0),(int)((ulonglong)dVar18 >> 0x20),piVar19,iVar20);
  if (puVar5 == (undefined4 *)0x0) {
    uVar14 = 0x80040014;
  }
  else {
    psVar6 = (short *)FUN_10008090(local_5c << 2);
    if (local_48 <= local_5c) {
      local_48 = local_5c;
    }
    puVar7 = (undefined2 *)FUN_10008090(local_48 * 2 + 0x28);
    if (psVar6 != (short *)0x0) {
      if (puVar7 != (undefined2 *)0x0) {
        uVar14 = 0;
        while (0 < iVar2) {
          if (uVar14 != 0) goto LAB_10007f8b;
          uVar8 = (uint)(short)local_5c;
          local_84 = uVar8;
          if ((int)uVar4 < (int)uVar8) {
            local_84 = uVar4;
          }
          uVar14 = (**(code **)(*(int *)param_1[2] + 0x14))
                             ((int *)param_1[2],psVar6,local_84 * local_64,&local_68);
          if ((uVar14 != 0) && (uVar14 != 0x80040054)) break;
          uVar9 = local_68 / local_64;
          iVar3 = FUN_10008020(param_1);
          uVar14 = local_68;
          if (iVar3 == 1) {
            uVar10 = FUN_10008020(param_1);
            uVar14 = uVar14 / uVar10;
            psVar11 = psVar6 + (uVar14 - 1);
            pcVar12 = (char *)((uVar14 - 1) + (int)psVar6);
            if (0 < (int)uVar14) {
              do {
                uVar14 = uVar14 - 1;
                *psVar11 = (*pcVar12 + -0x80) * 0x100;
                psVar11 = psVar11 + -1;
                pcVar12 = pcVar12 + -1;
              } while (uVar14 != 0);
            }
          }
          else {
            iVar3 = (local_68 / local_64) * 2;
            psVar11 = psVar6;
            psVar15 = psVar6;
            if (0 < iVar3) {
              do {
                sVar1 = *psVar11;
                psVar11 = psVar11 + 1;
                sVar1 = FUN_100076d0(sVar1);
                *psVar15 = sVar1;
                iVar3 = iVar3 + -1;
                psVar15 = psVar15 + 1;
              } while (iVar3 != 0);
            }
          }
          iVar3 = FUN_10008000(param_1);
          if ((iVar3 == 2) &&
             (uVar14 = local_68 / local_64, psVar11 = psVar6, psVar15 = psVar6, 0 < (int)uVar14)) {
            do {
              psVar13 = psVar11 + 1;
              sVar1 = *psVar11;
              psVar11 = psVar11 + 2;
              uVar14 = uVar14 - 1;
              *psVar15 = (short)((int)sVar1 + (int)*psVar13 >> 1);
              psVar15 = psVar15 + 1;
            } while (uVar14 != 0);
          }
          if ((uVar9 != uVar8) && ((int)uVar9 < (int)uVar8)) {
            psVar11 = psVar6 + uVar9;
            for (uVar14 = uVar8 - uVar9 >> 1; uVar14 != 0; uVar14 = uVar14 - 1) {
              psVar11[0] = 0;
              psVar11[1] = 0;
              psVar11 = psVar11 + 2;
            }
            for (uVar14 = (uint)((uVar8 - uVar9 & 1) != 0); uVar14 != 0; uVar14 = uVar14 - 1) {
              *psVar11 = 0;
              psVar11 = psVar11 + 1;
            }
          }
          iVar3 = FUN_1000ebd0(local_44,psVar6,uVar8,puVar7,&iStack_60);
          if (iVar3 == 0) {
            uVar14 = 0x80040014;
            break;
          }
          if (iVar2 < iStack_60) {
            iStack_60 = iVar2;
          }
          DStack_50 = iStack_60 * 2;
          iVar2 = iVar2 - iStack_60;
          uVar14 = FUN_10007fc0((undefined4 *)(param_2 + 0x18),puVar7,&DStack_50);
          if (uVar14 != 0) goto LAB_10007f8b;
          local_4c = local_4c + DStack_50;
          uVar4 = uVar4 - local_84;
          local_58 = local_58 + local_84;
          if (*(int **)(param_1[1] + 0x18) != (int *)0x0) {
            (**(code **)(**(int **)(param_1[1] + 0x18) + 0x18))();
          }
        }
        if (uVar14 == 0) {
          *(int *)(param_2 + 0xc) = local_4c;
        }
LAB_10007f8b:
        FUN_1000eb90(local_44);
      }
      if (psVar6 != (short *)0x0) {
        FUN_100080a0(psVar6);
      }
    }
    if (puVar7 != (undefined2 *)0x0) {
      FUN_100080a0(puVar7);
    }
  }
  return uVar14;
}



/* ==== FUN_10007fc0 @ 10007fc0 ==== 
 * signature: uint __stdcall FUN_10007fc0(undefined4 * param_1, LPCVOID param_2, DWORD * param_3)
 * body: 10007fc0-10007ffa
 */

uint FUN_10007fc0(undefined4 *param_1,LPCVOID param_2,DWORD *param_3)

{
  BOOL BVar1;
  DWORD local_4;
  
  BVar1 = WriteFile((HANDLE)*param_1,param_2,*param_3,&local_4,(LPOVERLAPPED)0x0);
  *param_3 = local_4;
  return -(uint)(BVar1 == 0) & 0x80040014;
}



/* ==== FUN_10008000 @ 10008000 ==== 
 * signature: undefined4 __stdcall FUN_10008000(int * param_1)
 * body: 10008000-10008017
 */

undefined4 FUN_10008000(int *param_1)

{
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    return *(undefined4 *)*param_1;
  }
  return *(undefined4 *)(param_1[1] + 0x24);
}



/* ==== FUN_10008020 @ 10008020 ==== 
 * signature: undefined4 __stdcall FUN_10008020(int * param_1)
 * body: 10008020-10008038
 */

undefined4 FUN_10008020(int *param_1)

{
  if (*param_1 != 0) {
    return *(undefined4 *)(*param_1 + 4);
  }
  return *(undefined4 *)(param_1[1] + 0x2c);
}



/* ==== FUN_10008040 @ 10008040 ==== 
 * signature: undefined4 __stdcall FUN_10008040(int * param_1)
 * body: 10008040-10008058
 */

undefined4 FUN_10008040(int *param_1)

{
  if (*param_1 != 0) {
    return *(undefined4 *)(*param_1 + 8);
  }
  return *(undefined4 *)(param_1[1] + 0x1c);
}



/* ==== FUN_10008060 @ 10008060 ==== 
 * signature: int __stdcall FUN_10008060(int * param_1)
 * body: 10008060-1000808e
 */

int FUN_10008060(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    return piVar1[3] / (piVar1[1] * *piVar1);
  }
  iVar2 = param_1[1];
  return *(int *)(iVar2 + 0x36) / (*(int *)(iVar2 + 0x24) * *(int *)(iVar2 + 0x2c));
}



/* ==== FUN_10008090 @ 10008090 ==== 
 * signature: undefined __stdcall FUN_10008090(SIZE_T param_1)
 * body: 10008090-1000809f
 */

void FUN_10008090(SIZE_T param_1)

{
  GlobalAlloc(0x40,param_1);
  return;
}



/* ==== FUN_100080a0 @ 100080a0 ==== 
 * signature: undefined __stdcall FUN_100080a0(HGLOBAL param_1)
 * body: 100080a0-100080b1
 */

void FUN_100080a0(HGLOBAL param_1)

{
  if (param_1 != (HGLOBAL)0x0) {
    GlobalFree(param_1);
  }
  return;
}



/* ==== FUN_100080c0 @ 100080c0 ==== 
 * signature: int __stdcall FUN_100080c0(int param_1, int param_2, int param_3, int param_4, int param_5, undefined4 * param_6, double param_7, uint param_8, undefined1 * param_9, int param_10, uint param_11, int param_12, int param_13)
 * body: 100080c0-1000848c
 */

/* WARNING: Removing unreachable block (ram,0x100082db) */
/* WARNING: Removing unreachable block (ram,0x100082f4) */

int FUN_100080c0(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6,
                double param_7,uint param_8,undefined1 *param_9,int param_10,uint param_11,
                int param_12,int param_13)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int unaff_ESI;
  undefined4 *puVar9;
  int *piVar10;
  longlong lVar11;
  uint unaff_retaddr;
  int *in_stack_000016b4;
  int *in_stack_000016c0;
  int *in_stack_000016c4;
  uint uVar12;
  
  FUN_10018cd0();
  param_5 = 0;
  DAT_10037470 = 0;
  if (((*(char *)(in_stack_000016c0[1] + 0x34) == '\0') &&
      (iVar2 = FUN_10008000(in_stack_000016c0), iVar2 == 2)) &&
     (*(int *)(in_stack_000016c0[1] + 0x30) < 0x9c41)) {
    *(undefined1 *)(in_stack_000016c0[1] + 0x34) = 1;
  }
  iVar2 = in_stack_000016c0[1];
  piVar8 = &param_12;
  uVar7 = (uint)(*(char *)(iVar2 + 0x35) == '\0');
  uVar12 = (uint)(*(char *)(iVar2 + 0x34) != '\0');
  iVar3 = FUN_10008000(in_stack_000016c0);
  iVar4 = FUN_10008040(in_stack_000016c0);
  iVar2 = FUN_10001000(*(int *)(iVar2 + 0x30),iVar4,iVar3,uVar12,uVar7,piVar8);
  if (iVar2 == 0) {
    iVar3 = -0x7ffbfbb3;
  }
  else {
    *(int *)(in_stack_000016c0[1] + 0x20) = param_12;
    uVar5 = FUN_10008000(in_stack_000016c0);
    *(undefined4 *)(in_stack_000016c0[1] + 0x28) = uVar5;
    if (*(char *)(in_stack_000016c0[1] + 0x34) != '\0') {
      *(undefined4 *)(in_stack_000016c0[1] + 0x28) = 1;
    }
    param_8 = param_13 + 0x211;
    iVar2 = FUN_10008020(in_stack_000016c0);
    iVar3 = FUN_10008000(in_stack_000016c0);
    param_10 = iVar2 * iVar3;
    param_4 = param_10 * 0x240;
    iVar2 = FUN_10008020(in_stack_000016c0);
    param_9 = &stack0x0000123c;
    if (iVar2 != 1) {
      param_9 = &stack0x0000003c;
    }
    iVar2 = FUN_10008060(in_stack_000016c0);
    param_7 = (double)(int)(iVar2 + param_8);
    param_2 = FUN_10008040(in_stack_000016c0);
    lVar11 = __ftol();
    param_2 = (int)lVar11;
    param_11 = FUN_100076e0(param_8);
    iVar3 = (**(code **)(*in_stack_000016c4 + 0x1c))();
    iVar2 = 0;
    param_3 = 0;
    do {
      if (iVar3 != 0) goto LAB_10008477;
      if ((param_1 < 1) &&
         (iVar3 = FUN_10008490(in_stack_000016c0,param_6,unaff_retaddr,(DWORD *)&stack0xfffffff0),
         iVar3 != 0)) {
        if (iVar3 != -0x7ffbffac) goto LAB_10008477;
        iVar3 = 0;
        param_1 = 1;
      }
      if (unaff_retaddr != 0) {
        param_3 = param_3 + (int)unaff_retaddr / param_7._0_4_;
        if (0 < (int)unaff_retaddr) {
          puVar9 = param_6;
          for (uVar7 = unaff_retaddr >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          }
          for (uVar7 = unaff_retaddr & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined1 *)puVar9 = 0;
            puVar9 = (undefined4 *)((int)puVar9 + 1);
          }
        }
      }
      iVar4 = FUN_10008020(in_stack_000016c0);
      if (iVar4 == 1) {
        FUN_10008020(in_stack_000016c0);
      }
      else if (*in_stack_000016c0 == 0) {
        piVar8 = &param_10;
        uVar7 = FUN_10008020(in_stack_000016c0);
        uVar7 = unaff_retaddr / uVar7;
        piVar10 = piVar8;
        if (0 < (int)uVar7) {
          do {
            iVar4 = *piVar8;
            piVar8 = (int *)((int)piVar8 + 2);
            uVar1 = FUN_100076d0((short)iVar4);
            *(undefined2 *)piVar10 = uVar1;
            uVar7 = uVar7 - 1;
            piVar10 = (int *)((int)piVar10 + 2);
          } while (uVar7 != 0);
        }
      }
      iVar6 = FUN_10001030((short *)&param_10,&param_2,(int)&stack0x0000092c);
      iVar4 = param_2;
      if (iVar6 == 0) {
        iVar3 = -0x7ffbffec;
        break;
      }
      if (param_2 != 0) {
        iVar3 = (**(code **)(*in_stack_000016b4 + 0x1c))();
        if (iVar3 != 0) goto LAB_10008477;
        iVar2 = iVar2 + iVar4;
      }
      if ((param_1 == 1) && (unaff_ESI <= iVar2)) {
        param_1 = 2;
      }
      if (((unaff_ESI != 0) && (iVar2 != 0)) &&
         (*(int **)(in_stack_000016c0[1] + 0x18) != (int *)0x0)) {
        (**(code **)(**(int **)(in_stack_000016c0[1] + 0x18) + 0x18))();
      }
    } while (param_3 < param_5 * 3);
    if (iVar3 == 0) {
      do {
        iVar2 = FUN_10001050((short *)&param_10,0,&param_2,(int)&stack0x0000092c);
        if (iVar2 == 0) break;
        if (0 < param_2) {
          (**(code **)(*in_stack_000016b4 + 0x1c))();
        }
      } while (0 < iVar2);
      iVar3 = -0x7ffbfbb4;
    }
LAB_10008477:
    thunk_FUN_100127c0();
  }
  return iVar3;
}



/* ==== FUN_10008490 @ 10008490 ==== 
 * signature: undefined4 __stdcall FUN_10008490(int * param_1, LPVOID param_2, DWORD param_3, DWORD * param_4)
 * body: 10008490-1000850d
 */

undefined4 FUN_10008490(int *param_1,LPVOID param_2,DWORD param_3,DWORD *param_4)

{
  BOOL BVar1;
  undefined4 uVar2;
  DWORD local_4;
  
  uVar2 = 0;
  if (*param_1 == 0) {
    uVar2 = (**(code **)(*(int *)param_1[2] + 0x14))((int *)param_1[2],param_2,param_3,param_4);
  }
  else {
    BVar1 = ReadFile(*(HANDLE *)(*param_1 + 0x18),param_2,param_3,&local_4,(LPOVERLAPPED)0x0);
    *param_4 = local_4;
    if (BVar1 == 0) {
      return 0x80040014;
    }
    if (local_4 == 0) {
      return 0x80040054;
    }
  }
  return uVar2;
}



/* ==== FUN_10008510 @ 10008510 ==== 
 * signature: int __stdcall FUN_10008510(int param_1)
 * body: 10008510-1000854f
 */

int FUN_10008510(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = -1;
  iVar1 = 0;
  piVar3 = &DAT_100243e0;
  while( true ) {
    if (param_1 == *piVar3) {
      return param_1;
    }
    if (*piVar3 <= param_1) break;
    piVar3 = piVar3 + 1;
    iVar1 = iVar1 + 1;
    if (s_DirTypes_100243e8 <= piVar3) {
LAB_1000853f:
      if (iVar2 < 0) {
        iVar2 = DAT_100243e4;
      }
      return iVar2;
    }
  }
  iVar2 = (&DAT_100243e0)[iVar1];
  goto LAB_1000853f;
}



/* ==== FUN_10008550 @ 10008550 ==== 
 * signature: undefined4 __stdcall FUN_10008550(void)
 * body: 10008550-100085bd
 */

undefined4 FUN_10008550(void)

{
  longlong lVar1;
  undefined4 *in_stack_00000010;
  undefined4 *in_stack_00000014;
  
  DAT_100243a0 = 0;
  lVar1 = __ftol();
  *in_stack_00000014 = (int)lVar1;
  *in_stack_00000010 = 0x7204a889;
  in_stack_00000010[1] = 0x11cfafd0;
  in_stack_00000010[2] = 0xa00022a2;
  in_stack_00000010[3] = 0x4c445324;
  return 0;
}



/* ==== FUN_100085c0 @ 100085c0 ==== 
 * signature: undefined4 __stdcall FUN_100085c0(void)
 * body: 100085c0-100085c4
 */

undefined4 FUN_100085c0(void)

{
  return 0;
}



/* ==== FUN_100085d0 @ 100085d0 ==== 
 * signature: undefined4 __stdcall FUN_100085d0(int param_1)
 * body: 100085d0-10008628
 */

undefined4 FUN_100085d0(int param_1)

{
  int *piVar1;
  LPSTR unaff_retaddr;
  HINSTANCE pHVar2;
  undefined1 local_4 [4];
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  pHVar2 = DAT_100243c4;
  (**(code **)(*piVar1 + 0x14))(piVar1,DAT_100243c4,local_4);
  LoadStringA(DAT_100243c4,0x65,unaff_retaddr,0x100);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar1 + 0x18))(piVar1,DAT_100243c4,pHVar2);
  return 0;
}



/* ==== FUN_10008630 @ 10008630 ==== 
 * signature: undefined4 __stdcall FUN_10008630(int param_1)
 * body: 10008630-10008688
 */

undefined4 FUN_10008630(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_10025030;
  do {
    if (*piVar1 == param_1) {
      DAT_1007609c = *(int *)(&DAT_10025070 + iVar2 * 4) * 0xc0 + 0x10024430;
      DAT_100760a0 = *(int *)(iVar2 * 4 + 0x100250b0) * 0xc0 + 0x10024430;
      return 0;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + 1;
  } while (piVar1 < &DAT_10025070);
  return 0x2000;
}



/* ==== FUN_10008690 @ 10008690 ==== 
 * signature: undefined __stdcall FUN_10008690(undefined4 param_1, undefined2 * param_2, short param_3, short param_4)
 * body: 10008690-1000870b
 */

void FUN_10008690(float *param_1,undefined2 *param_2,short param_3,short param_4)

{
  int iVar1;
  longlong lVar2;
  
  if (0 < param_3) {
    iVar1 = (int)param_3;
    do {
      lVar2 = __ftol();
      *param_2 = (short)lVar2;
      param_2 = param_2 + (short)((uint)(int)param_4 >> 1);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}



/* ==== FUN_10008710 @ 10008710 ==== 
 * signature: undefined __stdcall FUN_10008710(float * param_1, float * param_2, uint param_3, float * param_4, int param_5)
 * body: 10008710-10008754
 */

void FUN_10008710(float *param_1,float *param_2,uint param_3,float *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (0 < param_5) {
    while( true ) {
      fVar1 = *param_2;
      fVar2 = *param_2;
      fVar3 = *param_1;
      fVar4 = *param_1;
      param_2 = (float *)((int)param_2 + (param_3 & 0xfffffffc));
      param_1 = (float *)((int)param_1 + (param_3 & 0xfffffffc));
      param_5 = param_5 + -1;
      fVar1 = fVar3 * fVar4 + fVar1 * fVar2;
      if (param_5 == 0) break;
      *param_4 = fVar1;
      param_4 = param_4 + 1;
    }
    *param_4 = fVar1;
  }
  return;
}



/* ==== FUN_10008760 @ 10008760 ==== 
 * signature: undefined __stdcall FUN_10008760(float * param_1, float * param_2, int param_3)
 * body: 10008760-10008787
 */

void FUN_10008760(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  
  if (0 < param_3) {
    while( true ) {
      fVar1 = *param_1;
      param_1 = param_1 + 1;
      param_3 = param_3 + -1;
      if (param_3 == 0) break;
      *param_2 = SQRT(fVar1);
      param_2 = param_2 + 1;
    }
    *param_2 = SQRT(fVar1);
  }
  return;
}



/* ==== FUN_10008790 @ 10008790 ==== 
 * signature: undefined __stdcall FUN_10008790(float * param_1, float * param_2, float * param_3, uint param_4, uint param_5, int param_6)
 * body: 10008790-100087fa
 */

void FUN_10008790(float *param_1,float *param_2,float *param_3,uint param_4,uint param_5,int param_6
                 )

{
  float fVar1;
  float fVar2;
  
  if (0 < param_6) {
    while( true ) {
      if (*param_2 == 0.0) {
        *param_2 = 1.1754944e-34;
      }
      fVar1 = *param_1;
      fVar2 = *param_2;
      param_1 = (float *)((int)param_1 + (param_4 & 0xfffffffc));
      param_2 = (float *)((int)param_2 + (param_5 & 0xfffffffc));
      param_6 = param_6 + -1;
      if (param_6 == 0) break;
      *param_3 = fVar1 / fVar2;
      param_3 = param_3 + 1;
    }
    *param_3 = fVar1 / fVar2;
  }
  return;
}



/* ==== FUN_10008800 @ 10008800 ==== 
 * signature: undefined __stdcall FUN_10008800(float * param_1, float * param_2, undefined4 param_3, undefined4 param_4, double param_5, int param_6)
 * body: 10008800-10008889
 */

void FUN_10008800(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4,double param_5
                 ,int param_6)

{
  double dVar1;
  float10 fVar2;
  
  if ((double)CONCAT44(param_4,param_3) <= 0.0) {
    param_3 = 0;
    param_4 = 0x38100000;
  }
  fVar2 = (float10)log2((float10)2.0);
  dVar1 = (double)((float10)param_5 / ((float10)0.6931471805599453 * fVar2));
  if (0 < param_6) {
    do {
      if (0.0 < *param_1) {
        fVar2 = (float10)log2((float10)*param_1 * (float10)(double)CONCAT44(param_4,param_3));
        *param_2 = (float)((float10)0.6931471805599453 * fVar2 * (float10)dVar1);
      }
      else {
        fVar2 = (float10)log2((float10)1.1754943508222875e-38);
        *param_2 = (float)((float10)0.6931471805599453 * fVar2 * (float10)dVar1);
      }
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      param_6 = param_6 + -1;
    } while (param_6 != 0);
  }
  return;
}



/* ==== FUN_10008890 @ 10008890 ==== 
 * signature: undefined __stdcall FUN_10008890(float * param_1, float * param_2, double param_3, int param_4)
 * body: 10008890-100088d3
 */

void FUN_10008890(float *param_1,float *param_2,double param_3,int param_4)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  
  if (0 < param_4) {
    while( true ) {
      fVar1 = *param_1;
      param_1 = param_1 + 1;
      fVar2 = (float10)1.4426950408889634 * (float10)fVar1 * (float10)param_3;
      param_4 = param_4 + -1;
      fVar3 = ROUND(fVar2);
      fVar2 = (float10)f2xm1(fVar2 - fVar3);
      fVar2 = (float10)fscale((float10)1 + fVar2,fVar3);
      if (param_4 == 0) break;
      *param_2 = (float)fVar2;
      param_2 = param_2 + 1;
    }
    *param_2 = (float)fVar2;
  }
  return;
}



/* ==== FUN_100088e0 @ 100088e0 ==== 
 * signature: undefined __stdcall FUN_100088e0(float * param_1, float * param_2, float * param_3, uint param_4, int param_5)
 * body: 100088e0-10008928
 */

void FUN_100088e0(float *param_1,float *param_2,float *param_3,uint param_4,int param_5)

{
  float fVar1;
  
  if (0 < param_5) {
    do {
      if (*param_1 <= *param_2) {
        fVar1 = *param_2;
      }
      else {
        fVar1 = *param_1;
      }
      *param_3 = fVar1;
      param_3 = param_3 + 1;
      param_1 = (float *)((int)param_1 + (param_4 & 0xfffffffc));
      param_2 = param_2 + 1;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}



/* ==== FUN_10008930 @ 10008930 ==== 
 * signature: undefined __stdcall FUN_10008930(float * param_1, float * param_2, float * param_3, uint param_4, int param_5)
 * body: 10008930-10008978
 */

void FUN_10008930(float *param_1,float *param_2,float *param_3,uint param_4,int param_5)

{
  float fVar1;
  
  if (0 < param_5) {
    do {
      if (*param_2 <= *param_1) {
        fVar1 = *param_2;
      }
      else {
        fVar1 = *param_1;
      }
      *param_3 = fVar1;
      param_3 = param_3 + 1;
      param_1 = (float *)((int)param_1 + (param_4 & 0xfffffffc));
      param_2 = param_2 + 1;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}



/* ==== FUN_10008980 @ 10008980 ==== 
 * signature: undefined __stdcall FUN_10008980(float * param_1, float * param_2, float * param_3, uint param_4, uint param_5, uint param_6, int param_7)
 * body: 10008980-100089d8
 */

void FUN_10008980(float *param_1,float *param_2,float *param_3,uint param_4,uint param_5,
                 uint param_6,int param_7)

{
  float fVar1;
  float fVar2;
  
  if (0 < param_7) {
    do {
      fVar1 = *param_2;
      fVar2 = *param_1;
      param_1 = (float *)((int)param_1 + (param_4 & 0xfffffffc));
      param_2 = (float *)((int)param_2 + (param_5 & 0xfffffffc));
      *param_3 = fVar1 * fVar2;
      param_3 = (float *)((int)param_3 + (param_6 & 0xfffffffc));
      param_7 = param_7 + -1;
    } while (param_7 != 0);
  }
  return;
}



/* ==== FUN_100089e0 @ 100089e0 ==== 
 * signature: float10 __stdcall FUN_100089e0(float * param_1, uint param_2, int param_3)
 * body: 100089e0-10008a19
 */

float10 FUN_100089e0(float *param_1,uint param_2,int param_3)

{
  undefined4 local_4;
  
  local_4 = 0.0;
  if (0 < param_3) {
    local_4 = 0.0;
    do {
      local_4 = local_4 + *param_1;
      param_1 = (float *)((int)param_1 + (param_2 & 0xfffffffc));
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return (float10)local_4;
}



/* ==== FUN_10008a20 @ 10008a20 ==== 
 * signature: undefined __stdcall FUN_10008a20(undefined4 * param_1, undefined4 * param_2, int param_3)
 * body: 10008a20-10008a6d
 */

void FUN_10008a20(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  
  if (((uint)param_1 & 1) != 0) {
    _printf(s_fastcpy_____scr__pointer_misalig_10025118);
  }
  if (((uint)param_2 & 1) != 0) {
    _printf(s_fastcpy_____dest__pointer_misali_100250f0);
  }
  if (0 < param_3) {
    do {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      *param_2 = uVar1;
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



/* ==== FUN_10008a70 @ 10008a70 ==== 
 * signature: undefined __stdcall FUN_10008a70(undefined4 * param_1, undefined4 * param_2, int param_3, uint param_4, uint param_5)
 * body: 10008a70-10008ad9
 */

void FUN_10008a70(undefined4 *param_1,undefined4 *param_2,int param_3,uint param_4,uint param_5)

{
  undefined4 uVar1;
  
  if (((uint)param_1 & 1) != 0) {
    _printf(s_fastcpy2_____scr__pointer_misali_10025168);
  }
  if (((uint)param_2 & 1) != 0) {
    _printf(s_fastcpy2_____dest__pointer_misal_10025140);
  }
  if (0 < param_3) {
    do {
      uVar1 = *param_1;
      param_1 = (undefined4 *)((int)param_1 + (param_4 & 0xfffffffc));
      *param_2 = uVar1;
      param_2 = (undefined4 *)((int)param_2 + (param_5 & 0xfffffffc));
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



/* ==== FUN_10008ae0 @ 10008ae0 ==== 
 * signature: undefined __stdcall FUN_10008ae0(float * param_1, float * param_2, float * param_3, uint param_4, uint param_5, uint param_6, int param_7)
 * body: 10008ae0-10008b38
 */

void FUN_10008ae0(float *param_1,float *param_2,float *param_3,uint param_4,uint param_5,
                 uint param_6,int param_7)

{
  float fVar1;
  float fVar2;
  
  if (0 < param_7) {
    do {
      fVar1 = *param_2;
      fVar2 = *param_1;
      param_1 = (float *)((int)param_1 + (param_4 & 0xfffffffc));
      param_2 = (float *)((int)param_2 + (param_5 & 0xfffffffc));
      *param_3 = fVar1 + fVar2;
      param_3 = (float *)((int)param_3 + (param_6 & 0xfffffffc));
      param_7 = param_7 + -1;
    } while (param_7 != 0);
  }
  return;
}



/* ==== FUN_10008b40 @ 10008b40 ==== 
 * signature: undefined __stdcall FUN_10008b40(float * param_1, float * param_2, float * param_3, uint param_4, uint param_5, uint param_6, int param_7)
 * body: 10008b40-10008b97
 */

void FUN_10008b40(float *param_1,float *param_2,float *param_3,uint param_4,uint param_5,
                 uint param_6,int param_7)

{
  float fVar1;
  float fVar2;
  
  if (0 < param_7) {
    do {
      fVar1 = *param_1;
      fVar2 = *param_2;
      param_1 = (float *)((int)param_1 + (param_4 & 0xfffffffc));
      param_2 = (float *)((int)param_2 + (param_5 & 0xfffffffc));
      *param_3 = fVar1 - fVar2;
      param_3 = (float *)((int)param_3 + (param_6 & 0xfffffffc));
      param_7 = param_7 + -1;
    } while (param_7 != 0);
  }
  return;
}



/* ==== FUN_10008ba0 @ 10008ba0 ==== 
 * signature: undefined __stdcall FUN_10008ba0(undefined4 param_1, undefined4 * param_2, int param_3, uint param_4)
 * body: 10008ba0-10008c0f
 */

void FUN_10008ba0(float *param_1,undefined4 *param_2,int param_3,uint param_4)

{
  longlong lVar1;
  
  if (0 < param_3) {
    do {
      lVar1 = __ftol();
      *param_2 = (int)lVar1;
      param_2 = (undefined4 *)((int)param_2 + (param_4 & 0xfffffffc));
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



/* ==== FUN_10008c10 @ 10008c10 ==== 
 * signature: float10 __stdcall FUN_10008c10(float * param_1, float * param_2, int param_3, uint param_4, uint param_5)
 * body: 10008c10-10008c6b
 */

float10 FUN_10008c10(float *param_1,float *param_2,int param_3,uint param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  undefined4 local_4;
  
  local_4 = 0.0;
  if (0 < param_3) {
    local_4 = 0.0;
    do {
      fVar1 = *param_1;
      fVar2 = *param_2;
      param_1 = (float *)((int)param_1 + (param_4 & 0xfffffffc));
      param_2 = (float *)((int)param_2 + (param_5 & 0xfffffffc));
      param_3 = param_3 + -1;
      local_4 = fVar1 * fVar2 + local_4;
    } while (param_3 != 0);
  }
  return (float10)local_4;
}



/* ==== FUN_10008c70 @ 10008c70 ==== 
 * signature: undefined __stdcall FUN_10008c70(float * param_1, float * param_2, uint param_3, uint param_4, int param_5)
 * body: 10008c70-10008cd6
 */

void FUN_10008c70(float *param_1,float *param_2,uint param_3,uint param_4,int param_5)

{
  float fVar1;
  
  if (0 < param_5) {
    do {
      fVar1 = *param_1;
      if (fVar1 < 0.0) {
        *param_2 = -fVar1;
      }
      else {
        *param_2 = fVar1;
      }
      param_1 = (float *)((int)param_1 + (param_3 & 0xfffffffc));
      param_2 = (float *)((int)param_2 + (param_4 & 0xfffffffc));
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}



/* ==== FUN_10008ce0 @ 10008ce0 ==== 
 * signature: undefined __stdcall FUN_10008ce0(float * param_1, float * param_2, float * param_3, double param_4, uint param_5, uint param_6, uint param_7, int param_8)
 * body: 10008ce0-10008d3c
 */

void FUN_10008ce0(float *param_1,float *param_2,float *param_3,double param_4,uint param_5,
                 uint param_6,uint param_7,int param_8)

{
  float fVar1;
  float fVar2;
  
  if (0 < param_8) {
    do {
      fVar1 = *param_2;
      param_2 = (float *)((int)param_2 + (param_6 & 0xfffffffc));
      fVar2 = *param_1;
      param_1 = (float *)((int)param_1 + (param_5 & 0xfffffffc));
      *param_3 = fVar1 * (float)param_4 + fVar2;
      param_3 = (float *)((int)param_3 + (param_7 & 0xfffffffc));
      param_8 = param_8 + -1;
    } while (param_8 != 0);
  }
  return;
}



/* ==== FUN_10008d40 @ 10008d40 ==== 
 * signature: undefined __stdcall FUN_10008d40(float * param_1, float * param_2, uint param_3, uint param_4, double param_5, double param_6, int param_7)
 * body: 10008d40-10008d9b
 */

void FUN_10008d40(float *param_1,float *param_2,uint param_3,uint param_4,double param_5,
                 double param_6,int param_7)

{
  float fVar1;
  
  if (0 < param_7) {
    do {
      fVar1 = *param_1;
      *param_1 = (float)param_5 * fVar1 - *param_2 * (float)param_6;
      param_1 = (float *)((int)param_1 + (param_3 & 0xfffffffc));
      *param_2 = fVar1 * (float)param_6 + *param_2 * (float)param_5;
      param_2 = (float *)((int)param_2 + (param_4 & 0xfffffffc));
      param_7 = param_7 + -1;
    } while (param_7 != 0);
  }
  return;
}



/* ==== FUN_10008da0 @ 10008da0 ==== 
 * signature: float10 __stdcall FUN_10008da0(int param_1, int param_2, int param_3, short param_4, double param_5, double param_6)
 * body: 10008da0-10008ecf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_10008da0(int param_1,int param_2,int param_3,short param_4,double param_5,double param_6
                    )

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float local_c;
  
  fVar1 = *(float *)(param_3 + param_2 * 4) - *(float *)(param_3 + param_1 * 4);
  if (0.0 <= fVar1) {
    param_5 = param_6;
  }
  fVar1 = fVar1 * (float)param_5;
  if ((param_4 != 0) && (0x80000000 < (uint)fVar1)) {
    return (float10)0.0;
  }
  if (((int)fVar1 < 0x3f000000) || (2.5 < fVar1)) {
    local_c = 0.0;
  }
  else {
    local_c = ((fVar1 - 0.5) - 2.0) * (fVar1 - 0.5) * 8.0;
  }
  fVar1 = fVar1 + 0.474;
  fVar1 = _DAT_10025190 * fVar1 + 15.811 + SQRT(fVar1 * fVar1 + 1.0) * -17.5;
  if (-100.0 < fVar1) {
    fVar2 = (float10)log2((float10)10.0);
    fVar2 = (float10)1.4426950408889634 *
            ((float10)local_c + (float10)fVar1) * (float10)0.6931471805599453 * fVar2 * (float10)0.1
    ;
    fVar3 = ROUND(fVar2);
    fVar2 = (float10)f2xm1(fVar2 - fVar3);
    fVar2 = (float10)fscale((float10)1 + fVar2,fVar3);
    return (float10)(float)fVar2;
  }
  return (float10)0.0;
}



/* ==== FUN_10008ed0 @ 10008ed0 ==== 
 * signature: undefined4 __stdcall FUN_10008ed0(int param_1, int param_2, double param_3, double param_4, int param_5, int param_6, short param_7, int param_8, short * param_9)
 * body: 10008ed0-10009187
 */

undefined4
FUN_10008ed0(int param_1,int param_2,double param_3,double param_4,int param_5,int param_6,
            short param_7,int param_8,short *param_9)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  short sVar4;
  short sVar5;
  float10 fVar6;
  float10 fVar7;
  short local_83c;
  short local_83a;
  float local_838;
  undefined4 local_82c;
  undefined8 local_828;
  
  local_82c = 0;
  if (param_3 < 8000.0) {
    local_82c = 0x2000;
  }
  else {
    if (DAT_10025200 == 0) {
      sVar4 = 0;
      if (-1 < param_5) {
        local_828 = (double)param_5;
        pfVar3 = (float *)&local_828;
        while( true ) {
          iVar2 = (int)sVar4;
          sVar4 = sVar4 + 1;
          fVar6 = ((float10)iVar2 / (float10)param_5) * (float10)(param_3 * 0.5);
          fVar7 = (float10)fpatan((float10)0.00013333333 * fVar6,(float10)1);
          fVar6 = (float10)fpatan(fVar6 * (float10)0.00076,(float10)1);
          fVar6 = fVar7 * fVar7 * (float10)3.5 + fVar6 * (float10)13.3;
          if (param_5 < sVar4) break;
          *pfVar3 = (float)fVar6;
          pfVar3 = pfVar3 + 1;
        }
        *pfVar3 = (float)fVar6;
      }
    }
    else {
      sVar4 = 0;
      if (-1 < param_5) {
        local_828 = (double)param_5;
        pfVar3 = (float *)&local_828;
        do {
          sVar5 = 0;
          fVar1 = ((float)(int)sVar4 / (float)param_5) * (float)(param_3 * 0.5);
          do {
            if ((float)(&DAT_10025198)[sVar5] <= fVar1) {
              local_838._0_2_ = sVar5;
            }
            sVar5 = sVar5 + 1;
          } while (sVar5 < 0x19);
          iVar2 = (int)local_838._0_2_;
          sVar4 = sVar4 + 1;
          *pfVar3 = (fVar1 - (float)(&DAT_10025198)[iVar2]) /
                    ((float)(&DAT_1002519c)[iVar2] - (float)(&DAT_10025198)[iVar2]) + (float)iVar2;
          pfVar3 = pfVar3 + 1;
        } while (sVar4 <= param_5);
      }
    }
    sVar4 = 0;
    sVar5 = 0;
    local_83a = 0;
    local_83c = 0;
    pfVar3 = (float *)((int)&local_828 + 4);
    local_838 = (float)local_828;
    do {
      sVar4 = sVar4 + 1;
      fVar1 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      if (param_4 < (double)fVar1 - (double)local_838) {
        iVar2 = (int)sVar5;
        *(short *)(param_1 + iVar2 * 2) = sVar4 - local_83a;
        if ((short)(sVar4 - local_83a) == 1) {
          *(float *)(param_2 + iVar2 * 4) = local_838;
        }
        else {
          *(float *)(param_2 + iVar2 * 4) = (fVar1 + local_838) * 0.5;
        }
        sVar5 = sVar5 + 1;
        local_83a = sVar4;
        local_838 = fVar1;
        if ((param_8 <= sVar4) && (local_83c == 0)) {
          param_9[1] = sVar5;
          param_9[3] = sVar4;
          local_83c = sVar5;
        }
      }
    } while ((sVar4 < param_5) && (sVar5 < param_6));
    iVar2 = (int)sVar5;
    if (param_6 <= iVar2) {
      local_82c = 8;
    }
    if (((short)(param_7 - local_83a) < 1) || (param_6 <= iVar2)) {
      param_9[2] = sVar4;
    }
    else {
      sVar5 = sVar5 + 1;
      param_9[2] = param_7;
      *(short *)(param_1 + iVar2 * 2) = param_7 - local_83a;
      *(float *)(param_2 + iVar2 * 4) = (fVar1 + local_838) * 0.5;
    }
    *param_9 = sVar5;
  }
  return local_82c;
}



/* ==== FUN_10009190 @ 10009190 ==== 
 * signature: uint __stdcall FUN_10009190(float * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, int param_11, int param_12, int param_13, short param_14, short param_15, undefined4 param_16, undefined4 param_17, undefined4 param_18, undefined4 param_19, short * param_20)
 * body: 10009190-10009322
 */

uint FUN_10009190(float *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
                 int param_11,int param_12,int param_13,short param_14,short param_15,
                 undefined4 param_16,undefined4 param_17,undefined4 param_18,undefined4 param_19,
                 short *param_20)

{
  short *psVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  float10 fVar7;
  short local_16;
  short local_14;
  short local_12;
  uint local_10;
  
  local_10 = FUN_10008ed0(param_3,param_4,(double)CONCAT44(param_8,param_7),
                          (double)CONCAT44(param_10,param_9),param_11,param_12,param_14,param_13,
                          param_20);
  local_12 = *param_20;
  if (param_5 < local_12) {
    local_10 = local_10 | 1;
    local_12 = (short)param_5;
  }
  local_14 = 0;
  local_16 = 0;
  if (0 < local_12) {
    do {
      sVar5 = 0;
      iVar4 = (int)local_16;
      bVar3 = true;
      sVar6 = 0;
      *(float **)(param_2 + 4 + iVar4 * 8) = param_1;
      psVar1 = (short *)(param_2 + iVar4 * 8);
      if (0 < local_12) {
        do {
          fVar7 = FUN_10008da0((int)sVar6,iVar4,param_4,param_15,
                               (double)CONCAT26((short)((uint)param_17 >> 0x10),
                                                CONCAT24((short)param_17,param_16)),
                               (double)CONCAT44(param_19,param_18));
          fVar2 = (float)fVar7;
          if (bVar3) {
            if (1e-05 < fVar2) {
              bVar3 = false;
              psVar1[1] = sVar6 * 4;
            }
            if (!bVar3) goto LAB_1000929c;
          }
          else {
LAB_1000929c:
            if (param_6 <= local_14) {
              local_10 = local_10 | 2;
              break;
            }
            sVar5 = sVar5 + 1;
            local_14 = local_14 + 1;
            *param_1 = fVar2;
            param_1 = param_1 + 1;
            if (fVar2 < 1e-05) break;
          }
          sVar6 = sVar6 + 1;
        } while (sVar6 < local_12);
      }
      if (sVar5 < 1) {
        local_10 = local_10 | 4;
        sVar5 = 1;
      }
      *psVar1 = sVar5 + -1;
      local_16 = local_16 + 1;
    } while (local_16 < local_12);
  }
  param_20[4] = local_14;
  return local_10;
}



/* ==== FUN_10009330 @ 10009330 ==== 
 * signature: undefined4 __stdcall FUN_10009330(float * param_1, float * param_2, float * param_3, float * param_4, float * param_5, float * param_6, short * param_7, short * param_8, short param_9, short param_10)
 * body: 10009330-10009580
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_10009330(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6,short *param_7,short *param_8,short param_9,short param_10)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  float local_280 [80];
  float local_140 [80];
  
  fVar2 = *param_5;
  if (DAT_1002fc88 != 0) {
    *param_5 = 0.0;
  }
  if (param_6 == (float *)0x0) {
    FUN_10014460(param_5,1.0,param_1,param_7,param_9);
    FUN_10014590(param_2,param_8,(int)param_1,param_9);
    fVar1 = fVar2;
  }
  else {
    fVar1 = *param_6;
    FUN_10014340(param_5,param_6,1.0,param_1,local_280,param_7,param_9,param_10,
                 (double)_DAT_10045490);
    FUN_100144e0(param_3,param_2,param_8,(int)param_1,(int)local_280,param_9);
    fVar1 = fVar1 * fVar2;
  }
  if (1 < DAT_1002fc88) {
    *param_1 = *param_1 + fVar2;
  }
  if (2 < DAT_1002fc88) {
    *param_2 = *param_2 + fVar2;
  }
  if (param_6 != (float *)0x0) {
    if (1 < DAT_1002fc88) {
      local_280[0] = fVar1 + local_280[0];
    }
    if (2 < DAT_1002fc88) {
      *param_3 = *param_3 + fVar1;
    }
  }
  if (param_4 != (float *)0x0) {
    FUN_10008790(param_3,param_2,local_140,4,4,(int)param_9);
    FUN_100149d0(local_140,(double)_DAT_10025204,(double)_DAT_10025208,param_9);
    fVar3 = (float10)log2((float10)2.0);
    fVar4 = (float10)log2((float10)_DAT_10025204 / (float10)_DAT_10025208);
    _DAT_1002520c = 1.0 / _DAT_10025208;
    FUN_10008800(local_140,param_4,SUB84((double)_DAT_1002520c,0),
                 (int)((ulonglong)(double)_DAT_1002520c >> 0x20),
                 (double)((float10)1.0 /
                         (((float10)0.6931471805599453 * fVar4) /
                         (float10)(double)((float10)0.6931471805599453 * fVar3))),(int)param_9);
    if (0 < DAT_10076098) {
      fVar4 = (float10)log2((float10)_DAT_10025210 / (float10)_DAT_10025214);
      _DAT_10025218 = 1.0 / _DAT_10025214;
      FUN_10008800(local_140,param_4,SUB84((double)_DAT_10025218,0),
                   (int)((ulonglong)(double)_DAT_10025218 >> 0x20),
                   (double)((float10)1.0 /
                           (((float10)0.6931471805599453 * fVar4) /
                           (float10)(double)((float10)0.6931471805599453 * fVar3))),DAT_10076098);
    }
  }
  return 1;
}



/* ==== FUN_10009590 @ 10009590 ==== 
 * signature: bool __stdcall FUN_10009590(undefined4 * param_1, undefined4 * param_2)
 * body: 10009590-100096b7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_10009590(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  longlong lVar5;
  
  puVar3 = param_1;
  puVar4 = &DAT_1006c15c;
  for (iVar2 = 0x29; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar2 = FUN_10013980((int)param_1);
  if (iVar2 == 0) {
    return false;
  }
  iVar2 = DAT_10071f68;
  if (DAT_10071f68 < 1) {
    iVar2 = param_1[3];
  }
  fVar1 = _DAT_10025318 * 3.0517578e-05 * _DAT_10025318 * 3.0517578e-05;
  _DAT_10025550 = _DAT_10025550 * fVar1;
  _DAT_10025554 = _DAT_10025554 * fVar1;
  _DAT_1002561c = fVar1 * _DAT_1002561c;
  FUN_100124b0();
  iVar2 = FUN_1000d510(iVar2,param_1[0xc],param_1[6],param_1[0x26],1,param_2,param_1[0x23]);
  if (iVar2 == 0) {
    return false;
  }
  iVar2 = FUN_10011c40(2);
  if (iVar2 == 0) {
    FUN_10004db0(1,0);
    return false;
  }
  DAT_1002fa40 = DAT_10022308;
  DAT_1002fa44 = DAT_1002fa80;
  iVar2 = FUN_100044b0(DAT_1002fa80);
  if (iVar2 != 0) {
    log2((float10)_DAT_10025318);
    lVar5 = __ftol();
    DAT_100326dc = (int)lVar5 * -4;
    iVar2 = FUN_10001bf0((int)param_1,&DAT_1006b1b0);
    return (bool)('\x01' - (iVar2 == 0));
  }
  return false;
}



/* ==== FUN_100096c0 @ 100096c0 ==== 
 * signature: undefined4 __stdcall FUN_100096c0(undefined4 * param_1, short param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 100096c0-10009abf
 */

undefined4
FUN_100096c0(undefined4 *param_1,short param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined4 *puVar1;
  float *pfVar2;
  int *piVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined3 extraout_var;
  int iVar7;
  int iVar8;
  undefined **ppuVar9;
  undefined4 *puVar10;
  int iVar11;
  int local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  float local_4;
  
  iVar7 = (int)param_2;
  iVar6 = iVar7 * 0x21e4;
  puVar1 = &DAT_1006c15c + iVar7 * 0x879;
  puVar10 = puVar1;
  for (iVar8 = 0x29; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar10 = *param_1;
    param_1 = param_1 + 1;
    puVar10 = puVar10 + 1;
  }
  iVar8 = iVar7 * 0x2094;
  iVar5 = FUN_1000dd80((int)(&DAT_10071f70 + iVar7 * 0x2094),param_3,*(int *)(iVar6 + 0x1006c1e8));
  if (iVar5 == 0) {
    return 0;
  }
  iVar5 = *(int *)(&DAT_10072000 + iVar8);
  *(int *)(iVar6 + 0x1006c178) = iVar5;
  iVar11 = iVar5;
  if ((param_2 != 0) && (iVar11 = DAT_1003747c, DAT_1003747c != iVar5)) {
    FUN_10004db0(1,0);
    return 0;
  }
  DAT_1003747c = iVar11;
  if (0 < *(int *)(iVar6 + 0x1006c1e8)) {
    local_c = &DAT_10025310;
    local_10 = (undefined4 *)(&DAT_10072e04 + iVar8);
    ppuVar9 = &PTR_DAT_10025224 + iVar7 * 0x1c;
    iVar5 = 0;
    do {
      iVar11 = iVar5 + 1;
      FUN_10011ca0(local_10,(float *)ppuVar9[10],*(int *)*ppuVar9,*(int *)((int)*ppuVar9 + 4),iVar5,
                   (undefined4 *)*local_c);
      local_10 = local_10 + 0x240;
      local_c = local_c + 1;
      ppuVar9 = ppuVar9 + 0xe;
      iVar5 = iVar11;
    } while (iVar11 < *(int *)(iVar6 + 0x1006c1e8));
  }
  if (*(int *)(iVar6 + 0x1006c174) == 1) {
    pfVar2 = (float *)(&PTR_DAT_10025224)[iVar7 * 0x1c];
    local_4 = pfVar2[0x128];
    piVar3 = (int *)(&PTR_DAT_1002528c)[iVar7 * 0x1c];
    FUN_10003f30(iVar7,*(undefined4 *)(iVar6 + 0x1006c168),*(int *)(iVar6 + 0x1006c18c),
                 (uint *)(iVar6 + 0x1006c178),*pfVar2,(int)DAT_10025614,
                 (float *)(&DAT_10072608 + iVar8),(float *)(iVar8 + 0x1007268c),
                 (float *)(iVar8 + 0x10072710),(short *)(&DAT_10072c58 + iVar8),
                 (short *)(iVar8 + 0x10072ca0),(undefined2 *)(iVar8 + 0x10072ce8),
                 (undefined2 *)(iVar8 + 0x10072d30),piVar3,piVar3 + 3,piVar3 + 0x27,
                 (float *)(&PTR_DAT_1002524c)[iVar7 * 0x1c],
                 (float *)(&PTR_DAT_10025284)[iVar7 * 0x1c],(int)(pfVar2 + 5),
                 (int)((&PTR_DAT_1002525c)[iVar7 * 0x1c] + 0x14),pfVar2 + 0x101,(int *)&local_4);
    pfVar2[0x128] = local_4;
    *(int *)((&PTR_DAT_1002525c)[iVar7 * 0x1c] + 0x4a0) = -(int)local_4;
  }
  if (((*(byte *)(iVar6 + 0x1006c178) & 1) == 0) || (*(int *)(iVar6 + 0x1006c174) != 1)) {
    iVar8 = 0;
    do {
      iVar5 = iVar8 + 4;
      *(undefined4 *)((&PTR_DAT_1002528c)[iVar7 * 0x1c] + iVar8) = 1000;
      iVar8 = iVar5;
    } while (iVar5 < 0xc);
  }
  if (DAT_10025614 == 0) {
    iVar8 = 0;
    if (0 < *(int *)(iVar6 + 0x1006c1e8)) {
      ppuVar9 = &PTR_DAT_10025224 + iVar7 * 0x1c;
      do {
        iVar5 = FUN_10001270((undefined2 *)ppuVar9[-1],*(int *)*ppuVar9,*(int *)((int)*ppuVar9 + 4),
                             (uint)((&DAT_1006c160)[iVar7 * 0x879] == 0),
                             *(int *)(iVar6 + 0x1006c18c));
        if (iVar5 == 0) {
          return 0;
        }
        ppuVar9 = ppuVar9 + 0xe;
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(iVar6 + 0x1006c1e8));
    }
  }
  else {
    iVar8 = FUN_10001270((undefined2 *)(&PTR_DAT_10025220)[iVar7 * 0x1c],
                         *(int *)(&PTR_DAT_10025224)[iVar7 * 0x1c],
                         *(int *)((int)(&PTR_DAT_10025224)[iVar7 * 0x1c] + 4),
                         (uint)((&DAT_1006c160)[iVar7 * 0x879] == 0),*(int *)(iVar6 + 0x1006c18c));
    if (iVar8 == 0) {
      return 0;
    }
    iVar8 = FUN_10001270((undefined2 *)(&PTR_DAT_10025258)[iVar7 * 0x1c],
                         *(int *)(&PTR_DAT_1002525c)[iVar7 * 0x1c],
                         *(int *)((int)(&PTR_DAT_1002525c)[iVar7 * 0x1c] + 4),
                         -(uint)((&DAT_1006c160)[iVar7 * 0x879] == 0) & 2,
                         *(int *)(iVar6 + 0x1006c18c));
    if (iVar8 == 0) {
      return 0;
    }
  }
  local_14 = 0;
  if (0 < *(int *)(iVar6 + 0x1006c1e8)) {
    ppuVar9 = &PTR_DAT_10025224 + iVar7 * 0x1c;
    do {
      piVar3 = (int *)*ppuVar9;
      FUN_1000f180((int)ppuVar9[10],*(int *)(iVar6 + 0x1006c18c),*(int *)(iVar6 + 0x1006c1dc),
                   *(undefined4 *)(iVar6 + 0x1006c1e4));
      FUN_10001cb0(*piVar3,piVar3[1],(int)(piVar3 + 5),(float *)ppuVar9[2],(float *)ppuVar9[10]);
      ppuVar9[1] = (undefined *)0x1;
      local_14 = local_14 + 1;
      ppuVar9 = ppuVar9 + 0xe;
    } while (local_14 < *(int *)(iVar6 + 0x1006c1e8));
  }
  if (*(int *)(iVar6 + 0x1006c1f4) - iVar7 == 1) {
    iVar7 = FUN_100019c0((int)puVar1,&DAT_10037480,&DAT_10037484,&DAT_10037478);
    if (iVar7 == 0) {
      return 0;
    }
    iVar6 = FUN_100044f0(DAT_10037478,DAT_10037480,DAT_10037484,0,*(int *)(iVar6 + 0x1006c1f4),0,
                         (int *)(iVar6 + 0x1006c1ec),0x10025220);
    if (iVar6 == 0) {
      return 0;
    }
    bVar4 = FUN_10001a40(puVar1,&PTR_DAT_10025220,(uint *)&DAT_1006b980,param_4,param_5);
    if (CONCAT31(extraout_var,bVar4) == 0) {
      return 0;
    }
  }
  else {
    *param_5 = &DAT_10025300;
  }
  return 1;
}



/* ==== FUN_10009ac0 @ 10009ac0 ==== 
 * signature: undefined __fastcall FUN_10009ac0(undefined4 param_1)
 * body: 10009ac0-10009b11
 */

void __fastcall FUN_10009ac0(undefined4 param_1)

{
  FUN_1000bd80(param_1);
  FUN_1000bcf0();
  if (DAT_10025324 == 1) {
    DAT_10025320 = DAT_10025320 | 0x400;
  }
  if (DAT_10025324 == 2) {
    DAT_10025320 = DAT_10025320 | 0x80;
  }
  if (DAT_10025328 != 0) {
    DAT_10025320 = DAT_10025320 | 8;
  }
  if (DAT_10065e70 != 0) {
    DAT_10025320 = DAT_10025320 | 0x10;
  }
  return;
}



/* ==== FUN_10009b20 @ 10009b20 ==== 
 * signature: int __stdcall FUN_10009b20(int param_1, int param_2)
 * body: 10009b20-10009bbb
 */

int FUN_10009b20(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined **ppuVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int local_c;
  int local_8;
  int local_4;
  
  local_8 = DAT_100374a0;
  local_4 = 0;
  if (DAT_100374a0 < DAT_100374b0) {
    local_c = DAT_100374a0 * 2;
    piVar5 = &DAT_100374a8 + DAT_100374a0;
    do {
      if (DAT_1003749c < *piVar5) {
        ppuVar3 = &PTR_DAT_10025350 + local_c + DAT_1003749c;
        piVar4 = (int *)(param_1 + (local_c + DAT_1003749c) * 0x38);
        iVar6 = DAT_1003749c;
        do {
          puVar1 = *ppuVar3;
          ppuVar3 = ppuVar3 + 1;
          iVar6 = iVar6 + 1;
          iVar2 = FUN_100171d0(piVar4,(int)puVar1,param_2);
          piVar4 = piVar4 + 0xe;
          local_4 = local_4 + iVar2;
        } while (iVar6 < *piVar5);
      }
      piVar5 = piVar5 + 1;
      local_8 = local_8 + 1;
      local_c = local_c + 2;
    } while (local_8 < DAT_100374b0);
  }
  return local_4;
}



/* ==== FUN_10009bc0 @ 10009bc0 ==== 
 * signature: float10 __stdcall FUN_10009bc0(int param_1)
 * body: 10009bc0-1000a0df
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_10009bc0(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float10 fVar6;
  longlong lVar7;
  float local_40;
  float local_30;
  int *local_2c;
  float local_28;
  float local_24;
  float local_20;
  int *local_1c;
  float *local_18;
  undefined **local_14;
  int local_10;
  int local_c;
  int local_8;
  float local_4;
  
  DAT_1006b178 = 0.0;
  _DAT_1006b174 = 0.0;
  DAT_1006b170 = 0.0;
  DAT_1006b16c = 0.0;
  DAT_1006b168 = 0.0;
  DAT_1006b150 = 0;
  DAT_1006b148 = 0;
  DAT_1006b140 = 0;
  _DAT_1006b160 = 0;
  _DAT_1006b17c = 0x7f800000;
  local_8 = DAT_100374a0;
  if (DAT_100374a0 < DAT_100374b0) {
    local_c = DAT_100374a0 * 2;
    local_1c = &DAT_100374a8 + DAT_100374a0;
    do {
      local_10 = DAT_1003749c;
      if (DAT_1003749c < *local_1c) {
        local_14 = &PTR_DAT_10025350 + local_c + DAT_1003749c;
        local_2c = (int *)(param_1 + (local_c + DAT_1003749c) * 0x38);
        do {
          pfVar1 = (float *)*local_14;
          fVar2 = pfVar1[0x4a9];
          if (*(short *)*local_2c == 2) {
            _DAT_1006b19c = _DAT_10025378 * DAT_10025370;
            _DAT_1006b1a0 = _DAT_1002537c * DAT_10025374;
          }
          else {
            _DAT_1006b19c = DAT_10025370;
            _DAT_1006b1a0 = DAT_10025374;
          }
          FUN_100167d0(pfVar1,local_2c,(float *)local_2c[(int)fVar2 + 3]);
          fVar3 = (float)(int)*(short *)(*local_2c + 8);
          if ((int)pfVar1[0x4a7] <= (int)*(short *)(*local_2c + 8)) {
            fVar3 = pfVar1[0x4a7];
          }
          pfVar5 = (float *)local_2c[(int)fVar2 + 3];
          pfVar4 = pfVar1 + 0x4d1;
          local_28 = 0.0;
          local_20 = 0.0;
          local_30 = 0.0;
          local_24 = 0.0;
          local_18 = pfVar1 + 0x4aa;
          local_4 = fVar3;
          if (0 < (int)fVar3) {
            do {
              fVar2 = *local_18;
              if (local_28 <= fVar2) {
                local_28 = fVar2;
              }
              if (fVar2 <= _DAT_10025368) {
                local_20 = fVar2 + local_20;
                if ((DAT_10025320 & 0x80) != 0) {
                  if (*pfVar4 <= *pfVar5) {
                    lVar7 = __ftol();
                    DAT_1006b150 = DAT_1006b150 + (int)lVar7;
                  }
                  else {
                    fVar2 = _DAT_10025368 * fVar2 + 0.1;
                    if (fVar2 < 1.0) {
                      log2((float10)fVar2);
                      lVar7 = __ftol();
                      DAT_1006b150 = DAT_1006b150 - (int)lVar7;
                    }
                  }
                }
              }
              else {
                local_24 = fVar2 + local_24;
                local_30 = (float)((int)local_30 + 1);
                if (((DAT_10025320 & 0x80) != 0) && (0x3f800000 < (int)fVar2)) {
                  log2((float10)fVar2);
                  lVar7 = __ftol();
                  DAT_1006b148 = (undefined4)lVar7;
                }
              }
              pfVar5 = pfVar5 + 1;
              pfVar4 = pfVar4 + 1;
              local_18 = local_18 + 1;
              local_4 = (float)((int)local_4 + -1);
            } while (local_4 != 0.0);
          }
          pfVar1[0x4fe] = local_28;
          pfVar1[0x4fb] = local_24 / ((float)(int)local_30 + 1.1754944e-38);
          pfVar1[0x4fc] = 0.0;
          pfVar1[0x4fd] = local_20 / ((float)((int)fVar3 - (int)local_30) + 1.1754944e-38);
          pfVar1[0x4f8] = local_30;
          fVar6 = FUN_100089e0(pfVar1 + 0x4aa,4,(int)fVar3);
          local_40 = (float)fVar6;
          pfVar1[0x4fa] = local_40 / ((float)(int)fVar3 + 1.1754944e-38);
          pfVar1[0x4f9] = fVar3;
          fVar2 = local_28;
          if (local_28 <= DAT_1006b178) {
            fVar2 = DAT_1006b178;
          }
          DAT_1006b178 = fVar2;
          DAT_1006b168 = local_40 + DAT_1006b168;
          DAT_1006b16c = local_24 + DAT_1006b16c;
          _DAT_1006b174 = local_20 + _DAT_1006b174;
          DAT_1006b140 = DAT_1006b140 + (int)fVar3;
          _DAT_1006b160 = _DAT_1006b160 + (int)local_30;
          local_10 = local_10 + 1;
          local_14 = local_14 + 1;
          local_2c = local_2c + 0xe;
        } while (local_10 < *local_1c);
      }
      local_c = local_c + 2;
      local_1c = local_1c + 1;
      local_8 = local_8 + 1;
    } while (local_8 < DAT_100374b0);
  }
  DAT_1006b168 = DAT_1006b168 / ((float)DAT_1006b140 + 1.1754944e-38);
  DAT_1006b16c = DAT_1006b16c / ((float)_DAT_1006b160 + 1.1754944e-38);
  DAT_1006b170 = DAT_1006b170 / ((float)_DAT_1006b160 + 1.1754944e-38);
  _DAT_1006b174 = _DAT_1006b174 / ((float)(DAT_1006b140 - _DAT_1006b160) + 1.1754944e-38);
  if ((DAT_10025320 & 0x80) != 0) goto LAB_1000a092;
  switch(DAT_10025360) {
  case 0:
    local_40 = 1.0;
    break;
  case 1:
    local_40 = DAT_1006b178 * 0.98;
    if (1.0 < local_40) break;
    goto LAB_1000a081;
  case 2:
    fVar2 = DAT_1006b16c;
    goto joined_r0x1000a07f;
  case 3:
    fVar2 = DAT_1006b170;
joined_r0x1000a07f:
    local_40 = fVar2 * 0.98;
    if (local_40 <= 1.0) {
LAB_1000a081:
      local_40 = 1.0;
    }
  }
  DAT_1006b184 = local_40;
LAB_1000a092:
  switch(DAT_1002536c) {
  case 0:
    local_40 = 0.0;
    DAT_10025320 = DAT_10025320 | 1;
    break;
  case 1:
    local_40 = DAT_1006b16c;
    break;
  case 2:
    local_40 = DAT_1006b170;
    break;
  case 3:
    local_40 = DAT_1006b178;
    break;
  case 4:
    local_40 = DAT_1006b168;
  }
  return (float10)local_40;
}



/* ==== FUN_1000a110 @ 1000a110 ==== 
 * signature: int __stdcall FUN_1000a110(int param_1, int param_2, uint param_3, int param_4)
 * body: 1000a110-1000a1c3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1000a110(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  if ((_DAT_10025380 * (float)param_2 <= (float)param_1) ||
     ((float)(int)param_3 <= (float)param_2 * _DAT_10025394)) {
    lVar3 = __ftol();
    param_3 = (uint)lVar3;
  }
  iVar1 = param_3 + param_2 + -0x32;
  if (param_1 <= iVar1) {
    iVar1 = param_1;
  }
  iVar2 = iVar1;
  if ((0 < param_4) && (iVar2 = param_4 + param_2, param_4 + param_2 <= iVar1)) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_1000a1d0 @ 1000a1d0 ==== 
 * signature: undefined4 __stdcall FUN_1000a1d0(int param_1, int param_2, int * param_3, undefined4 * param_4, int param_5)
 * body: 1000a1d0-1000a6a5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000a1d0(int param_1,int param_2,int *param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  iVar1 = DAT_1006b144;
  uVar4 = 0;
  if (((byte)DAT_10025320 & 0x40) == 0) {
    if (((byte)DAT_10025320 & 0x80) != 0) {
      if ((DAT_100374b8 & 0x2000) == 0) {
        uVar4 = 0;
        DAT_1006b14c = FUN_10009b20(param_1,1);
        switch(DAT_100374b8) {
        case 0:
          lVar5 = __ftol();
          DAT_1006b144 = (int)lVar5;
          *param_3 = DAT_1006b144;
          break;
        case 1:
          if (_DAT_1006b174 < _DAT_10025398) {
            iVar1 = FUN_1000a110(DAT_1006b144 +
                                 ((int)((DAT_1006b148 - DAT_1006b150) +
                                       (DAT_1006b148 - DAT_1006b150 >> 0x1f & 3U)) >> 2),
                                 *(short *)(param_2 + 0xc) - DAT_1006b14c,
                                 (int)*(short *)(param_2 + 8),(int)*(short *)(param_2 + 10));
            DAT_1006b144 = iVar1;
            *param_3 = iVar1;
            uVar3 = DAT_1003748c - iVar1 >> 0x1f;
            if (DAT_10025334 < (int)((DAT_1003748c - iVar1 ^ uVar3) - uVar3)) {
              uVar4 = 1;
            }
          }
          break;
        case 2:
          if (_DAT_1006b174 < _DAT_10025398) {
            iVar1 = FUN_1000a110(DAT_1006b144 + (DAT_1006b148 - DAT_1006b150) / 3,
                                 *(short *)(param_2 + 0xc) - DAT_1006b14c,
                                 (int)*(short *)(param_2 + 8),(int)*(short *)(param_2 + 10));
            DAT_1006b144 = iVar1;
            *param_3 = iVar1;
            uVar3 = DAT_1003748c - iVar1 >> 0x1f;
            if (DAT_10025334 < (int)((DAT_1003748c - iVar1 ^ uVar3) - uVar3)) {
              uVar4 = 1;
            }
          }
          break;
        case 3:
          if (_DAT_1006b174 < _DAT_10025398) {
            iVar1 = FUN_1000a110(DAT_1006b144 + (DAT_1006b148 - DAT_1006b150) / 2,
                                 *(short *)(param_2 + 0xc) - DAT_1006b14c,
                                 (int)*(short *)(param_2 + 8),(int)*(short *)(param_2 + 10));
            DAT_1006b144 = iVar1;
            *param_3 = iVar1;
            uVar3 = DAT_1003748c - iVar1 >> 0x1f;
            if (DAT_10025338 < (int)((DAT_1003748c - iVar1 ^ uVar3) - uVar3)) {
              uVar4 = 1;
            }
          }
          break;
        case 4:
          if (_DAT_1006b174 < _DAT_10025398) {
            iVar1 = FUN_1000a110(DAT_1006b144 + (DAT_1006b148 - DAT_1006b150) / 2,
                                 *(short *)(param_2 + 0xc) - DAT_1006b14c,
                                 (int)*(short *)(param_2 + 8),(int)*(short *)(param_2 + 10));
            DAT_1006b144 = iVar1;
            *param_3 = iVar1;
            uVar3 = DAT_1003748c - iVar1 >> 0x1f;
            if (DAT_10025338 < (int)((DAT_1003748c - iVar1 ^ uVar3) - uVar3)) {
              uVar4 = 1;
            }
          }
          break;
        default:
          iVar1 = FUN_1000a110(DAT_1006b144 + (DAT_1006b148 - DAT_1006b150),
                               *(short *)(param_2 + 0xc) - DAT_1006b14c,(int)*(short *)(param_2 + 8)
                               ,(int)*(short *)(param_2 + 10));
          DAT_1006b144 = iVar1;
          *param_3 = iVar1;
          uVar3 = DAT_1003748c - iVar1 >> 0x1f;
          if (DAT_1002533c < (int)((DAT_1003748c - iVar1 ^ uVar3) - uVar3)) {
            uVar4 = 1;
          }
        }
        if (param_5 == 2) {
          uVar4 = 1;
        }
        DAT_1003748c = *param_3;
        return uVar4;
      }
      return 0;
    }
    if (DAT_100374b8 == 0) {
      iVar1 = (int)*(short *)(param_2 + 4) + (int)*(short *)(param_2 + 0xc);
      *param_3 = iVar1;
      if (((byte)DAT_10025320 & 0x10) == 0) {
        iVar2 = FUN_10009b20(param_1,1);
        *param_3 = iVar1 - iVar2;
      }
      DAT_1006b144 = *param_3;
    }
    else if (((byte)DAT_10025320 & 0x10) == 0) {
      *param_3 = DAT_1006b144;
    }
    else {
      iVar2 = FUN_10009b20(param_1,0);
      *param_3 = iVar1 - iVar2;
    }
    *param_4 = 0;
  }
  else if (((DAT_100374b8 & 0x2000) != 0) || (DAT_100374b8 == 0)) {
    if (DAT_10037494 != 0) {
      if ((int)DAT_1006b18c < 0x3f800000) {
        iVar1 = -1;
      }
      else {
        iVar1 = 1;
        if (DAT_1006b18c <= 1.0) {
          iVar1 = 0;
        }
      }
      iVar1 = FUN_100162e0(iVar1,DAT_10037490,&DAT_100374bc);
      DAT_1006b144 = DAT_1006b144 + -iVar1;
      if ((DAT_100374b4 == 0) &&
         (((-iVar1 == 0 || (DAT_100374bc < 4)) || (uVar4 = 1, 0x2cff < DAT_1006b144)))) {
        DAT_1006b144 = DAT_1006b144 + 4;
        _DAT_1006b158 = DAT_1006b144;
        uVar4 = 1;
        DAT_1006b144 = FUN_1000a110(DAT_1006b144,*(short *)(param_2 + 0xc) - DAT_1006b14c,
                                    (int)*(short *)(param_2 + 8),(int)*(short *)(param_2 + 10));
        DAT_100374b4 = 1;
      }
      *param_3 = DAT_1006b144;
      return uVar4;
    }
    DAT_10037490 = 0x1000;
    DAT_1006b144 = 0x1000;
    *param_3 = 0x1000;
    *param_4 = 0;
    DAT_100374b4 = 0;
    DAT_100374bc = DAT_10037490 >> 1;
    DAT_1006b14c = FUN_10009b20(param_1,1);
    return 0;
  }
  return 0;
}



/* ==== FUN_1000a6a6 @ 1000a6a6 ==== 
 * signature: undefined __fastcall FUN_1000a6a6(undefined4 param_1, char param_2)
 * body: 1000a6a6-1000a6a7
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void __fastcall FUN_1000a6a6(undefined4 param_1,char param_2)

{
  char cVar1;
  code *pcVar2;
  undefined6 uVar3;
  char *in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  int *unaff_EDI;
  
  uVar3 = *(undefined6 *)(unaff_EBX + -0x5c04f000);
  cVar1 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  if (*in_EAX != '\0' && SCARRY1(cVar1,param_2) == *in_EAX < '\0') {
    *in_EAX = *in_EAX + param_2;
    *(char *)(unaff_EBP + -0x5a82f000) =
         *(char *)(unaff_EBP + -0x5a82f000) + (char)((uint)in_EAX >> 8);
    *in_EAX = *in_EAX + param_2;
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  *unaff_EDI = unaff_EBX;
  DAT_1006b144 = *unaff_EDI;
  **(undefined4 **)((int)uVar3 + 0x24) = 0;
  return;
}



/* ==== FUN_1000a6c0 @ 1000a6c0 ==== 
 * signature: undefined __stdcall FUN_1000a6c0(int param_1, int param_2)
 * body: 1000a6c0-1000a806
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000a6c0(int param_1,int param_2)

{
  undefined *puVar1;
  short sVar2;
  undefined4 *puVar3;
  short sVar4;
  undefined **ppuVar5;
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = DAT_100374a0;
  sVar2 = 0;
  local_8 = 0;
  if (DAT_100374a0 < DAT_100374b0) {
    local_10 = DAT_100374a0 * 2;
    local_18 = &DAT_100374a8 + DAT_100374a0;
    do {
      local_14 = DAT_1003749c;
      if (DAT_1003749c < *local_18) {
        ppuVar5 = &PTR_DAT_10025350 + local_10 + DAT_1003749c;
        puVar3 = (undefined4 *)(param_1 + (local_10 + DAT_1003749c) * 0x38);
        sVar4 = sVar2;
        do {
          puVar1 = *ppuVar5;
          FUN_10016a70((int)puVar1,puVar3,-1,param_2,DAT_1006b184);
          local_8 = local_8 + *(int *)(puVar1 + 0x13e0);
          *(ushort *)(puVar1 + 0x140a) = *(ushort *)(puVar1 + 0x140a) | *(ushort *)(puVar1 + 0x1408)
          ;
          sVar2 = *(short *)puVar3[9];
          if (*(short *)puVar3[9] <= sVar4) {
            sVar2 = sVar4;
          }
          ppuVar5 = ppuVar5 + 1;
          puVar3 = puVar3 + 0xe;
          local_14 = local_14 + 1;
          sVar4 = sVar2;
        } while (local_14 < *local_18);
      }
      local_10 = local_10 + 2;
      local_18 = local_18 + 1;
      local_c = local_c + 1;
    } while (local_c < DAT_100374b0);
  }
  _DAT_1006b160 = local_8;
  return;
}



/* ==== FUN_1000a810 @ 1000a810 ==== 
 * signature: undefined __stdcall FUN_1000a810(int param_1, int param_2)
 * body: 1000a810-1000aac3
 */

void FUN_1000a810(int param_1,int param_2)

{
  uint *puVar1;
  undefined *puVar2;
  short *psVar3;
  uint uVar4;
  undefined **ppuVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int local_10;
  int local_c;
  int local_8;
  int *local_4;
  
  local_c = DAT_100374a0;
  if (DAT_100374a0 < DAT_100374b0) {
    local_10 = DAT_100374a0 * 2;
    piVar6 = &DAT_100374a8 + DAT_100374a0;
    do {
      if (DAT_1003749c < *piVar6) {
        ppuVar5 = &PTR_DAT_10025350 + local_10 + DAT_1003749c;
        piVar7 = (int *)(param_1 + (local_10 + DAT_1003749c) * 0x38);
        iVar9 = DAT_1003749c;
        do {
          puVar2 = *ppuVar5;
          ppuVar5 = ppuVar5 + 1;
          iVar9 = iVar9 + 1;
          FUN_10017560(piVar7,(int)puVar2,DAT_1006b184);
          piVar7 = piVar7 + 0xe;
        } while (iVar9 < *piVar6);
      }
      piVar6 = piVar6 + 1;
      local_c = local_c + 1;
      local_10 = local_10 + 2;
    } while (local_c < DAT_100374b0);
  }
  DAT_1006b144 = 0;
  local_c = DAT_100374a0;
  if (DAT_100374a0 < DAT_100374b0) {
    local_10 = DAT_100374a0 * 2;
    piVar6 = &DAT_100374a8 + DAT_100374a0;
    do {
      if (DAT_1003749c < *piVar6) {
        ppuVar5 = &PTR_DAT_10025350 + local_10 + DAT_1003749c;
        puVar8 = (undefined4 *)(param_1 + (local_10 + DAT_1003749c) * 0x38);
        iVar9 = DAT_1003749c;
        do {
          puVar2 = *ppuVar5;
          uVar4 = 0x240;
          if (*(int *)(puVar2 + 0x14a8) != 0) {
            uVar4 = 0x240 - *(int *)(puVar2 + 0x12a0);
          }
          ppuVar5 = ppuVar5 + 1;
          iVar9 = iVar9 + 1;
          FUN_1000b7c0(puVar8[0xc],(short *)*puVar8,(int *)puVar8[10],(int *)(puVar2 + 0x1200),uVar4
                       ,0,&local_8);
          DAT_1006b144 = DAT_1006b144 + local_8;
          puVar8 = puVar8 + 0xe;
        } while (iVar9 < *piVar6);
      }
      piVar6 = piVar6 + 1;
      local_c = local_c + 1;
      local_10 = local_10 + 2;
    } while (local_c < DAT_100374b0);
  }
  DAT_1006b14c = FUN_10009b20(param_1,0);
  if ((int)*(short *)(param_2 + 8) + (int)*(short *)(param_2 + 0xc) < DAT_1006b14c + DAT_1006b144) {
    do {
      DAT_1006b144 = 0;
      local_c = DAT_100374a0;
      if (DAT_100374a0 < DAT_100374b0) {
        local_10 = DAT_100374a0 * 2;
        local_4 = &DAT_100374a8 + DAT_100374a0;
        do {
          if (DAT_1003749c < *local_4) {
            ppuVar5 = &PTR_DAT_10025350 + local_10 + DAT_1003749c;
            piVar6 = (int *)(param_1 + (local_10 + DAT_1003749c) * 0x38);
            iVar9 = DAT_1003749c;
            do {
              puVar2 = *ppuVar5;
              *(short *)piVar6[9] = *(short *)piVar6[9] + 2;
              FUN_10016500((int)(puVar2 + 0x900),(undefined2 *)piVar6[0xc],*(int *)(puVar2 + 0x129c)
                           ,(short *)piVar6[9],*piVar6,(int *)(puVar2 + 0x1200),(int *)0x0,
                           (int *)(puVar2 + 0x14a8));
              uVar4 = 0x240;
              if (*(int *)(puVar2 + 0x14a8) != 0) {
                uVar4 = 0x240 - *(int *)(puVar2 + 0x12a0);
              }
              puVar1 = (uint *)(piVar6 + 0xc);
              psVar3 = (short *)*piVar6;
              ppuVar5 = ppuVar5 + 1;
              piVar7 = piVar6 + 10;
              piVar6 = piVar6 + 0xe;
              iVar9 = iVar9 + 1;
              FUN_1000b7c0(*puVar1,psVar3,(int *)*piVar7,(int *)(puVar2 + 0x1200),uVar4,0,&local_8);
              DAT_1006b144 = DAT_1006b144 + local_8;
            } while (iVar9 < *local_4);
          }
          local_10 = local_10 + 2;
          local_4 = local_4 + 1;
          local_c = local_c + 1;
        } while (local_c < DAT_100374b0);
      }
    } while ((int)*(short *)(param_2 + 8) + (int)*(short *)(param_2 + 0xc) <
             DAT_1006b14c + DAT_1006b144);
  }
  return;
}



/* ==== FUN_1000aad0 @ 1000aad0 ==== 
 * signature: undefined4 __stdcall FUN_1000aad0(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6)
 * body: 1000aad0-1000b4e6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000aad0(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6)

{
  float fVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined4 *extraout_ECX;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int *piVar10;
  undefined **ppuVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 extraout_ST1;
  float10 fVar16;
  longlong lVar17;
  double local_38;
  int local_30;
  double local_2c;
  int local_24;
  int *local_20;
  int local_1c;
  undefined4 local_18;
  int *local_14;
  undefined **local_10;
  int local_c;
  int local_8;
  int local_4;
  
  DAT_100374b0 = param_2 + param_1;
  DAT_1003749c = param_3;
  DAT_100374a0 = param_1;
  DAT_100374a4 = 0;
  piVar6 = &DAT_100374a8;
  do {
    iVar8 = *param_4;
    param_4 = param_4 + 1;
    piVar10 = piVar6 + 1;
    DAT_100374a4 = DAT_100374a4 + iVar8 + param_3;
    *piVar6 = iVar8 + param_3;
    piVar6 = piVar10;
  } while (piVar10 < &DAT_100374b0);
  local_24 = param_1;
  DAT_10037498 = 0.0;
  if (param_1 < DAT_100374b0) {
    local_38 = (double)CONCAT44(local_38._4_4_,param_1 * 2);
    local_2c = (double)CONCAT44(local_2c._4_4_,&DAT_100374a8 + param_1);
    do {
      if (DAT_1003749c < *local_2c._0_4_) {
        ppuVar11 = &PTR_DAT_10025350 + (int)local_38._0_4_ + DAT_1003749c;
        piVar6 = (int *)(param_5 + ((int)local_38._0_4_ + DAT_1003749c) * 0x38);
        iVar8 = DAT_1003749c;
        do {
          pfVar9 = (float *)*ppuVar11;
          fVar12 = (float10)FUN_10016e70(*piVar6,(float *)piVar6[0xb],piVar6[0xc],pfVar9);
          if (fVar12 <= (float10)DAT_10037498) {
            fVar12 = (float10)DAT_10037498;
          }
          DAT_10037498 = (float)fVar12;
          ppuVar11 = ppuVar11 + 1;
          piVar6 = piVar6 + 0xe;
          iVar8 = iVar8 + 1;
          pfVar9[0x4a9] = 0.0;
        } while (iVar8 < *local_2c._0_4_);
      }
      local_38 = (double)CONCAT44(local_38._4_4_,(int)local_38._0_4_ + 2);
      local_2c = (double)CONCAT44(local_2c._4_4_,(int)local_2c._0_4_ + 4);
      local_24 = local_24 + 1;
    } while (local_24 < DAT_100374b0);
  }
  lVar17 = FUN_10016470(DAT_10037498);
  local_4 = (int)(short)lVar17;
  DAT_1006b184 = 0x3f800000;
  if ((DAT_10025320 & 0xc80) == 0) goto LAB_1000ae8d;
  if ((DAT_10025320 & 0x800) == 0) {
    local_38 = (double)(int)*(short *)(param_6 + 0x14);
    local_2c = (double)(int)*(short *)(param_6 + 8);
    if (local_38 * 0.3 <= local_2c) {
      if (local_38 * 0.4 <= local_2c) {
        if (local_38 * 0.5 <= local_2c) {
          if (local_38 * 0.65 <= local_2c) {
            if (local_38 * 0.8 <= local_2c) {
              if (local_38 * 0.9 <= local_2c) goto LAB_1000ad0b;
              _DAT_1002539c = 0.1;
            }
            else {
              _DAT_1002539c = 0.2;
            }
          }
          else {
            _DAT_1002539c = 0.3;
          }
        }
        else {
          _DAT_1002539c = 0.4;
        }
      }
      else {
        _DAT_1002539c = 0.5;
      }
    }
    else {
      _DAT_1002539c = 0.6;
    }
  }
  else {
LAB_1000ad0b:
    _DAT_1002539c = 0.0;
  }
  local_24 = DAT_100374a0;
  if (DAT_100374a0 < DAT_100374b0) {
    fVar13 = (float10)3000.0;
    fVar14 = (float10)1e-08;
    fVar12 = (float10)0.0;
    local_8 = DAT_100374a0 * 2;
    local_14 = &DAT_100374a8 + DAT_100374a0;
    do {
      local_c = DAT_1003749c;
      if (DAT_1003749c < *local_14) {
        local_20 = (int *)(param_5 + 0xc + (local_8 + DAT_1003749c) * 0x38);
        local_10 = &PTR_DAT_10025350 + local_8 + DAT_1003749c;
        do {
          iVar8 = 0;
          puVar2 = *local_10;
          *(undefined4 *)(puVar2 + 0x12a4) = 0;
          pfVar7 = (float *)*local_20;
          pfVar9 = (float *)(puVar2 + 0x1344);
          piVar6 = local_20;
          if (0 < *(int *)(puVar2 + 0x129c)) {
            do {
              if (fVar12 == (float10)*pfVar7) {
                local_38 = (double)CONCAT44(local_38._4_4_,0x3f666666);
              }
              else {
                local_38 = (double)CONCAT44(local_38._4_4_,*pfVar9 / *pfVar7);
              }
              if ((int)local_38._0_4_ < 0x3f800001) {
LAB_1000ae2d:
                fVar15 = (float10)*pfVar9 * (float10)1.1;
              }
              else {
                fVar1 = *pfVar9;
                local_2c = (double)fVar1;
                if ((float10)fVar1 <= fVar14) goto LAB_1000ae2d;
                fVar15 = (float10)local_38._0_4_;
                local_38 = (double)local_38._0_4_;
                if (fVar13 <= fVar15) {
                  fVar15 = (float10)fVar1 * (float10)0.0003 *
                           ((float10)1.0 - (float10)_DAT_1002539c);
                }
                else {
                  fVar16 = fVar12;
                  fVar13 = fVar14;
                  fVar15 = (float10)FUN_10019412(piVar6);
                  fVar15 = fVar15 * (float10)*pfVar7;
                  piVar6 = extraout_ECX;
                  fVar12 = extraout_ST1;
                  fVar14 = fVar16;
                }
              }
              *pfVar7 = (float)fVar15;
              pfVar7 = pfVar7 + 1;
              pfVar9 = pfVar9 + 1;
              iVar8 = iVar8 + 1;
            } while (iVar8 < *(int *)(puVar2 + 0x129c));
          }
          local_c = local_c + 1;
          local_20 = local_20 + 0xe;
          local_10 = local_10 + 1;
        } while (local_c < *local_14);
      }
      local_8 = local_8 + 2;
      local_14 = local_14 + 1;
      local_24 = local_24 + 1;
    } while (local_24 < DAT_100374b0);
  }
LAB_1000ae8d:
  DAT_10037494 = 0;
  DAT_100374b8 = 0;
  iVar8 = FUN_1000b6a0(param_5,(short)local_4);
  if (iVar8 == 0) {
    return 0;
  }
  bVar3 = false;
  FUN_1000a1d0(param_5,param_6,&local_30,&local_18,0);
  _DAT_1006b190 = 0x7f7fffff;
  if ((DAT_10025320 & 0xc00) == 0) {
    do {
      DAT_10037494 = DAT_10037494 + 1;
      DAT_100374b8 = 1;
      iVar8 = FUN_1000b6a0(param_5,(short)local_4);
      if (iVar8 == 0) {
        return 0;
      }
      iVar4 = FUN_1000a1d0(param_5,param_6,&local_30,&local_18,0);
      iVar8 = FUN_1000b4f0(param_5,0x20,local_30,&local_1c);
      if (iVar8 == 0) {
        return 0;
      }
      fVar12 = FUN_10009bc0(param_5);
      _DAT_1006b198 = (float)fVar12;
      local_38 = (double)CONCAT44(local_38._4_4_,_DAT_1006b198);
      if ((int)_DAT_1006b198 < 0x3f800001) {
        bVar3 = true;
      }
      FUN_10005c50(DAT_100374a0,DAT_100374b0,DAT_1003749c,0x100374a8,DAT_100374b8,param_5,0x10025350
                   ,&DAT_1006b140,0);
      FUN_10005c50(DAT_100374a0,DAT_100374b0,DAT_1003749c,0x100374a8,DAT_100374b8,param_5,0x10025350
                   ,&DAT_1006b140,1);
      _DAT_1006b198 = local_38._0_4_;
      iVar8 = FUN_1000a6c0(param_5,6);
      if ((((iVar8 == 0) || (iVar4 != 0)) && ((int)DAT_100374b8 < DAT_1002532c)) &&
         (iVar8 = FUN_10006000(), iVar8 != 0)) {
        DAT_100374b8 = DAT_100374b8 + 1;
        iVar4 = FUN_1000a1d0(param_5,param_6,&local_30,&local_18,0);
        iVar8 = FUN_1000b4f0(param_5,8,local_30,&local_1c);
        if (iVar8 == 0) {
          return 0;
        }
        fVar12 = FUN_10009bc0(param_5);
        local_38 = (double)CONCAT44(local_38._4_4_,(float)fVar12);
        FUN_10005c50(DAT_100374a0,DAT_100374b0,DAT_1003749c,0x100374a8,DAT_100374b8,param_5,
                     0x10025350,&DAT_1006b140,0);
        if (bVar3) {
          if (!bVar3) {
            FUN_10004db0(1,0);
            return 0;
          }
          if ((local_30 < DAT_1006b194) && ((int)local_38._0_4_ < 0x3f800001)) {
LAB_1000b176:
            _DAT_1006b198 = local_38._0_4_;
            DAT_1006b194 = local_30;
            FUN_10005c50(DAT_100374a0,DAT_100374b0,DAT_1003749c,0x100374a8,DAT_100374b8,param_5,
                         0x10025350,&DAT_1006b140,1);
          }
        }
        else if (local_38._0_4_ < _DAT_1006b198) {
          if ((int)local_38._0_4_ < 0x3f800001) {
            bVar3 = true;
          }
          goto LAB_1000b176;
        }
      }
      iVar8 = 3;
      while (((iVar8 = FUN_1000a6c0(param_5,iVar8), iVar8 == 0 || (iVar4 != 0)) &&
             (((int)DAT_100374b8 < DAT_1002532c && (iVar4 = FUN_10006000(), iVar4 != 0))))) {
        DAT_100374b8 = DAT_100374b8 + 1;
        iVar4 = FUN_1000a1d0(param_5,param_6,&local_30,&local_18,iVar8);
        iVar8 = FUN_1000b4f0(param_5,1,local_30,&local_1c);
        if (iVar8 == 0) {
          return 0;
        }
        fVar12 = FUN_10009bc0(param_5);
        local_38 = (double)CONCAT44(local_38._4_4_,(float)fVar12);
        FUN_10005c50(DAT_100374a0,DAT_100374b0,DAT_1003749c,0x100374a8,DAT_100374b8,param_5,
                     0x10025350,&DAT_1006b140,0);
        if (bVar3) {
          if (!bVar3) {
            FUN_10004db0(1,0);
            return 0;
          }
          if ((local_30 < DAT_1006b194) && ((int)local_38._0_4_ < 0x3f800001)) {
LAB_1000b310:
            _DAT_1006b198 = local_38._0_4_;
            DAT_1006b194 = local_30;
            FUN_10005c50(DAT_100374a0,DAT_100374b0,DAT_1003749c,0x100374a8,DAT_100374b8,param_5,
                         0x10025350,&DAT_1006b140,1);
          }
        }
        else if (local_38._0_4_ < _DAT_1006b198) {
          if ((int)local_38._0_4_ < 0x3f800001) {
            bVar3 = true;
          }
          goto LAB_1000b310;
        }
        iVar8 = 1;
      }
      DAT_100374b8 = DAT_100374b8 | 0x1000;
      uVar5 = FUN_10005e00(DAT_100374a0,DAT_100374b0,DAT_1003749c,0x100374a8,param_5,0x10025350,
                           &DAT_1006b140,(uint)((DAT_10025320 & 1) == 0));
      DAT_100374b8 = uVar5 | 0x2000;
      iVar8 = FUN_1000a1d0(param_5,param_6,&local_30,&local_18,iVar8);
      DAT_100374b8 = uVar5;
    } while ((iVar8 != 0) && (DAT_10037494 < DAT_10025330));
  }
  else {
    FUN_1000a810(param_5,param_6);
  }
  local_24 = DAT_100374a0;
  if (DAT_100374a0 < DAT_100374b0) {
    local_2c = (double)CONCAT44(local_2c._4_4_,DAT_100374a0 * 2);
    local_20 = &DAT_100374a8 + DAT_100374a0;
    do {
      if (DAT_1003749c < *local_20) {
        ppuVar11 = &PTR_DAT_10025350 + (int)local_2c._0_4_ + DAT_1003749c;
        piVar6 = (int *)(param_5 + ((int)local_2c._0_4_ + DAT_1003749c) * 0x38);
        iVar8 = DAT_1003749c;
        do {
          puVar2 = *ppuVar11;
          FUN_100171d0(piVar6,(int)puVar2,2);
          if ((DAT_10025320 & 8) != 0) {
            FUN_1000bc70(piVar6[0xc],(short *)*piVar6,(int *)piVar6[10],(int *)(puVar2 + 0x1200),
                         (int *)&local_38);
          }
          ppuVar11 = ppuVar11 + 1;
          FUN_10017180((short *)piVar6[0xc],(short *)piVar6[0xc],(float *)piVar6[0xb],
                       *(int *)(puVar2 + 0x12a0));
          iVar4 = iVar8 + 1;
          FUN_10015120((undefined4 *)piVar6[9],iVar8);
          piVar6 = piVar6 + 0xe;
          iVar8 = iVar4;
        } while (iVar4 < *local_20);
      }
      local_2c = (double)CONCAT44(local_2c._4_4_,(int)local_2c._0_4_ + 2);
      local_20 = local_20 + 1;
      local_24 = local_24 + 1;
    } while (local_24 < DAT_100374b0);
  }
  DAT_100374b8 = DAT_100374b8 | 0x4000;
  return 1;
}



/* ==== FUN_1000b4f0 @ 1000b4f0 ==== 
 * signature: undefined4 __stdcall FUN_1000b4f0(int param_1, int param_2, int param_3, int * param_4)
 * body: 1000b4f0-1000b69f
 */

undefined4 FUN_1000b4f0(int param_1,int param_2,int param_3,int *param_4)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined **ppuVar6;
  int local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_4 = param_2;
  local_24 = 0;
  do {
    local_10 = 0;
    local_c = 0;
    local_14 = DAT_100374a0;
    if (DAT_100374a0 < DAT_100374b0) {
      local_18 = DAT_100374a0 * 2;
      local_20 = &DAT_100374a8 + DAT_100374a0;
      do {
        if (DAT_1003749c < *local_20) {
          ppuVar6 = &PTR_DAT_10025350 + local_18 + DAT_1003749c;
          piVar4 = (int *)(param_1 + (local_18 + DAT_1003749c) * 0x38);
          iVar5 = DAT_1003749c;
          do {
            puVar1 = *ppuVar6;
            *(short *)piVar4[9] = *(short *)piVar4[9] + (short)local_24;
            iVar2 = FUN_10016500((int)(puVar1 + 0x900),(undefined2 *)piVar4[0xc],
                                 *(int *)(puVar1 + 0x129c),(short *)piVar4[9],*piVar4,
                                 (int *)(puVar1 + 0x1200),(int *)0x0,&local_8);
            if (iVar2 == 0) {
              return 0;
            }
            uVar3 = 0x240;
            if (local_8 != 0) {
              uVar3 = 0x240 - *(int *)(puVar1 + 0x12a0);
            }
            iVar2 = FUN_1000b7c0(piVar4[0xc],(short *)*piVar4,(int *)piVar4[10],
                                 (int *)(puVar1 + 0x1200),uVar3,0,&local_1c);
            if (iVar2 == 0) {
              return 0;
            }
            local_10 = local_10 + local_1c;
            if (0xf37 < local_1c) {
              local_c = 1;
            }
            iVar5 = iVar5 + 1;
            ppuVar6 = ppuVar6 + 1;
            piVar4 = piVar4 + 0xe;
          } while (iVar5 < *local_20);
        }
        local_18 = local_18 + 2;
        local_20 = local_20 + 1;
        local_14 = local_14 + 1;
      } while (local_14 < DAT_100374b0);
    }
    *param_4 = param_3 - local_10;
    local_24 = FUN_100162e0(param_3 - local_10,param_2,&local_4);
    if ((local_c == 1) && (local_24 == 0)) {
      local_24 = 1;
    }
    if (local_24 == 0) {
      return 1;
    }
  } while( true );
}



/* ==== FUN_1000b6a0 @ 1000b6a0 ==== 
 * signature: undefined4 __stdcall FUN_1000b6a0(int param_1, undefined2 param_2)
 * body: 1000b6a0-1000b7bf
 */

undefined4 FUN_1000b6a0(int param_1,undefined2 param_2)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  undefined **ppuVar4;
  undefined4 *puVar5;
  int *local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_4 = DAT_100374a0;
  if (DAT_100374a0 < DAT_100374b0) {
    local_8 = DAT_100374a0 * 2;
    local_10 = &DAT_100374a8 + DAT_100374a0;
    do {
      local_c = DAT_1003749c;
      if (DAT_1003749c < *local_10) {
        ppuVar4 = &PTR_DAT_10025350 + local_8 + DAT_1003749c;
        piVar3 = (int *)(param_1 + (local_8 + DAT_1003749c) * 0x38);
        do {
          puVar1 = *ppuVar4;
          FUN_10016e50((undefined4 *)piVar3[9]);
          if ((DAT_10025320._1_1_ & 0xc) == 0) {
            *(undefined2 *)piVar3[9] = param_2;
          }
          else {
            *(undefined2 *)piVar3[9] = 0;
            puVar5 = (undefined4 *)piVar3[0xc];
            for (iVar2 = 0x120; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar5 = 0;
              puVar5 = puVar5 + 1;
            }
            *(undefined4 *)(puVar1 + 0x14a8) = 0;
            puVar5 = (undefined4 *)(puVar1 + 0x140c);
            for (iVar2 = 0x27; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar5 = 0;
              puVar5 = puVar5 + 1;
            }
          }
          iVar2 = FUN_10015d90(piVar3[9],*piVar3,*(int *)(puVar1 + 0x129c));
          if (iVar2 == 0) {
            return 0;
          }
          ppuVar4 = ppuVar4 + 1;
          piVar3 = piVar3 + 0xe;
          local_c = local_c + 1;
          *(undefined2 *)(puVar1 + 0x140a) = 0;
        } while (local_c < *local_10);
      }
      local_8 = local_8 + 2;
      local_10 = local_10 + 1;
      local_4 = local_4 + 1;
    } while (local_4 < DAT_100374b0);
  }
  return 1;
}



/* ==== FUN_1000b7c0 @ 1000b7c0 ==== 
 * signature: undefined4 __stdcall FUN_1000b7c0(uint param_1, short * param_2, int * param_3, int * param_4, uint param_5, int param_6, int * param_7)
 * body: 1000b7c0-1000bad8
 */

undefined4
FUN_1000b7c0(uint param_1,short *param_2,int *param_3,int *param_4,uint param_5,int param_6,
            int *param_7)

{
  int iVar1;
  bool bVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined *puVar5;
  int iVar6;
  uint uVar7;
  short *psVar8;
  short *psVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  int *piVar15;
  uint *puVar16;
  longlong lVar17;
  uint *local_24c;
  uint local_248;
  int local_244;
  int local_240;
  byte *local_23c;
  uint local_238;
  int local_234;
  int local_230;
  int local_22c;
  byte *local_228;
  int local_220 [7];
  uint local_204 [33];
  byte local_180 [384];
  
  *param_7 = 0;
  if ((param_5 & 1) != 0) {
    param_5 = param_5 - 1;
  }
  local_248 = param_1 + param_5 * -2 + 0x47e;
  if ((int)param_5 < 0x240) {
    FUN_1000c9d0(&local_248);
    if (local_248 <= param_1) {
      FUN_10004db0(1,0);
      return 0;
    }
    if (param_6 != 2) {
      puVar5 = FUN_10013e60(1);
      iVar6 = *(int *)(puVar5 + 4);
      puVar5 = FUN_10013e60(0);
      iVar6 = FUN_1000ca00(&local_248,param_3,param_3 + 1,param_1,*(int *)(puVar5 + 4),iVar6);
      *param_7 = iVar6;
      param_3[2] = iVar6;
    }
    iVar6 = ((int)(local_248 - param_1) >> 1) + 1;
    param_3[3] = iVar6 >> 1;
    lVar17 = FUN_1000bae0(iVar6,param_2,local_220 + 6,local_180,param_6,&local_240);
    if ((int)lVar17 == 0) {
      return 0;
    }
    local_234 = 0x7fffffff;
    pbVar4 = local_180;
    pbVar3 = local_228;
    while (local_228 = pbVar4, bVar2 = 0 < local_240, local_240 = local_240 + -1,
          local_23c = local_228, bVar2) {
      psVar9 = param_2 + 6;
      local_22c = 0;
      local_244 = param_3[3] * 2;
      if (0 < local_220[6]) {
        piVar11 = param_4;
        local_24c = local_204;
        do {
          iVar14 = 0;
          local_238 = (uint)*local_23c;
          local_23c = local_23c + 1;
          *local_24c = local_238;
          uVar12 = 0;
          iVar6 = iVar14;
          if ((0 < local_244) && (local_230 = 0, psVar8 = psVar9, uVar7 = uVar12, local_238 != 0)) {
            do {
              uVar12 = (uint)*(short *)(param_1 + *piVar11 * 2);
              piVar11 = piVar11 + 1;
              if ((int)uVar12 <= (int)uVar7) {
                uVar12 = uVar7;
              }
              psVar9 = psVar8 + 1;
              iVar14 = iVar14 + *psVar8;
              iVar6 = local_244;
            } while ((iVar14 < local_244) &&
                    (local_230 = local_230 + 1, psVar8 = psVar9, uVar7 = uVar12, iVar6 = iVar14,
                    local_230 < (int)local_238));
          }
          local_244 = local_244 - iVar6;
          local_24c[1] = iVar6 >> 1;
          iVar6 = 0;
          local_24c[2] = uVar12;
          if (DAT_10030578 < (int)uVar12) {
            piVar15 = &DAT_10030578;
            do {
              piVar15 = piVar15 + 6;
              iVar6 = iVar6 + 1;
            } while (*piVar15 < (int)uVar12);
          }
          uVar7 = 0;
          puVar13 = &DAT_1003057c + iVar6 * 6;
          local_24c[10] = (uint)(&PTR_FUN_1003058c)[iVar6 * 6];
          uVar12 = *puVar13;
          if (-1 < (int)uVar12) {
            puVar16 = local_24c + 4;
            do {
              *puVar16 = uVar12;
              puVar13 = puVar13 + 1;
              puVar16 = puVar16 + 1;
              uVar7 = uVar7 + 1;
              uVar12 = *puVar13;
            } while (-1 < (int)uVar12);
          }
          local_22c = local_22c + 1;
          local_24c[3] = uVar7;
          local_24c = local_24c + 0xb;
        } while (local_22c < local_220[6]);
      }
      iVar6 = FUN_1000cac0(local_220 + 6,param_1,local_220,local_220 + 3);
      pbVar4 = local_23c;
      pbVar3 = local_228;
      if (iVar6 < local_234) {
        if (0 < local_220[6]) {
          iVar10 = 0;
          piVar11 = param_3 + 9;
          iVar14 = local_220[6];
          do {
            iVar1 = *(int *)((int)local_220 + iVar10 + 0xc);
            *piVar11 = *(int *)((int)local_220 + iVar10);
            iVar10 = iVar10 + 4;
            piVar11[-3] = iVar1;
            piVar11 = piVar11 + 1;
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
        }
        iVar14 = *local_228 - 1;
        if (iVar14 < 1) {
          iVar14 = 0;
        }
        param_3[4] = iVar14;
        iVar14 = local_228[1] - 1;
        if (iVar14 < 1) {
          iVar14 = 0;
        }
        param_3[5] = iVar14;
        pbVar4 = local_23c;
        local_234 = iVar6;
      }
    }
    iVar6 = *param_7;
    *param_7 = local_234 + iVar6;
    param_3[0xf] = local_234 + iVar6;
    if (*param_7 < 0) {
      local_228 = pbVar3;
      FUN_10004db0(1,0x4002);
      return 0;
    }
  }
  else {
    for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
  }
  return 1;
}



/* ==== FUN_1000bae0 @ 1000bae0 ==== 
 * signature: longlong __stdcall FUN_1000bae0(int param_1, short * param_2, undefined4 * param_3, undefined1 * param_4, undefined4 param_5, int * param_6)
 * body: 1000bae0-1000bc54
 */

longlong FUN_1000bae0(int param_1,short *param_2,undefined4 *param_3,undefined1 *param_4,
                     undefined4 param_5,int *param_6)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  uint extraout_EDX;
  int iVar5;
  longlong lVar6;
  
  if (*param_2 == 0) {
    iVar5 = 0;
    *param_3 = 3;
    if (0 < param_1) {
      psVar4 = param_2 + 6;
      do {
        param_2 = psVar4 + 1;
        iVar5 = iVar5 + 1;
        param_1 = param_1 - *psVar4;
        psVar4 = param_2;
      } while (0 < param_1);
    }
    uVar1 = (undefined1)iVar5;
    switch(param_5) {
    case 0:
      lVar6 = __ftol();
      param_2 = (short *)((ulonglong)lVar6 >> 0x20);
      iVar2 = (int)lVar6;
      if (iVar5 == 1) {
        iVar2 = 1;
      }
      if (0x10 < iVar2) {
        iVar2 = 0x10;
      }
      iVar5 = iVar5 - iVar2;
      *param_4 = (char)iVar2;
      iVar2 = iVar5 + 1 >> 1;
      if (iVar5 == 1) {
        iVar2 = 1;
      }
      if (8 < iVar2) {
        iVar2 = 8;
      }
      param_4[1] = (char)iVar2;
      param_4[2] = (char)iVar5 - (char)iVar2;
      break;
    case 1:
      iVar2 = 1;
      *param_6 = 0;
      do {
        if (iVar5 - iVar2 < 1) break;
        iVar3 = 1;
        do {
          param_2 = (short *)((iVar5 - iVar2) - iVar3);
          if ((int)param_2 < 1) break;
          *param_4 = (char)iVar2;
          param_4[1] = (char)iVar3;
          param_4[2] = (char)param_2;
          param_4 = param_4 + 3;
          iVar3 = iVar3 + 1;
          *param_6 = *param_6 + 1;
        } while (iVar3 < 9);
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0x11);
      if (*param_6 == 0) {
        if (0 < iVar5) {
          uVar1 = 1;
        }
        *param_4 = uVar1;
        iVar5 = iVar5 + -1;
        if (iVar5 < 1) {
          iVar5 = 0;
        }
        param_4[1] = (char)iVar5;
        param_4[2] = 0;
        *param_6 = *param_6 + 1;
      }
      goto LAB_1000bc46;
    case 2:
    case 3:
      *param_4 = uVar1;
      param_4[1] = 0;
      goto LAB_1000bc38;
    default:
      FUN_10004db0(1,0x4001);
      return (ulonglong)extraout_EDX << 0x20;
    }
  }
  else {
    *param_3 = 2;
    if ((*param_2 == 2) && (param_2[1] == 0)) {
      *param_4 = 9;
    }
    else {
      *param_4 = 8;
    }
    param_4[1] = 0x40;
LAB_1000bc38:
    param_4[2] = 0;
  }
  *param_6 = 1;
LAB_1000bc46:
  return CONCAT44(param_2,1);
}



/* ==== FUN_1000bc55 @ 1000bc55 ==== 
 * signature: undefined __fastcall FUN_1000bc55(undefined4 param_1, undefined2 param_2)
 * body: 1000bc55-1000bc57
 */

/* WARNING: This function may have set the stack pointer */

void __fastcall FUN_1000bc55(undefined4 param_1,undefined2 param_2)

{
  code *pcVar1;
  char *in_EAX;
  undefined4 *unaff_ESI;
  
  out(*unaff_ESI,param_2);
  *in_EAX = *in_EAX + (char)param_2;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bc70 @ 1000bc70 ==== 
 * signature: undefined4 __stdcall FUN_1000bc70(uint param_1, short * param_2, int * param_3, int * param_4, int * param_5)
 * body: 1000bc70-1000bcec
 */

undefined4 FUN_1000bc70(uint param_1,short *param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int local_4;
  
  local_4 = param_3[0xf];
  iVar1 = FUN_1000b7c0(param_1,param_2,param_3,param_4,((0x90 - *param_3) * 2 - param_3[3]) * 2,1,
                       &local_4);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = param_3[0xf];
  *param_5 = local_4 - iVar1;
  if (local_4 - iVar1 < 0) {
    FUN_10004db0(1,0x4000);
    return 0;
  }
  return 1;
}



/* ==== FUN_1000bcf0 @ 1000bcf0 ==== 
 * signature: undefined __stdcall FUN_1000bcf0(void)
 * body: 1000bcf0-1000bd70
 */

void FUN_1000bcf0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  
  iVar3 = 0;
  iVar4 = 0;
  while( true ) {
    iVar1 = iVar3 + -0x80;
    iVar2 = 0x80 - iVar3;
    iVar3 = iVar3 + 1;
    fVar5 = (float10)1.4426950408889634 * (float10)iVar1 * (float10)0.129965096355;
    fVar6 = ROUND(fVar5);
    fVar5 = (float10)f2xm1(fVar5 - fVar6);
    fVar5 = (float10)fscale((float10)1 + fVar5,fVar6);
    *(float *)((int)&DAT_10065a70 + iVar4) = (float)fVar5;
    fVar5 = (float10)1.4426950408889634 * (float10)iVar2 * (float10)0.17328679514;
    fVar6 = ROUND(fVar5);
    fVar5 = (float10)f2xm1(fVar5 - fVar6);
    fVar5 = (float10)fscale((float10)1 + fVar5,fVar6);
    if (0x3ff < iVar4 + 4) break;
    *(float *)((int)&DAT_1005d670 + iVar4) = (float)fVar5;
    iVar4 = iVar4 + 4;
  }
  *(float *)((int)&DAT_1005d670 + iVar4) = (float)fVar5;
  return;
}



/* ==== FUN_1000bd80 @ 1000bd80 ==== 
 * signature: undefined __fastcall FUN_1000bd80(undefined4 param_1)
 * body: 1000bd80-1000bdad
 */

void __fastcall FUN_1000bd80(undefined4 param_1)

{
  undefined4 extraout_ECX;
  int iVar1;
  float10 fVar2;
  
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    fVar2 = (float10)FUN_10019412(param_1);
    *(float *)(iVar1 * 4 + 0x1005da6c) = (float)fVar2;
    param_1 = extraout_ECX;
  } while (iVar1 < 0x2000);
  return;
}



/* ==== FUN_1000bdb0 @ 1000bdb0 ==== 
 * signature: undefined __stdcall FUN_1000bdb0(undefined2 * param_1, int param_2)
 * body: 1000bdb0-1000bdd0
 */

void FUN_1000bdb0(undefined2 *param_1,int param_2)

{
  for (; 0 < param_2; param_2 = param_2 + -1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  return;
}



/* ==== FUN_1000bde0 @ 1000bde0 ==== 
 * signature: undefined __stdcall FUN_1000bde0(undefined4 * param_1, int param_2)
 * body: 1000bde0-1000be01
 */

void FUN_1000bde0(undefined4 *param_1,int param_2)

{
  for (; 0 < param_2; param_2 = param_2 + -1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  return;
}



/* ==== FUN_1000be10 @ 1000be10 ==== 
 * signature: undefined __stdcall FUN_1000be10(short * param_1, int param_2, undefined4 * param_3, int param_4, int param_5)
 * body: 1000be10-1000bea6
 */

void FUN_1000be10(short *param_1,int param_2,undefined4 *param_3,int param_4,int param_5)

{
  byte bVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  psVar2 = *(short **)(param_2 + 0x62);
  bVar1 = 2 - (param_1[0x28] == 0);
  iVar5 = 0;
  if (0 < param_4) {
    local_4 = param_4;
    psVar3 = param_1;
    do {
      psVar3 = psVar3 + 1;
      iVar4 = iVar5 + 0x29;
      iVar5 = iVar5 + 1;
      iVar4 = ((int)*psVar3 << (bVar1 & 0x1f)) + param_1[iVar4] * 8;
      if (param_1[0x2c] != 0) {
        iVar4 = iVar4 + ((int)*psVar2 << (bVar1 & 0x1f));
        psVar2 = psVar2 + 1;
      }
      iVar4 = (iVar4 - *param_1) + 0x80;
      if (iVar4 < 1) {
        iVar4 = 0;
      }
      if (0xfe < iVar4) {
        iVar4 = 0xff;
      }
      if (iVar5 == 3) {
        iVar5 = 0;
      }
      *param_3 = *(undefined4 *)(param_5 + iVar4 * 4);
      local_4 = local_4 + -1;
      param_3 = param_3 + 1;
    } while (local_4 != 0);
  }
  return;
}



/* ==== FUN_1000beb0 @ 1000beb0 ==== 
 * signature: undefined __stdcall FUN_1000beb0(short * param_1, int param_2, undefined4 * param_3, int param_4, int param_5)
 * body: 1000beb0-1000bf0f
 */

void FUN_1000beb0(short *param_1,int param_2,undefined4 *param_3,int param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = 2 - (param_1[0x28] == 0);
  iVar2 = ((int)param_1[param_4 + 1] << (bVar1 & 0x1f)) + param_1[param_4 % 3 + 0x29] * 8;
  if (param_1[0x2c] != 0) {
    iVar2 = iVar2 + ((int)*(short *)(*(int *)(param_2 + 0x62) + param_4 * 2) << (bVar1 & 0x1f));
  }
  *param_3 = *(undefined4 *)(param_5 + 0x200 + (iVar2 - *param_1) * 4);
  return;
}



/* ==== FUN_1000bf10 @ 1000bf10 ==== 
 * signature: undefined __stdcall FUN_1000bf10(short * param_1, float * param_2, short * param_3, float * param_4, int param_5, float * param_6, float * param_7)
 * body: 1000bf10-1000bfd7
 */

void FUN_1000bf10(short *param_1,float *param_2,short *param_3,float *param_4,int param_5,
                 float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float *pfVar5;
  short *psVar6;
  float local_8;
  
  if (0 < param_5) {
    while( true ) {
      param_5 = param_5 + -1;
      fVar1 = *param_4;
      param_4 = param_4 + 1;
      local_8 = 0.0;
      if (0 < *param_3) {
        local_8 = 0.0;
        uVar4 = (int)*param_3 + 1U >> 1;
        pfVar5 = param_2;
        psVar6 = param_1;
        do {
          param_2 = pfVar5 + 2;
          param_1 = psVar6 + 2;
          uVar4 = uVar4 - 1;
          fVar3 = (float)(&DAT_1005da70)[*psVar6] * fVar1 - *pfVar5;
          fVar2 = (float)(&DAT_1005da70)[psVar6[1]] * fVar1 - pfVar5[1];
          local_8 = fVar2 * fVar2 + fVar3 * fVar3 + local_8;
          pfVar5 = param_2;
          psVar6 = param_1;
        } while (uVar4 != 0);
      }
      fVar1 = *param_6;
      param_6 = param_6 + 1;
      if (param_5 < 1) break;
      *param_7 = local_8 / fVar1;
      param_7 = param_7 + 1;
      param_3 = param_3 + 1;
    }
    *param_7 = local_8 / fVar1;
  }
  return;
}



/* ==== FUN_1000bfe0 @ 1000bfe0 ==== 
 * signature: undefined4 __stdcall FUN_1000bfe0(int param_1, float * param_2, float * param_3, short * param_4, int param_5, int param_6)
 * body: 1000bfe0-1000c19f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_1000bfe0(int param_1,float *param_2,float *param_3,short *param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float local_94;
  float local_90;
  float local_8c [35];
  
  local_94 = _DAT_10025550 * _DAT_100253a0 * 2.0;
  if (*param_4 == 2) {
    iVar3 = 3;
    pfVar2 = (float *)(param_1 + 0x37ac);
    pfVar1 = (float *)(param_6 + 0xbc8);
    do {
      FUN_100027f0(1,pfVar2,&local_90,*DAT_100760a0);
      FUN_10008980(local_8c,(float *)&DAT_100253a0,pfVar1,4,0,4,*DAT_100760a0 + -1);
      FUN_100027f0(1,param_3,&local_90,*DAT_100760a0);
      FUN_10008a20(local_8c,pfVar1 + -0x42,0xb);
      FUN_100027f0(1,param_3 + 0xc0,&local_90,*DAT_100760a0);
      FUN_10008a20(local_8c,pfVar1 + -0x21,0xb);
      iVar3 = iVar3 + -1;
      pfVar2 = pfVar2 + 0x40;
      param_3 = param_3 + 0x40;
      pfVar1 = pfVar1 + 0xb;
    } while (iVar3 != 0);
  }
  else {
    if (param_4[1] != *param_4) {
      _DAT_1005d660 = _DAT_1005d660 | 1;
    }
    pfVar1 = (float *)(param_1 + 0x3528);
    FUN_10008ae0(pfVar1,&local_94,pfVar1,4,0,4,0x50);
    pfVar2 = (float *)(param_5 + 0xbc8);
    FUN_100027f0(0,pfVar1,pfVar2,*DAT_1007609c);
    FUN_10008980(pfVar2,(float *)&DAT_100253a0,pfVar2,4,0,4,(int)*DAT_1007609c);
    FUN_100027f0(0,param_2,(float *)(param_5 + 0xac0),*DAT_1007609c);
    FUN_100027f0(0,param_2 + 0x50,(float *)(param_5 + 0xb44),*DAT_1007609c);
  }
  return 1;
}



/* ==== FUN_1000c1a0 @ 1000c1a0 ==== 
 * signature: undefined __stdcall FUN_1000c1a0(int param_1, undefined4 param_2, short param_3)
 * body: 1000c1a0-1000c3a9
 */

void FUN_1000c1a0(int param_1,undefined4 param_2,short param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  float *pfVar3;
  int iVar4;
  float local_90 [36];
  
  if (param_3 == 2) {
    iVar4 = 3;
    puVar2 = (undefined2 *)(param_1 + 0xc4c);
    pfVar3 = (float *)(param_1 + 0x300);
    do {
      FUN_10014b00(pfVar3,local_90,DAT_100760a0 + 2,*DAT_100760a0);
      FUN_10008690(local_90,puVar2,0xc,2);
      FUN_10014b00(pfVar3 + 0x4e,local_90,DAT_100760a0 + 2,*DAT_100760a0);
      FUN_10008690(local_90,puVar2 + 0x24,0xc,2);
      FUN_10014b00(pfVar3 + 0x154,local_90,DAT_100760a0 + 2,*DAT_100760a0);
      FUN_10008690(local_90,puVar2 + 0x48,0xc,2);
      FUN_10014b00(pfVar3 + 0x1a2,local_90,DAT_100760a0 + 2,*DAT_100760a0);
      puVar1 = puVar2 + 0x6c;
      puVar2 = puVar2 + 0xc;
      pfVar3 = pfVar3 + 0x1a;
      FUN_10008690(local_90,puVar1,0xc,2);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  else {
    FUN_10014b00((float *)(param_1 + 0x20),local_90,DAT_1007609c + 2,*DAT_1007609c);
    FUN_10008690(local_90,(undefined2 *)(param_1 + 0xc4c),*DAT_1007609c,2);
    FUN_10014b00((float *)(param_1 + 0xd8),local_90,DAT_1007609c + 2,*DAT_1007609c);
    FUN_10008690(local_90,(undefined2 *)(param_1 + 0xc94),*DAT_1007609c,2);
    FUN_10014b00((float *)(param_1 + 0x6e0),local_90,DAT_1007609c + 2,*DAT_1007609c);
    FUN_10008690(local_90,(undefined2 *)(param_1 + 0xcdc),*DAT_1007609c,2);
    FUN_10014b00((float *)(param_1 + 0x798),local_90,DAT_1007609c + 2,*DAT_1007609c);
    FUN_10008690(local_90,(undefined2 *)(param_1 + 0xd24),*DAT_1007609c,2);
  }
  return;
}



/* ==== FUN_1000c3b0 @ 1000c3b0 ==== 
 * signature: undefined4 __stdcall FUN_1000c3b0(int param_1, int param_2)
 * body: 1000c3b0-1000c472
 */

undefined4 FUN_1000c3b0(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  float *pfVar12;
  int iVar13;
  
  iVar13 = 1 << ((byte)param_2 & 0x1f);
  iVar1 = iVar13 * 2;
  if (0 < iVar1) {
    uVar11 = iVar1 + 7U >> 3;
    pfVar12 = (float *)(param_1 + 8);
    do {
      fVar2 = pfVar12[-2];
      fVar3 = pfVar12[-1];
      uVar11 = uVar11 - 1;
      fVar4 = pfVar12[-2];
      fVar5 = *pfVar12;
      fVar6 = pfVar12[2];
      fVar7 = pfVar12[4];
      fVar8 = pfVar12[-1];
      fVar9 = pfVar12[1];
      fVar10 = pfVar12[3];
      pfVar12[-2] = pfVar12[4] + pfVar12[2] + *pfVar12 + fVar2;
      pfVar12[2] = (*pfVar12 + fVar2) - (pfVar12[4] + pfVar12[2]);
      pfVar12[-1] = pfVar12[3] + pfVar12[5] + fVar3 + pfVar12[1];
      pfVar12[3] = (fVar3 + pfVar12[1]) - (pfVar12[3] + pfVar12[5]);
      *pfVar12 = (fVar10 - pfVar12[5]) + (fVar4 - fVar5);
      pfVar12[4] = (fVar4 - fVar5) - (fVar10 - pfVar12[5]);
      pfVar12[1] = (fVar8 - fVar9) - (fVar6 - fVar7);
      pfVar12[5] = (fVar6 - fVar7) + (fVar8 - fVar9);
      pfVar12 = pfVar12 + 8;
    } while (uVar11 != 0);
  }
  FUN_1000c480(param_1,iVar13,param_2);
  return 1;
}



/* ==== FUN_1000c480 @ 1000c480 ==== 
 * signature: undefined __stdcall FUN_1000c480(int param_1, int param_2, int param_3)
 * body: 1000c480-1000c4bb
 */

void FUN_1000c480(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 4;
  iVar2 = 2;
  if (2 < param_3) {
    do {
      iVar3 = iVar2 + 1;
      FUN_10013870(param_1,iVar1,param_2,iVar2);
      iVar1 = iVar1 * 2;
      iVar2 = iVar3;
    } while (iVar3 < param_3);
  }
  return;
}



/* ==== FUN_1000c4c0 @ 1000c4c0 ==== 
 * signature: undefined4 __stdcall FUN_1000c4c0(float * param_1, float * param_2, float * param_3, uint param_4, int param_5, float * param_6, int param_7)
 * body: 1000c4c0-1000c532
 */

undefined4
FUN_1000c4c0(float *param_1,float *param_2,float *param_3,uint param_4,int param_5,float *param_6,
            int param_7)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  
  iVar2 = param_7;
  pfVar3 = param_2;
  if (0 < param_7) {
    do {
      fVar1 = *param_1;
      param_1 = param_1 + 1;
      *pfVar3 = fVar1;
      iVar2 = iVar2 + -1;
      pfVar3 = pfVar3 + 1;
    } while (iVar2 != 0);
  }
  if (param_7 < param_5) {
    pfVar3 = param_2 + param_7;
    iVar2 = param_5 - param_7;
    do {
      fVar1 = *param_6;
      param_6 = param_6 + 1;
      *pfVar3 = fVar1;
      pfVar3 = pfVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_1000c5c0(param_2,param_3,param_5,param_4 >> 2);
  FUN_1000c540(param_2,param_5);
  return 1;
}



/* ==== FUN_1000c540 @ 1000c540 ==== 
 * signature: undefined __stdcall FUN_1000c540(undefined4 * param_1, int param_2)
 * body: 1000c540-1000c5b3
 */

void FUN_1000c540(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = param_2 / 2;
  iVar6 = 0;
  iVar7 = 0;
  if (iVar2 != 1 && -1 < iVar2 + -1) {
    iVar3 = iVar2 / 2;
    puVar5 = param_1;
    do {
      if (iVar6 < iVar7) {
        uVar1 = param_1[iVar7 * 2];
        param_1[iVar7 * 2] = *puVar5;
        *puVar5 = uVar1;
        uVar1 = param_1[iVar7 * 2 + 1];
        param_1[iVar7 * 2 + 1] = puVar5[1];
        puVar5[1] = uVar1;
      }
      iVar4 = iVar3;
      if (iVar3 <= iVar7) {
        do {
          iVar7 = iVar7 - iVar4;
          iVar4 = iVar4 >> 1;
        } while (iVar4 <= iVar7);
      }
      iVar7 = iVar7 + iVar4;
      puVar5 = puVar5 + 2;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar2 + -1);
  }
  return;
}



/* ==== FUN_1000c5c0 @ 1000c5c0 ==== 
 * signature: undefined __stdcall FUN_1000c5c0(float * param_1, float * param_2, int param_3, int param_4)
 * body: 1000c5c0-1000c608
 */

void FUN_1000c5c0(float *param_1,float *param_2,int param_3,int param_4)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  
  iVar2 = param_3 / 2;
  if (0 < iVar2) {
    pfVar3 = param_1 + param_3 + -1;
    while( true ) {
      *param_1 = *param_2 * *param_1;
      fVar1 = *param_2;
      param_2 = param_2 + param_4;
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) break;
      *pfVar3 = fVar1 * *pfVar3;
      pfVar3 = pfVar3 + -1;
      param_1 = param_1 + 1;
    }
    *pfVar3 = fVar1 * *pfVar3;
  }
  return;
}



/* ==== FUN_1000c610 @ 1000c610 ==== 
 * signature: undefined4 __stdcall FUN_1000c610(int param_1, float * param_2, float * param_3, uint param_4)
 * body: 1000c610-1000c6c9
 */

undefined4 FUN_1000c610(int param_1,float *param_2,float *param_3,uint param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  
  iVar1 = param_1 / 2 + -1;
  *param_2 = param_2[1] + *param_2;
  param_2[1] = 0.0;
  pfVar10 = (float *)((param_4 * iVar1 & 0xfffffffc) + (int)param_3);
  pfVar7 = param_2 + param_1 * 2 + -2;
  iVar9 = param_1 / 2;
  while (iVar8 = iVar1, iVar9 != 0) {
    pfVar11 = param_2 + 2;
    param_3 = (float *)((int)param_3 + (param_4 & 0xfffffffc));
    fVar4 = (*pfVar7 + *pfVar11) * 0.5;
    fVar6 = (pfVar7[1] + param_2[3]) * 0.5;
    fVar2 = pfVar7[1];
    fVar5 = *param_3 * fVar6 + *pfVar10 * (*pfVar7 - fVar4);
    fVar3 = *pfVar10;
    pfVar10 = (float *)((int)pfVar10 - (param_4 & 0xfffffffc));
    fVar3 = (*pfVar7 - fVar4) * *param_3 - fVar3 * fVar6;
    *pfVar7 = fVar4 - fVar5;
    *pfVar11 = fVar4 + fVar5;
    param_2[3] = (fVar6 - fVar2) + fVar3;
    pfVar7[1] = fVar3 - (fVar6 - fVar2);
    pfVar7 = pfVar7 + -2;
    iVar1 = iVar8 + -1;
    param_2 = pfVar11;
    iVar9 = iVar8;
  }
  return 1;
}



/* ==== FUN_1000c6d0 @ 1000c6d0 ==== 
 * signature: undefined __fastcall FUN_1000c6d0(undefined4 param_1)
 * body: 1000c6d0-1000c73f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_1000c6d0(undefined4 param_1)

{
  undefined4 extraout_ECX;
  undefined4 uVar1;
  undefined4 extraout_ECX_00;
  int iVar2;
  float10 fVar3;
  
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    fVar3 = (float10)FUN_10019412(param_1);
    (&DAT_100374bc)[iVar2] = (float)fVar3;
    param_1 = extraout_ECX;
  } while (iVar2 < 0x201);
  iVar2 = 0;
  uVar1 = extraout_ECX;
  do {
    iVar2 = iVar2 + 1;
    fVar3 = (float10)FUN_10019412(uVar1);
    *(float *)(iVar2 * 4 + 0x10037cc4) = (float)fVar3;
    uVar1 = extraout_ECX_00;
  } while (iVar2 < 0x100);
  _DAT_100380c8 = 0x3c800000;
  _DAT_100380cc = 0x38000000;
  return;
}



/* ==== FUN_1000c740 @ 1000c740 ==== 
 * signature: undefined __thiscall FUN_1000c740(void * this, uint * param_1, float * param_2, int param_3)
 * body: 1000c740-1000c7e8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_1000c740(void *this,uint *param_1,float *param_2,int param_3)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  
  if (DAT_100253dc == 0) {
    FUN_1000c6d0(this);
    DAT_100253dc = 1;
  }
  if (0 < param_3) {
    while( true ) {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      uVar4 = uVar1 & 0x7fffc0 | 0x800000;
      iVar3 = (int)uVar4 >> 0xf;
      param_3 = param_3 + -1;
      fVar2 = ((float)(&DAT_100374c0)[iVar3] * _DAT_100380c8 +
              (*(float *)(&DAT_100374c4 + iVar3 * 4) - (float)(&DAT_100374c0)[iVar3]) *
              _DAT_100380cc * (float)(((int)uVar4 >> 6) + iVar3 * -0x200)) *
              *(float *)((int)&DAT_10037cc8 + ((uVar1 & 0x7f800000) >> 0x15));
      if (param_3 == 0) break;
      *param_2 = fVar2;
      param_2 = param_2 + 1;
    }
    *param_2 = fVar2;
  }
  return;
}



/* ==== FUN_1000c7f0 @ 1000c7f0 ==== 
 * signature: undefined __stdcall FUN_1000c7f0(undefined4 * param_1, int * param_2, int * param_3, int param_4, int param_5, int param_6, short param_7, byte param_8, int param_9)
 * body: 1000c7f0-1000c919
 */

void FUN_1000c7f0(undefined4 *param_1,int *param_2,int *param_3,int param_4,int param_5,int param_6,
                 short param_7,byte param_8,int param_9)

{
  uint *puVar1;
  int *piVar2;
  ushort uVar3;
  uint *puVar4;
  int *piVar5;
  short sVar6;
  uint uVar7;
  ushort *puVar8;
  char local_10;
  char local_f;
  short local_e;
  short local_4;
  
  puVar4 = (uint *)*param_2;
  puVar8 = (ushort *)*param_1;
  piVar5 = (int *)*param_3;
  while (0 < param_6) {
    param_6 = param_6 + -1;
    local_4 = 2;
    uVar7 = 0;
    local_e = 0;
    local_10 = '\0';
    local_f = '\0';
    do {
      uVar3 = *puVar8;
      sVar6 = (uVar3 ^ (short)uVar3 >> 0xf) - ((short)uVar3 >> 0xf);
      if (param_9 <= sVar6) {
        local_f = local_f + param_8;
        uVar7 = uVar7 << (param_8 & 0x1f) | sVar6 - param_9;
        sVar6 = (short)param_9;
      }
      puVar8 = puVar8 + 1;
      if (uVar3 != 0) {
        uVar7 = uVar7 * 2;
        if ((short)uVar3 < 0) {
          uVar7 = uVar7 | 1;
        }
        local_f = local_f + '\x01';
        local_10 = local_10 + -1;
      }
      local_e = param_7 * local_e + sVar6;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
    puVar1 = puVar4 + 1;
    *puVar4 = (uint)*(ushort *)(param_4 + local_e * 2);
    piVar2 = piVar5 + 1;
    puVar4 = puVar4 + 2;
    *piVar5 = (uint)*(byte *)(local_e + param_5) + (int)local_10;
    piVar5 = piVar5 + 2;
    *puVar1 = uVar7;
    *piVar2 = (int)local_f;
  }
  *param_1 = puVar8;
  *param_2 = (int)puVar4;
  *param_3 = (int)piVar5;
  return;
}



/* ==== FUN_1000c920 @ 1000c920 ==== 
 * signature: undefined __stdcall FUN_1000c920(undefined4 * param_1, undefined4 * param_2, int * param_3, int param_4, int param_5, int param_6)
 * body: 1000c920-1000c9c2
 */

void FUN_1000c920(undefined4 *param_1,undefined4 *param_2,int *param_3,int param_4,int param_5,
                 int param_6)

{
  short sVar1;
  uint *puVar2;
  short *psVar3;
  short *psVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  uint *puVar8;
  
  psVar4 = (short *)*param_1;
  puVar8 = (uint *)*param_2;
  puVar2 = (uint *)*param_3;
  while (0 < param_6) {
    param_6 = param_6 + -1;
    iVar6 = 0;
    sVar7 = 4;
    do {
      psVar3 = psVar4;
      uVar5 = (int)*psVar3 >> 0x1f;
      sVar7 = sVar7 + -1;
      iVar6 = (((int)*psVar3 ^ uVar5) - uVar5) + iVar6 * 2;
      psVar4 = psVar3 + 1;
    } while (sVar7 != 0);
    uVar5 = (uint)*(ushort *)(param_4 + (short)iVar6 * 2);
    psVar4 = psVar3 + -3;
    sVar7 = 4;
    *puVar2 = (uint)*(byte *)((short)iVar6 + param_5);
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
      if ((sVar1 != 0) && (uVar5 = uVar5 * 2, sVar1 < 0)) {
        uVar5 = uVar5 | 1;
      }
      sVar7 = sVar7 + -1;
    } while (sVar7 != 0);
    *puVar8 = uVar5;
    puVar8 = puVar8 + 1;
    puVar2 = puVar2 + 1;
  }
  *param_1 = psVar4;
  *param_2 = puVar8;
  *param_3 = (int)puVar2;
  return;
}



/* ==== FUN_1000c9d0 @ 1000c9d0 ==== 
 * signature: undefined __stdcall FUN_1000c9d0(undefined4 * param_1)
 * body: 1000c9d0-1000c9f0
 */

void FUN_1000c9d0(undefined4 *param_1)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = (short *)*param_1;
  sVar1 = *psVar2;
  while ((sVar1 == 0 && (psVar2[-1] == 0))) {
    psVar2 = psVar2 + -2;
    sVar1 = *psVar2;
  }
  *param_1 = psVar2;
  return;
}



/* ==== FUN_1000ca00 @ 1000ca00 ==== 
 * signature: int __stdcall FUN_1000ca00(undefined4 * param_1, int * param_2, undefined4 * param_3, int param_4, int param_5, int param_6)
 * body: 1000ca00-1000cabd
 */

int FUN_1000ca00(undefined4 *param_1,int *param_2,undefined4 *param_3,int param_4,int param_5,
                int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  
  iVar3 = 0;
  iVar5 = 0;
  iVar2 = 0;
  for (psVar4 = (short *)*param_1; ((short *)(param_4 + 6U) <= psVar4 && (*psVar4 < 2));
      psVar4 = psVar4 + -4) {
    if (1 < psVar4[-1]) break;
    if (1 < psVar4[-2]) break;
    if (1 < psVar4[-3]) break;
    iVar3 = iVar3 + 1;
    iVar1 = (int)*psVar4 + psVar4[-1] * 2 + psVar4[-2] * 4 + psVar4[-3] * 8;
    iVar2 = iVar2 + (uint)*(byte *)(param_5 + iVar1);
    iVar5 = iVar5 + (uint)*(byte *)(param_6 + iVar1);
  }
  if (iVar5 < iVar2) {
    *param_3 = 1;
    iVar2 = iVar5;
  }
  else {
    *param_3 = 0;
  }
  *param_2 = iVar3;
  *param_1 = psVar4;
  return iVar2;
}



/* ==== FUN_1000cac0 @ 1000cac0 ==== 
 * signature: int __stdcall FUN_1000cac0(int * param_1, int param_2, int * param_3, int * param_4)
 * body: 1000cac0-1000cb52
 */

int FUN_1000cac0(int *param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_8;
  int local_4;
  
  local_4 = 0;
  local_8 = 0;
  if (0 < *param_1) {
    piVar3 = param_1 + 1;
    do {
      piVar2 = piVar3 + 7;
      *param_3 = 0x7fffffff;
      (*(code *)piVar3[10])(param_2,piVar3[1],piVar2);
      iVar1 = 0;
      if (0 < piVar3[3]) {
        do {
          if (*piVar2 < *param_3) {
            *param_3 = *piVar2;
            *param_4 = piVar2[-3];
          }
          piVar2 = piVar2 + 1;
          iVar1 = iVar1 + 1;
        } while (iVar1 < piVar3[3]);
      }
      iVar1 = *param_3;
      piVar2 = piVar3 + 1;
      param_4 = param_4 + 1;
      param_3 = param_3 + 1;
      piVar3 = piVar3 + 0xb;
      local_4 = local_4 + iVar1;
      local_8 = local_8 + 1;
      param_2 = param_2 + *piVar2 * 4;
    } while (local_8 < *param_1);
  }
  return local_4;
}



/* ==== FUN_1000cb60 @ 1000cb60 ==== 
 * signature: undefined __stdcall FUN_1000cb60(float * param_1, int param_2, int param_3, float * param_4, float * param_5)
 * body: 1000cb60-1000cbfc
 */

void FUN_1000cb60(float *param_1,int param_2,int param_3,float *param_4,float *param_5)

{
  float local_170 [46];
  float local_b8 [46];
  
  FUN_100028d0(0,param_1,param_2,param_3,local_170,local_b8,&DAT_10055d90,(float *)&DAT_10053bd0,
               *DAT_1007609c);
  FUN_10008790(local_170,local_b8,param_4,4,4,(int)*DAT_1007609c);
  FUN_10008980(local_170,(float *)&DAT_1002554c,param_5,4,0,4,(int)*DAT_1007609c);
  return;
}



/* ==== FUN_1000cc00 @ 1000cc00 ==== 
 * signature: float __stdcall FUN_1000cc00(int param_1)
 * body: 1000cc00-1000ce21
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_1000cc00(int param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float10 fVar4;
  float local_280 [80];
  float local_140 [80];
  
  if (DAT_10050638 == 1) {
    FUN_10008930((float *)&DAT_1004c1e0,(float *)&DAT_1004c320,(float *)&DAT_1005d520,4,DAT_1004be70
                );
    if (*(int *)(param_1 + 0x3524) == 0) {
      DAT_1002547c = 1;
    }
    else {
      pfVar3 = (float *)(param_1 + 0x3528);
      FUN_10008ae0(pfVar3,(float *)&DAT_10025550,pfVar3,4,0,4,DAT_1004be70);
      FUN_10008790((float *)&DAT_1005d520,pfVar3,local_280,4,4,DAT_1004be70);
      pfVar3 = (float *)(param_1 + 0x3668);
      fVar4 = FUN_10014a40(local_280,&DAT_10055d90,DAT_1004be70);
      DAT_1005063c = (float)fVar4;
      FUN_10008ae0(pfVar3,(float *)&DAT_10025550,pfVar3,4,0,4,DAT_1004be70);
      FUN_10008790((float *)&DAT_1005d520,pfVar3,local_140,4,4,DAT_1004be70);
      fVar4 = FUN_10014a40(local_140,&DAT_10055d90,DAT_1004be70);
      DAT_10050640 = (float)fVar4;
      _DAT_10050648 = (float)(fVar4 + (float10)DAT_1005063c);
      _DAT_10050644 = DAT_10052a5c + DAT_10052a58;
    }
    fVar2 = 0.0;
    if (DAT_10025474 != 0) {
      fVar2 = local_280[0];
    }
    fVar1 = DAT_100380d4;
    if (DAT_10025474 == 1) {
      if (((DAT_10025480 == 0) || (DAT_10055e30 == 0)) ||
         ((DAT_10052a64 != 2 && (DAT_10052a66 != 2)))) {
        if (DAT_100380d4 == 2.8026e-45) {
          fVar1 = _DAT_10025600 + _DAT_100255f0;
        }
        else {
          fVar1 = _DAT_100255f0 - _DAT_10025600;
        }
        fVar2 = 2.8026e-45;
        if (_DAT_10050644 * fVar1 + _DAT_100255f4 <= _DAT_10050648) {
          fVar2 = 0.0;
          _DAT_10055e70 = 0;
        }
        if (_DAT_10050648 < _DAT_10050644 * _DAT_100255f8 + _DAT_100255fc) {
          _DAT_10055e70 = 1;
        }
      }
      else {
        fVar2 = 0.0;
      }
      fVar1 = fVar2;
      if (0 < *DAT_10052a68) {
        fVar2 = DAT_100380d4;
        fVar1 = DAT_100380d4;
      }
    }
    DAT_100380d4 = fVar1;
    if (1 < DAT_10025474) {
      fVar2 = 2.8026e-45;
    }
    if (fVar2 == 2.8026e-45) {
      _DAT_10025478 = _DAT_10025478 + 1;
    }
  }
  else {
    fVar2 = 0.0;
  }
  return fVar2;
}



/* ==== FUN_1000ce30 @ 1000ce30 ==== 
 * signature: undefined __stdcall FUN_1000ce30(void)
 * body: 1000ce30-1000ce32
 */

void FUN_1000ce30(void)

{
  return;
}



/* ==== FUN_1000ce40 @ 1000ce40 ==== 
 * signature: undefined4 __stdcall FUN_1000ce40(float * param_1, int param_2, ushort param_3, int param_4)
 * body: 1000ce40-1000d506
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000ce40(float *param_1,int param_2,ushort param_3,int param_4)

{
  float fVar1;
  short sVar2;
  uint uVar3;
  undefined2 *puVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  undefined *puVar8;
  short sVar9;
  int *piVar10;
  float *pfVar11;
  short sVar12;
  int iVar13;
  longlong lVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  int local_8;
  int local_4;
  
  if ((param_3 & 1) != 0) {
    *DAT_10052a68 = (short)*(undefined4 *)(param_2 + 0xa0);
    FUN_10012b70();
  }
  if ((param_3 & 2) != 0) {
    iVar13 = 1;
    if (1 < param_4) {
      do {
        iVar13 = iVar13 + 1;
        FUN_10012b70();
      } while (iVar13 < param_4);
    }
    if (DAT_100254d4 != 0) {
      iVar6 = 0;
      iVar13 = -1;
      if (0 < param_4) {
        psVar5 = &DAT_10052a64;
        do {
          iVar13 = iVar6;
          if (*psVar5 == 2) break;
          psVar5 = psVar5 + 1;
          iVar6 = iVar6 + 1;
          iVar13 = -1;
        } while (iVar6 < param_4);
      }
      if ((iVar13 != -1) && (iVar6 = 0, 0 < param_4)) {
        do {
          if (iVar13 != iVar6) {
            sVar12 = 0;
            (&DAT_10052a64)[iVar6] = (&DAT_10052a64)[iVar13];
            do {
              iVar7 = (int)sVar12;
              sVar12 = sVar12 + 1;
              (&DAT_1004eb7c)[iVar7 * 0x6b6 + iVar6] = (&DAT_1004eb7c)[iVar7 * 0x6b6 + iVar13];
            } while (sVar12 < 2);
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < param_4);
      }
    }
    DAT_10055e30 = FUN_1000cc00((int)param_1);
  }
  if ((param_3 & 4) != 0) {
    pfVar16 = (float *)(DAT_10052a68 + 0x2b8);
    pfVar11 = (float *)(DAT_10052a68 + 0x314);
    FUN_10002690(0,(float *)&DAT_1004e8e0,(float *)&DAT_1004ea20,pfVar16,pfVar11,
                 (float *)&DAT_1004c120,*DAT_1007609c);
    if (DAT_10055e30 != 0.0) {
      FUN_100088e0(pfVar16,pfVar11,pfVar16,4,0x2e);
      FUN_10008a20(pfVar16,pfVar11,0x2e);
    }
    FUN_10008a20((undefined4 *)(DAT_10053bc8 + 0x2b8),(undefined4 *)(param_2 + 0x5f8),0x24);
    FUN_10008a20((undefined4 *)(DAT_10053bc8 + 0x314),(undefined4 *)(param_2 + 0xc48),0x24);
  }
  if ((param_3 & 0x100) != 0) {
    FUN_1000ce30();
  }
  if ((param_3 & 8) != 0) {
    iVar13 = 0;
    if (0 < param_4) {
      puVar8 = &DAT_10053a60;
      local_8 = 0;
      local_4 = 0;
      do {
        if (*(short *)(DAT_10055e34 + 0x1c + local_4) == 2) {
          if ((param_3 & 0x8000) == 0) {
            sVar12 = 0;
LAB_1000d0a1:
            sVar9 = 3;
          }
          else {
            sVar12 = DAT_100253e0;
            if ((param_3 & 0x4000) == 0) goto LAB_1000d0a1;
            sVar12 = 0;
            sVar9 = DAT_100253e0;
          }
          for (; sVar12 < sVar9; sVar12 = sVar12 + 1) {
            FUN_1000e320(iVar13,param_1 + (sVar12 + local_8) * 0xe5 + 0x7ea,sVar12,(int)puVar8);
          }
        }
        else {
          sVar12 = 1;
          do {
            sVar9 = sVar12 + 1;
            FUN_1000e320(iVar13,param_1 + (sVar12 + local_8) * 0xe5 + 0x7ea,sVar12,(int)puVar8);
            sVar12 = sVar9;
          } while (sVar9 < 3);
        }
        puVar8 = puVar8 + 0xc;
        iVar13 = iVar13 + 1;
        local_8 = local_8 + 3;
        local_4 = local_4 + 2;
      } while (iVar13 < param_4);
    }
    if (DAT_10025614 != 0) {
      FUN_1000bfe0((int)param_1,(float *)&DAT_1004e660,(float *)&DAT_10048ec0,&DAT_10052a64,
                   (int)DAT_10052a68,DAT_10055e34);
    }
    if ((param_3 & 0x2000) != 0) {
      FUN_1000e510((int)param_1,SUB41(DAT_10055e30,0));
    }
  }
  if ((param_3 & 0x10) != 0) {
    pfVar11 = param_1;
    if (param_4 < 2) {
      if (DAT_10052a64 == 2) goto LAB_1000d2c8;
      pfVar18 = (float *)(DAT_10052a68 + 200);
      pfVar17 = (float *)(DAT_10052a68 + 0x10);
      pfVar15 = (float *)&DAT_1004c1e0;
      pfVar16 = (float *)&DAT_1004e660;
    }
    else {
      if (DAT_10052a64 != 2) {
        FUN_1000cb60((float *)&DAT_1004c1e0,0x1004e660,(int)param_1,(float *)(DAT_10052a68 + 0x370),
                     (float *)(DAT_10052a68 + 200));
      }
      if (DAT_10052a66 != 2) {
        FUN_1000cb60((float *)&DAT_1004c320,0x1004e7a0,(int)(param_1 + 0x3f5),
                     (float *)(DAT_10052a68 + 0x3cc),(float *)(DAT_10052a68 + 0x124));
      }
      if ((DAT_1002547c == 0) && (((uint)DAT_10055e30 & 2) != 0)) {
        if (DAT_10052a64 == 2) goto LAB_1000d2c8;
        FUN_100088e0(param_1,param_1 + 0x3f5,param_1,4,DAT_10055e64);
        FUN_1000cb60((float *)&DAT_1005d520,(int)(param_1 + 0xd4a),(int)param_1,
                     (float *)(DAT_10052a68 + 0x10),(float *)(DAT_10052a68 + 200));
        pfVar16 = param_1 + 0xd9a;
        pfVar18 = (float *)(DAT_10052a68 + 0x124);
        pfVar17 = (float *)(DAT_10052a68 + 0x6c);
        pfVar15 = (float *)&DAT_1005d520;
      }
      else {
        if (DAT_10052a64 != 2) {
          FUN_1000cb60((float *)&DAT_1004c1e0,0x1004e660,(int)param_1,(float *)(DAT_10052a68 + 0x10)
                       ,(float *)(DAT_10052a68 + 200));
        }
        if (DAT_10052a66 == 2) goto LAB_1000d2c8;
        pfVar18 = (float *)(DAT_10052a68 + 0x124);
        pfVar17 = (float *)(DAT_10052a68 + 0x6c);
        pfVar15 = (float *)&DAT_1004c320;
        pfVar16 = (float *)&DAT_1004e7a0;
        pfVar11 = param_1 + 0x3f5;
      }
    }
    FUN_1000cb60(pfVar15,(int)pfVar16,(int)pfVar11,pfVar17,pfVar18);
  }
LAB_1000d2c8:
  if ((param_3 & 0x20) != 0) {
    FUN_1000e5b0((int)param_1);
  }
  puVar4 = DAT_10052a68;
  if ((param_3 & 0x40) != 0) {
    pfVar11 = (float *)&DAT_10052a58;
    pfVar16 = (float *)(DAT_10052a68 + 2);
    if (((uint)DAT_10055e30 & 2) == 0) {
      sVar12 = (short)param_4 + -2;
      sVar9 = (short)param_4 + -1;
      while (sVar2 = sVar12, -1 < sVar9) {
        fVar1 = *pfVar11;
        pfVar11 = pfVar11 + 1;
        *pfVar16 = fVar1;
        pfVar16 = pfVar16 + 1;
        sVar12 = sVar2 + -1;
        sVar9 = sVar2;
      }
    }
    else {
      *pfVar16 = DAT_1005063c;
      *(float *)(puVar4 + 4) = DAT_10050640;
    }
    DAT_10052a68[1] = SUB42(DAT_10055e30,0);
    sVar12 = 0;
    if (0 < param_4) {
      do {
        sVar9 = sVar12 + 1;
        (&DAT_1004c110)[sVar12] = DAT_10053bc8[sVar12 + 0xe];
        sVar12 = sVar9;
      } while (sVar9 < param_4);
    }
    FUN_10002f60((float *)&DAT_1004c468,(float *)&DAT_1005d3d8,(float *)(DAT_10053bc8 + 2),
                 (float *)(DAT_1004bfc0 + 0xc),(double)DAT_1005063c,(double)DAT_10050640,
                 &DAT_1004c110,(byte)DAT_10053bc8[1],(short)param_4);
    FUN_10014fb0((short)param_4,(int)DAT_10053bc8,param_2);
    if (DAT_10025614 != 0) {
      FUN_1000c1a0((int)DAT_10053bc8,DAT_1004bfc0,DAT_1004c110);
      FUN_10008a20((undefined4 *)(DAT_10053bc8 + 0x560),(undefined4 *)(param_2 + 0x698),99);
      FUN_10008a20((undefined4 *)(DAT_10053bc8 + 0x626),(undefined4 *)(param_2 + 0xce8),0x48);
    }
  }
  if ((param_3 & 0x80) != 0) {
    *(undefined4 *)(param_2 + 0x8c) = DAT_10050638;
    _DAT_10055e50 = (int)DAT_10053bc8[1];
    *(int *)(param_2 + 0x90) = _DAT_10055e50;
    *(int *)(param_2 + 0xa0) = (int)*DAT_10053bc8;
    if (0 < param_4) {
      psVar5 = &DAT_1004c110;
      piVar10 = (int *)(param_2 + 500);
      do {
        *piVar10 = (int)*psVar5;
        psVar5 = psVar5 + 1;
        piVar10[1] = 0;
        lVar14 = __ftol();
        piVar10[0x125] = (int)lVar14;
        lVar14 = __ftol();
        param_4 = param_4 + -1;
        piVar10[0x128] = (int)lVar14;
        piVar10 = piVar10 + 0x194;
      } while (param_4 != 0);
    }
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 2;
    *(undefined4 *)(param_2 + 0xc) = 0x9b0;
    *(uint *)(param_2 + 0xc) = DAT_1004c470 | 0x9b0;
    uVar3 = DAT_1002548c;
    *(uint *)(param_2 + 0x48) = DAT_1002548c;
    if (DAT_10025614 != 0) {
      *(uint *)(param_2 + 0x48) = uVar3 | 0x40;
    }
  }
  return 1;
}



/* ==== FUN_1000d510 @ 1000d510 ==== 
 * signature: undefined4 __stdcall FUN_1000d510(int param_1, int param_2, int param_3, int param_4, int param_5, undefined4 * param_6, int param_7)
 * body: 1000d510-1000dd7b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_1000d510(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6,
            int param_7)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  undefined4 *puVar11;
  float *pfVar12;
  undefined4 *puVar13;
  float *pfVar14;
  bool bVar15;
  float10 extraout_ST0;
  float10 fVar16;
  float10 fVar17;
  float10 extraout_ST1;
  longlong lVar18;
  undefined4 *local_2bc;
  float local_2b8;
  int local_2b4;
  double local_2b0 [23];
  double local_1f8 [23];
  float local_140 [80];
  
  DAT_10025610 = 0;
  DAT_100380d4 = 0;
  puVar11 = &DAT_1004eb60;
  for (iVar6 = 0x6b6; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  iVar6 = 2;
  local_2b8 = 0.0;
  do {
    puVar11 = &DAT_10050650;
    iVar4 = 0x8fe;
    do {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
      bVar15 = -1 < iVar4;
      iVar4 = iVar4 + -1;
    } while (bVar15);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  DAT_100380dc = param_4;
  DAT_100380d8 = param_4 + -1;
  FUN_10017bd0();
  DAT_100380d0 = 0;
  _DAT_10052a60 = 0;
  DAT_1004c460 = 0;
  DAT_1004e650 = DAT_100255ec;
  DAT_10055e4c = 0;
  if ((1 < DAT_100255e4) || (DAT_100255e4 < 0)) {
    DAT_100255e4 = 0;
  }
  if ((1 < DAT_100255e8) || (DAT_100255e8 < 0)) {
    DAT_100255e8 = 0;
  }
  DAT_10050638 = param_3;
  DAT_1004e654 = param_1 / param_7;
  DAT_10055e6c = param_2;
  FUN_1000e780(&local_2bc,DAT_1004e654,param_3);
  _DAT_10055e74 = DAT_10050638;
  _DAT_10055e58 = DAT_10050638;
  _DAT_10055e54 = DAT_1004e654;
  _DAT_1004be74 = DAT_10055e6c;
  if (param_5 != 0) {
    puVar11 = local_2bc;
    puVar13 = &DAT_100254a0;
    for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar13 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar13 = puVar13 + 1;
    }
    DAT_100255d0 = (short)*(char *)(local_2bc + 5);
    DAT_100255bc = (int)*(char *)((int)local_2bc + 0x16);
    DAT_10052a50 = (short)*(char *)((int)local_2bc + 0x15);
    _DAT_10053bc0 = (double)(float)local_2bc[6];
    _DAT_1004be78 = (double)(float)local_2bc[7];
    DAT_100254c0 = local_2bc[8];
    _DAT_100254b8 = (int)*(short *)(local_2bc + 9);
    DAT_100254b4 = (uint)(-1 < _DAT_100254b8);
    DAT_100254bc = (int)*(short *)((int)local_2bc + 0x26);
    iVar6 = 0;
    iVar4 = 0;
    while( true ) {
      *(float *)((int)&DAT_100254e8 + iVar6) = (float)*(byte *)((int)local_2bc + iVar4 + 0x2c);
      local_2b0[0] = (double)(ulonglong)*(byte *)((int)local_2bc + iVar4 + 0x45);
      if (99 < iVar6 + 4) break;
      *(float *)((int)&DAT_10025558 + iVar6) = (float)(longlong)local_2b0[0];
      iVar6 = iVar6 + 4;
      iVar4 = iVar4 + 1;
    }
    *(float *)((int)&DAT_10025558 + iVar6) = (float)(longlong)local_2b0[0];
    _DAT_10053a50 = *(undefined4 *)((int)local_2bc + 0x92);
    _DAT_100254c8 = *(undefined4 *)((int)local_2bc + 0x96);
    _DAT_100254cc = *(undefined4 *)((int)local_2bc + 0x9a);
    _DAT_100254d0 = *(undefined4 *)((int)local_2bc + 0xba);
    puVar11 = (undefined4 *)&DAT_10052a64;
    FUN_10011af0((double)(float)local_2bc[10],*(undefined4 *)((int)local_2bc + 0xa2));
    do {
      *(undefined2 *)puVar11 = 0;
      puVar11 = (undefined4 *)((int)puVar11 + 2);
      FUN_10002bc0((double)*(float *)((int)local_2bc + 0xa6),
                   (double)*(float *)((int)local_2bc + 0xaa),
                   (double)*(float *)((int)local_2bc + 0xbe));
    } while (puVar11 < &DAT_10052a68);
  }
  FUN_10002e60(DAT_1004e654,DAT_10055e6c);
  uVar2 = FUN_10008630(DAT_10055e6c);
  DAT_10025610 = DAT_10025610 | (ushort)uVar2;
  if (0x2d < *(short *)DAT_1007609c) {
    DAT_10025610 = DAT_10025610 | 0x100;
  }
  iVar6 = 0;
  piVar7 = &DAT_100253e8;
  do {
    if (*piVar7 == DAT_10055e6c) {
      DAT_1004c114 = *(undefined2 *)((int)&DAT_10025448 + iVar6);
      _DAT_1004c116 = *(undefined2 *)((int)&DAT_10025460 + iVar6);
      DAT_10025410 = (uint)*(ushort *)((int)&DAT_10025418 + iVar6);
      _DAT_10025414 = (uint)*(ushort *)((int)&DAT_10025430 + iVar6);
      if (500 < *(ushort *)((int)&DAT_10025430 + iVar6)) {
        DAT_10025610 = DAT_10025610 | 0x40;
        _DAT_10025414 = 500;
      }
    }
    iVar6 = iVar6 + 2;
    piVar7 = piVar7 + 1;
  } while (piVar7 < &DAT_10025410);
  local_2b0[0] = (double)CONCAT44(local_2b0[0]._4_4_,(int)*(short *)((int)DAT_1007609c + 2));
  lVar18 = __ftol();
  uVar3 = FUN_10009190((float *)&DAT_10056680,0x1004c480,0x10055d90,(int)local_140,0x50,3000,
                       SUB84((double)DAT_10055e6c,0),(int)((ulonglong)(double)DAT_10055e6c >> 0x20),
                       DAT_10025498,DAT_1002549c,0x200,0x50,DAT_10025410,(short)lVar18,DAT_10052a50,
                       SUB84(_DAT_10053bc0,0),DAT_10053bc4,DAT_1004be78,DAT_1004be7c,&DAT_10055e40);
  iVar6 = (int)DAT_10055e40;
  DAT_10055e68 = (int)DAT_10055e42;
  DAT_10025610 = DAT_10025610 | (ushort)uVar3;
  DAT_10055e64 = (int)DAT_10055e46;
  DAT_10055e5c = DAT_100255e0 * 4 - _DAT_100255dc;
  if (DAT_10055e5c < 0) {
    DAT_10055e5c = 0;
  }
  if (DAT_10055e64 < DAT_10055e5c) {
    DAT_10055e5c = DAT_10055e64;
  }
  if (500 < DAT_10055e5c) {
    DAT_10025610 = DAT_10025610 | 0x40;
    DAT_10055e5c = 500;
  }
  iVar4 = (DAT_10055e64 - DAT_10055e5c) + 3;
  DAT_10055e60 = (int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2;
  if (100 < DAT_10055e60 + DAT_100255e0) {
    DAT_10055e60 = 100;
    DAT_10025610 = DAT_10025610 | 0x40;
  }
  if (0x388 < DAT_10055e64) {
    DAT_10025610 = DAT_10025610 | 0x200;
  }
  if (0x200 < DAT_10055e44) {
    DAT_10025610 = DAT_10025610 | 0x20;
  }
  DAT_1004be70 = iVar6;
  if (0 < iVar6) {
    psVar5 = &DAT_10055d90;
    pfVar8 = (float *)&DAT_10053bd0;
    while( true ) {
      iVar6 = iVar6 + -1;
      local_2b0[0] = (double)CONCAT44(local_2b0[0]._4_4_,(int)*psVar5);
      fVar1 = 1.0 / (float)(int)*psVar5;
      if (iVar6 == 0) break;
      *pfVar8 = fVar1;
      psVar5 = psVar5 + 1;
      pfVar8 = pfVar8 + 1;
    }
    *pfVar8 = fVar1;
    if (0 < DAT_1004be70) {
      fVar16 = (float10)log2((float10)10.0);
      local_2b0[0] = (double)((float10)0.6931471805599453 * fVar16);
      local_1f8[0] = (double)_DAT_10025554;
      psVar5 = &DAT_10055d90;
      iVar6 = DAT_1004be70;
      iVar4 = 0;
      while( true ) {
        lVar18 = __ftol();
        local_2b4 = (int)*psVar5;
        iVar6 = iVar6 + -1;
        fVar1 = (float)(&DAT_10025558)[(short)lVar18];
        *(undefined4 *)((int)&DAT_10053a80 + iVar4) = (&DAT_100254e8)[(short)lVar18];
        fVar16 = extraout_ST1 *
                 ((float10)fVar1 - extraout_ST0) * (float10)0.1 * (float10)local_2b0[0];
        fVar17 = ROUND(fVar16);
        fVar16 = (float10)f2xm1(fVar16 - fVar17);
        fVar16 = (float10)fscale((float10)1 + fVar16,fVar17);
        fVar16 = fVar16 * (float10)local_2b4 * (float10)local_1f8[0];
        if (iVar6 == 0) break;
        *(float *)((int)&DAT_1005d3e0 + iVar4) = (float)fVar16;
        psVar5 = psVar5 + 1;
        iVar4 = iVar4 + 4;
      }
      *(float *)((int)&DAT_1005d3e0 + iVar4) = (float)fVar16;
    }
  }
  iVar6 = 0;
  if (param_5 != 0) {
    iVar4 = DAT_1004be70;
    if (0 < DAT_1004be70) {
      while( true ) {
        lVar18 = __ftol();
        local_2b0[0] = (double)(ulonglong)*(byte *)((short)lVar18 + 0x60 + (int)local_2bc);
        if (iVar4 + -1 == 0) break;
        *(float *)((int)&DAT_10055c50 + iVar6) =
             (float)((float10)(longlong)local_2b0[0] * (float10)0.01);
        iVar6 = iVar6 + 4;
        iVar4 = iVar4 + -1;
      }
      *(float *)((int)&DAT_10055c50 + iVar6) =
           (float)((float10)(longlong)local_2b0[0] * (float10)0.01);
    }
    DAT_100255d4 = *(short *)((int)local_2bc + 0x5e);
    if (DAT_100255d4 < 0) {
      DAT_100255d4 = (short)DAT_1004be70 + DAT_100255d4 + 1;
    }
  }
  iVar6 = 0;
  FUN_10014f60((short *)((int)local_2bc + 0xc2),*(short *)(local_2bc + 0x3b));
  if (0 < DAT_1004be70) {
    iVar4 = 0;
    while( true ) {
      iVar9 = 0;
      local_2b8 = 0.0;
      if (0 < DAT_1004be70) {
        while( true ) {
          fVar16 = FUN_10008da0(iVar9,iVar6,(int)local_140,DAT_10052a50,_DAT_10053bc0,_DAT_1004be78)
          ;
          if (DAT_1004be70 <= iVar9 + 1) break;
          local_2b8 = (float)(fVar16 + (float10)local_2b8);
          iVar9 = iVar9 + 1;
        }
        local_2b8 = (float)(fVar16 + (float10)local_2b8);
      }
      fVar1 = (float)DAT_1004be70;
      *(undefined4 *)((int)&DAT_1004be80 + iVar4) = 0x3f800000;
      iVar6 = iVar6 + 1;
      fVar1 = 1.0 / ((fVar1 * _DAT_10025490 + _DAT_10025494) * local_2b8);
      if (DAT_1004be70 <= iVar6) break;
      *(float *)((int)&DAT_1004bfd0 + iVar4) = fVar1;
      iVar4 = iVar4 + 4;
    }
    *(float *)((int)&DAT_1004bfd0 + iVar4) = fVar1;
  }
  iVar6 = 0;
  FUN_10014cb0(0,(float *)&DAT_100254a0,local_140,(short)DAT_1004be70);
  FUN_10002370((int)*(short *)DAT_1007609c,DAT_1007609c,0,DAT_1007609c + 1,0x10055d90,0x200,0x240,
               (int)*(short *)DAT_1007609c,(short)DAT_1004be70,DAT_100255d0);
  puVar11 = &DAT_1004e8e0;
  for (iVar4 = 0x50; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar11 = 0x3f800000;
    puVar11 = puVar11 + 1;
  }
  FUN_100028d0(0,(float *)&DAT_1004e8e0,0x1004e8e0,(int)local_2b0,(float *)local_1f8,
               (float *)local_2b0,&DAT_10055d90,(float *)&DAT_10053bd0,*(short *)DAT_1007609c);
  iVar4 = 0;
  if (0 < *(short *)DAT_1007609c) {
    do {
      pfVar8 = DAT_1007609c;
      iVar4 = iVar4 + 1;
      *(float *)((int)&DAT_1004c120 + iVar6) = 1.0 / *(float *)((int)local_1f8 + iVar6);
      iVar6 = iVar6 + 4;
    } while (iVar4 < *(short *)pfVar8);
  }
  iVar6 = 0;
  do {
    pfVar8 = (float *)((int)&DAT_1004c710 + iVar6);
    iVar4 = 0x1f2;
    pfVar10 = (float *)((int)&DAT_10053d10 + iVar6);
    pfVar12 = (float *)((int)&DAT_100544e0 + iVar6);
    pfVar14 = (float *)((int)&DAT_1004cee0 + iVar6);
    do {
      *pfVar10 = local_2b8;
      *pfVar8 = local_2b8;
      *pfVar12 = local_2b8;
      *pfVar14 = local_2b8;
      bVar15 = -1 < iVar4;
      pfVar8 = pfVar8 + 1;
      iVar4 = iVar4 + -1;
      pfVar10 = pfVar10 + 1;
      pfVar12 = pfVar12 + 1;
      pfVar14 = pfVar14 + 1;
    } while (bVar15);
    iVar6 = iVar6 + 4000;
  } while (iVar6 < 8000);
  FUN_1000e050((int)local_2bc);
  FUN_100129b0();
  _DAT_1004c474 = (DAT_100255d8 + 0x11) / 0x12;
  if (DAT_10025610 == 0) {
    puVar11 = &DAT_10050650;
    do {
      *param_6 = puVar11;
      param_6 = param_6 + 1;
      puVar11 = puVar11 + 0x480;
    } while (puVar11 < &DAT_10052a50);
    uVar2 = 1;
  }
  else {
    FUN_10004db0(1,0);
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_1000dd80 @ 1000dd80 ==== 
 * signature: undefined4 __stdcall FUN_1000dd80(int param_1, undefined4 * param_2, int param_3)
 * body: 1000dd80-1000e04a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000dd80(int param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  int local_4;
  
  if (DAT_10025608 < 1) {
    local_10 = DAT_100380d0 + -0x1c0 + DAT_10025608;
    iVar2 = DAT_100380d0;
  }
  else {
    iVar2 = DAT_100380d0 - DAT_10025608;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 0x480;
    }
    local_10 = DAT_100380d0 + -0x1c0;
  }
  if (0x47f < local_10) {
    local_10 = local_10 + -0x480;
  }
  if (local_10 < 0) {
    local_10 = local_10 + 0x480;
  }
  if (0 < param_3) {
    iVar5 = 0x480 - iVar2;
    puVar4 = &DAT_10050650 + iVar2;
    puVar3 = (undefined4 *)(param_1 + 0xe94);
    local_4 = param_3;
    local_c = &DAT_10050650;
    local_8 = (undefined4 *)(param_1 + 0xe94 + iVar5 * 4);
    do {
      if (iVar5 < 0x240) {
        FUN_10008a20(puVar4,puVar3,iVar5);
        iVar2 = 0x240 - iVar5;
        puVar6 = local_c;
        puVar7 = local_8;
      }
      else {
        iVar2 = 0x240;
        puVar6 = puVar4;
        puVar7 = puVar3;
      }
      puVar3 = puVar3 + 0x240;
      FUN_10008a20(puVar6,puVar7,iVar2);
      local_c = local_c + 0x480;
      local_8 = local_8 + 0x240;
      puVar4 = puVar4 + 0x480;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  iVar2 = DAT_100380d0;
  DAT_100380d0 = DAT_100380d0 + 0x240;
  if (0x47f < DAT_100380d0) {
    DAT_100380d0 = iVar2 + -0x240;
  }
  FUN_10017cc0((float *)&DAT_10050650,local_10,0x10059560,1,&DAT_100254d8,1,param_3);
  _DAT_10052a60 = _DAT_10052a60 + 1;
  DAT_1004e650 = DAT_1004e650 + 1;
  _DAT_10052a60 = _DAT_10052a60 & 0x7fff;
  if (1 < DAT_1004e650) {
    DAT_1004e650 = 0;
  }
  DAT_10052a68 = &DAT_1004eb60 + DAT_1004e650 * 0x35b;
  iVar2 = DAT_1004e650 - DAT_100255e4;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 2;
  }
  DAT_10055e4c = DAT_10055e4c + 1;
  DAT_10053bc8 = &DAT_1004eb60 + iVar2 * 0x35b;
  if (1 < DAT_10055e4c) {
    DAT_10055e4c = 0;
  }
  DAT_10055e34 = &DAT_1004eb60 + DAT_10055e4c * 0x35b;
  iVar2 = DAT_10055e4c - DAT_100255e8;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 2;
  }
  DAT_1004c460 = DAT_1004c460 + 1;
  uVar1 = DAT_1004c460;
  DAT_1004c460 = DAT_1004c460 & 0x7fff;
  DAT_1004bfc0 = &DAT_1004eb60 + iVar2 * 0x35b;
  DAT_1004c478 = uVar1 & 1;
  _DAT_1004c700 = DAT_1004c478 + 1 & 1;
  *(int *)(param_1 + 0xa0) = DAT_100380d8;
  DAT_100380d8 = DAT_100380d8 + 1;
  if (DAT_100380dc == DAT_100380d8) {
    DAT_100380d8 = 0;
  }
  iVar2 = FUN_1000ce40((float *)&DAT_10059560,param_1,DAT_1004c114,param_3);
  if (iVar2 == 0) {
    FUN_10004db0(1,0);
    return 0;
  }
  if (0 < param_3) {
    iVar2 = 0;
    do {
      iVar5 = DAT_100380d0 + iVar2;
      iVar2 = iVar2 + 0x480;
      param_3 = param_3 + -1;
      *param_2 = &DAT_10050650 + iVar5;
      param_2 = param_2 + 1;
    } while (param_3 != 0);
  }
  return 1;
}



/* ==== FUN_1000e050 @ 1000e050 ==== 
 * signature: undefined8 __stdcall FUN_1000e050(int param_1)
 * body: 1000e050-1000e311
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1000e050(int param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  float10 extraout_ST0;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  longlong lVar11;
  undefined8 uVar12;
  float local_100 [64];
  
  _DAT_10047f88 = *(float *)(param_1 + 0xae);
  _DAT_1002563c = *(undefined4 *)(param_1 + 0xb2);
  _DAT_10025640 = *(undefined4 *)(param_1 + 0xb6);
  _DAT_10025644 = *(undefined4 *)(param_1 + 0xba);
  lVar11 = __ftol();
  uVar3 = FUN_10009190((float *)&DAT_100499c0,0x1004ba30,0x10048590,(int)local_100,0x40,0x5dc,
                       SUB84((double)DAT_10055e6c,0),(int)((ulonglong)(double)DAT_10055e6c >> 0x20),
                       DAT_10025498,DAT_1002549c,0x80,0x40,DAT_10055e60,(short)lVar11,DAT_10052a50,
                       DAT_10053bc0,DAT_10053bc4,DAT_1004be78,DAT_1004be7c,&DAT_10048610);
  fVar2 = _DAT_1002561c;
  iVar4 = (int)DAT_10048610;
  DAT_100488b0 = (int)DAT_10048612;
  DAT_10025610 = DAT_10025610 | (ushort)uVar3;
  if (DAT_10048616 < DAT_10055e60) {
    DAT_10025610 = DAT_10025610 | 0x80;
  }
  _DAT_100488b4 = iVar4;
  if (0 < iVar4) {
    fVar10 = (float10)log2((float10)10.0);
    psVar7 = &DAT_10048590;
    iVar6 = 0;
    while( true ) {
      lVar11 = __ftol();
      iVar5 = (int)(short)lVar11;
      fVar1 = (float)(&DAT_10025558)[iVar5];
      fVar8 = (float10)_DAT_10047f88;
      *(undefined4 *)((int)&DAT_100494c0 + iVar6) = *(undefined4 *)(&DAT_10025648 + iVar5 * 4);
      fVar8 = extraout_ST0 *
              ((float10)fVar1 - fVar8) * (float10)0.1 *
              (float10)(double)((float10)0.6931471805599453 * fVar10);
      iVar4 = iVar4 + -1;
      fVar9 = ROUND(fVar8);
      fVar8 = (float10)f2xm1(fVar8 - fVar9);
      fVar8 = (float10)fscale((float10)1 + fVar8,fVar9);
      *(float *)((int)&DAT_1004bc30 + iVar6) =
           (float)(fVar8 * (float10)(int)*psVar7 * (float10)fVar2);
      fVar1 = (float)*(byte *)(iVar5 + 0x79 + param_1) * 0.01;
      if (iVar4 == 0) break;
      *(float *)((int)&DAT_1004b930 + iVar6) = fVar1;
      psVar7 = psVar7 + 1;
      iVar6 = iVar6 + 4;
    }
    *(float *)((int)&DAT_1004b930 + iVar6) = fVar1;
  }
  iVar4 = 0;
  if (0 < _DAT_100488b4) {
    while( true ) {
      iVar6 = 0;
      fVar2 = 0.0;
      if (0 < _DAT_100488b4) {
        while( true ) {
          fVar10 = FUN_10008da0(iVar6,iVar4,(int)local_100,DAT_10052a50,
                                (double)CONCAT44(DAT_10053bc4,DAT_10053bc0),
                                (double)CONCAT26((short)((uint)DAT_1004be7c >> 0x10),
                                                 CONCAT24((short)DAT_1004be7c,DAT_1004be78)));
          if (_DAT_100488b4 <= iVar6 + 1) break;
          fVar2 = (float)(fVar10 + (float10)fVar2);
          iVar6 = iVar6 + 1;
        }
        fVar2 = (float)(fVar10 + (float10)fVar2);
      }
      iVar4 = iVar4 + 1;
      fVar2 = 1.0 / (((float)_DAT_100488b4 * _DAT_10025490 + _DAT_10025494) * fVar2);
      if (_DAT_100488b4 <= iVar4) break;
      *(float *)(iVar4 * 4 + 0x1004b12c) = fVar2;
    }
    *(float *)(iVar4 * 4 + 0x1004b12c) = fVar2;
  }
  FUN_10014cb0(1,(float *)&DAT_10025628,local_100,(short)_DAT_100488b4);
  uVar12 = FUN_10002370(_DAT_100488b4,DAT_100760a0,1,DAT_100760a0 + 1,0x10048590,0x80,0xc0,
                        (int)*(short *)DAT_100760a0,(short)_DAT_100488b4,0);
  return CONCAT44((int)((ulonglong)uVar12 >> 0x20),1);
}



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



/* ==== FUN_1000e510 @ 1000e510 ==== 
 * signature: undefined __stdcall FUN_1000e510(int param_1, byte param_2)
 * body: 1000e510-1000e5ac
 */

void FUN_1000e510(int param_1,byte param_2)

{
  FUN_10008a20((undefined4 *)&DAT_10047f90,(undefined4 *)&DAT_100488c0,0x180);
  FUN_10008a20((undefined4 *)&DAT_10048ec0,(undefined4 *)&DAT_1004b230,0x180);
  if (((param_2 & 2) != 0) && (DAT_10025754 == 0)) {
    FUN_10008930((float *)&DAT_10047f90,(float *)&DAT_10048290,(float *)&DAT_10047f90,4,0xc0);
    FUN_10008a20((undefined4 *)&DAT_10047f90,(undefined4 *)&DAT_10048290,0xc0);
    FUN_10008a20((undefined4 *)(param_1 + 0x37ac),(undefined4 *)&DAT_10048ec0,0xc0);
    FUN_10008a20((undefined4 *)(param_1 + 0x3aac),(undefined4 *)&DAT_100491c0,0xc0);
  }
  return;
}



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



/* ==== FUN_1000e780 @ 1000e780 ==== 
 * signature: undefined __stdcall FUN_1000e780(undefined4 * param_1, int param_2, int param_3)
 * body: 1000e780-1000e7d3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000e780(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  
  if (DAT_10047e84 == 0) {
    for (piVar1 = &DAT_10026200; ((*piVar1 < param_2 || (piVar1[1] != param_3)) && (*piVar1 != -1));
        piVar1 = piVar1 + 3) {
    }
    FUN_10008a20((undefined4 *)piVar1[2],(undefined4 *)&DAT_10047e90,0x3e);
  }
  _DAT_10047e80 = &DAT_10047e90;
  *param_1 = &DAT_10047e90;
  return;
}



/* ==== FUN_1000e7e0 @ 1000e7e0 ==== 
 * signature: undefined __stdcall FUN_1000e7e0(int param_1, int param_2, short * param_3)
 * body: 1000e7e0-1000e8c0
 */

void FUN_1000e7e0(int param_1,int param_2,short *param_3)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short *psVar6;
  short *psVar7;
  
  sVar4 = 0;
  psVar7 = (short *)(param_2 + 0xc);
  sVar3 = 0;
  iVar1 = *(int *)(param_1 + 0xc) * 2;
  psVar6 = psVar7;
  if (0 < iVar1) {
    do {
      sVar3 = sVar3 + *psVar6;
      psVar6 = psVar6 + 1;
      sVar4 = sVar4 + 1;
    } while (sVar3 < iVar1);
  }
  sVar3 = (short)*(undefined4 *)(param_1 + 0x10) + 1;
  sVar5 = (short)*(undefined4 *)(param_1 + 0x14) + 1;
  if (sVar4 < 2) {
    sVar5 = 0;
  }
  if (sVar4 == 0) {
    sVar3 = 0;
  }
  sVar2 = 0;
  sVar4 = 0x27;
  while (sVar3 = sVar3 + -1, -1 < sVar3) {
    sVar4 = sVar4 + -1;
    sVar2 = sVar2 + *psVar7;
    psVar7 = psVar7 + 1;
  }
  *param_3 = sVar2 / 2;
  if (*(int *)(param_1 + 0xc) < (int)(sVar2 / 2)) {
    *param_3 = (short)*(int *)(param_1 + 0xc);
  }
  sVar3 = 0;
  do {
    sVar5 = sVar5 + -1;
    if (sVar5 < 0) break;
    sVar3 = sVar3 + *psVar7;
    psVar7 = psVar7 + 1;
    sVar4 = sVar4 + -1;
  } while (sVar4 != 0);
  sVar4 = *param_3;
  param_3[1] = sVar3 / 2;
  if (*(int *)(param_1 + 0xc) - (int)sVar4 < (int)(sVar3 / 2)) {
    param_3[1] = (short)*(int *)(param_1 + 0xc) - sVar4;
  }
  param_3[2] = ((short)*(undefined4 *)(param_1 + 0xc) - param_3[1]) - sVar4;
  return;
}



/* ==== FUN_1000e8d0 @ 1000e8d0 ==== 
 * signature: uint __stdcall FUN_1000e8d0(undefined4 param_1, int param_2, int * param_3, int param_4)
 * body: 1000e8d0-1000e977
 */

uint FUN_1000e8d0(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  undefined *puVar4;
  undefined2 extraout_var;
  short sVar5;
  short sVar6;
  short local_8 [4];
  
  iVar2 = param_4;
  piVar1 = param_3;
  FUN_1000e7e0((int)param_3,param_2,local_8);
  sVar5 = 0;
  do {
    sVar6 = sVar5 + 1;
    pbVar3 = FUN_10013e40(piVar1[sVar5 + 6]);
    FUN_1000c7f0(&param_1,&param_4,(int *)&stack0x00000014,*(int *)(pbVar3 + 8),*(int *)(pbVar3 + 4)
                 ,(int)local_8[sVar5],(ushort)*pbVar3,pbVar3[1],(uint)pbVar3[3]);
    sVar5 = sVar6;
  } while (sVar6 < 3);
  puVar4 = FUN_10013e60(piVar1[1]);
  FUN_1000c920(&param_1,&param_4,(int *)&stack0x00000014,*(int *)(puVar4 + 8),*(int *)(puVar4 + 4),
               *piVar1);
  return CONCAT22(extraout_var,(short)(param_4 - iVar2 >> 2));
}



/* ==== FUN_1000e980 @ 1000e980 ==== 
 * signature: undefined4 * __stdcall FUN_1000e980(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, undefined4 param_5, undefined4 param_6, undefined4 * param_7, int param_8)
 * body: 1000e980-1000eb8d
 */

undefined4 *
FUN_1000e980(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 param_6,undefined4 *param_7,int param_8)

{
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 *puVar8;
  longlong lVar9;
  
  *param_1 = 0;
  *(undefined4 *)((int)param_1 + 0x3a) = 0;
  *(undefined4 *)((int)param_1 + 0x3e) = 0;
  if ((param_8 < 1) || (2 < param_8)) {
    return (undefined4 *)0x0;
  }
  pvVar1 = _malloc(param_8 << 0xd);
  *param_1 = pvVar1;
  if (pvVar1 == (void *)0x0) {
    FUN_1000eb90(param_1);
    return (undefined4 *)0x0;
  }
  *(short *)(param_1 + 1) = (short)param_8;
  *(undefined4 *)((int)param_1 + 0x16) = param_6;
  *(undefined4 *)((int)param_1 + 0xe) = param_3;
  *(undefined4 *)((int)param_1 + 10) = param_2;
  *(undefined4 *)((int)param_1 + 0x12) = param_5;
  *(double *)((int)param_1 + 0x1a) =
       (double)CONCAT44(param_6,param_5) / (double)CONCAT44(param_3,param_2);
  pvVar1 = _malloc(0x6800);
  *(void **)((int)param_1 + 0x3e) = pvVar1;
  if (pvVar1 == (void *)0x0) {
    FUN_1000eb90(param_1);
    return (undefined4 *)0x0;
  }
  pvVar1 = _malloc(0x6800);
  *(void **)((int)param_1 + 0x3a) = pvVar1;
  if (pvVar1 == (void *)0x0) {
    FUN_1000eb90(param_1);
    return (undefined4 *)0x0;
  }
  *(undefined4 *)((int)param_1 + 6) = 0x1a00;
  iVar7 = 0;
  puVar6 = *(undefined4 **)((int)param_1 + 0x3e);
  do {
    iVar7 = iVar7 + 1;
    lVar9 = __ftol();
    *puVar6 = (int)lVar9;
    puVar6 = puVar6 + 1;
  } while (iVar7 < *(int *)((int)param_1 + 6));
  piVar3 = *(int **)((int)param_1 + 0x3a);
  iVar7 = 0;
  piVar2 = piVar3;
  piVar5 = *(int **)((int)param_1 + 0x3e);
  if (*(int *)((int)param_1 + 6) != 1 && -1 < *(int *)((int)param_1 + 6) + -1) {
    do {
      piVar3 = piVar2 + 1;
      iVar7 = iVar7 + 1;
      *piVar2 = piVar5[1] - *piVar5;
      piVar2 = piVar3;
      piVar5 = piVar5 + 1;
    } while (iVar7 < *(int *)((int)param_1 + 6) + -1);
  }
  *piVar3 = 0;
  *(undefined4 *)((int)param_1 + 0x22) = 0;
  iVar7 = (int)(*(int *)((int)param_1 + 6) + (*(int *)((int)param_1 + 6) >> 0x1f & 0x1ffU)) >> 9;
  *(int *)((int)param_1 + 0x26) = iVar7;
  if (1.0 <= *(double *)((int)param_1 + 0x1a)) {
    *(int *)((int)param_1 + 0x22) = iVar7;
  }
  else {
    lVar9 = __ftol();
    *(int *)((int)param_1 + 0x22) = (int)lVar9;
  }
  iVar7 = *(int *)((int)param_1 + 0x22);
  iVar4 = 0;
  puVar8 = (undefined2 *)*param_1;
  *(int *)((int)param_1 + 0x36) = iVar7;
  *(int *)((int)param_1 + 0x2e) = iVar7;
  *(int *)((int)param_1 + 0x32) = iVar7;
  *(int *)((int)param_1 + 0x22) = iVar7 << 0x14;
  if (0 < *(short *)(param_1 + 1) * iVar7) {
    do {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
      iVar7 = (int)*(short *)(param_1 + 1) * *(int *)((int)param_1 + 0x36);
      iVar4 = iVar4 + 1;
    } while (iVar7 - iVar4 != 0 && iVar4 <= iVar7);
  }
  *param_4 = 0x800;
  lVar9 = __ftol();
  *(int *)((int)param_1 + 0x2a) = (int)lVar9;
  *param_7 = (int)lVar9;
  return param_1;
}



/* ==== FUN_1000eb90 @ 1000eb90 ==== 
 * signature: undefined __stdcall FUN_1000eb90(undefined4 * param_1)
 * body: 1000eb90-1000ebcb
 */

void FUN_1000eb90(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if (*(void **)((int)param_1 + 0x3a) != (void *)0x0) {
      _free(*(void **)((int)param_1 + 0x3a));
    }
    if (*(void **)((int)param_1 + 0x3e) != (void *)0x0) {
      _free(*(void **)((int)param_1 + 0x3e));
    }
    if ((void *)*param_1 != (void *)0x0) {
      _free((void *)*param_1);
    }
  }
  return;
}



/* ==== FUN_1000ebd0 @ 1000ebd0 ==== 
 * signature: undefined4 __stdcall FUN_1000ebd0(int * param_1, undefined2 * param_2, int param_3, undefined2 * param_4, int * param_5)
 * body: 1000ebd0-1000effd
 */

undefined4
FUN_1000ebd0(int *param_1,undefined2 *param_2,int param_3,undefined2 *param_4,int *param_5)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  undefined2 *puVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  short *psVar14;
  int *piVar15;
  uint uVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  int local_38;
  int local_34;
  int local_8;
  
  iVar9 = FUN_1000f000(param_1,param_2,param_3);
  if (iVar9 == 0) {
    return 0;
  }
  local_8 = 0;
  piVar10 = (int *)(*(int *)((int)param_1 + 6) * 4 + *(int *)((int)param_1 + 0x3e));
  lVar17 = __ftol();
  uVar11 = *(uint *)((int)param_1 + 0x22) >> 0x14;
  *(uint *)((int)param_1 + 0x2e) = uVar11;
  if ((int)(*(int *)((int)param_1 + 0x36) + uVar11) < *(int *)((int)param_1 + 0x32)) {
    do {
      if (1.0 <= *(double *)((int)param_1 + 0x1a)) {
        uVar11 = *(uint *)((int)param_1 + 0x22);
        sVar1 = (short)param_1[1];
        uVar16 = (uVar11 & 0xff800) >> 0xb;
        local_38 = 0;
        local_34 = 0;
        piVar12 = (int *)(*(int *)((int)param_1 + 0x3a) + uVar16 * 4);
        psVar7 = (short *)(*param_1 + (int)sVar1 * *(int *)((int)param_1 + 0x2e) * 2);
        for (piVar15 = (int *)(*(int *)((int)param_1 + 0x3e) + uVar16 * 4); piVar15 < piVar10;
            piVar15 = piVar15 + 0x200) {
          psVar14 = psVar7 + -1;
          iVar9 = ((int)(*piVar12 * (uVar11 & 0x7ff) * 0x20) >> 0x10) + *piVar15;
          local_38 = local_38 + (*psVar7 * iVar9 >> 1);
          if (sVar1 == 2) {
            sVar2 = *psVar14;
            psVar14 = psVar7 + -2;
            local_34 = local_34 + (sVar2 * iVar9 >> 1);
          }
          piVar12 = piVar12 + 0x200;
          psVar7 = psVar14;
        }
        uVar11 = 0x100000 - (uVar11 & 0xfffff);
        iVar9 = ((uVar11 & 0xff800) >> 0xb) + ((int)uVar11 >> 0x14) * 0x200;
        piVar12 = (int *)(*(int *)((int)param_1 + 0x3a) + iVar9 * 4);
        psVar7 = (short *)(*param_1 + (*(int *)((int)param_1 + 0x2e) + 1) * (int)sVar1 * 2);
        for (piVar15 = (int *)(*(int *)((int)param_1 + 0x3e) + iVar9 * 4); piVar15 < piVar10;
            piVar15 = piVar15 + 0x200) {
          psVar14 = psVar7 + 1;
          iVar9 = ((int)(*piVar12 * (uVar11 & 0x7ff) * 0x20) >> 0x10) + *piVar15;
          local_38 = local_38 + (*psVar7 * iVar9 >> 1);
          if (sVar1 == 2) {
            sVar2 = *psVar14;
            psVar14 = psVar7 + 2;
            local_34 = local_34 + (sVar2 * iVar9 >> 1);
          }
          piVar12 = piVar12 + 0x200;
          psVar7 = psVar14;
        }
        local_38 = local_38 >> 0xe;
        local_34 = local_34 >> 0xe;
      }
      else {
        lVar18 = __ftol();
        uVar11 = (uint)lVar18;
        sVar1 = (short)param_1[1];
        local_38 = 0;
        iVar9 = *param_1;
        local_34 = 0;
        iVar3 = *(int *)((int)param_1 + 0x2e);
        iVar4 = *(int *)((int)param_1 + 0x3e);
        iVar5 = *(int *)((int)param_1 + 0x3a);
        lVar18 = __ftol();
        iVar6 = *(int *)((int)param_1 + 6);
        uVar16 = (uVar11 & 0xff800) >> 0xb;
        psVar7 = (short *)(iVar9 + sVar1 * iVar3 * 2);
        while ((int)uVar16 < iVar6) {
          psVar14 = psVar7 + -1;
          iVar13 = ((int)(*(int *)(iVar5 + uVar16 * 4) * (uVar11 & 0x7ff) * 0x20) >> 0x10) +
                   *(int *)(iVar4 + uVar16 * 4);
          local_38 = local_38 + (*psVar7 * iVar13 >> 1);
          if (sVar1 == 2) {
            sVar2 = *psVar14;
            psVar14 = psVar7 + -2;
            local_34 = local_34 + (sVar2 * iVar13 >> 1);
          }
          uVar11 = uVar11 + (int)lVar18;
          psVar7 = psVar14;
          uVar16 = (int)uVar11 >> 0xb;
        }
        lVar19 = __ftol();
        uVar16 = (uint)lVar19;
        uVar11 = (uVar16 & 0xff800) >> 0xb;
        psVar7 = (short *)(iVar9 + (iVar3 + 1) * (int)sVar1 * 2);
        while ((int)uVar11 < iVar6) {
          psVar14 = psVar7 + 1;
          iVar9 = ((int)(*(int *)(iVar5 + uVar11 * 4) * (uVar16 & 0x7ff) * 0x20) >> 0x10) +
                  *(int *)(iVar4 + uVar11 * 4);
          local_38 = local_38 + (*psVar7 * iVar9 >> 1);
          if (sVar1 == 2) {
            sVar2 = *psVar14;
            psVar14 = psVar7 + 2;
            local_34 = local_34 + (sVar2 * iVar9 >> 1);
          }
          uVar16 = uVar16 + (int)lVar18;
          psVar7 = psVar14;
          uVar11 = (int)uVar16 >> 0xb;
        }
        local_38 = local_38 >> 0xf;
        local_34 = local_34 >> 0xf;
      }
      iVar9 = 0x7fff;
      if ((0x7fff < local_38) || (iVar9 = -0x8000, local_38 < -0x8000)) {
        local_38 = iVar9;
      }
      *param_4 = (undefined2)local_38;
      puVar8 = param_4 + 1;
      if ((short)param_1[1] == 2) {
        iVar9 = 0x7fff;
        if ((0x7fff < local_34) || (iVar9 = -0x8000, local_34 < -0x8000)) {
          local_34 = iVar9;
        }
        param_4[1] = (undefined2)local_34;
        puVar8 = param_4 + 2;
      }
      param_4 = puVar8;
      local_8 = local_8 + 1;
      if (*(int *)((int)param_1 + 0x2a) <= local_8) break;
      uVar11 = (int)lVar17 + *(int *)((int)param_1 + 0x22);
      *(uint *)((int)param_1 + 0x22) = uVar11;
      uVar11 = uVar11 >> 0x14;
      *(uint *)((int)param_1 + 0x2e) = uVar11;
    } while ((int)(*(int *)((int)param_1 + 0x36) + uVar11) < *(int *)((int)param_1 + 0x32));
  }
  FUN_1000f050(param_1);
  *(uint *)((int)param_1 + 0x22) =
       *(int *)((int)param_1 + 0x2e) * 0x100000 + (*(uint *)((int)param_1 + 0x22) & 0xfffff);
  *param_5 = local_8;
  return 1;
}



/* ==== FUN_1000f000 @ 1000f000 ==== 
 * signature: undefined4 __stdcall FUN_1000f000(int * param_1, undefined2 * param_2, int param_3)
 * body: 1000f000-1000f04c
 */

undefined4 FUN_1000f000(int *param_1,undefined2 *param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  
  puVar2 = (undefined2 *)((int)(short)param_1[1] * *(int *)((int)param_1 + 0x32) * 2 + *param_1);
  if (0 < param_3) {
    do {
      iVar3 = 0;
      *(int *)((int)param_1 + 0x32) = *(int *)((int)param_1 + 0x32) + 1;
      if (0 < (short)param_1[1]) {
        do {
          uVar1 = *param_2;
          param_2 = param_2 + 1;
          *puVar2 = uVar1;
          puVar2 = puVar2 + 1;
          iVar3 = iVar3 + 1;
        } while (iVar3 < (short)param_1[1]);
      }
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return 1;
}



/* ==== FUN_1000f050 @ 1000f050 ==== 
 * signature: undefined __stdcall FUN_1000f050(undefined4 * param_1)
 * body: 1000f050-1000f0a2
 */

void FUN_1000f050(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  
  puVar6 = (undefined2 *)*param_1;
  puVar5 = puVar6 + (*(int *)((int)param_1 + 0x2e) - *(int *)((int)param_1 + 0x36)) *
                    (int)*(short *)(param_1 + 1);
  iVar2 = (*(int *)((int)param_1 + 0x32) * (int)*(short *)(param_1 + 1) * 2 - (int)puVar5) +
          (int)puVar6;
  iVar3 = iVar2 >> 1;
  iVar4 = iVar3;
  if (0 < iVar3) {
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
      *puVar6 = uVar1;
      puVar6 = puVar6 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *(undefined4 *)((int)param_1 + 0x2e) = *(undefined4 *)((int)param_1 + 0x36);
  *(int *)((int)param_1 + 0x32) =
       (int)(CONCAT44(iVar2 >> 0x1f,iVar3) / (longlong)(int)*(short *)(param_1 + 1));
  return;
}



/* ==== FUN_1000f0b0 @ 1000f0b0 ==== 
 * signature: undefined __stdcall FUN_1000f0b0(float * param_1, int param_2, int param_3, double param_4)
 * body: 1000f0b0-1000f171
 */

void FUN_1000f0b0(float *param_1,int param_2,int param_3,double param_4)

{
  double dVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  double local_10;
  
  fVar3 = (float10)log2(((float10)1 / (float10)param_4) * ((float10)1 / (float10)param_4) -
                        (float10)1.0);
  fVar3 = (float10)1.4426950408889634 *
          (float10)0.6931471805599453 * fVar3 * (float10)param_2 * (float10)-2.0;
  fVar4 = ROUND(fVar3);
  fVar3 = (float10)f2xm1(fVar3 - fVar4);
  local_10 = 0.0;
  fVar4 = (float10)fscale((float10)1 + fVar3,fVar4);
  fVar3 = (float10)param_3;
  dVar1 = local_10;
  if (0 < param_3) {
    do {
      local_10 = 1.0;
      iVar2 = param_2;
      if (0 < param_2) {
        do {
          local_10 = local_10 * (dVar1 / (double)(fVar4 * fVar3));
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      param_3 = param_3 + -1;
      *param_1 = (float)SQRT((float10)1.0 / ((float10)local_10 * (float10)local_10 + (float10)1.0));
      param_1 = param_1 + 1;
      dVar1 = dVar1 + 1.0;
    } while (param_3 != 0);
  }
  return;
}



/* ==== FUN_1000f180 @ 1000f180 ==== 
 * signature: undefined __stdcall FUN_1000f180(int param_1, int param_2, int param_3, undefined4 param_4)
 * body: 1000f180-1000f4d9
 */

void FUN_1000f180(int param_1,int param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float local_904;
  float local_900 [576];
  
  local_900[0] = (float)(param_2 / 2);
  pfVar5 = (float *)(param_1 + 0x8fc);
  lVar6 = __ftol();
  iVar3 = (int)lVar6;
  while (bVar2 = -1 < iVar3, iVar3 = iVar3 + -1, bVar2) {
    *pfVar5 = 0.0;
    pfVar5 = pfVar5 + -1;
  }
  switch(param_4) {
  case 0:
    local_904 = 0.001;
    while (-1 < iVar3) {
      iVar3 = iVar3 + 1;
      *pfVar5 = *pfVar5 * local_904;
      local_904 = local_904 * 1.2;
      pfVar5 = pfVar5 + -1;
      if (1.0 <= local_904) {
        return;
      }
    }
    break;
  case 1:
    if (DAT_1003a4fc != param_3) {
      uVar8 = 0x3f847ae1;
      uVar7 = 0x47ae147b;
      lVar6 = __ftol();
      FUN_1000f0b0(local_900,2,(int)lVar6,(double)CONCAT44(uVar8,uVar7));
      DAT_1003a4fc = param_3;
    }
    lVar6 = __ftol();
    iVar3 = (int)lVar6 + -1;
    if (-1 < (int)lVar6) {
      pfVar4 = local_900 + iVar3;
      while( true ) {
        fVar1 = *pfVar4;
        pfVar4 = pfVar4 + -1;
        if (iVar3 < 0) break;
        *pfVar5 = fVar1 * *pfVar5;
        iVar3 = iVar3 + -1;
        pfVar5 = pfVar5 + -1;
      }
      *pfVar5 = fVar1 * *pfVar5;
      return;
    }
    break;
  case 2:
    if (DAT_1003a4fc != param_3) {
      uVar8 = 0x3f847ae1;
      uVar7 = 0x47ae147b;
      lVar6 = __ftol();
      FUN_1000f0b0(local_900,8,(int)lVar6,(double)CONCAT44(uVar8,uVar7));
      DAT_1003a4fc = param_3;
    }
    lVar6 = __ftol();
    iVar3 = (int)lVar6 + -1;
    if (-1 < (int)lVar6) {
      pfVar4 = local_900 + iVar3;
      while( true ) {
        fVar1 = *pfVar4;
        pfVar4 = pfVar4 + -1;
        if (iVar3 < 0) break;
        *pfVar5 = fVar1 * *pfVar5;
        iVar3 = iVar3 + -1;
        pfVar5 = pfVar5 + -1;
      }
      *pfVar5 = fVar1 * *pfVar5;
      return;
    }
    break;
  case 3:
    if (DAT_1003a4fc != param_3) {
      uVar8 = 0x3f847ae1;
      uVar7 = 0x47ae147b;
      lVar6 = __ftol();
      FUN_1000f0b0(local_900,0x20,(int)lVar6,(double)CONCAT44(uVar8,uVar7));
      DAT_1003a4fc = param_3;
    }
    lVar6 = __ftol();
    iVar3 = (int)lVar6 + -1;
    if (-1 < (int)lVar6) {
      pfVar4 = local_900 + iVar3;
      while( true ) {
        fVar1 = *pfVar4;
        pfVar4 = pfVar4 + -1;
        if (iVar3 < 0) break;
        *pfVar5 = fVar1 * *pfVar5;
        iVar3 = iVar3 + -1;
        pfVar5 = pfVar5 + -1;
      }
      *pfVar5 = fVar1 * *pfVar5;
      return;
    }
    break;
  case 4:
    if (DAT_1003a4fc != param_3) {
      uVar8 = 0x3fb99999;
      uVar7 = 0x9999999a;
      lVar6 = __ftol();
      FUN_1000f0b0(local_900,2,(int)lVar6,(double)CONCAT44(uVar8,uVar7));
      DAT_1003a4fc = param_3;
    }
    lVar6 = __ftol();
    iVar3 = (int)lVar6 + -1;
    if (-1 < (int)lVar6) {
      pfVar4 = local_900 + iVar3;
      while( true ) {
        fVar1 = *pfVar4;
        pfVar4 = pfVar4 + -1;
        if (iVar3 < 0) break;
        *pfVar5 = fVar1 * *pfVar5;
        iVar3 = iVar3 + -1;
        pfVar5 = pfVar5 + -1;
      }
      *pfVar5 = fVar1 * *pfVar5;
      return;
    }
    break;
  case 5:
    if (DAT_1003a4fc != param_3) {
      uVar8 = 0x3fb99999;
      uVar7 = 0x9999999a;
      lVar6 = __ftol();
      FUN_1000f0b0(local_900,8,(int)lVar6,(double)CONCAT44(uVar8,uVar7));
      DAT_1003a4fc = param_3;
    }
    lVar6 = __ftol();
    iVar3 = (int)lVar6 + -1;
    if (-1 < (int)lVar6) {
      pfVar4 = local_900 + iVar3;
      while( true ) {
        fVar1 = *pfVar4;
        pfVar4 = pfVar4 + -1;
        if (iVar3 < 0) break;
        *pfVar5 = fVar1 * *pfVar5;
        iVar3 = iVar3 + -1;
        pfVar5 = pfVar5 + -1;
      }
      *pfVar5 = fVar1 * *pfVar5;
      return;
    }
    break;
  case 6:
    if (DAT_1003a4fc != param_3) {
      uVar8 = 0x3fb99999;
      uVar7 = 0x9999999a;
      lVar6 = __ftol();
      FUN_1000f0b0(local_900,0x20,(int)lVar6,(double)CONCAT44(uVar8,uVar7));
      DAT_1003a4fc = param_3;
    }
    lVar6 = __ftol();
    iVar3 = (int)lVar6 + -1;
    if (-1 < (int)lVar6) {
      pfVar4 = local_900 + iVar3;
      while( true ) {
        fVar1 = *pfVar4;
        pfVar4 = pfVar4 + -1;
        if (iVar3 < 0) break;
        *pfVar5 = fVar1 * *pfVar5;
        iVar3 = iVar3 + -1;
        pfVar5 = pfVar5 + -1;
      }
      *pfVar5 = fVar1 * *pfVar5;
    }
  }
  return;
}



/* ==== FUN_1000f4da @ 1000f4da ==== 
 * signature: undefined __stdcall FUN_1000f4da(void)
 * body: 1000f4da-1000f4db
 */

void FUN_1000f4da(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f500 @ 1000f500 ==== 
 * signature: undefined __stdcall FUN_1000f500(void)
 * body: 1000f500-1000f500
 */

void FUN_1000f500(void)

{
  return;
}



/* ==== FUN_1000f510 @ 1000f510 ==== 
 * signature: undefined4 __stdcall FUN_1000f510(int param_1, int param_2, undefined4 param_3, int param_4, int param_5, int param_6, int param_7, float * param_8, float * param_9, float * param_10, short * param_11, short * param_12, int param_13, int * param_14, undefined4 * param_15, int * param_16)
 * body: 1000f510-1001034e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_1000f510(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
            int param_7,float *param_8,float *param_9,float *param_10,short *param_11,
            short *param_12,int param_13,int *param_14,undefined4 *param_15,int *param_16)

{
  undefined4 uVar1;
  bool bVar2;
  float fVar3;
  short sVar4;
  float *pfVar5;
  short sVar6;
  int iVar7;
  float *pfVar8;
  int *piVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  short sVar13;
  short sVar14;
  short *psVar15;
  longlong lVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  short local_48c;
  int local_488;
  short local_484;
  undefined8 local_480;
  float local_3f0 [36];
  float local_360 [36];
  float local_2d0 [36];
  float local_240 [36];
  float local_1b0 [36];
  float local_120 [36];
  float local_90 [36];
  
  DAT_10025310 = &DAT_10045530;
  DAT_10025314 = &DAT_10046730;
  bVar2 = 31999 < param_2;
  if (param_1 == 2) {
    iVar12 = (int)*DAT_100760a0;
    local_488 = iVar12 * 3;
  }
  else {
    iVar12 = (int)*DAT_1007609c;
    local_488 = iVar12;
  }
  FUN_10008ae0(param_8,(float *)&DAT_1002faa8,local_360,4,0,4,local_488);
  FUN_10008ae0(param_9,(float *)&DAT_1002faa8,local_3f0,4,0,4,local_488);
  FUN_10008ae0(param_10,(float *)&DAT_1002faac,local_2d0,4,0,4,local_488);
  if ((DAT_1002fa74 != 0) && (param_1 == 2)) {
    sVar13 = 1;
    do {
      iVar7 = sVar13 * iVar12;
      sVar13 = sVar13 + 1;
      FUN_10008ae0(local_360,local_360 + iVar7,local_360,4,4,4,iVar12);
      FUN_10008ae0(local_3f0,local_3f0 + iVar7,local_3f0,4,4,4,iVar12);
      FUN_10008ae0(local_2d0,local_2d0 + iVar7,local_2d0,4,4,4,iVar12);
    } while (sVar13 < 3);
    FUN_10008a20(local_360,(undefined4 *)&local_480,iVar12);
    FUN_10008a20(local_3f0,local_120,iVar12);
    sVar13 = 1;
    FUN_10008a20(local_2d0,local_240,iVar12);
    if (1 < DAT_1002fa74) {
      do {
        iVar11 = (int)sVar13;
        sVar13 = sVar13 + 1;
        iVar7 = iVar12 - iVar11;
        FUN_10008ae0(local_360 + iVar11,(float *)&local_480,local_360 + iVar11,4,4,4,iVar7);
        FUN_10008ae0(local_3f0 + iVar11,local_120,local_3f0 + iVar11,4,4,4,iVar7);
        FUN_10008ae0(local_2d0 + iVar11,local_240,local_2d0 + iVar11,4,4,4,iVar7);
      } while (sVar13 < DAT_1002fa74);
    }
    sVar13 = 1;
    do {
      iVar7 = sVar13 * iVar12;
      sVar13 = sVar13 + 1;
      FUN_10008a20(local_360,local_360 + iVar7,iVar12);
      FUN_10008a20(local_3f0,local_3f0 + iVar7,iVar12);
      FUN_10008a20(local_2d0,local_2d0 + iVar7,iVar12);
    } while (sVar13 < 3);
  }
  if ((DAT_1002fa70 != 0) && (param_1 != 2)) {
    FUN_10008a20(local_360,(undefined4 *)&local_480,iVar12);
    FUN_10008a20(local_3f0,local_120,iVar12);
    sVar13 = 1;
    FUN_10008a20(local_2d0,local_240,iVar12);
    if (1 < DAT_1002fa70) {
      do {
        iVar7 = (int)sVar13;
        sVar13 = sVar13 + 1;
        iVar11 = iVar12 - iVar7;
        FUN_10008ae0(local_360 + iVar7,(float *)&local_480,local_360 + iVar7,4,4,4,iVar11);
        FUN_10008ae0(local_3f0 + iVar7,local_120,local_3f0 + iVar7,4,4,4,iVar11);
        FUN_10008ae0(local_2d0 + iVar7,local_240,local_2d0 + iVar7,4,4,4,iVar11);
      } while (sVar13 < DAT_1002fa70);
    }
  }
  sVar13 = (short)local_488;
  if (bVar2) {
    FUN_10008790(local_360,local_3f0,local_1b0,4,4,local_488);
    piVar9 = &DAT_100454a0;
    FUN_10008760(local_1b0,local_1b0,local_488);
    pfVar10 = local_1b0;
    sVar14 = sVar13;
    while (sVar14 = sVar14 + -1, -1 < sVar14) {
      fpatan((float10)*pfVar10,(float10)1);
      lVar16 = __ftol();
      *piVar9 = (int)lVar16;
      if (DAT_1002fa58 != 0) {
        if (((int)lVar16 == 0) && (_DAT_1002fa5c < *pfVar10)) {
          *piVar9 = 1;
        }
        if ((*piVar9 == 6) && (*pfVar10 < _DAT_1002fa60)) {
          *piVar9 = 5;
        }
      }
      piVar9 = piVar9 + 1;
      pfVar10 = pfVar10 + 1;
    }
    FUN_10008760(local_360,local_90,local_488);
    FUN_10008760(local_3f0,(float *)&DAT_10047930,local_488);
    FUN_10008ae0(local_90,(float *)&DAT_10047930,(float *)&DAT_10047930,4,4,4,local_488);
    FUN_10008760(local_2d0,local_90,local_488);
    FUN_10008790((float *)&DAT_10047930,local_90,(float *)&DAT_10047930,4,4,local_488);
  }
  else {
    FUN_10008790(local_360,local_3f0,local_1b0,4,4,local_488);
    if (DAT_10022310 == 0) {
      local_480 = 2.0;
    }
    else {
      local_480 = 1.0;
    }
    FUN_10008800(local_1b0,local_1b0,0,0x3ff00000,local_480,local_488);
    FUN_10008ba0(local_1b0,&DAT_100454a0,local_488,4);
    FUN_100088e0(local_360,local_3f0,local_90,4,local_488);
    FUN_10008790(local_90,local_2d0,(float *)&DAT_10047930,4,4,local_488);
    FUN_10008760((float *)&DAT_10047930,(float *)&DAT_10047930,local_488);
  }
  if (((param_1 != 2) && (DAT_1002fab4 != 2)) && (sVar14 = 0, 0 < iVar12)) {
    do {
      iVar7 = (&DAT_1003a620)[sVar14] - _DAT_1002fa98;
      if ((int)(&DAT_100454a0)[sVar14] < iVar7) {
        (&DAT_100454a0)[sVar14] = iVar7;
      }
      iVar7 = (&DAT_1003a620)[sVar14] + _DAT_1002fa9c;
      if (iVar7 < (int)(&DAT_100454a0)[sVar14]) {
        (&DAT_100454a0)[sVar14] = iVar7;
      }
      sVar14 = sVar14 + 1;
    } while (sVar14 < iVar12);
  }
  FUN_10008a20(&DAT_100454a0,&DAT_1003a620,0x24);
  if (bVar2) {
    DAT_1002fab4 = param_1;
    FUN_10010b80();
    FUN_10010b80();
    FUN_10008ae0((float *)&DAT_10045530,(float *)&DAT_10046730,(float *)&DAT_10045530,4,4,4,0x480);
    FUN_10010b80();
  }
  else {
    sVar14 = (1 << (DAT_1002fa8c & 0x1f)) + -2;
    piVar9 = &DAT_100454a0;
    DAT_1002fab4 = param_1;
    while (sVar13 = sVar13 + -1, -1 < sVar13) {
      iVar7 = *piVar9;
      if (iVar7 < 0) {
        iVar7 = iVar7 * -2 + -1;
        *piVar9 = iVar7;
        if (sVar14 < iVar7) {
          iVar11 = sVar14 + -1;
LAB_1000fb4e:
          *piVar9 = iVar11;
        }
      }
      else {
        iVar11 = (int)sVar14;
        *piVar9 = iVar7 * 2;
        if (iVar11 < iVar7 * 2) goto LAB_1000fb4e;
      }
      piVar9 = piVar9 + 1;
    }
  }
  if (DAT_1002fa94 != 0) {
    sVar13 = 0;
    do {
      iVar7 = (int)sVar13;
      sVar13 = sVar13 + 1;
      (&DAT_1002fa80)[iVar7] = DAT_1002fa94;
    } while (sVar13 < 3);
  }
  if ((DAT_1002fa78 != 0) && (bVar2)) {
    if (DAT_1003a6b0 == 2) {
      FUN_10008a20((undefined4 *)&DAT_1003a590,(undefined4 *)&DAT_10047930,0x24);
      puVar18 = &DAT_100454a0;
      puVar17 = (undefined4 *)&DAT_1003a500;
    }
    else {
      FUN_10008a20((undefined4 *)&DAT_10047930,(undefined4 *)&DAT_1003a590,0x24);
      puVar18 = (undefined4 *)&DAT_1003a500;
      puVar17 = &DAT_100454a0;
    }
    FUN_10008a20(puVar17,puVar18,0x24);
    DAT_1003a6b0 = param_1;
  }
  if (param_1 == 2) {
    FUN_1000f500();
  }
  if (DAT_10022304 == 3) {
    if (param_1 == 2) {
      sVar13 = 0;
      do {
        iVar7 = (int)sVar13;
        sVar13 = sVar13 + 1;
        (&DAT_1002fa80)[iVar7] = iVar12;
      } while (sVar13 < 3);
    }
    else {
      DAT_10022308 = FUN_10010350((int)local_360,(int)local_3f0,param_6,param_7,param_2,param_1);
      if (DAT_10022308 < DAT_1002fa40) {
        DAT_10022308 = DAT_1002fa40;
      }
    }
  }
  if (DAT_10022304 == 4) {
    iVar7 = FUN_10011590(param_11,param_12,param_13,param_2,param_3,param_1);
    if (param_1 == 2) {
      if (iVar7 < DAT_1002fa44) {
        iVar7 = DAT_1002fa44;
      }
      if (DAT_1002fa48 < iVar7) {
        iVar7 = DAT_1002fa48;
      }
      sVar13 = 0;
      do {
        iVar11 = (int)sVar13;
        sVar13 = sVar13 + 1;
        (&DAT_1002fa80)[iVar11] = iVar7;
      } while (sVar13 < 3);
    }
    else {
      DAT_10022308 = iVar7;
      if (iVar7 < DAT_1002fa40) {
        DAT_10022308 = DAT_1002fa40;
      }
    }
  }
  if (DAT_10022304 == 5) {
    if (param_1 != 2) {
      FUN_10010350((int)local_360,(int)local_3f0,param_6,param_7,param_2,param_1);
    }
    iVar7 = FUN_10011590(param_11,param_12,param_13,param_2,param_3,param_1);
    if (param_1 == 2) {
      if (iVar7 < DAT_1002fa44) {
        iVar7 = DAT_1002fa44;
      }
      if (DAT_1002fa48 < iVar7) {
        iVar7 = DAT_1002fa48;
      }
      sVar13 = 0;
      do {
        iVar11 = (int)sVar13;
        sVar13 = sVar13 + 1;
        (&DAT_1002fa80)[iVar11] = iVar7;
      } while (sVar13 < 3);
    }
    else {
      local_480 = (double)CONCAT44(local_480._4_4_,iVar7);
      lVar16 = __ftol();
      DAT_10022308 = (int)lVar16;
      if (DAT_10022308 < DAT_1002fa40) {
        DAT_10022308 = DAT_1002fa40;
      }
    }
  }
  if ((param_1 == 2) || (DAT_10022304 < 3)) {
    DAT_1002faa0 = -1;
  }
  else {
    if ((((0 < DAT_1002faa0) && (DAT_10022308 <= DAT_1002fa4c + DAT_1002faa0)) &&
        (DAT_1002faa0 - DAT_1002fa4c <= DAT_10022308)) && (DAT_10022308 < local_488)) {
      DAT_10022308 = DAT_1002faa0;
    }
    DAT_1002faa0 = DAT_10022308;
  }
  sVar13 = (short)iVar12;
  if (param_1 == 2) {
LAB_1001003c:
    if ((_DAT_1002fa6c & 0x7fffffff) != 0) {
      FUN_10008930((float *)&DAT_1002fa6c,(float *)&DAT_10047930,(float *)&DAT_10047930,0,local_488)
      ;
    }
LAB_10010063:
    if (param_1 == 2) {
      local_48c = 0;
      do {
        local_240[0] = (float)(int)local_48c;
        iVar7 = (&DAT_1002fa80)[(int)local_240[0]];
        if (iVar7 < iVar12) {
          iVar11 = (DAT_100760a0[iVar7 + 0x30] * 3 + (int)local_240[0]) * 4;
          pfVar8 = (float *)(param_5 + iVar11);
          pfVar10 = (float *)(iVar11 + param_4);
          local_120[0] = (float)(0xc0 - DAT_100760a0[iVar7 + 0x30]);
          FUN_10008ae0(pfVar10,pfVar8,pfVar10,0xc,0xc,0xc,(int)local_120[0]);
          if (0 < (int)DAT_1002fa38) {
            *pfVar10 = DAT_1002fa38;
          }
          if (DAT_1002fa3c != 0) {
            local_484 = (short)iVar7;
            local_480 = (double)CONCAT44(local_480._4_4_,
                                         &DAT_10047930 + (iVar12 * (int)local_240[0] + iVar7) * 4);
            psVar15 = DAT_100760a0 + iVar7 + 2;
            sVar6 = (sVar13 - local_484) + -2;
            sVar14 = (sVar13 - local_484) + -1;
            while (sVar4 = sVar6, -1 < sVar14) {
              pfVar5 = (float *)local_480;
              local_480._4_4_ = (undefined4)((ulonglong)local_480 >> 0x20);
              local_480 = (double)CONCAT44(local_480._4_4_,(float *)local_480 + 1);
              FUN_10008980(pfVar10,pfVar5,pfVar10,0xc,0,0xc,(int)*psVar15);
              pfVar10 = pfVar10 + *psVar15 * 3;
              psVar15 = psVar15 + 1;
              sVar6 = sVar4 + -1;
              sVar14 = sVar4;
            }
          }
          FUN_10008a70((undefined4 *)&DAT_1002faa4,pfVar8,(int)local_120[0],0,0xc);
          param_14[(int)local_240[0]] = iVar7;
          puVar17 = &DAT_100454a0;
          sVar14 = sVar13;
          while (sVar14 = sVar14 + -1, -1 < sVar14) {
            uVar1 = *puVar17;
            puVar17 = puVar17 + 1;
            *param_15 = uVar1;
            param_15 = param_15 + 1;
          }
        }
        else {
          param_15 = param_15 + iVar12;
          param_14[(int)local_240[0]] = iVar12;
        }
        local_48c = local_48c + 1;
      } while (local_48c < 3);
      goto LAB_1001032e;
    }
  }
  else {
    if (ABS(_DAT_1002fa64) != 0.0) {
      pfVar10 = (float *)(&DAT_10047930 + DAT_10022308 * 4);
      psVar15 = (short *)(DAT_10022308 * 2 + 0x10047e30);
      for (sVar14 = (short)DAT_10022308; sVar14 < local_488; sVar14 = sVar14 + 1) {
        if ((_DAT_1002fa64 - _DAT_1002fa68 <= *pfVar10) || (*psVar15 != 0)) {
          if (*pfVar10 < _DAT_1002fa68 + _DAT_1002fa64) goto LAB_1000ff90;
          if (*psVar15 != 0) {
            *psVar15 = 0;
            goto LAB_1000ff90;
          }
LAB_1000ff96:
          FUN_10008a70((undefined4 *)&DAT_1002faa4,
                       (undefined4 *)(param_5 + DAT_1007609c[sVar14 + 0x30] * 4),
                       (int)DAT_1007609c[sVar14 + 2],0,4);
          if (bVar2) {
            fVar3 = SQRT(local_3f0[sVar14] / local_360[sVar14]) + 1.0;
          }
          else {
            if (local_3f0[sVar14] < local_360[sVar14]) {
              *pfVar10 = 1.0;
              goto LAB_10010012;
            }
            fVar3 = SQRT(local_3f0[sVar14] / local_360[sVar14]);
          }
          *pfVar10 = fVar3;
        }
        else {
          *psVar15 = 1;
LAB_1000ff90:
          if (*psVar15 == 0) goto LAB_1000ff96;
        }
LAB_10010012:
        pfVar10 = pfVar10 + 1;
        psVar15 = psVar15 + 1;
      }
      goto LAB_10010063;
    }
    if (param_1 == 2) goto LAB_1001003c;
  }
  if (iVar12 <= DAT_10022308) {
    *param_14 = iVar12;
    return 0;
  }
  iVar12 = (int)DAT_1007609c[DAT_10022308 + 0x30];
  pfVar10 = (float *)(param_4 + iVar12 * 4);
  pfVar8 = (float *)(param_5 + iVar12 * 4);
  local_480 = (double)CONCAT44(local_480._4_4_,0x240 - iVar12);
  FUN_10008ae0(pfVar10,pfVar8,pfVar10,4,4,4,0x240 - iVar12);
  if (0 < (int)DAT_1002fa38) {
    *pfVar10 = DAT_1002fa38;
  }
  if (DAT_1002fa3c != 0) {
    psVar15 = DAT_1007609c + DAT_10022308 + 2;
    pfVar5 = (float *)(&DAT_10047930 + DAT_10022308 * 4);
    sVar6 = (sVar13 - (short)DAT_10022308) + -2;
    sVar14 = (sVar13 - (short)DAT_10022308) + -1;
    while (sVar4 = sVar6, -1 < sVar14) {
      FUN_10008980(pfVar10,pfVar5,pfVar10,4,0,4,(int)*psVar15);
      pfVar10 = pfVar10 + *psVar15;
      psVar15 = psVar15 + 1;
      pfVar5 = pfVar5 + 1;
      sVar6 = sVar4 + -1;
      sVar14 = sVar4;
    }
  }
  FUN_10008a70((undefined4 *)&DAT_1002faa4,pfVar8,(int)(float *)local_480,0,4);
  *param_14 = DAT_10022308;
  puVar17 = &DAT_100454a0;
  while (sVar13 = sVar13 + -1, -1 < sVar13) {
    uVar1 = *puVar17;
    puVar17 = puVar17 + 1;
    *param_15 = uVar1;
    param_15 = param_15 + 1;
  }
LAB_1001032e:
  *param_16 = DAT_10022310;
  return 0xffffffff;
}



/* ==== FUN_10010350 @ 10010350 ==== 
 * signature: int __stdcall FUN_10010350(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 10010350-10010b7a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_10010350(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  short sVar1;
  float *pfVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  undefined *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  float *pfVar17;
  float *pfVar18;
  float10 fVar19;
  short local_6d2;
  float *local_6c8;
  float local_6b4;
  float *local_6b0;
  float *local_6ac;
  float local_6a8 [36];
  float local_618 [36];
  float local_588 [36];
  float local_4f8 [36];
  float local_468 [36];
  float local_3d8 [36];
  float local_348 [69];
  float local_234 [69];
  float local_120 [36];
  float local_90 [36];
  
  if (param_6 == 2) {
    iVar8 = 0xc;
  }
  else {
    puVar9 = FUN_10011530(param_5);
    iVar8 = *(int *)(puVar9 + 0x60);
    sVar1 = *DAT_1007609c;
    iVar10 = sVar1 + -9;
    sVar6 = (short)iVar10 + -1;
    sVar7 = (short)iVar10 + -2;
    pfVar17 = local_468;
    pfVar18 = local_3d8;
    pfVar2 = (float *)&DAT_10047954;
    piVar14 = &DAT_100454c4;
    sVar4 = sVar7;
    sVar5 = sVar6;
    while (sVar3 = sVar4, -1 < sVar5) {
      *pfVar17 = *(float *)(&DAT_1002fab8 + *piVar14 * 4) * *pfVar2;
      *pfVar18 = *(float *)(&DAT_1002fad0 + *piVar14 * -4) * *pfVar2;
      pfVar17 = pfVar17 + 1;
      pfVar18 = pfVar18 + 1;
      pfVar2 = pfVar2 + 1;
      piVar14 = piVar14 + 1;
      sVar4 = sVar3 + -1;
      sVar5 = sVar3;
    }
    FUN_10008980(local_468,local_468,local_468,4,4,4,iVar10);
    FUN_10008980(local_3d8,local_3d8,local_3d8,4,4,4,iVar10);
    local_6b0 = (float *)(param_3 + 0x10c);
    local_6ac = (float *)(param_4 + 0x10c);
    FUN_10008980((float *)(param_1 + 0x24),local_6b0,local_6a8,4,DAT_1002fc24,4,iVar10);
    FUN_10008980((float *)(param_2 + 0x24),local_6ac,local_90,4,DAT_1002fc24,4,iVar10);
    FUN_10008ae0(local_6a8,local_90,local_120,4,4,4,iVar10);
    FUN_10008ae0((float *)(param_1 + 0x24),(float *)(param_2 + 0x24),local_6a8,4,4,4,iVar10);
    pfVar18 = (float *)&DAT_10047ae0;
    pfVar17 = (float *)&DAT_10047d10;
    FUN_10008790(local_120,local_6a8,local_120,4,4,iVar10);
    local_6c8 = (float *)&DAT_10047bf4;
    local_6d2 = 0;
    iVar11 = sVar1 + -10;
    piVar14 = (int *)(puVar9 + 0x30);
    if (-1 < iVar11) {
      do {
        iVar12 = (int)local_6d2;
        fVar19 = FUN_100089e0(pfVar18,4,*piVar14);
        local_618[iVar12] = (float)fVar19;
        fVar19 = FUN_100089e0(local_6c8,4,*piVar14);
        local_588[iVar12] = (float)fVar19;
        fVar19 = FUN_100089e0(pfVar17,4,*piVar14);
        local_4f8[iVar12] = (float)fVar19;
        local_6d2 = local_6d2 + 1;
        iVar12 = *piVar14;
        pfVar18 = pfVar18 + iVar12;
        pfVar17 = pfVar17 + iVar12;
        local_6c8 = local_6c8 + iVar12;
        piVar14 = piVar14 + 1;
      } while (local_6d2 <= iVar11);
    }
    if (DAT_1002fae4 == 0) {
      piVar14 = (int *)(puVar9 + 0x30);
      sVar5 = sVar7;
      pfVar17 = local_6a8;
      sVar1 = sVar6;
      while (sVar4 = sVar5, -1 < sVar1) {
        iVar11 = *piVar14;
        piVar14 = piVar14 + 1;
        *pfVar17 = (float)iVar11;
        sVar5 = sVar4 + -1;
        pfVar17 = pfVar17 + 1;
        sVar1 = sVar4;
      }
      pfVar17 = (float *)&DAT_1002fae8;
    }
    else {
      FUN_10008980(local_618,local_6b0,local_618,4,DAT_1002fc24,4,iVar10);
      FUN_10008980(local_588,local_6ac,local_588,4,DAT_1002fc24,4,iVar10);
      FUN_10008980(local_4f8,local_120,local_4f8,4,4,4,iVar10);
      piVar14 = (int *)(puVar9 + 0x30);
      sVar5 = sVar7;
      pfVar17 = local_6a8;
      sVar1 = sVar6;
      while (sVar4 = sVar5, -1 < sVar1) {
        iVar11 = *piVar14;
        piVar14 = piVar14 + 1;
        *pfVar17 = (float)iVar11;
        sVar5 = sVar4 + -1;
        pfVar17 = pfVar17 + 1;
        sVar1 = sVar4;
      }
      pfVar17 = (float *)&DAT_1002fadc;
    }
    FUN_10008790(pfVar17,local_6a8,local_6a8,0,4,iVar10);
    FUN_10008980(local_618,local_6a8,local_618,4,4,4,iVar10);
    FUN_10008980(local_588,local_6a8,local_588,4,4,4,iVar10);
    pfVar18 = (float *)&DAT_10047ae0;
    pfVar17 = (float *)&DAT_10047d10;
    FUN_10008980(local_4f8,local_6a8,local_4f8,4,4,4,iVar10);
    local_6c8 = (float *)&DAT_10047bf4;
    local_6d2 = 0;
    piVar14 = (int *)(puVar9 + 0x30);
    if (0 < iVar10) {
      do {
        iVar11 = (int)local_6d2;
        FUN_10008b40(pfVar18,local_618 + iVar11,pfVar18,4,0,4,*piVar14);
        FUN_10008b40(local_6c8,local_588 + iVar11,local_6c8,4,0,4,*piVar14);
        FUN_10008b40(pfVar17,local_4f8 + iVar11,pfVar17,4,0,4,*piVar14);
        local_6d2 = local_6d2 + 1;
        iVar11 = *piVar14;
        pfVar18 = pfVar18 + iVar11;
        pfVar17 = pfVar17 + iVar11;
        local_6c8 = local_6c8 + iVar11;
        piVar14 = piVar14 + 1;
      } while (local_6d2 < iVar10);
    }
    FUN_100088e0((float *)&DAT_1002fc28,(float *)&DAT_10047ae0,(float *)&DAT_10047ae0,0,0x45);
    FUN_100088e0((float *)&DAT_1002fc28,(float *)&DAT_10047bf4,(float *)&DAT_10047bf4,0,0x45);
    pfVar18 = (float *)&DAT_10047d10;
    FUN_100088e0((float *)&DAT_1002fc28,(float *)&DAT_10047d10,(float *)&DAT_10047d10,0,0x45);
    pfVar17 = local_348;
    local_6c8 = local_234;
    local_6d2 = 0;
    piVar14 = (int *)(puVar9 + 0x30);
    if (0 < iVar10) {
      do {
        FUN_10008980(pfVar18,local_468 + local_6d2,pfVar17,4,0,4,*piVar14);
        FUN_10008980(pfVar18,local_3d8 + local_6d2,local_6c8,4,0,4,*piVar14);
        local_6d2 = local_6d2 + 1;
        iVar11 = *piVar14;
        pfVar17 = pfVar17 + iVar11;
        pfVar18 = pfVar18 + iVar11;
        local_6c8 = local_6c8 + iVar11;
        piVar14 = piVar14 + 1;
      } while (local_6d2 < iVar10);
    }
    FUN_10008b40(local_348,(float *)&DAT_10047ae0,local_348,4,4,4,iVar8);
    FUN_10008b40(local_234,(float *)&DAT_10047bf4,local_234,4,4,4,iVar8);
    FUN_10008c70(local_348,local_348,4,4,iVar8);
    FUN_10008c70(local_234,local_234,4,4,iVar8);
    pfVar17 = local_348;
    pfVar18 = local_234;
    local_6d2 = 0;
    piVar14 = (int *)(puVar9 + 0x30);
    if (0 < iVar10) {
      do {
        fVar19 = FUN_100089e0(pfVar17,4,*piVar14);
        local_348[local_6d2] = (float)fVar19;
        fVar19 = FUN_100089e0(pfVar18,4,*piVar14);
        local_234[local_6d2] = (float)fVar19;
        local_6d2 = local_6d2 + 1;
        pfVar17 = pfVar17 + *piVar14;
        pfVar18 = pfVar18 + *piVar14;
        piVar14 = piVar14 + 1;
      } while (local_6d2 < iVar10);
    }
    fVar19 = FUN_100089e0((float *)&DAT_10047ae0,4,iVar8);
    local_6b4 = (float)((float10)1.0 / (fVar19 * (float10)_DAT_1002fad8));
    FUN_10008980(local_348,&local_6b4,(float *)&DAT_100479c0,4,0,4,iVar10);
    fVar19 = FUN_100089e0((float *)&DAT_10047bf4,4,iVar8);
    local_6b4 = (float)((float10)1.0 / (fVar19 * (float10)_DAT_1002fad8));
    FUN_10008980(local_234,&local_6b4,(float *)&DAT_10047a50,4,0,4,iVar10);
    if (ABS(_DAT_1002faec) != 0.0) {
      puVar15 = &DAT_100479c0;
      puVar16 = &DAT_10047a50;
      iVar8 = param_3 + 0xfc;
      iVar11 = param_4 + 0xfc;
      pfVar17 = (float *)(param_1 + 0x24);
      pfVar18 = (float *)(param_2 + 0x24);
      sVar1 = sVar6;
      while (sVar5 = sVar7, -1 < sVar1) {
        if (*pfVar17 <= *pfVar18) {
          fVar13 = *(float *)(iVar11 + 0x10);
        }
        else {
          fVar13 = *(float *)(iVar8 + 0x10);
        }
        if (_DAT_1002faec < fVar13) {
          *puVar15 = 0xbf800000;
          *puVar16 = 0xbf800000;
        }
        iVar8 = iVar8 + 0x1c;
        puVar15 = puVar15 + 1;
        puVar16 = puVar16 + 1;
        pfVar17 = pfVar17 + 1;
        pfVar18 = pfVar18 + 1;
        iVar11 = iVar11 + 0x1c;
        sVar7 = sVar5 + -1;
        sVar1 = sVar5;
      }
    }
    pfVar17 = (float *)(&DAT_100479bc + iVar10 * 4);
    pfVar18 = (float *)(&DAT_10047a4c + iVar10 * 4);
    for (; -1 < sVar6; sVar6 = sVar6 + -1) {
      if (((1.0 < *pfVar17) || (1.0 < *pfVar18)) || (_DAT_1002fae0 < (float)(&DAT_10047954)[sVar6]))
      {
        return sVar6 + 10;
      }
      pfVar17 = pfVar17 + -1;
      pfVar18 = pfVar18 + -1;
    }
    iVar8 = 9;
  }
  return iVar8;
}



/* ==== FUN_10010b80 @ 10010b80 ==== 
 * signature: undefined __stdcall FUN_10010b80(void)
 * body: 10010b80-1001152c
 */

void FUN_10010b80(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  short sVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  short sVar13;
  float *in_stack_00001208;
  float *in_stack_0000120c;
  int in_stack_00001210;
  
  FUN_10018cd0();
  piVar5 = (int *)FUN_10011530(in_stack_00001210);
  piVar10 = piVar5 + 0xc;
  FUN_10008980(in_stack_0000120c,in_stack_0000120c,(float *)&stack0x00000004,4,4,4,0x480);
  pfVar8 = (float *)(&stack0x00000124 + DAT_1002fad4 * 4);
  if (in_stack_00001210 == 32000) {
    sVar13 = 10;
    do {
      iVar3 = *piVar5;
      if (iVar3 == 1) {
        fVar1 = *pfVar8;
        *in_stack_00001208 = fVar1;
        fVar1 = fVar1 + pfVar8[1];
        *in_stack_00001208 = fVar1;
        fVar1 = fVar1 + pfVar8[2];
        *in_stack_00001208 = fVar1;
        fVar1 = fVar1 + pfVar8[3];
        pfVar7 = in_stack_00001208 + 1;
        *in_stack_00001208 = fVar1;
        fVar1 = fVar1 + pfVar8[4];
        *in_stack_00001208 = fVar1;
        *in_stack_00001208 = fVar1 + pfVar8[5];
        fVar1 = pfVar8[6];
        *pfVar7 = fVar1;
        fVar1 = fVar1 + pfVar8[7];
        *pfVar7 = fVar1;
        fVar1 = fVar1 + pfVar8[8];
        *pfVar7 = fVar1;
        fVar1 = fVar1 + pfVar8[9];
        pfVar7 = in_stack_00001208 + 2;
        in_stack_00001208[1] = fVar1;
        fVar1 = fVar1 + pfVar8[10];
        in_stack_00001208[1] = fVar1;
        in_stack_00001208[1] = fVar1 + pfVar8[0xb];
        fVar1 = pfVar8[0xc];
        *pfVar7 = fVar1;
        fVar1 = fVar1 + pfVar8[0xd];
        *pfVar7 = fVar1;
        fVar1 = fVar1 + pfVar8[0xe];
        *pfVar7 = fVar1;
        fVar1 = fVar1 + pfVar8[0xf];
        pfVar6 = in_stack_00001208 + 3;
        pfVar7 = pfVar8 + 0x24;
        in_stack_00001208[2] = fVar1;
        fVar1 = fVar1 + pfVar8[0x10];
        in_stack_00001208[2] = fVar1;
        in_stack_00001208[2] = fVar1 + pfVar8[0x11];
      }
      else if (iVar3 == 2) {
        fVar1 = *pfVar8;
        *in_stack_00001208 = fVar1;
        fVar1 = fVar1 + pfVar8[1];
        *in_stack_00001208 = fVar1;
        *in_stack_00001208 = fVar1 + pfVar8[2];
        fVar1 = pfVar8[3];
        in_stack_00001208[1] = fVar1;
        fVar1 = fVar1 + pfVar8[4];
        in_stack_00001208[1] = fVar1;
        in_stack_00001208[1] = fVar1 + pfVar8[5];
        fVar1 = pfVar8[6];
        in_stack_00001208[2] = fVar1;
        fVar1 = fVar1 + pfVar8[7];
        in_stack_00001208[2] = fVar1;
        in_stack_00001208[2] = fVar1 + pfVar8[8];
        fVar1 = pfVar8[9];
        in_stack_00001208[3] = fVar1;
        fVar1 = fVar1 + pfVar8[10];
        in_stack_00001208[3] = fVar1;
        in_stack_00001208[3] = fVar1 + pfVar8[0xb];
        fVar1 = pfVar8[0xc];
        in_stack_00001208[4] = fVar1;
        fVar1 = fVar1 + pfVar8[0xd];
        in_stack_00001208[4] = fVar1;
        in_stack_00001208[4] = fVar1 + pfVar8[0xe];
        fVar1 = pfVar8[0xf];
        in_stack_00001208[5] = fVar1;
        fVar1 = fVar1 + pfVar8[0x10];
        in_stack_00001208[5] = fVar1;
        in_stack_00001208[5] = fVar1 + pfVar8[0x11];
        fVar1 = pfVar8[0x24];
        pfVar6 = in_stack_00001208 + (6 - *piVar10);
        fVar2 = *pfVar6;
        *pfVar6 = fVar1 + fVar2;
        fVar1 = fVar1 + fVar2 + pfVar8[0x25];
        *pfVar6 = fVar1;
        *pfVar6 = fVar1 + pfVar8[0x26];
        fVar1 = pfVar8[0x27];
        fVar2 = pfVar6[1];
        pfVar6[1] = fVar1 + fVar2;
        fVar1 = fVar1 + fVar2 + pfVar8[0x28];
        pfVar6[1] = fVar1;
        pfVar6[1] = fVar1 + pfVar8[0x29];
        fVar1 = pfVar8[0x2a];
        fVar2 = pfVar6[2];
        pfVar6[2] = fVar1 + fVar2;
        fVar1 = fVar1 + fVar2 + pfVar8[0x2b];
        pfVar6[2] = fVar1;
        pfVar6[2] = fVar1 + pfVar8[0x2c];
        fVar1 = pfVar8[0x2d];
        fVar2 = pfVar6[3];
        pfVar6[3] = fVar1 + fVar2;
        fVar1 = fVar1 + fVar2 + pfVar8[0x2e];
        pfVar6[3] = fVar1;
        pfVar6[3] = fVar1 + pfVar8[0x2f];
        fVar1 = pfVar8[0x30];
        fVar2 = pfVar6[4];
        pfVar7 = pfVar6 + 5;
        pfVar6[4] = fVar1 + fVar2;
        fVar1 = fVar1 + fVar2 + pfVar8[0x31];
        pfVar6[4] = fVar1;
        pfVar6[4] = fVar1 + pfVar8[0x32];
        fVar1 = pfVar8[0x33];
        fVar2 = *pfVar7;
        *pfVar7 = fVar1 + fVar2;
        fVar1 = fVar1 + fVar2 + pfVar8[0x34];
        *pfVar7 = fVar1;
        *pfVar7 = fVar1 + pfVar8[0x35];
        pfVar6 = pfVar6 + 6;
        pfVar7 = pfVar8 + 0x48;
      }
      else {
        pfVar7 = pfVar8;
        for (sVar4 = (short)iVar3 + -3; -1 < sVar4; sVar4 = sVar4 + -1) {
          fVar1 = *pfVar7;
          fVar2 = *in_stack_00001208;
          pfVar8 = in_stack_00001208 + 7;
          *in_stack_00001208 = fVar1 + fVar2;
          *in_stack_00001208 = fVar1 + fVar2 + pfVar7[1];
          fVar1 = pfVar7[2];
          fVar2 = in_stack_00001208[1];
          in_stack_00001208[1] = fVar1 + fVar2;
          in_stack_00001208[1] = fVar1 + fVar2 + pfVar7[3];
          fVar1 = pfVar7[4];
          fVar2 = in_stack_00001208[2];
          in_stack_00001208[2] = fVar1 + fVar2;
          in_stack_00001208[2] = fVar1 + fVar2 + pfVar7[5];
          fVar1 = pfVar7[6];
          fVar2 = in_stack_00001208[3];
          in_stack_00001208[3] = fVar1 + fVar2;
          in_stack_00001208[3] = fVar1 + fVar2 + pfVar7[7];
          fVar1 = pfVar7[8];
          fVar2 = in_stack_00001208[4];
          in_stack_00001208[4] = fVar1 + fVar2;
          in_stack_00001208[4] = fVar1 + fVar2 + pfVar7[9];
          fVar1 = pfVar7[10];
          fVar2 = in_stack_00001208[5];
          in_stack_00001208[5] = fVar1 + fVar2;
          in_stack_00001208[5] = fVar1 + fVar2 + pfVar7[0xb];
          fVar1 = pfVar7[0xc];
          fVar2 = in_stack_00001208[6];
          in_stack_00001208[6] = fVar1 + fVar2;
          in_stack_00001208[6] = fVar1 + fVar2 + pfVar7[0xd];
          fVar1 = pfVar7[0xe];
          fVar2 = *pfVar8;
          *pfVar8 = fVar1 + fVar2;
          *pfVar8 = fVar1 + fVar2 + pfVar7[0xf];
          fVar1 = pfVar7[0x10];
          fVar2 = in_stack_00001208[8];
          in_stack_00001208[8] = fVar1 + fVar2;
          in_stack_00001208[8] = fVar1 + fVar2 + pfVar7[0x11];
          in_stack_00001208 = in_stack_00001208 + (9 - *piVar10);
          pfVar7 = pfVar7 + 0x24;
        }
        pfVar6 = in_stack_00001208 + *piVar10;
      }
      piVar5 = piVar5 + 1;
      piVar10 = piVar10 + 1;
      bVar12 = -1 < sVar13;
      in_stack_00001208 = pfVar6;
      pfVar8 = pfVar7;
      sVar13 = sVar13 + -1;
    } while (bVar12);
  }
  else if ((in_stack_00001210 == 0xac44) || (in_stack_00001210 == 48000)) {
    sVar13 = 0xb;
    do {
      if (*piVar5 == 1) {
        fVar1 = *pfVar8;
        pfVar6 = in_stack_00001208 + 2;
        *in_stack_00001208 = fVar1;
        fVar1 = fVar1 + pfVar8[1];
        *in_stack_00001208 = fVar1;
        fVar1 = fVar1 + pfVar8[2];
        *in_stack_00001208 = fVar1;
        fVar1 = fVar1 + pfVar8[3];
        *in_stack_00001208 = fVar1;
        fVar1 = fVar1 + pfVar8[4];
        *in_stack_00001208 = fVar1;
        pfVar9 = pfVar8 + 0x10;
        *in_stack_00001208 = fVar1 + pfVar8[5];
        fVar1 = pfVar8[6];
        in_stack_00001208[1] = fVar1;
        fVar1 = fVar1 + pfVar8[7];
        in_stack_00001208[1] = fVar1;
        fVar1 = fVar1 + pfVar8[8];
        in_stack_00001208[1] = fVar1;
        fVar1 = fVar1 + pfVar8[9];
        in_stack_00001208[1] = fVar1;
        fVar1 = fVar1 + pfVar8[10];
        in_stack_00001208[1] = fVar1;
        in_stack_00001208[1] = fVar1 + pfVar8[0xb];
        fVar1 = pfVar8[0xc];
        *pfVar6 = fVar1;
        fVar1 = fVar1 + pfVar8[0xd];
        *pfVar6 = fVar1;
        fVar1 = fVar1 + pfVar8[0xe];
        *pfVar6 = fVar1;
        fVar1 = fVar1 + pfVar8[0xf];
        *pfVar6 = fVar1;
        fVar1 = fVar1 + *pfVar9;
LAB_100114d2:
        *pfVar6 = fVar1;
        *pfVar6 = fVar1 + pfVar9[1];
        in_stack_00001208 = pfVar6 + 1;
        pfVar9 = pfVar9 + 2;
      }
      else {
        fVar1 = *pfVar8;
        if (*piVar5 == 2) {
          *in_stack_00001208 = fVar1;
          fVar2 = pfVar8[1];
          *in_stack_00001208 = fVar1 + fVar2;
          *in_stack_00001208 = fVar1 + fVar2 + pfVar8[2];
          fVar1 = pfVar8[3];
          in_stack_00001208[1] = fVar1;
          fVar1 = fVar1 + pfVar8[4];
          in_stack_00001208[1] = fVar1;
          in_stack_00001208[1] = fVar1 + pfVar8[5];
          fVar1 = pfVar8[6];
          in_stack_00001208[2] = fVar1;
          fVar1 = fVar1 + pfVar8[7];
          in_stack_00001208[2] = fVar1;
          in_stack_00001208[2] = fVar1 + pfVar8[8];
          fVar1 = pfVar8[9];
          in_stack_00001208[3] = fVar1;
          fVar1 = fVar1 + pfVar8[10];
          in_stack_00001208[3] = fVar1;
          in_stack_00001208[3] = fVar1 + pfVar8[0xb];
          fVar1 = pfVar8[0xc];
          in_stack_00001208[4] = fVar1;
          fVar1 = fVar1 + pfVar8[0xd];
          in_stack_00001208[4] = fVar1;
          in_stack_00001208[4] = fVar1 + pfVar8[0xe];
          fVar1 = pfVar8[0xf];
          in_stack_00001208[5] = fVar1;
          fVar1 = fVar1 + pfVar8[0x10];
          in_stack_00001208[5] = fVar1;
          in_stack_00001208[5] = fVar1 + pfVar8[0x11];
          pfVar7 = in_stack_00001208 + (6 - *piVar10);
          fVar1 = pfVar8[0x24];
          fVar2 = *pfVar7;
          pfVar6 = pfVar7 + 5;
          *pfVar7 = fVar1 + fVar2;
          fVar1 = fVar1 + fVar2 + pfVar8[0x25];
          *pfVar7 = fVar1;
          *pfVar7 = fVar1 + pfVar8[0x26];
          fVar1 = pfVar8[0x27];
          fVar2 = pfVar7[1];
          pfVar7[1] = fVar1 + fVar2;
          fVar1 = fVar1 + fVar2 + pfVar8[0x28];
          pfVar9 = pfVar8 + 0x34;
          pfVar7[1] = fVar1;
          pfVar7[1] = fVar1 + pfVar8[0x29];
          fVar1 = pfVar8[0x2a];
          fVar2 = pfVar7[2];
          pfVar7[2] = fVar1 + fVar2;
          fVar1 = fVar1 + fVar2 + pfVar8[0x2b];
          pfVar7[2] = fVar1;
          pfVar7[2] = fVar1 + pfVar8[0x2c];
          fVar1 = pfVar8[0x2d];
          fVar2 = pfVar7[3];
          pfVar7[3] = fVar1 + fVar2;
          fVar1 = fVar1 + fVar2 + pfVar8[0x2e];
          pfVar7[3] = fVar1;
          pfVar7[3] = fVar1 + pfVar8[0x2f];
          fVar1 = pfVar8[0x30];
          fVar2 = pfVar7[4];
          pfVar7[4] = fVar1 + fVar2;
          fVar1 = fVar1 + fVar2 + pfVar8[0x31];
          pfVar7[4] = fVar1;
          pfVar7[4] = fVar1 + pfVar8[0x32];
          fVar1 = pfVar8[0x33];
          fVar2 = *pfVar6;
          *pfVar6 = fVar1 + fVar2;
          fVar1 = fVar1 + fVar2 + *pfVar9;
          goto LAB_100114d2;
        }
        *in_stack_00001208 = fVar1;
        *in_stack_00001208 = fVar1 + pfVar8[1];
        fVar1 = pfVar8[2];
        in_stack_00001208[1] = fVar1;
        in_stack_00001208[1] = fVar1 + pfVar8[3];
        fVar1 = pfVar8[4];
        in_stack_00001208[2] = fVar1;
        in_stack_00001208[2] = fVar1 + pfVar8[5];
        fVar1 = pfVar8[6];
        in_stack_00001208[3] = fVar1;
        in_stack_00001208[3] = fVar1 + pfVar8[7];
        fVar1 = pfVar8[8];
        in_stack_00001208[4] = fVar1;
        in_stack_00001208[4] = fVar1 + pfVar8[9];
        fVar1 = pfVar8[10];
        in_stack_00001208[5] = fVar1;
        in_stack_00001208[5] = fVar1 + pfVar8[0xb];
        fVar1 = pfVar8[0xc];
        in_stack_00001208[6] = fVar1;
        in_stack_00001208[6] = fVar1 + pfVar8[0xd];
        fVar1 = pfVar8[0xe];
        in_stack_00001208[7] = fVar1;
        in_stack_00001208[7] = fVar1 + pfVar8[0xf];
        fVar1 = pfVar8[0x10];
        in_stack_00001208[8] = fVar1;
        in_stack_00001208[8] = fVar1 + pfVar8[0x11];
        fVar1 = pfVar8[0x24];
        pfVar6 = in_stack_00001208 + (9 - *piVar10);
        pfVar7 = pfVar6 + 7;
        fVar2 = *pfVar6;
        *pfVar6 = fVar1 + fVar2;
        *pfVar6 = fVar1 + fVar2 + pfVar8[0x25];
        fVar1 = pfVar8[0x26];
        fVar2 = pfVar6[1];
        pfVar6[1] = fVar1 + fVar2;
        pfVar6[1] = fVar1 + fVar2 + pfVar8[0x27];
        fVar1 = pfVar8[0x28];
        fVar2 = pfVar6[2];
        pfVar6[2] = fVar1 + fVar2;
        pfVar6[2] = fVar1 + fVar2 + pfVar8[0x29];
        fVar1 = pfVar8[0x2a];
        fVar2 = pfVar6[3];
        pfVar6[3] = fVar1 + fVar2;
        pfVar6[3] = fVar1 + fVar2 + pfVar8[0x2b];
        fVar1 = pfVar8[0x2c];
        fVar2 = pfVar6[4];
        pfVar6[4] = fVar1 + fVar2;
        pfVar6[4] = fVar1 + fVar2 + pfVar8[0x2d];
        fVar1 = pfVar8[0x2e];
        fVar2 = pfVar6[5];
        pfVar6[5] = fVar1 + fVar2;
        pfVar6[5] = fVar1 + fVar2 + pfVar8[0x2f];
        fVar1 = pfVar8[0x30];
        fVar2 = pfVar6[6];
        pfVar6[6] = fVar1 + fVar2;
        pfVar6[6] = fVar1 + fVar2 + pfVar8[0x31];
        fVar1 = pfVar8[0x32];
        fVar2 = *pfVar7;
        *pfVar7 = fVar1 + fVar2;
        *pfVar7 = fVar1 + fVar2 + pfVar8[0x33];
        fVar1 = pfVar8[0x34];
        fVar2 = pfVar6[8];
        pfVar6[8] = fVar1 + fVar2;
        pfVar6[8] = fVar1 + fVar2 + pfVar8[0x35];
        fVar1 = pfVar8[0x48];
        pfVar6 = pfVar6 + (9 - *piVar10);
        pfVar7 = pfVar6 + 5;
        fVar2 = *pfVar6;
        *pfVar6 = fVar1 + fVar2;
        *pfVar6 = fVar1 + fVar2 + pfVar8[0x49];
        fVar1 = pfVar8[0x4a];
        fVar2 = pfVar6[1];
        pfVar6[1] = fVar1 + fVar2;
        pfVar6[1] = fVar1 + fVar2 + pfVar8[0x4b];
        fVar1 = pfVar8[0x4c];
        fVar2 = pfVar6[2];
        pfVar6[2] = fVar1 + fVar2;
        pfVar6[2] = fVar1 + fVar2 + pfVar8[0x4d];
        fVar1 = pfVar8[0x4e];
        fVar2 = pfVar6[3];
        pfVar6[3] = fVar1 + fVar2;
        pfVar6[3] = fVar1 + fVar2 + pfVar8[0x4f];
        fVar1 = pfVar8[0x50];
        fVar2 = pfVar6[4];
        pfVar6[4] = fVar1 + fVar2;
        pfVar6[4] = fVar1 + fVar2 + pfVar8[0x51];
        fVar1 = pfVar8[0x52];
        fVar2 = *pfVar7;
        *pfVar7 = fVar1 + fVar2;
        *pfVar7 = fVar1 + fVar2 + pfVar8[0x53];
        fVar1 = pfVar8[0x54];
        fVar2 = pfVar6[6];
        in_stack_00001208 = pfVar6 + 9;
        pfVar6[6] = fVar1 + fVar2;
        pfVar9 = pfVar8 + 0x5a;
        pfVar6[6] = fVar1 + fVar2 + pfVar8[0x55];
        fVar1 = pfVar8[0x56];
        fVar2 = pfVar6[7];
        pfVar6[7] = fVar1 + fVar2;
        pfVar6[7] = fVar1 + fVar2 + pfVar8[0x57];
        fVar1 = pfVar8[0x58];
        fVar2 = pfVar6[8];
        pfVar6[8] = fVar1 + fVar2;
        pfVar6[8] = fVar1 + fVar2 + pfVar8[0x59];
        if (*piVar5 == 4) {
          fVar1 = pfVar8[0x6c];
          pfVar6 = in_stack_00001208 + -*piVar10;
          pfVar7 = pfVar6 + 7;
          fVar2 = *pfVar6;
          *pfVar6 = fVar1 + fVar2;
          *pfVar6 = fVar1 + fVar2 + pfVar8[0x6d];
          fVar1 = pfVar8[0x6e];
          fVar2 = pfVar6[1];
          pfVar6[1] = fVar1 + fVar2;
          pfVar6[1] = fVar1 + fVar2 + pfVar8[0x6f];
          fVar1 = pfVar8[0x70];
          fVar2 = pfVar6[2];
          pfVar6[2] = fVar1 + fVar2;
          pfVar6[2] = fVar1 + fVar2 + pfVar8[0x71];
          fVar1 = pfVar8[0x72];
          fVar2 = pfVar6[3];
          pfVar6[3] = fVar1 + fVar2;
          pfVar6[3] = fVar1 + fVar2 + pfVar8[0x73];
          fVar1 = pfVar8[0x74];
          fVar2 = pfVar6[4];
          pfVar6[4] = fVar1 + fVar2;
          pfVar6[4] = fVar1 + fVar2 + pfVar8[0x75];
          fVar1 = pfVar8[0x76];
          fVar2 = pfVar6[5];
          pfVar6[5] = fVar1 + fVar2;
          pfVar6[5] = fVar1 + fVar2 + pfVar8[0x77];
          fVar1 = pfVar8[0x78];
          fVar2 = pfVar6[6];
          pfVar6[6] = fVar1 + fVar2;
          pfVar6[6] = fVar1 + fVar2 + pfVar8[0x79];
          fVar1 = pfVar8[0x7a];
          fVar2 = *pfVar7;
          *pfVar7 = fVar1 + fVar2;
          *pfVar7 = fVar1 + fVar2 + pfVar8[0x7b];
          pfVar9 = pfVar8 + 0x7c;
          fVar1 = *pfVar9 + pfVar6[8];
          pfVar6 = pfVar6 + 8;
          goto LAB_100114d2;
        }
      }
      piVar11 = piVar10;
      if (sVar13 == 10) {
        piVar5 = piVar5 + 1;
        piVar11 = piVar10 + 1;
        FUN_10008a20(in_stack_00001208 + -*piVar10,in_stack_00001208,*piVar10);
        sVar13 = 9;
        in_stack_00001208 = in_stack_00001208 + *piVar10;
      }
      pfVar8 = pfVar9 + 0x12;
      piVar5 = piVar5 + 1;
      piVar10 = piVar11 + 1;
      sVar13 = sVar13 + -1;
    } while (-1 < sVar13);
  }
  return;
}



/* ==== FUN_10011530 @ 10011530 ==== 
 * signature: undefined * __stdcall FUN_10011530(int param_1)
 * body: 10011530-10011579
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1001157a-10011581
 */

undefined * FUN_10011530(int param_1)

{
  if (param_1 == 32000) {
    return &DAT_1002faf0;
  }
  if (param_1 == 0xac44) {
    return &DAT_1002fb58;
  }
  if (param_1 == 48000) {
    return &DAT_1002fbc0;
  }
  _fprintf((FILE *)&DAT_10033190,s_>This_intensity_stereo_mode_is_c_1002fc43 + 1);
                    /* WARNING: Subroutine does not return */
  _exit(1);
}



/* ==== FUN_10011590 @ 10011590 ==== 
 * signature: int __stdcall FUN_10011590(short * param_1, short * param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6)
 * body: 10011590-1001177f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_10011590(short *param_1,short *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                int param_6)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short *psVar5;
  short sVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  bool bVar10;
  longlong lVar11;
  longlong lVar12;
  short local_1a;
  short *local_18;
  int local_14;
  short *local_c;
  short *local_4;
  
  if (param_6 == 2) {
    sVar6 = *DAT_100760a0 * 3;
    sVar2 = *DAT_100760a0;
  }
  else {
    sVar6 = *DAT_1007609c;
    sVar2 = sVar6;
  }
  local_14 = (int)sVar2;
  __ftol();
  iVar9 = 0;
  lVar11 = __ftol();
  psVar5 = param_1;
  psVar7 = param_2;
  while (sVar6 = sVar6 + -1, -1 < sVar6) {
    iVar9 = iVar9 + (int)*psVar7 + (int)*psVar5;
    psVar5 = psVar5 + 1;
    psVar7 = psVar7 + 1;
  }
  lVar12 = __ftol();
  iVar1 = (int)lVar11 + (int)lVar12;
  local_18 = param_1 + local_14 + -1;
  local_c = param_2 + local_14 + -1;
  local_4 = (short *)(local_14 * 2 + -2 + param_3);
  iVar4 = local_14;
  if (param_6 == 2) {
    local_1a = sVar2 + -2;
    if (-1 < (short)(sVar2 + -1)) {
      while (iVar1 < iVar9) {
        psVar5 = local_4;
        psVar7 = local_c;
        psVar8 = local_18;
        sVar6 = 1;
        do {
          sVar2 = *psVar7;
          psVar7 = psVar7 + local_14;
          sVar3 = *psVar8;
          psVar8 = psVar8 + local_14;
          iVar9 = (iVar9 - sVar3) + ((int)*psVar5 - (int)sVar2);
          psVar5 = psVar5 + local_14;
          bVar10 = -1 < sVar6;
          sVar6 = sVar6 + -1;
        } while (bVar10);
        local_18 = local_18 + -1;
        iVar4 = iVar4 + -1;
        local_c = local_c + -1;
        local_4 = local_4 + -1;
        bVar10 = local_1a < 0;
        local_1a = local_1a + -1;
        if (bVar10) {
          return iVar4;
        }
      }
    }
  }
  else {
    sVar3 = sVar2 + -2;
    sVar6 = sVar2 + -1;
    while ((sVar2 = sVar3, -1 < sVar6 && (iVar1 < iVar9))) {
      iVar4 = iVar4 + -1;
      iVar9 = (iVar9 - *local_18) + ((int)*local_4 - (int)*local_c);
      local_18 = local_18 + -1;
      local_c = local_c + -1;
      local_4 = local_4 + -1;
      sVar3 = sVar2 + -1;
      sVar6 = sVar2;
    }
  }
  return iVar4;
}



/* ==== FUN_10011780 @ 10011780 ==== 
 * signature: undefined4 __stdcall FUN_10011780(int param_1, int param_2, int param_3, int param_4, undefined4 param_5, int * param_6, undefined4 * param_7, undefined4 * param_8, undefined4 * param_9, int param_10)
 * body: 10011780-10011aed
 */

undefined4
FUN_10011780(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int *param_6,
            undefined4 *param_7,undefined4 *param_8,undefined4 *param_9,int param_10)

{
  int iVar1;
  
  if ((param_3 < 1) || (2 < param_3)) {
    FUN_10004db0(4,0x8064);
    return 0;
  }
  if (param_2 < 0x2b12) {
    if ((param_2 != 0x2b11) && (param_2 != 8000)) goto LAB_100117e7;
  }
  else if (param_2 < 0x3e81) {
    if ((param_2 != 16000) && (param_2 != 12000)) goto LAB_100117e7;
  }
  else if (param_2 < 0x5dc1) {
    if ((param_2 != 24000) && (param_2 != 0x5622)) {
LAB_100117e7:
      FUN_10004db0(4,0x8063);
      return 0;
    }
  }
  else if (((param_2 != 32000) && (param_2 != 0xac44)) && (param_2 != 48000)) goto LAB_100117e7;
  if ((param_1 < 8000) || (320000 < param_1)) {
    FUN_10004db0(4,0x2007);
    return 0;
  }
  iVar1 = 1;
  if (15999 < param_1) {
    iVar1 = param_4;
  }
  if ((iVar1 == 1) && (param_3 == 2)) {
    *param_7 = 1;
  }
  else {
    *param_7 = 0;
  }
  if ((param_3 == 1) || (iVar1 != 0)) {
    *(undefined4 *)(param_10 + 0x18) = 3;
  }
  else if (param_1 < 0x30d41) {
    if (param_1 < 0x1adb1) {
      *(undefined4 *)(param_10 + 0x18) = 1;
    }
    else {
      *(undefined4 *)(param_10 + 0x18) = 6;
    }
  }
  else {
    *(undefined4 *)(param_10 + 0x18) = 2;
  }
  *param_6 = 1;
  if (*(int *)(param_10 + 0x18) == 3) {
    if (param_2 == 32000) {
      if (param_1 < 16000) {
        *param_6 = 4;
        goto LAB_100119d6;
      }
      if (39999 < param_1) {
        if (param_1 != 0x23280) goto LAB_100119d6;
        iVar1 = *(int *)(param_10 + 0x6c);
        goto joined_r0x1001198c;
      }
    }
    else if (param_2 == 0xac44) {
      if (param_1 < 21000) {
        *param_6 = 4;
        goto LAB_100119d6;
      }
      if (39999 < param_1) {
        if (param_1 != 0x23280) goto LAB_100119d6;
        iVar1 = *(int *)(param_10 + 0x6c);
        goto joined_r0x1001198c;
      }
    }
    else {
      if (param_2 != 48000) goto LAB_100119d6;
      if (param_1 < 16000) {
        *param_6 = 6;
        goto LAB_100119d6;
      }
      if (param_1 < 20000) {
        *param_6 = 3;
        goto LAB_100119d6;
      }
      if (39999 < param_1) goto LAB_100119d6;
    }
  }
  else if (param_2 == 32000) {
    if (79999 < param_1) {
      if (param_1 != 0x23280) goto LAB_100119d6;
      iVar1 = *(int *)(param_10 + 0x6c);
joined_r0x1001198c:
      if (iVar1 != 0) goto LAB_100119d6;
    }
  }
  else if (param_2 == 0xac44) {
    if (param_1 < 45000) {
      *param_6 = 4;
      goto LAB_100119d6;
    }
    if (79999 < param_1) {
      if (param_1 != 0x23280) goto LAB_100119d6;
      iVar1 = *(int *)(param_10 + 0x6c);
      goto joined_r0x1001198c;
    }
  }
  else {
    if (param_2 != 48000) goto LAB_100119d6;
    if (param_1 < 32000) {
      *param_6 = 3;
      goto LAB_100119d6;
    }
    if (79999 < param_1) goto LAB_100119d6;
  }
  *param_6 = 2;
LAB_100119d6:
  *(int *)(param_10 + 0xc) = param_1;
  *(int *)(param_10 + 0x30) = param_2 / *param_6;
  *(undefined4 *)(param_10 + 0x3c) = 0xffffffff;
  *param_8 = 1;
  *param_9 = 0;
  if (0x1f400 < param_1) {
    *param_8 = 1;
    *(undefined4 *)(param_10 + 0x3c) = 20000;
    return 1;
  }
  if (96000 < param_1) {
    *param_8 = 1;
    *(undefined4 *)(param_10 + 0x3c) = 16000;
    return 1;
  }
  if (64000 < param_1) {
    *param_8 = 1;
    *(undefined4 *)(param_10 + 0x3c) = 15000;
    return 1;
  }
  if (32000 < param_1) {
    *param_8 = 1;
    *(undefined4 *)(param_10 + 0x3c) = 11000;
    *param_9 = 1;
    return 1;
  }
  if (16000 < param_1) {
    *param_8 = 0;
    *(undefined4 *)(param_10 + 0x3c) = 0x1d4c;
    return 1;
  }
  if (8000 < param_1) {
    *param_8 = 0;
    *(undefined4 *)(param_10 + 0x3c) = 0x125c;
    *param_9 = 1;
  }
  return 1;
}



/* ==== FUN_10011af0 @ 10011af0 ==== 
 * signature: undefined4 __stdcall FUN_10011af0(double param_1, undefined4 param_2)
 * body: 10011af0-10011b0a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10011af0(double param_1,undefined4 param_2)

{
  _DAT_10045490 = (float)param_1;
  _DAT_1002fc80 = param_2;
  return 1;
}



/* ==== FUN_10011b10 @ 10011b10 ==== 
 * signature: undefined __stdcall FUN_10011b10(float * param_1, undefined4 param_2, undefined4 param_3, float * param_4, float * param_5, float * param_6, float * param_7, float * param_8, float * param_9, int param_10, int param_11)
 * body: 10011b10-10011c38
 */

void FUN_10011b10(float *param_1,undefined4 param_2,undefined4 param_3,float *param_4,float *param_5
                 ,float *param_6,float *param_7,float *param_8,float *param_9,int param_10,
                 int param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *local_18;
  int local_c;
  
  if (0 < param_10) {
    local_18 = param_1;
    local_c = param_10;
    do {
      if (param_11 == 0) {
        fVar1 = *param_6 * *param_6 + *param_9 * *param_9;
        fVar2 = *param_6 * *param_5 + *param_9 * *param_8;
        fVar4 = *param_8 * *param_8 + *param_5 * *param_5;
        fVar3 = *param_5 * fVar2 * 2.0 - *param_6 * fVar4;
        fVar5 = fVar2 * *param_8 * 2.0 - *param_9 * fVar4;
        fVar4 = *param_4 * fVar1 - fVar3;
        fVar2 = *param_7 * fVar1 - fVar5;
        fVar6 = *param_4 * *param_4 + *param_7 * *param_7;
        fVar3 = fVar3 * fVar3 + fVar5 * fVar5;
        *local_18 = (SQRT(fVar4 * fVar4 + fVar2 * fVar2) * (SQRT(fVar6) * fVar1 - SQRT(fVar3))) /
                    (fVar6 * fVar1 * fVar1 - fVar3);
      }
      else {
        *local_18 = 0.0;
      }
      param_7 = param_7 + 1;
      *param_6 = *param_5;
      param_4 = param_4 + 1;
      param_5 = param_5 + 1;
      *param_9 = *param_8;
      param_8 = param_8 + 1;
      param_6 = param_6 + 1;
      param_9 = param_9 + 1;
      local_18 = local_18 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}



/* ==== FUN_10011c40 @ 10011c40 ==== 
 * signature: undefined4 __stdcall FUN_10011c40(int param_1)
 * body: 10011c40-10011c99
 */

undefined4 FUN_10011c40(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  if (2 < param_1) {
    return 0;
  }
  iVar1 = FUN_10004ff0(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_10017fe0();
  if (0 < param_1) {
    puVar2 = &DAT_10043090;
    do {
      iVar1 = 0x47e;
      puVar3 = puVar2;
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
        bVar4 = -1 < iVar1;
        iVar1 = iVar1 + -1;
      } while (bVar4);
      puVar2 = puVar2 + 0x480;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return 1;
}



/* ==== FUN_10011ca0 @ 10011ca0 ==== 
 * signature: undefined4 __stdcall FUN_10011ca0(undefined4 * param_1, float * param_2, int param_3, int param_4, int param_5, undefined4 * param_6)
 * body: 10011ca0-10011eea
 */

undefined4
FUN_10011ca0(undefined4 *param_1,float *param_2,int param_3,int param_4,int param_5,
            undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  float *pfVar4;
  uint uVar5;
  float *pfVar6;
  bool bVar7;
  undefined4 *local_914;
  int local_910;
  undefined4 local_900 [576];
  
  if (2 < param_5) {
    return 0;
  }
  pfVar4 = (float *)(&DAT_100430d8 + param_5 * 0x1200);
  uVar5 = 0x10;
  do {
    FUN_10005140(param_1,pfVar4,0x90,param_5);
    if ((DAT_1002fd98 != 0) && ((uVar5 & 1) != 0)) {
      FUN_10008980(pfVar4 + 0x24,(float *)&DAT_1002fde0,pfVar4 + 0x24,0x120,0,0x120,0x10);
    }
    param_1 = param_1 + 0x20;
    pfVar4 = pfVar4 + 1;
    bVar7 = -1 < (int)uVar5;
    uVar5 = uVar5 - 1;
  } while (bVar7);
  if (param_6 != (undefined4 *)0x0) {
    FUN_10008a20(&DAT_10043090 + param_5 * 0x480,param_6,0x480);
  }
  uVar5 = 0;
  pfVar4 = param_2;
  pfVar6 = (float *)(&DAT_10043090 + param_5 * 0x480);
  do {
    if ((DAT_1002fd98 != 0) || (iVar2 = 1, (uVar5 & 1) == 0)) {
      iVar2 = 0;
    }
    iVar1 = param_3;
    if ((int)uVar5 < param_4) {
      iVar1 = 0;
    }
    uVar5 = uVar5 + 1;
    FUN_10011ef0(pfVar6,pfVar4,iVar1,iVar2);
    pfVar4 = pfVar4 + 0x12;
    pfVar6 = pfVar6 + 0x24;
  } while ((int)uVar5 < 0x20);
  if (DAT_1002fd98 != 0) {
    if (param_3 == 2) goto LAB_10011e04;
    pfVar4 = param_2 + 0x11;
    iVar2 = 0;
    pfVar6 = param_2 + 0x12;
    do {
      iVar1 = iVar2 + 4;
      FUN_10008d40(pfVar6,pfVar4,0x48,0x48,(double)*(float *)((int)&DAT_1002fda0 + iVar2),
                   (double)*(float *)((int)&DAT_1002fdc0 + iVar2),0x1f);
      pfVar4 = pfVar4 + -1;
      iVar2 = iVar1;
      pfVar6 = pfVar6 + 1;
    } while (iVar1 < 0x20);
  }
  if (param_3 != 2) {
    return 0xffffffff;
  }
LAB_10011e04:
  if (0 < param_4) {
    FUN_10008a20(param_2,local_900,param_4 * 0x12);
  }
  iVar2 = 0x20 - param_4;
  local_910 = 1;
  local_914 = local_900 + param_4 * 0x12;
  pfVar4 = param_2 + param_4 * 0x12;
  do {
    puVar3 = local_914;
    iVar1 = 4;
    pfVar6 = pfVar4;
    do {
      pfVar4 = pfVar6 + 1;
      FUN_10008a70(pfVar6,puVar3,iVar2,0x48,0x18);
      bVar7 = -1 < iVar1;
      puVar3 = puVar3 + 1;
      iVar1 = iVar1 + -1;
      pfVar6 = pfVar4;
    } while (bVar7);
    local_914 = local_914 + iVar2 * 6;
    bVar7 = -1 < local_910;
    local_910 = local_910 + -1;
  } while (bVar7);
  puVar3 = local_900 + param_4 * 0x12;
  pfVar4 = param_2 + param_4 * 0x12;
  iVar1 = 1;
  do {
    FUN_10008a70(puVar3,pfVar4,iVar2 * 6,4,0xc);
    puVar3 = puVar3 + iVar2 * 6;
    bVar7 = -1 < iVar1;
    pfVar4 = pfVar4 + 1;
    iVar1 = iVar1 + -1;
  } while (bVar7);
  return 0xffffffff;
}



/* ==== FUN_10011ef0 @ 10011ef0 ==== 
 * signature: undefined __stdcall FUN_10011ef0(float * param_1, float * param_2, int param_3, int param_4)
 * body: 10011ef0-10011f4f
 */

void FUN_10011ef0(float *param_1,float *param_2,int param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  
  if (param_3 == 2) {
    iVar2 = 3;
    pfVar1 = param_1;
    do {
      pfVar1 = pfVar1 + 6;
      FUN_10018180(pfVar1,param_2,param_4);
      iVar2 = iVar2 + -1;
      param_2 = param_2 + 6;
    } while (iVar2 != 0);
  }
  else {
    FUN_10018330(param_1,param_2,param_3,param_4);
  }
  FUN_10008a20(param_1 + 0x12,param_1,0x12);
  return;
}



/* ==== FUN_10011f50 @ 10011f50 ==== 
 * signature: undefined4 __stdcall FUN_10011f50(int param_1, uint param_2, uint * param_3, uint param_4, uint * param_5, uint param_6, undefined4 * param_7)
 * body: 10011f50-10012074
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_10011f50(int param_1,uint param_2,uint *param_3,uint param_4,uint *param_5,uint param_6,
            undefined4 *param_7)

{
  int iVar1;
  int local_8;
  int local_4;
  
  FUN_10013660(param_3,0,0x7fffffff,DAT_1002fde8,DAT_1003a7d4,500,param_2);
  iVar1 = FUN_10012080(DAT_1003a7cc,(DAT_1003a7d4 + param_2) % 16000,param_1 - param_2,&local_4);
  if (iVar1 == 0) {
    return 0;
  }
  DAT_1003a7d4 = (DAT_1003a7d4 + param_1) % 16000;
  iVar1 = FUN_10012180(param_6,param_5,0,param_4,local_4,&local_8,&local_4);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = (&DAT_1003a6c4)[local_4 * 4] - DAT_1003a6c4;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 16000;
  }
  _DAT_1002fdf4 = _DAT_1002fdf4 + iVar1;
  DAT_1003a6c4 = (iVar1 + DAT_1003a6c4) % 16000;
  for (; local_8 != 0; local_8 = FUN_10012120(local_8)) {
    FUN_10004db0(4,0x6105);
  }
  *param_7 = &DAT_1002fde8;
  return 1;
}



/* ==== FUN_10012080 @ 10012080 ==== 
 * signature: undefined4 __stdcall FUN_10012080(int param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 10012080-10012118
 */

undefined4 FUN_10012080(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = &DAT_1003a6c0;
  iVar1 = (&DAT_1003a6b8)[param_1 * 4];
  *param_4 = 0;
  do {
    piVar2 = piVar2 + 4;
    *param_4 = *param_4 + 1;
    if (piVar2 == &DAT_1003a7d0) {
      FUN_10004db0(1,0x6102);
      return 0;
    }
  } while (*piVar2 != 0);
  (&DAT_1003a6c4)[*param_4 * 4] = param_2;
  (&DAT_1003a6c0)[*param_4 * 4] = param_3;
  (&DAT_1003a6bc)[*param_4 * 4] = param_1;
  (&DAT_1003a6b8)[*param_4 * 4] = iVar1;
  (&DAT_1003a6b8)[param_1 * 4] = *param_4;
  (&DAT_1003a6bc)[iVar1 * 4] = *param_4;
  return 1;
}



/* ==== FUN_10012120 @ 10012120 ==== 
 * signature: undefined __stdcall FUN_10012120(int param_1)
 * body: 10012120-10012174
 */

void FUN_10012120(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = &DAT_1003a6b8 + param_1 * 4;
  (&DAT_1003a6bc)[*piVar1 * 4] = (&DAT_1003a6bc)[param_1 * 4];
  (&DAT_1003a6b8)[(&DAT_1003a6bc)[param_1 * 4] * 4] = *piVar1;
  *piVar1 = DAT_1002fdf8;
  (&DAT_1003a6bc)[param_1 * 4] = DAT_1002fdfc;
  uVar2 = DAT_1002fe04;
  (&DAT_1003a6c0)[param_1 * 4] = DAT_1002fe00;
  (&DAT_1003a6c4)[param_1 * 4] = uVar2;
  return;
}



/* ==== FUN_10012180 @ 10012180 ==== 
 * signature: undefined4 __stdcall FUN_10012180(uint param_1, uint * param_2, uint param_3, uint param_4, int param_5, int * param_6, int * param_7)
 * body: 10012180-100122b2
 */

undefined4
FUN_10012180(uint param_1,uint *param_2,uint param_3,uint param_4,int param_5,int *param_6,
            int *param_7)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    if (param_5 == 0) {
      if (uVar3 != param_1) {
        FUN_10004db0(1,0x6100);
        return 0;
      }
      break;
    }
    param_5 = (&DAT_1003a6bc)[param_5 * 4];
    uVar3 = uVar3 + (&DAT_1003a6c0)[param_5 * 4];
  } while (uVar3 <= param_1);
  *param_6 = param_5;
  bVar1 = FUN_100122c0(param_5,uVar3 - param_1,&param_5);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    return 0;
  }
  if (param_5 == 0) {
    param_5 = DAT_1003a6b8;
  }
  while( true ) {
    if (param_4 == 0) {
      *param_7 = param_5;
      return 1;
    }
    if (param_5 == 0x11) break;
    uVar3 = (&DAT_1003a6c0)[param_5 * 4];
    if (param_4 <= (uint)(&DAT_1003a6c0)[param_5 * 4]) {
      uVar3 = param_4;
    }
    param_4 = param_4 - uVar3;
    FUN_10013660(param_2,param_3,0x7fffffff,DAT_1002fde8,(&DAT_1003a6c4)[param_5 * 4],500,uVar3);
    iVar2 = param_5;
    bVar1 = FUN_100122c0(param_5,uVar3,&param_5);
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      return 0;
    }
    iVar2 = FUN_10012120(iVar2);
    *param_6 = iVar2;
    param_3 = param_3 + uVar3;
  }
  FUN_10004db0(1,0x6101);
  return 0;
}



/* ==== FUN_100122c0 @ 100122c0 ==== 
 * signature: bool __stdcall FUN_100122c0(int param_1, uint param_2, int * param_3)
 * body: 100122c0-1001234d
 */

bool FUN_100122c0(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (&DAT_1003a6c0)[param_1 * 4];
  if (uVar1 < param_2) {
    FUN_10004db0(1,0x6103);
    return false;
  }
  if (param_2 == 0) {
    *param_3 = param_1;
    return true;
  }
  if (uVar1 == param_2) {
    *param_3 = (&DAT_1003a6b8)[param_1 * 4];
    return true;
  }
  (&DAT_1003a6c0)[param_1 * 4] = param_2;
  iVar2 = FUN_10012080(param_1,((&DAT_1003a6c4)[param_1 * 4] + param_2) % 16000,uVar1 - param_2,
                       param_3);
  return (bool)('\x01' - (iVar2 == 0));
}



/* ==== FUN_10012350 @ 10012350 ==== 
 * signature: undefined __stdcall FUN_10012350(undefined4 * param_1)
 * body: 10012350-10012402
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10012350(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_4;
  
  *param_1 = &DAT_1002fde8;
  iVar1 = DAT_1003a7d4 - DAT_1003a6c4;
  local_4 = 0xffffffff;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 16000;
  }
  if (iVar1 != 0) {
    _DAT_1002fdf4 = _DAT_1002fdf4 + iVar1;
    for (iVar1 = DAT_1003a6b8; iVar1 != 0x11; iVar1 = (&DAT_1003a6b8)[iVar1 * 4]) {
      uVar5 = (&DAT_1003a6c0)[iVar1 * 4];
      uVar4 = (&DAT_1003a6c4)[iVar1 * 4];
      while (uVar5 != 0) {
        uVar2 = 0x20;
        if ((int)uVar5 < 0x20) {
          uVar2 = uVar5;
        }
        if (DAT_1002fdec - uVar4 < uVar2) {
          uVar2 = DAT_1002fdec - uVar4;
        }
        uVar5 = uVar5 - uVar2;
        uVar3 = uVar4 + uVar2;
        FUN_10013660(&local_4,0,1,DAT_1002fde8,uVar4,500,uVar2);
        uVar4 = uVar3;
        if (DAT_1002fdec == uVar3) {
          uVar4 = 0;
        }
      }
    }
  }
  return;
}



/* ==== FUN_10012410 @ 10012410 ==== 
 * signature: undefined __stdcall FUN_10012410(undefined4 param_1)
 * body: 10012410-100124a2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10012410(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  DAT_1003a6b8 = DAT_1002fe18;
  DAT_1003a6bc = DAT_1002fe1c;
  DAT_1003a6c0 = DAT_1002fe20;
  DAT_1003a6c4 = DAT_1002fe24;
  puVar2 = &DAT_1003a6c8;
  do {
    *puVar2 = DAT_1002fdf8;
    puVar3 = puVar2 + 4;
    puVar2[1] = DAT_1002fdfc;
    uVar1 = DAT_1002fe04;
    puVar2[2] = DAT_1002fe00;
    puVar2[3] = uVar1;
    puVar2 = puVar3;
  } while (puVar3 < &DAT_1003a7c8);
  _DAT_1003a7c8 = DAT_1002fe08;
  DAT_1003a7cc = DAT_1002fe0c;
  DAT_1003a7d0 = DAT_1002fe10;
  DAT_1003a7d4 = DAT_1002fe14;
  _DAT_1002fdf0 = 0;
  DAT_1002fde8 = param_1;
  _DAT_1002fdf4 = 0;
  return;
}



/* ==== FUN_100124b0 @ 100124b0 ==== 
 * signature: undefined __stdcall FUN_100124b0(void)
 * body: 100124b0-100124d0
 */

void FUN_100124b0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_1003a7d8;
  do {
    puVar3 = puVar2 + 0x200;
    for (iVar1 = 0x200; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    puVar2 = puVar3;
  } while (puVar3 < &DAT_1003b7d8);
  return;
}



/* ==== FUN_100124e0 @ 100124e0 ==== 
 * signature: undefined4 __stdcall FUN_100124e0(int param_1, undefined4 * param_2, undefined4 * param_3, int param_4, int param_5, int * param_6)
 * body: 100124e0-10012685
 */

undefined4
FUN_100124e0(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int param_5,
            int *param_6)

{
  undefined4 uVar1;
  code *pcVar2;
  code *pcVar3;
  code *pcVar4;
  code *local_4;
  
  if (param_5 < 2) {
    switch(param_1) {
    case 1:
      pcVar2 = (code *)0x0;
      pcVar3 = (code *)0x0;
      pcVar4 = (code *)0x0;
      local_4 = (code *)0x1;
      break;
    case 2:
      pcVar2 = (code *)PTR_PTR_10029028;
      if (((DAT_1002fe28 != 0) && (pcVar2 = (code *)PTR_PTR_1002903c, DAT_1002fe28 != 1)) &&
         (pcVar2 = (code *)PTR_PTR_10029044, DAT_1002fe28 != 2)) {
        FUN_10004db0(1,0);
        pcVar2 = local_4;
      }
      local_4 = (code *)0x2;
      pcVar3 = (code *)(&DAT_1003a7d8 + param_5 * 0x200);
      pcVar4 = FUN_100126a0;
      break;
    case 3:
      pcVar2 = (code *)PTR_PTR_1002902c;
      if (((DAT_1002fe28 != 0) && (pcVar2 = (code *)PTR_PTR_10029038, DAT_1002fe28 != 1)) &&
         (pcVar2 = (code *)PTR_PTR_10029048, DAT_1002fe28 != 2)) {
        FUN_10004db0(1,0);
        pcVar2 = local_4;
      }
      local_4 = (code *)0x3;
      pcVar3 = (code *)(&DAT_1003a7d8 + param_5 * 0x200);
      pcVar4 = FUN_100126a0;
      break;
    case 4:
      local_4 = (code *)0x4;
      pcVar3 = (code *)(&DAT_1003a7d8 + param_5 * 0x200);
      pcVar4 = FUN_100126a0;
      pcVar2 = (code *)PTR_PTR_10029048;
      break;
    default:
      FUN_10004db0(1,0);
      pcVar2 = local_4;
      pcVar3 = local_4;
      pcVar4 = local_4;
      break;
    case 6:
      local_4 = (code *)0x6;
      pcVar3 = (code *)(&DAT_1003a7d8 + param_5 * 0x200);
      pcVar4 = FUN_100126a0;
      pcVar2 = (code *)PTR_PTR_10029034;
    }
    *param_6 = param_4 / param_1;
    if (pcVar2 == (code *)0x0) {
      if (0 < param_4) {
        do {
          uVar1 = *param_3;
          param_3 = param_3 + 1;
          *param_2 = uVar1;
          param_2 = param_2 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    else {
      (*pcVar4)(param_4 / param_1,*(undefined4 *)(pcVar2 + 4),param_2,param_3,*(undefined4 *)pcVar2,
                pcVar3,local_4);
    }
    return 1;
  }
  FUN_10004db0(1,0);
  return 0;
}



/* ==== FUN_10012686 @ 10012686 ==== 
 * signature: undefined __fastcall FUN_10012686(undefined4 param_1, uint param_2, int param_3, int param_4, float * param_5, float * param_6, float * param_7, float * param_8, int param_9)
 * body: 10012686-10012687
 */

void __fastcall
FUN_10012686(undefined4 param_1,uint param_2,int param_3,int param_4,float *param_5,float *param_6,
            float *param_7,float *param_8,int param_9)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  int *in_EAX;
  uint *puVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  float *pfVar9;
  float fStack_c;
  int iStack_4;
  
  *in_EAX = *in_EAX + param_2;
  *unaff_EDI = *unaff_ESI;
  puVar4 = (uint *)((uint)in_EAX & 0x25fd1001);
  uVar1 = *puVar4;
  *puVar4 = *puVar4 + param_2;
  iRam26181001 = (iRam26181001 - (int)&stack0x00000000) - (uint)CARRY4(uVar1,param_2);
  *puVar4 = *puVar4 + param_2;
  iVar5 = param_4 + param_9 * -2;
  if (0 < param_3) {
    iStack_4 = param_3;
    do {
      fStack_c = 0.0;
      pfVar7 = param_7;
      pfVar8 = param_8;
      if (0 < param_9) {
        fStack_c = 0.0;
        iVar6 = param_9;
        do {
          fVar2 = *pfVar8;
          fVar3 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          pfVar8 = pfVar8 + 1;
          iVar6 = iVar6 + -1;
          fStack_c = fVar2 * fVar3 + fStack_c;
        } while (iVar6 != 0);
      }
      iVar6 = iVar5;
      pfVar9 = param_8;
      if (0 < iVar5) {
        do {
          fVar2 = *pfVar8;
          fVar3 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          *pfVar9 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          fStack_c = fVar2 * fVar3 + fStack_c;
          pfVar9 = pfVar9 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      iVar6 = param_9;
      if (0 < param_9) {
        do {
          fVar2 = *param_6;
          fVar3 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          *pfVar9 = *param_6;
          param_6 = param_6 + 1;
          fStack_c = fVar2 * fVar3 + fStack_c;
          pfVar9 = pfVar9 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      iStack_4 = iStack_4 + -1;
      *param_5 = fStack_c;
      param_5 = param_5 + 1;
    } while (iStack_4 != 0);
  }
  return;
}



/* ==== FUN_100126a0 @ 100126a0 ==== 
 * signature: undefined __stdcall FUN_100126a0(int param_1, int param_2, float * param_3, float * param_4, float * param_5, float * param_6, int param_7)
 * body: 100126a0-10012772
 */

void FUN_100126a0(int param_1,int param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6,int param_7)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float local_c;
  int local_4;
  
  iVar3 = param_2 + param_7 * -2;
  if (0 < param_1) {
    local_4 = param_1;
    do {
      local_c = 0.0;
      pfVar5 = param_5;
      pfVar6 = param_6;
      if (0 < param_7) {
        local_c = 0.0;
        iVar4 = param_7;
        do {
          fVar1 = *pfVar6;
          fVar2 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar6 = pfVar6 + 1;
          iVar4 = iVar4 + -1;
          local_c = fVar1 * fVar2 + local_c;
        } while (iVar4 != 0);
      }
      iVar4 = iVar3;
      pfVar7 = param_6;
      if (0 < iVar3) {
        do {
          fVar1 = *pfVar6;
          fVar2 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          *pfVar7 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          local_c = fVar1 * fVar2 + local_c;
          pfVar7 = pfVar7 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      iVar4 = param_7;
      if (0 < param_7) {
        do {
          fVar1 = *param_4;
          fVar2 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          *pfVar7 = *param_4;
          param_4 = param_4 + 1;
          local_c = fVar1 * fVar2 + local_c;
          pfVar7 = pfVar7 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      local_4 = local_4 + -1;
      *param_3 = local_c;
      param_3 = param_3 + 1;
    } while (local_4 != 0);
  }
  return;
}



/* ==== FUN_10012780 @ 10012780 ==== 
 * signature: undefined4 __stdcall FUN_10012780(int param_1)
 * body: 10012780-100127b2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10012780(int param_1)

{
  _DAT_1003b7dc = (*(int *)(param_1 + 0xc) * 0x240) % *(int *)(param_1 + 0x30);
  DAT_1003b7d8 = 0;
  DAT_1003b7e4 = 1;
  return 1;
}



/* ==== FUN_100127c0 @ 100127c0 ==== 
 * signature: undefined4 __stdcall FUN_100127c0(void)
 * body: 100127c0-100127c2
 */

undefined4 FUN_100127c0(void)

{
  return 0;
}



/* ==== FUN_100127d0 @ 100127d0 ==== 
 * signature: int __stdcall FUN_100127d0(int param_1, int param_2)
 * body: 100127d0-1001280c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_100127d0(int param_1,int param_2)

{
  int iVar1;
  
  DAT_1003b7e0 = (param_2 * 0x240) % *(int *)(param_1 + 0x30);
  iVar1 = (param_2 * 0x240) / *(int *)(param_1 + 0x30);
  _DAT_1003b7dc = _DAT_1003b7dc - DAT_1003b7e0;
  if (_DAT_1003b7dc < 0) {
    iVar1 = iVar1 + 1;
    _DAT_1003b7dc = _DAT_1003b7dc + *(int *)(param_1 + 0x30);
  }
  return iVar1;
}



/* ==== FUN_10012810 @ 10012810 ==== 
 * signature: undefined4 __stdcall FUN_10012810(int param_1, int * param_2, undefined4 param_3, int * param_4, int param_5, int * param_6)
 * body: 10012810-100129a6
 */

undefined4
FUN_10012810(int param_1,int *param_2,undefined4 param_3,int *param_4,int param_5,int *param_6)

{
  uint *puVar1;
  uint *_Memory;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int local_18;
  uint local_14 [5];
  
  *param_4 = 0;
  local_14[4] = 8;
  *param_6 = -1;
  if (*param_2 == 0) {
    return 1;
  }
  if (DAT_1002fe2c == 0) {
    local_14[2] = param_2[3];
    *param_6 = -1;
  }
  else if (DAT_1002fe2c == 1) {
    if (DAT_1003b7e4 != 0) {
      if ((uint)param_2[3] <= (uint)(*(int *)(param_1 + 0xa0) + *(int *)(param_1 + 0x70)))
      goto LAB_100128a0;
      DAT_1003b7e4 = 0;
    }
    iVar3 = FUN_100127d0(param_1,*(int *)(param_1 + 0xc));
    local_14[2] = DAT_1003b7d8 + iVar3;
    *param_6 = param_2[3] - local_14[2];
  }
LAB_100128a0:
  local_14[0] = param_2[1] - param_2[2];
  if (local_14[2] <= local_14[0]) {
    local_14[0] = local_14[2];
  }
  local_14[1] = local_14[2] - local_14[0];
  local_14[2] = param_2[2];
  local_14[3] = 0;
  local_18 = 0;
  do {
    uVar4 = *(uint *)((int)local_14 + local_18) >> 3;
    _Memory = _malloc(uVar4 * 4);
    FUN_10013590((uint *)*param_2,(uint)param_2[1] >> 2,*(uint *)((int)local_14 + local_18 + 8),
                 _Memory,(int *)(local_14 + 4),0,uVar4);
    uVar2 = param_2[2] + uVar4 * 8;
    param_2[3] = param_2[3] + uVar4 * -8;
    param_2[2] = uVar2;
    if ((uint)param_2[1] <= uVar2) {
      param_2[2] = uVar2 - param_2[1];
    }
    iVar3 = 0;
    if (uVar4 != 0) {
      do {
        puVar1 = _Memory + iVar3;
        iVar3 = iVar3 + 1;
        *(char *)(param_5 + -1 + iVar3) = (char)*puVar1;
      } while (iVar3 < (int)uVar4);
    }
    param_5 = param_5 + uVar4;
    *param_4 = *param_4 + uVar4;
    _free(_Memory);
    local_18 = local_18 + 4;
  } while (local_18 < 8);
  if (local_14[1] == 0) {
    DAT_1003b7d8 = local_14[0] & 7;
  }
  else {
    DAT_1003b7d8 = local_14[1] & 7;
    if ((local_14[0] & 7) != 0) {
      FUN_10004db0(1,0);
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_100129b0 @ 100129b0 ==== 
 * signature: undefined __stdcall FUN_100129b0(void)
 * body: 100129b0-10012ad9
 */

void FUN_100129b0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  int local_14;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  local_8 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = &DAT_1003fe50;
  do {
    puVar3 = (undefined4 *)(&DAT_1003de20 + local_14);
    puVar6 = (undefined4 *)(&DAT_10040680 + local_14);
    puVar7 = (undefined4 *)(&DAT_10042c20 + local_10);
    puVar2 = (undefined4 *)(&DAT_10040350 + local_10);
    puVar4 = (undefined4 *)(&DAT_1003dfb8 + local_14);
    puVar5 = (undefined4 *)(&DAT_10040818 + local_14);
    iVar1 = 100;
    do {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
      bVar8 = -1 < iVar1;
      iVar1 = iVar1 + -1;
    } while (bVar8);
    puVar2 = (undefined4 *)(&DAT_1003ed70 + local_8);
    puVar4 = (undefined4 *)(&DAT_10041c80 + local_8);
    iVar1 = 0x1f2;
    do {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
      bVar8 = -1 < iVar1;
      iVar1 = iVar1 + -1;
    } while (bVar8);
    puVar4 = local_c + 0x50;
    iVar1 = 0x4e;
    puVar2 = local_c;
    do {
      *puVar2 = 0x447a0000;
      puVar2 = puVar2 + 1;
      *puVar4 = 0x447a0000;
      puVar4 = puVar4 + 1;
      bVar8 = -1 < iVar1;
      iVar1 = iVar1 + -1;
    } while (bVar8);
    local_c = local_c + 0xa0;
    local_8 = local_8 + 2000;
    local_10 = local_10 + 0x198;
    local_14 = local_14 + 0x330;
  } while (local_10 < 0x330);
  return;
}



/* ==== FUN_10012ae0 @ 10012ae0 ==== 
 * signature: undefined __stdcall FUN_10012ae0(short param_1)
 * body: 10012ae0-10012b6b
 */

void FUN_10012ae0(short param_1)

{
  float *pfVar1;
  float *pfVar2;
  float local_280 [80];
  float local_140 [80];
  
  pfVar1 = (float *)(&DAT_1003e490 + param_1 * 0x140);
  FUN_10008ae0(pfVar1,(float *)&DAT_1002fe30,local_280,4,0,4,0x50);
  pfVar2 = (float *)(&DAT_1004e8e0 + param_1 * 0x50);
  FUN_10008b40(pfVar1,(float *)&DAT_1002fe34,local_140,4,0,4,0x50);
  FUN_10008a20(pfVar2,pfVar1,0x50);
  FUN_10008930(local_280,pfVar2,pfVar2,4,0x50);
  FUN_100088e0(local_140,pfVar2,pfVar2,4,0x50);
  return;
}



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



/* ==== FUN_100134b0 @ 100134b0 ==== 
 * signature: undefined4 __stdcall FUN_100134b0(uint * param_1, int param_2, uint param_3, uint * param_4, int param_5, int * param_6, int param_7, int param_8, uint * param_9)
 * body: 100134b0-1001358d
 */

undefined4
FUN_100134b0(uint *param_1,int param_2,uint param_3,uint *param_4,int param_5,int *param_6,
            int param_7,int param_8,uint *param_9)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  
  puVar7 = (uint *)(((param_3 & 0xffffffe7) >> 3) + (int)param_1);
  iVar4 = 0x20 - (param_3 & 0x1f);
  uVar5 = ~*(uint *)(&DAT_10030250 + iVar4 * 4) & *puVar7;
  for (; param_8 != 0; param_8 = param_8 + -1) {
    iVar1 = *param_6;
    param_6 = param_6 + param_7;
    uVar2 = *param_4;
    param_4 = param_4 + param_5;
    iVar4 = iVar4 - iVar1;
    param_3 = param_3 + iVar1;
    if (iVar4 < 1) {
      puVar6 = puVar7 + 1;
      *puVar7 = uVar5 | uVar2 >> (-(byte)iVar4 & 0x1f);
      puVar7 = puVar6;
      if (param_1 + param_2 == puVar6) {
        puVar7 = param_1;
      }
      iVar4 = iVar4 + 0x20;
      uVar5 = 0;
      if (iVar4 != 0x20) {
        uVar5 = uVar2 << ((byte)iVar4 & 0x1f);
      }
    }
    else {
      uVar5 = uVar5 | uVar2 << ((byte)iVar4 & 0x1f);
    }
  }
  uVar2 = *(uint *)(&DAT_10030250 + iVar4 * 4);
  uVar3 = *puVar7;
  *puVar7 = uVar2 & uVar3;
  *puVar7 = uVar5 | uVar2 & uVar3;
  if (param_9 != (uint *)0x0) {
    *param_9 = param_3;
  }
  return 1;
}



/* ==== FUN_10013590 @ 10013590 ==== 
 * signature: uint __stdcall FUN_10013590(uint * param_1, int param_2, uint param_3, uint * param_4, int * param_5, int param_6, int param_7)
 * body: 10013590-10013650
 */

uint FUN_10013590(uint *param_1,int param_2,uint param_3,uint *param_4,int *param_5,int param_6,
                 int param_7)

{
  uint *puVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint local_c;
  
  puVar1 = (uint *)(((param_3 & 0xffffffe7) >> 3) + (int)param_1);
  puVar6 = puVar1 + 1;
  iVar4 = 0x20 - (param_3 & 0x1f);
  local_c = *puVar1;
  if (puVar6 == param_1 + param_2) {
    puVar6 = param_1;
  }
  for (; param_7 != 0; param_7 = param_7 + -1) {
    iVar2 = *param_5;
    param_3 = param_3 + iVar2;
    iVar4 = iVar4 - iVar2;
    param_5 = param_5 + param_6;
    bVar3 = (byte)iVar4;
    if (iVar4 < 1) {
      uVar5 = local_c << (-bVar3 & 0x1f);
      local_c = *puVar6;
      puVar6 = puVar6 + 1;
      if (puVar6 == param_1 + param_2) {
        puVar6 = param_1;
      }
      if (iVar4 != 0) {
        uVar5 = uVar5 | local_c >> (bVar3 + 0x20 & 0x1f);
      }
      iVar4 = iVar4 + 0x20;
    }
    else {
      uVar5 = local_c >> (bVar3 & 0x1f);
    }
    *param_4 = uVar5 & *(uint *)(&DAT_10030250 + iVar2 * 4);
    param_4 = param_4 + 1;
  }
  return param_3;
}



/* ==== FUN_10013660 @ 10013660 ==== 
 * signature: int __stdcall FUN_10013660(uint * param_1, uint param_2, int param_3, uint * param_4, uint param_5, int param_6, uint param_7)
 * body: 10013660-1001386a
 */

int FUN_10013660(uint *param_1,uint param_2,int param_3,uint *param_4,uint param_5,int param_6,
                uint param_7)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  byte bVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  byte local_18;
  uint local_14;
  
  puVar1 = param_1 + param_3;
  puVar11 = (uint *)((int)param_4 + ((param_5 & 0xffffffe7) >> 3));
  puVar7 = (uint *)((int)param_1 + ((param_2 & 0xffffffe7) >> 3));
  puVar8 = puVar7 + 1;
  uVar12 = *puVar7;
  if (puVar1 == puVar8) {
    puVar8 = param_1;
  }
  uVar2 = 0x20 - (param_5 & 0x1f);
  uVar9 = 0x20 - (param_2 & 0x1f);
  uVar3 = uVar9 - uVar2;
  local_14 = uVar2;
  if (uVar2 <= param_7) {
    uVar10 = *puVar11 & ~*(uint *)(&DAT_10030250 + uVar2 * 4);
    local_18 = (byte)uVar3;
    if ((int)uVar3 < 1) {
      uVar4 = *(uint *)(&DAT_10030250 + uVar9 * 4) & uVar12;
      puVar7 = puVar8 + 1;
      uVar12 = *puVar8;
      puVar8 = puVar7;
      if (puVar1 == puVar7) {
        puVar8 = param_1;
      }
      uVar9 = uVar3 + 0x20;
      uVar10 = uVar10 | uVar4 << (-local_18 & 0x1f) |
               *(uint *)(&DAT_10030250 + uVar3 * -4) & uVar12 >> ((byte)uVar9 & 0x1f);
    }
    else {
      uVar10 = uVar10 | uVar12 >> (local_18 & 0x1f) & *(uint *)(&DAT_10030250 + uVar2 * 4);
      uVar9 = uVar3;
    }
    *puVar11 = uVar10;
    puVar11 = puVar11 + 1;
    if (param_4 + param_6 == puVar11) {
      puVar11 = param_4;
    }
    local_14 = 0x20;
    param_7 = param_7 - uVar2;
  }
  bVar6 = (byte)uVar9;
  local_18 = 0x20 - bVar6;
  for (uVar2 = param_7 >> 5; uVar2 != 0; uVar2 = uVar2 - 1) {
    puVar7 = puVar8 + 1;
    uVar3 = uVar12 << (local_18 & 0x1f);
    uVar12 = *puVar8;
    puVar8 = puVar7;
    if (puVar1 == puVar7) {
      puVar8 = param_1;
    }
    if (uVar9 != 0x20) {
      uVar3 = uVar3 | uVar12 >> (bVar6 & 0x1f);
    }
    *puVar11 = uVar3;
    puVar11 = puVar11 + 1;
    if (param_4 + param_6 == puVar11) {
      puVar11 = param_4;
    }
  }
  param_7 = param_7 + (param_7 >> 5) * -0x20;
  cVar5 = (char)local_14;
  uVar2 = *(int *)(&DAT_10030250 + param_7 * 4) << (cVar5 - (char)param_7 & 0x1fU);
  uVar3 = ~uVar2 & *puVar11;
  if (uVar9 < param_7) {
    param_7 = param_7 - uVar9;
    local_14 = local_14 - uVar9;
    uVar9 = 0x20;
    uVar3 = uVar3 | uVar12 << (cVar5 - bVar6 & 0x1f) & uVar2;
    uVar12 = *puVar8;
  }
  bVar6 = (byte)(local_14 - uVar9);
  if ((int)(local_14 - uVar9) < 1) {
    uVar12 = uVar12 >> (-bVar6 & 0x1f);
  }
  else {
    uVar12 = uVar12 << (bVar6 & 0x1f);
  }
  *puVar11 = uVar3 | uVar12 & *(int *)(&DAT_10030250 + param_7 * 4) <<
                              ((char)local_14 - (char)param_7 & 0x1fU);
  return (((int)puVar11 - (int)param_4 & 0xfffffffcU) * 8 - local_14) + 0x20 + param_7;
}



/* ==== FUN_10013870 @ 10013870 ==== 
 * signature: undefined __stdcall FUN_10013870(int param_1, int param_2, int param_3, int param_4)
 * body: 10013870-10013975
 */

void FUN_10013870(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  double local_20;
  double local_18;
  
  iVar10 = 0;
  dVar6 = *(double *)(&DAT_100302d8 + param_4 * 0x10);
  local_18 = 0.0;
  dVar8 = *(double *)(&DAT_100302e0 + param_4 * 0x10);
  dVar7 = *(double *)(&DAT_100302e0 + param_4 * 0x10);
  local_20 = 1.0;
  if (0 < param_2) {
    do {
      pfVar11 = (float *)(param_1 + iVar10 * 8);
      iVar9 = iVar10;
      do {
        iVar1 = iVar9 + param_2;
        iVar9 = iVar9 + param_2 * 2;
        pfVar2 = (float *)(param_1 + iVar1 * 8);
        fVar4 = (float)local_20 * *pfVar2 - (float)local_18 * pfVar2[1];
        fVar3 = *pfVar2 * (float)local_18 + (float)local_20 * pfVar2[1];
        *pfVar2 = *pfVar11 - fVar4;
        pfVar2[1] = pfVar11[1] - fVar3;
        *pfVar11 = fVar4 + *pfVar11;
        pfVar11[1] = fVar3 + pfVar11[1];
        pfVar11 = pfVar11 + param_2 * 4;
      } while (iVar9 < param_3);
      dVar5 = dVar7 * local_18;
      iVar10 = iVar10 + 1;
      local_18 = local_18 * (dVar6 + 1.0) - local_20 * dVar8;
      local_20 = local_20 * (dVar6 + 1.0) + dVar5;
    } while (iVar10 < param_2);
  }
  return;
}



/* ==== FUN_10013980 @ 10013980 ==== 
 * signature: undefined4 __stdcall FUN_10013980(int param_1)
 * body: 10013980-10013b8f
 */

undefined4 FUN_10013980(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  short *psVar6;
  longlong lVar7;
  int local_c;
  uint local_8;
  undefined4 local_4;
  
  local_8 = 0;
  iVar4 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 0x30);
  local_4 = *(undefined4 *)(param_1 + 0x18);
  if (iVar2 < 28000) {
    *(undefined4 *)(param_1 + 0x98) = 1;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 4) = 1;
    *(undefined4 *)(param_1 + 0x98) = 2;
  }
  *(uint *)(param_1 + 0x9c) = (*(int *)(param_1 + 0x60) == 0) + 1;
  iVar3 = FUN_10013b90(param_1,(undefined4 *)(param_1 + 0x8c));
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = 2;
  puVar5 = (undefined4 *)(param_1 + 0x90);
  do {
    iVar3 = iVar3 + -1;
    *puVar5 = *(undefined4 *)(param_1 + 0x8c);
    puVar5 = puVar5 + 1;
  } while (iVar3 != 0);
  if ((((iVar4 < *(short *)PTR_DAT_10030570) || (*(short *)(PTR_DAT_10030570 + 2) <= iVar4)) ||
      (iVar2 < *(short *)(PTR_DAT_10030570 + 4))) ||
     ((*(short *)(PTR_DAT_10030570 + 6) <= iVar2 ||
      ((local_8 & *(ushort *)(PTR_DAT_10030570 + 8)) == 0)))) {
    local_c = 0;
    iVar3 = FUN_10013ca0(local_4,(int *)&local_8);
    if (iVar3 == 0) {
      return 0;
    }
    psVar6 = &DAT_10030368;
    sVar1 = DAT_10030368;
    while (0 < sVar1) {
      if ((((int)*psVar6 <= iVar4 / 1000) && (iVar4 / 1000 < (int)psVar6[1])) &&
         (((int)psVar6[2] <= iVar2 / 1000 &&
          ((iVar2 / 1000 < (int)psVar6[3] && ((local_8 & (ushort)psVar6[4]) != 0)))))) {
        local_c = 1;
        PTR_DAT_10030570 = (undefined *)psVar6;
        break;
      }
      psVar6 = psVar6 + 7;
      sVar1 = *psVar6;
    }
  }
  else {
    local_c = 1;
    psVar6 = (short *)PTR_DAT_10030570;
  }
  if (local_c == 0) {
    FUN_10004db0(1,0x1020);
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x30) >> 1;
  if (iVar4 < *(int *)(param_1 + 0x3c)) {
    local_c = iVar4;
    lVar7 = __ftol();
    *(int *)(param_1 + 0x3c) = (int)lVar7;
  }
  iVar4 = *(int *)(param_1 + 0x3c);
  if (iVar4 < 0) {
    *(int *)(param_1 + 0x84) = (int)psVar6[5];
    *(int *)(param_1 + 0x80) = (int)psVar6[5];
  }
  else {
    *(int *)(param_1 + 0x84) = iVar4;
    *(int *)(param_1 + 0x80) = iVar4;
  }
  iVar4 = *(int *)(param_1 + 0x40);
  if (iVar4 < 0) {
    iVar4 = (int)psVar6[6];
  }
  *(int *)(param_1 + 0x88) = iVar4;
  iVar4 = FUN_10013d60(local_4,&local_c);
  if (iVar4 == 0) {
    return 0;
  }
  *(int *)(param_1 + 0x18) = local_c;
  return 1;
}



/* ==== FUN_10013b90 @ 10013b90 ==== 
 * signature: undefined4 __stdcall FUN_10013b90(int param_1, undefined4 * param_2)
 * body: 10013b90-10013c61
 */

undefined4 FUN_10013b90(int param_1,undefined4 *param_2)

{
  switch(*(undefined4 *)(param_1 + 0x18)) {
  case 0:
    *param_2 = 2;
    return 1;
  case 1:
    *param_2 = 2;
    return 1;
  case 2:
    *param_2 = 2;
    return 1;
  case 3:
    *param_2 = 1;
    return 1;
  case 4:
    *param_2 = 1;
    return 1;
  case 5:
    *param_2 = 1;
    return 1;
  case 6:
    *param_2 = 2;
    return 1;
  case 7:
    *param_2 = 2;
    return 1;
  default:
    FUN_10004db0(1,0x1001);
    return 0;
  case 0x10:
    *param_2 = 2;
    return 1;
  }
}



/* ==== FUN_10013c62 @ 10013c62 ==== 
 * signature: undefined __fastcall FUN_10013c62(uint * param_1, undefined4 param_2)
 * body: 10013c62-10013c63
 */

void __fastcall FUN_10013c62(uint *param_1,undefined4 param_2)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  uint in_EAX;
  char cVar5;
  int *piVar6;
  byte *unaff_EBX;
  undefined4 *unaff_EDI;
  int *piVar4;
  
  bVar1 = *unaff_EBX;
  *unaff_EBX = (char)*unaff_EBX >> 1;
  cVar5 = (char)param_2 * '\x02' + ((bVar1 & 1) != 0);
  cVar3 = (char)in_EAX;
  piVar4 = (int *)CONCAT22((short)(in_EAX >> 0x10),
                           CONCAT11((char)(in_EAX >> 8) * '\x02' + (in_EAX < *param_1),cVar3));
  piVar6 = (int *)CONCAT22((short)((uint)param_2 >> 0x10),
                           CONCAT11((char)((uint)param_2 >> 8) * '\x02' + (piVar4 < (int *)*param_1)
                                    ,cVar5));
  *(char *)piVar4 = (char)*piVar4 + (char)param_1 + (piVar4 < (int *)*param_1);
  *(char *)piVar6 = (char)*piVar6 + (char)unaff_EBX + (cVar3 == '\0');
  (&stack0x00000000)[(int)unaff_EDI] =
       (&stack0x00000000)[(int)unaff_EDI] + (char)((uint)param_1 >> 8) + (cVar3 == '\0');
  *piVar4 = (int)(*piVar4 + (int)piVar6);
  *(char *)(piVar4 + 0xf) = (char)piVar4[0xf] + cVar5 + (cVar3 == '\0');
  *piVar4 = (int)(*piVar4 + (int)piVar6);
  *unaff_EDI = piVar4;
  *(char *)piVar4 = (char)*piVar4 + cVar3 + (piVar4 < (int *)*param_1);
  *piVar6 = (int)(*piVar6 + (int)piVar4);
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}



/* ==== FUN_10013ca0 @ 10013ca0 ==== 
 * signature: undefined4 __stdcall FUN_10013ca0(undefined4 param_1, int * param_2)
 * body: 10013ca0-10013d15
 */

undefined4 FUN_10013ca0(undefined4 param_1,int *param_2)

{
  sbyte sVar1;
  
  switch(param_1) {
  case 0:
    sVar1 = 2;
    break;
  case 1:
    sVar1 = 5;
    break;
  case 2:
    sVar1 = 1;
    break;
  case 3:
    sVar1 = 0;
    break;
  case 4:
    sVar1 = 0;
    break;
  case 5:
    sVar1 = 0;
    break;
  case 6:
    sVar1 = 3;
    break;
  case 7:
    sVar1 = 4;
    break;
  default:
    FUN_10004db0(1,0x1001);
    return 0;
  case 0x10:
    sVar1 = 0x10;
  }
  *param_2 = 1 << sVar1;
  return 1;
}



/* ==== FUN_10013d16 @ 10013d16 ==== 
 * signature: undefined __stdcall FUN_10013d16(void)
 * body: 10013d16-10013d17
 */

void FUN_10013d16(void)

{
  char *pcVar1;
  uint uVar2;
  code *pcVar3;
  byte bVar4;
  byte bVar8;
  undefined2 uVar9;
  int iVar7;
  char cVar10;
  int extraout_ECX;
  uint uVar11;
  int *piVar12;
  char unaff_BH;
  unkbyte10 extraout_ST0;
  undefined8 uVar14;
  byte bVar5;
  uint *puVar6;
  char cVar13;
  
  pcVar3 = (code *)swi(0x3c);
  uVar14 = (*pcVar3)();
  uVar11 = (uint)((ulonglong)uVar14 >> 0x20);
  *(int *)uVar14 = *(int *)uVar14 + uVar11;
  bVar5 = (byte)uVar14;
  uVar9 = (undefined2)((ulonglong)uVar14 >> 0x10);
  bVar8 = bVar5 / 0x3c;
  bVar4 = bVar5 % 0x3c;
  puVar6 = (uint *)CONCAT31((int3)(CONCAT22(uVar9,CONCAT11(bVar8,bVar5)) >> 8),bVar4);
  uVar2 = *puVar6;
  *puVar6 = *puVar6 + uVar11;
  *(unkbyte10 *)(extraout_ECX + (int)puVar6) = extraout_ST0;
  cVar10 = (char)((uint)extraout_ECX >> 8);
  cVar13 = (char)((ulonglong)uVar14 >> 0x28) + bVar8 + (bVar4 == 0) + cVar10 + (bVar4 == 0);
  piVar12 = (int *)CONCAT22((short)((ulonglong)uVar14 >> 0x30),
                            CONCAT11(cVar13,(char)((ulonglong)uVar14 >> 0x20) + bVar8 +
                                            CARRY4(uVar2,uVar11) + cVar10 + (bVar4 == 0)));
  puVar6 = (uint *)CONCAT22((short)((uint)extraout_ECX >> 0x10),
                            CONCAT11(cVar10 + cVar13 + (bVar4 == 0),(char)extraout_ECX));
  iVar7 = CONCAT22(uVar9,CONCAT11(bVar8 + unaff_BH + (bVar4 == 0),bVar4));
  pcVar1 = (char *)(iVar7 + 0x10013c);
  *pcVar1 = *pcVar1 + unaff_BH + (bVar4 == 0);
  *piVar12 = *piVar12 + iVar7;
  *puVar6 = *puVar6 | (uint)puVar6;
  *puVar6 = *puVar6 | (uint)puVar6;
  *puVar6 = *puVar6 | (uint)puVar6;
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}



/* ==== FUN_10013d60 @ 10013d60 ==== 
 * signature: undefined4 __stdcall FUN_10013d60(undefined4 param_1, undefined4 * param_2)
 * body: 10013d60-10013e02
 */

undefined4 FUN_10013d60(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = param_1;
  DAT_10025614 = 0;
  DAT_10025474 = 0;
  switch(param_1) {
  case 0:
  case 2:
  case 3:
  case 0x10:
    goto switchD_10013d84_caseD_0;
  case 1:
    DAT_10025614 = 1;
    DAT_10025474 = 1;
    return 1;
  case 4:
    *param_2 = 3;
    return 1;
  case 5:
    *param_2 = 3;
    return 1;
  case 6:
    *param_2 = 1;
    DAT_10025474 = 1;
    return 1;
  case 7:
    *param_2 = 1;
    DAT_10025614 = 1;
switchD_10013d84_caseD_0:
    return 1;
  default:
    FUN_10004db0(1,0x1001);
    return 0;
  }
}



/* ==== FUN_10013e40 @ 10013e40 ==== 
 * signature: undefined * __stdcall FUN_10013e40(int param_1)
 * body: 10013e40-10013e50
 */

undefined * FUN_10013e40(int param_1)

{
  return &DAT_100317f8 + param_1 * 0xc;
}



/* ==== FUN_10013e60 @ 10013e60 ==== 
 * signature: undefined * __stdcall FUN_10013e60(int param_1)
 * body: 10013e60-10013e70
 */

undefined * FUN_10013e60(int param_1)

{
  return &DAT_10031978 + param_1 * 0xc;
}



/* ==== FUN_10013e80 @ 10013e80 ==== 
 * signature: undefined1 __stdcall FUN_10013e80(int param_1)
 * body: 10013e80-10013e9a
 */

undefined1 FUN_10013e80(int param_1)

{
  if (param_1 != 0) {
    return DAT_100317a8;
  }
  return DAT_10031798;
}



/* ==== FUN_10013ea0 @ 10013ea0 ==== 
 * signature: undefined __stdcall FUN_10013ea0(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10013ea0-10013eac
 */

void FUN_10013ea0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  return;
}



/* ==== FUN_10013eb0 @ 10013eb0 ==== 
 * signature: undefined __stdcall FUN_10013eb0(int param_1, int param_2, int * param_3)
 * body: 10013eb0-10013ee8
 */

void FUN_10013eb0(int param_1,int param_2,int *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < param_2) {
    puVar3 = (ushort *)(param_1 + 2);
    do {
      uVar2 = *puVar3;
      puVar1 = puVar3 + -1;
      puVar3 = puVar3 + 2;
      iVar4 = iVar4 + *(int *)(&DAT_10031990 + ((uint)uVar2 + (uint)*puVar1 * 2) * 4);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  *param_3 = iVar4;
  return;
}



/* ==== FUN_10013ef0 @ 10013ef0 ==== 
 * signature: undefined __stdcall FUN_10013ef0(int param_1, int param_2, uint * param_3)
 * body: 10013ef0-10013f39
 */

void FUN_10013ef0(int param_1,int param_2,uint *param_3)

{
  ushort *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (0 < param_2) {
    puVar1 = (ushort *)(param_1 + 2);
    do {
      uVar2 = uVar2 + *(int *)(&DAT_100319a0 + ((uint)puVar1[-1] * 3 + (uint)*puVar1) * 4);
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 2;
    } while (param_2 != 0);
  }
  *param_3 = uVar2 >> 0x10;
  param_3[1] = uVar2 & 0xffff;
  return;
}



/* ==== FUN_10013f40 @ 10013f40 ==== 
 * signature: undefined __stdcall FUN_10013f40(int param_1, int param_2, uint * param_3)
 * body: 10013f40-10013f86
 */

void FUN_10013f40(int param_1,int param_2,uint *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (0 < param_2) {
    puVar3 = (ushort *)(param_1 + 2);
    do {
      uVar2 = *puVar3;
      puVar1 = puVar3 + -1;
      puVar3 = puVar3 + 2;
      uVar4 = uVar4 + *(int *)(&DAT_100319c8 + ((uint)uVar2 + (uint)*puVar1 * 4) * 4);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  *param_3 = uVar4 >> 0x10;
  param_3[1] = uVar4 & 0xffff;
  return;
}



/* ==== __break @ 10013f87 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013f87-10013f87
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10013f88 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013f88-10013f88
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10013f89 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013f89-10013f89
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10013f8a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013f8a-10013f8a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10013f8b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013f8b-10013f8b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10013f8c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013f8c-10013f8c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10013f8d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013f8d-10013f8d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10013f8e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013f8e-10013f8e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10013f8f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013f8f-10013f8f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013f90 @ 10013f90 ==== 
 * signature: undefined __stdcall FUN_10013f90(ushort * param_1, int param_2, int * param_3)
 * body: 10013f90-10014025
 */

void FUN_10013f90(ushort *param_1,int param_2,int *param_3)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  while (0 < param_2) {
    iVar3 = param_2;
    if (0x4d < param_2) {
      iVar3 = 0x4e;
    }
    uVar4 = 0;
    param_2 = param_2 - iVar3;
    iVar1 = iVar3;
    puVar2 = param_1;
    if (0 < iVar3) {
      do {
        uVar4 = uVar4 + *(int *)(&DAT_10031a08 + ((uint)puVar2[1] + (uint)*puVar2 * 6) * 4);
        iVar1 = iVar1 + -1;
        puVar2 = puVar2 + 2;
      } while (iVar1 != 0);
    }
    param_1 = param_1 + iVar3 * 2;
    *param_3 = *param_3 + (uVar4 >> 0x14);
    param_3[2] = param_3[2] + (uVar4 & 0x3ff);
    param_3[1] = param_3[1] + ((uVar4 & 0xffc00) >> 10);
  }
  return;
}



/* ==== __break @ 10014026 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10014026-10014026
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10014027 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10014027-10014027
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10014028 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10014028-10014028
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10014029 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10014029-10014029
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001402a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001402a-1001402a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001402b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001402b-1001402b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001402c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001402c-1001402c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001402d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001402d-1001402d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001402e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001402e-1001402e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001402f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001402f-1001402f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014030 @ 10014030 ==== 
 * signature: undefined __stdcall FUN_10014030(int param_1, int param_2, int * param_3)
 * body: 10014030-100140c5
 */

void FUN_10014030(int param_1,int param_2,int *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  while (0 < param_2) {
    iVar5 = param_2;
    if (0x4d < param_2) {
      iVar5 = 0x4e;
    }
    uVar6 = 0;
    param_2 = param_2 - iVar5;
    if (0 < iVar5) {
      puVar4 = (ushort *)(param_1 + 2);
      iVar3 = iVar5;
      do {
        uVar2 = *puVar4;
        puVar1 = puVar4 + -1;
        puVar4 = puVar4 + 2;
        uVar6 = uVar6 + *(int *)(&DAT_10031a98 + ((uint)uVar2 + (uint)*puVar1 * 8) * 4);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    param_1 = param_1 + iVar5 * 4;
    *param_3 = *param_3 + (uVar6 >> 0x14);
    param_3[2] = param_3[2] + (uVar6 & 0x3ff);
    param_3[1] = param_3[1] + ((uVar6 & 0xffc00) >> 10);
  }
  return;
}



/* ==== __break @ 100140c6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100140c6-100140c6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100140c7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100140c7-100140c7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100140c8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100140c8-100140c8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100140c9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100140c9-100140c9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100140ca ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100140ca-100140ca
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100140cb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100140cb-100140cb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100140cc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100140cc-100140cc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100140cd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100140cd-100140cd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100140ce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100140ce-100140ce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100140cf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100140cf-100140cf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100140d0 @ 100140d0 ==== 
 * signature: undefined __stdcall FUN_100140d0(int param_1, int param_2, uint * param_3)
 * body: 100140d0-10014119
 */

void FUN_100140d0(int param_1,int param_2,uint *param_3)

{
  ushort *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (0 < param_2) {
    puVar1 = (ushort *)(param_1 + 2);
    do {
      uVar2 = uVar2 + *(int *)(&DAT_10031b98 + ((uint)puVar1[-1] * 0x10 + (uint)*puVar1) * 4);
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 2;
    } while (param_2 != 0);
  }
  *param_3 = uVar2 >> 0x10;
  param_3[1] = uVar2 & 0xffff;
  return;
}



/* ==== __break @ 1001411a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001411a-1001411a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001411b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001411b-1001411b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001411c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001411c-1001411c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001411d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001411d-1001411d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001411e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001411e-1001411e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001411f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001411f-1001411f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014120 @ 10014120 ==== 
 * signature: undefined __stdcall FUN_10014120(int param_1, int param_2, uint * param_3)
 * body: 10014120-1001413b
 */

void FUN_10014120(int param_1,int param_2,uint *param_3)

{
  FUN_10014140(param_1,param_2,param_3,0x10004);
  return;
}



/* ==== __break @ 1001413c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001413c-1001413c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001413d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001413d-1001413d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001413e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001413e-1001413e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001413f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001413f-1001413f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014140 @ 10014140 ==== 
 * signature: undefined __stdcall FUN_10014140(int param_1, int param_2, uint * param_3, int param_4)
 * body: 10014140-100141d8
 */

void FUN_10014140(int param_1,int param_2,uint *param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (0 < param_2) {
    puVar3 = (ushort *)(param_1 + 2);
    do {
      uVar1 = puVar3[-1];
      uVar2 = *puVar3;
      if (uVar1 < 0xf) {
        if (uVar2 < 0xf) {
          uVar4 = uVar4 + *(int *)(&DAT_10031f98 + ((uint)uVar1 * 0x10 + (uint)uVar2) * 4);
        }
        else {
          uVar4 = uVar4 + *(int *)(&DAT_10031fd4 + (uint)uVar1 * 0x40) + param_4;
        }
      }
      else if (uVar2 < 0xf) {
        uVar4 = uVar4 + *(int *)(&DAT_10032358 + (uint)uVar2 * 4) + param_4;
      }
      else {
        uVar4 = uVar4 + DAT_10032394 + param_4 * 2;
      }
      puVar3 = puVar3 + 2;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  *param_3 = uVar4 >> 0x10;
  param_3[1] = uVar4 & 0xffff;
  return;
}



/* ==== __break @ 100141d9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100141d9-100141d9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100141da ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100141da-100141da
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100141db ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100141db-100141db
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100141dc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100141dc-100141dc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100141dd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100141dd-100141dd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100141de ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100141de-100141de
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100141df ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100141df-100141df
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100141e0 @ 100141e0 ==== 
 * signature: undefined __stdcall FUN_100141e0(int param_1, int param_2, uint * param_3)
 * body: 100141e0-100141fb
 */

void FUN_100141e0(int param_1,int param_2,uint *param_3)

{
  FUN_10014140(param_1,param_2,param_3,0x20004);
  return;
}



/* ==== __break @ 100141fc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100141fc-100141fc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100141fd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100141fd-100141fd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100141fe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100141fe-100141fe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100141ff ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100141ff-100141ff
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014200 @ 10014200 ==== 
 * signature: undefined __stdcall FUN_10014200(int param_1, int param_2, uint * param_3)
 * body: 10014200-1001421b
 */

void FUN_10014200(int param_1,int param_2,uint *param_3)

{
  FUN_10014140(param_1,param_2,param_3,0x30004);
  return;
}



/* ==== __break @ 1001421c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001421c-1001421c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001421d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001421d-1001421d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001421e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001421e-1001421e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001421f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001421f-1001421f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014220 @ 10014220 ==== 
 * signature: undefined __stdcall FUN_10014220(int param_1, int param_2, uint * param_3)
 * body: 10014220-1001423b
 */

void FUN_10014220(int param_1,int param_2,uint *param_3)

{
  FUN_10014140(param_1,param_2,param_3,0x40004);
  return;
}



/* ==== __break @ 1001423c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001423c-1001423c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001423d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001423d-1001423d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001423e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001423e-1001423e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001423f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001423f-1001423f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014240 @ 10014240 ==== 
 * signature: undefined __stdcall FUN_10014240(int param_1, int param_2, uint * param_3)
 * body: 10014240-1001425b
 */

void FUN_10014240(int param_1,int param_2,uint *param_3)

{
  FUN_10014140(param_1,param_2,param_3,0x60005);
  return;
}



/* ==== __break @ 1001425c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001425c-1001425c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001425d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001425d-1001425d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001425e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001425e-1001425e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001425f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001425f-1001425f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014260 @ 10014260 ==== 
 * signature: undefined __stdcall FUN_10014260(int param_1, int param_2, uint * param_3)
 * body: 10014260-1001427b
 */

void FUN_10014260(int param_1,int param_2,uint *param_3)

{
  FUN_10014140(param_1,param_2,param_3,0x60006);
  return;
}



/* ==== __break @ 1001427c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001427c-1001427c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001427d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001427d-1001427d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001427e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001427e-1001427e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001427f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001427f-1001427f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014280 @ 10014280 ==== 
 * signature: undefined __stdcall FUN_10014280(int param_1, int param_2, uint * param_3)
 * body: 10014280-1001429b
 */

void FUN_10014280(int param_1,int param_2,uint *param_3)

{
  FUN_10014140(param_1,param_2,param_3,0x80007);
  return;
}



/* ==== __break @ 1001429c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001429c-1001429c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001429d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001429d-1001429d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001429e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001429e-1001429e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001429f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001429f-1001429f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100142a0 @ 100142a0 ==== 
 * signature: undefined __stdcall FUN_100142a0(int param_1, int param_2, uint * param_3)
 * body: 100142a0-100142bb
 */

void FUN_100142a0(int param_1,int param_2,uint *param_3)

{
  FUN_10014140(param_1,param_2,param_3,0x80008);
  return;
}



/* ==== __break @ 100142bc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100142bc-100142bc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100142bd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100142bd-100142bd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100142be ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100142be-100142be
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100142bf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100142bf-100142bf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100142c0 @ 100142c0 ==== 
 * signature: undefined __stdcall FUN_100142c0(int param_1, int param_2, uint * param_3)
 * body: 100142c0-100142db
 */

void FUN_100142c0(int param_1,int param_2,uint *param_3)

{
  FUN_10014140(param_1,param_2,param_3,0xa0009);
  return;
}



/* ==== __break @ 100142dc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100142dc-100142dc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100142dd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100142dd-100142dd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100142de ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100142de-100142de
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100142df ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100142df-100142df
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100142e0 @ 100142e0 ==== 
 * signature: undefined __stdcall FUN_100142e0(int param_1, int param_2, uint * param_3)
 * body: 100142e0-100142fb
 */

void FUN_100142e0(int param_1,int param_2,uint *param_3)

{
  FUN_10014140(param_1,param_2,param_3,0xa000b);
  return;
}



/* ==== __break @ 100142fc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100142fc-100142fc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100142fd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100142fd-100142fd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100142fe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100142fe-100142fe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100142ff ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100142ff-100142ff
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014300 @ 10014300 ==== 
 * signature: undefined __stdcall FUN_10014300(int param_1, int param_2, uint * param_3)
 * body: 10014300-1001431b
 */

void FUN_10014300(int param_1,int param_2,uint *param_3)

{
  FUN_10014140(param_1,param_2,param_3,0xd000b);
  return;
}



/* ==== __break @ 1001431c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001431c-1001431c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001431d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001431d-1001431d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001431e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001431e-1001431e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001431f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001431f-1001431f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014320 @ 10014320 ==== 
 * signature: undefined __stdcall FUN_10014320(int param_1, int param_2, uint * param_3)
 * body: 10014320-1001433b
 */

void FUN_10014320(int param_1,int param_2,uint *param_3)

{
  FUN_10014140(param_1,param_2,param_3,0xd000d);
  return;
}



/* ==== __break @ 1001433c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001433c-1001433c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001433d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001433d-1001433d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001433e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001433e-1001433e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001433f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001433f-1001433f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014340 @ 10014340 ==== 
 * signature: undefined4 __stdcall FUN_10014340(float * param_1, float * param_2, double param_3, float * param_4, float * param_5, short * param_6, short param_7, short param_8, double param_9)
 * body: 10014340-1001445f
 */

undefined4
FUN_10014340(float *param_1,float *param_2,double param_3,float *param_4,float *param_5,
            short *param_6,short param_7,short param_8,double param_9)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  short *psVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float local_c;
  float local_8;
  int local_4;
  
  if (0 < param_8) {
    local_4 = (int)param_8;
    psVar4 = param_6;
    pfVar3 = param_4;
    pfVar5 = param_5;
    while( true ) {
      local_c = 0.0;
      local_8 = 0.0;
      iVar6 = (int)*psVar4;
      if (iVar6 != 0) {
        local_c = 0.0;
        local_8 = 0.0;
        do {
          iVar6 = iVar6 + -1;
          local_c = *param_1 + local_c;
          fVar1 = *param_2;
          fVar2 = *param_1;
          param_2 = param_2 + 1;
          param_1 = param_1 + 1;
          local_8 = fVar1 * fVar2 + local_8;
        } while (iVar6 != 0);
      }
      psVar4 = psVar4 + 1;
      local_4 = local_4 + -1;
      *pfVar3 = (float)param_3 * local_c;
      if (local_4 == 0) break;
      *pfVar5 = (float)param_3 * local_8;
      pfVar3 = pfVar3 + 1;
      pfVar5 = pfVar5 + 1;
    }
    *pfVar5 = (float)param_3 * local_8;
  }
  iVar6 = (int)param_8;
  if (iVar6 < param_7) {
    iVar7 = param_7 - iVar6;
    psVar4 = param_6 + iVar6;
    pfVar3 = param_5 + iVar6;
    pfVar5 = param_4 + iVar6;
    while( true ) {
      local_c = 0.0;
      iVar6 = (int)*psVar4;
      if (iVar6 != 0) {
        local_c = 0.0;
        do {
          iVar6 = iVar6 + -1;
          local_c = local_c + *param_1;
          param_1 = param_1 + 1;
        } while (iVar6 != 0);
      }
      psVar4 = psVar4 + 1;
      iVar7 = iVar7 + -1;
      *pfVar5 = (float)param_3 * local_c;
      fVar1 = (float)param_3 * local_c * (float)param_9;
      if (iVar7 == 0) break;
      *pfVar3 = fVar1;
      pfVar3 = pfVar3 + 1;
      pfVar5 = pfVar5 + 1;
    }
    *pfVar3 = fVar1;
  }
  return 1;
}



/* ==== FUN_10014460 @ 10014460 ==== 
 * signature: undefined4 __stdcall FUN_10014460(float * param_1, double param_2, float * param_3, short * param_4, short param_5)
 * body: 10014460-100144d6
 */

undefined4 FUN_10014460(float *param_1,double param_2,float *param_3,short *param_4,short param_5)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  float local_4;
  
  sVar3 = 1;
  if (0 < param_5) {
    do {
      sVar2 = *param_4;
      param_4 = param_4 + 1;
      local_4 = 0.0;
      if (sVar2 != 0) {
        local_4 = 0.0;
        do {
          sVar2 = sVar2 + -1;
          local_4 = local_4 + *param_1;
          param_1 = param_1 + 1;
        } while (sVar2 != 0);
      }
      *param_3 = local_4 * (float)param_2;
      bVar1 = sVar3 < param_5;
      sVar3 = sVar3 + 1;
      param_3 = param_3 + 1;
    } while (bVar1);
  }
  return 1;
}



/* ==== FUN_100144e0 @ 100144e0 ==== 
 * signature: undefined __stdcall FUN_100144e0(float * param_1, float * param_2, short * param_3, int param_4, int param_5, short param_6)
 * body: 100144e0-1001458e
 */

void FUN_100144e0(float *param_1,float *param_2,short *param_3,int param_4,int param_5,short param_6
                 )

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float local_c;
  float local_8;
  int local_4;
  
  if (0 < param_6) {
    local_4 = (int)param_6;
    do {
      local_c = 1e-20;
      local_8 = 0.0;
      if (0 < *param_3) {
        local_c = 1e-20;
        local_8 = 0.0;
        iVar3 = (int)*param_3;
        pfVar5 = (float *)(param_4 + (param_3[1] >> 2) * 4);
        pfVar2 = *(float **)(param_3 + 2);
        pfVar4 = (float *)(param_5 + (param_3[1] >> 2) * 4);
        do {
          fVar1 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          iVar3 = iVar3 + -1;
          local_c = *pfVar2 * fVar1 + local_c;
          local_8 = *pfVar2 * *pfVar4 + local_8;
          pfVar2 = pfVar2 + 1;
          pfVar4 = pfVar4 + 1;
        } while (iVar3 != 0);
      }
      *param_2 = local_c;
      param_2 = param_2 + 1;
      param_3 = param_3 + 4;
      *param_1 = local_8;
      local_4 = local_4 + -1;
      param_1 = param_1 + 1;
    } while (local_4 != 0);
  }
  return;
}



/* ==== FUN_10014590 @ 10014590 ==== 
 * signature: undefined __stdcall FUN_10014590(float * param_1, short * param_2, int param_3, short param_4)
 * body: 10014590-10014621
 */

void FUN_10014590(float *param_1,short *param_2,int param_3,short param_4)

{
  short *psVar1;
  float fVar2;
  short sVar3;
  bool bVar4;
  short sVar5;
  float *pfVar6;
  float *pfVar7;
  short local_6;
  float local_4;
  
  local_6 = 1;
  if (0 < param_4) {
    do {
      local_4 = 1e-20;
      psVar1 = param_2 + 1;
      sVar3 = *param_2;
      pfVar6 = *(float **)(param_2 + 2);
      param_2 = param_2 + 4;
      pfVar7 = (float *)(param_3 +
                        (short)((int)((int)*psVar1 + ((int)*psVar1 >> 0x1f & 3U)) >> 2) * 4);
      if (-1 < sVar3) {
        local_4 = 1e-20;
        sVar5 = 1;
        do {
          fVar2 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          local_4 = *pfVar7 * fVar2 + local_4;
          pfVar7 = pfVar7 + 1;
          bVar4 = sVar5 <= sVar3;
          sVar5 = sVar5 + 1;
        } while (bVar4);
      }
      *param_1 = local_4;
      param_1 = param_1 + 1;
      bVar4 = local_6 < param_4;
      local_6 = local_6 + 1;
    } while (bVar4);
  }
  return;
}



/* ==== FUN_10014630 @ 10014630 ==== 
 * signature: bool __stdcall FUN_10014630(int param_1, float * param_2, int param_3, float * param_4, short * param_5, short param_6, short param_7, short param_8, short param_9, short param_10)
 * body: 10014630-100147f6
 */

bool FUN_10014630(int param_1,float *param_2,int param_3,float *param_4,short *param_5,short param_6
                 ,short param_7,short param_8,short param_9,short param_10)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  float *pfVar6;
  float *pfVar7;
  
  bVar3 = false;
  pfVar7 = (float *)(param_3 + param_8 * 4);
  sVar5 = *param_5 - param_8;
  pfVar6 = (float *)(param_1 + param_8 * 4);
  if (param_10 != param_9) {
    if (param_10 < param_9) {
      sVar4 = param_9 - param_10;
      fVar1 = *pfVar6;
      sVar5 = sVar5 - sVar4;
      while (pfVar6 = pfVar6 + 1, 0 < sVar4) {
        sVar4 = sVar4 + -1;
        if (*pfVar6 < fVar1) {
          fVar1 = *pfVar6;
        }
      }
    }
    else {
      sVar4 = param_10 - param_9;
      sVar5 = sVar5 - sVar4;
      for (; param_10 = param_9, 0 < sVar4; sVar4 = sVar4 + -1) {
        pfVar7 = pfVar7 + 1;
      }
    }
  }
  sVar5 = sVar5 - param_10;
  if ((DAT_10032398 != 0) && (DAT_10032398 = 0, 0 < param_10)) {
    _fprintf((FILE *)&DAT_10033190,s_Warning__shifterg_and_shiftthr_>_100323e8);
  }
  if (0 < param_6) {
    do {
      param_6 = param_6 + -1;
      sVar4 = *param_5;
      param_5 = param_5 + 1;
      if (sVar5 < 2) {
        _fprintf((FILE *)&DAT_10033190,s___Warning__Width_of_skale_factor_100323a7 + 1);
        bVar3 = true;
      }
      fVar1 = *pfVar7;
      fVar2 = *pfVar6;
      while( true ) {
        pfVar6 = pfVar6 + 1;
        pfVar7 = pfVar7 + 1;
        if (sVar5 < 2) break;
        sVar5 = sVar5 + -1;
        fVar1 = fVar1 + *pfVar7;
        if (*pfVar6 < fVar2) {
          fVar2 = *pfVar6;
        }
      }
      pfVar7 = pfVar7 + -(int)param_7;
      pfVar6 = pfVar6 + -(int)param_7;
      *param_4 = fVar1;
      *param_2 = fVar2 * (float)(int)sVar4;
      sVar5 = *param_5;
      param_4 = param_4 + 1;
      param_2 = param_2 + 1;
    } while (0 < param_6);
  }
  return !bVar3;
}



/* ==== FUN_10014800 @ 10014800 ==== 
 * signature: int __stdcall FUN_10014800(float * param_1, float * param_2, float * param_3, float * param_4, double param_5, double param_6, double param_7, short param_8)
 * body: 10014800-1001495a
 */

int FUN_10014800(float *param_1,float *param_2,float *param_3,float *param_4,double param_5,
                double param_6,double param_7,short param_8)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  bool bVar4;
  float local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  uint local_10;
  int local_4;
  
  local_4 = 0;
  bVar3 = false;
  bVar4 = false;
  while (0 < param_8) {
    param_8 = param_8 + -1;
    fVar1 = *param_1;
    if ((0x80000000 < (uint)*param_2) && (!bVar3)) {
      uStack_14 = (undefined4)((ulonglong)(double)*param_2 >> 0x20);
      local_18 = SUB84((double)*param_2,0);
      _fprintf((FILE *)&DAT_10033190,s_Please_check_othr_in_preechocont_10032440,local_18,uStack_14)
      ;
      bVar3 = true;
    }
    fVar2 = *param_2 * (float)param_6;
    param_2 = param_2 + 1;
    local_1c = fVar1;
    if (fVar2 < fVar1) {
      local_1c = fVar2;
    }
    local_10 = (uint)(fVar2 < fVar1);
    if ((0x80000000 < (uint)*param_3) && (!bVar4)) {
      uStack_14 = (undefined4)((ulonglong)(double)*param_3 >> 0x20);
      local_18 = SUB84((double)*param_3,0);
      _fprintf((FILE *)&DAT_10033190,s_Please_check_oothr_in_preechocon_10032410,local_18,uStack_14)
      ;
      bVar4 = true;
    }
    fVar1 = *param_3;
    param_3 = param_3 + 1;
    if (fVar1 * (float)param_7 < local_1c) {
      local_10 = 1;
      local_1c = fVar1 * (float)param_7;
    }
    fVar1 = *param_1;
    param_1 = param_1 + 1;
    if (local_1c < fVar1 * (float)param_5) {
      local_1c = fVar1 * (float)param_5;
    }
    *param_4 = local_1c;
    local_4 = local_4 + local_10;
    param_4 = param_4 + 1;
  }
  return local_4;
}



/* ==== FUN_10014960 @ 10014960 ==== 
 * signature: undefined4 __stdcall FUN_10014960(float * param_1, float * param_2, short * param_3, float * param_4, short param_5)
 * body: 10014960-100149cf
 */

undefined4 FUN_10014960(float *param_1,float *param_2,short *param_3,float *param_4,short param_5)

{
  float fVar1;
  float fVar2;
  short sVar3;
  short *psVar4;
  
  while (0 < param_5) {
    param_5 = param_5 + -1;
    fVar1 = *param_4;
    fVar2 = *param_1;
    psVar4 = param_3 + 1;
    param_4 = param_4 + 1;
    param_1 = param_1 + 1;
    for (sVar3 = *param_3; param_3 = psVar4, 0 < sVar3; sVar3 = sVar3 + -1) {
      *param_2 = fVar1 * fVar2;
      param_2 = param_2 + 1;
    }
  }
  return 1;
}



/* ==== FUN_100149d0 @ 100149d0 ==== 
 * signature: undefined __stdcall FUN_100149d0(float * param_1, double param_2, double param_3, short param_4)
 * body: 100149d0-10014a32
 */

void FUN_100149d0(float *param_1,double param_2,double param_3,short param_4)

{
  float local_4;
  
  while (0 < param_4) {
    param_4 = param_4 + -1;
    local_4 = *param_1;
    if (local_4 < (float)param_2) {
      local_4 = (float)param_2;
    }
    if ((float)param_3 < local_4) {
      local_4 = (float)param_3;
    }
    *param_1 = local_4;
    param_1 = param_1 + 1;
  }
  return;
}



/* ==== FUN_10014a40 @ 10014a40 ==== 
 * signature: float10 __stdcall FUN_10014a40(float * param_1, short * param_2, int param_3)
 * body: 10014a40-10014aff
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_10014a40(float *param_1,short *param_2,int param_3)

{
  float10 fVar1;
  float10 fVar2;
  float local_8;
  
  local_8 = 0.0;
  if (0 < param_3) {
    fVar2 = (float10)0.0;
    do {
      param_3 = param_3 + -1;
      if (*param_1 < 1.0) {
        if (*param_1 <= 0.0) {
          *param_1 = 1e-07;
        }
        fVar1 = (float10)log2((float10)*param_1);
        fVar2 = (float10)0.6931471805599453 * fVar1 * (float10)(int)*param_2 *
                (float10)_DAT_100323a4 + (float10)_DAT_1003239c + fVar2;
      }
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    } while (0 < param_3);
    local_8 = (float)fVar2;
  }
  local_8 = _DAT_100323a0 * local_8;
  if (local_8 < 0.0) {
    local_8 = 0.0;
  }
  return (float10)local_8;
}



/* ==== FUN_10014b00 @ 10014b00 ==== 
 * signature: undefined4 __stdcall FUN_10014b00(float * param_1, float * param_2, short * param_3, short param_4)
 * body: 10014b00-10014bdb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10014b00(float *param_1,float *param_2,short *param_3,short param_4)

{
  float10 fVar1;
  float10 fVar2;
  float local_8;
  
  if (0 < param_4) {
    do {
      param_4 = param_4 + -1;
      if (1.0 <= *param_1) {
        local_8 = 0.0;
      }
      else {
        if (*param_1 <= 0.0) {
          *param_1 = 1e-07;
        }
        fVar1 = (float10)log2((float10)*param_1);
        fVar2 = (float10)log2((float10)2.0);
        local_8 = (float)(((float10)(double)((float10)0.6931471805599453 * fVar1) /
                          ((float10)0.6931471805599453 * fVar2)) * (float10)(int)*param_3 +
                         (float10)_DAT_1003239c);
      }
      param_3 = param_3 + 1;
      param_1 = param_1 + 1;
      local_8 = local_8 * _DAT_100323a0;
      if (local_8 < 0.0) {
        local_8 = 0.0;
      }
      *param_2 = local_8;
      param_2 = param_2 + 1;
    } while (0 < param_4);
  }
  return 1;
}



/* ==== FUN_10014be0 @ 10014be0 ==== 
 * signature: undefined __stdcall FUN_10014be0(float * param_1, float * param_2, float * param_3, float * param_4, short * param_5, int param_6)
 * body: 10014be0-10014cad
 */

void FUN_10014be0(float *param_1,float *param_2,float *param_3,float *param_4,short *param_5,
                 int param_6)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float local_c;
  float local_8;
  int local_4;
  
  if (0 < param_6) {
    local_4 = param_6;
    while( true ) {
      local_c = 0.0;
      local_8 = 0.0;
      iVar2 = (int)*param_5;
      if (0 < iVar2) {
        local_8 = 0.0;
        local_c = 0.0;
        pfVar1 = param_2;
        pfVar3 = param_1;
        do {
          iVar2 = iVar2 + -1;
          param_1 = pfVar3 + 2;
          param_2 = pfVar1 + 2;
          local_c = (pfVar1[1] + pfVar3[1]) * (pfVar1[1] + pfVar3[1]) +
                    (*pfVar1 + *pfVar3) * (*pfVar1 + *pfVar3) + local_c;
          local_8 = (pfVar3[1] - pfVar1[1]) * (pfVar3[1] - pfVar1[1]) +
                    (*pfVar3 - *pfVar1) * (*pfVar3 - *pfVar1) + local_8;
          pfVar1 = param_2;
          pfVar3 = param_1;
        } while (0 < iVar2);
      }
      param_5 = param_5 + 1;
      local_4 = local_4 + -1;
      *param_3 = local_c * 0.5;
      if (local_4 == 0) break;
      *param_4 = local_8 * 0.5;
      param_3 = param_3 + 1;
      param_4 = param_4 + 1;
    }
    *param_4 = local_8 * 0.5;
  }
  return;
}



/* ==== FUN_10014cb0 @ 10014cb0 ==== 
 * signature: undefined4 __stdcall FUN_10014cb0(int param_1, float * param_2, float * param_3, short param_4)
 * body: 10014cb0-10014d90
 */

undefined4 FUN_10014cb0(int param_1,float *param_2,float *param_3,short param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int iVar6;
  short sVar7;
  float *pfVar8;
  
  if ((-1 < param_1) && (param_1 < 2)) {
    pfVar1 = (float *)(&DAT_1003da60 + param_1 * 0x140);
    fVar3 = param_2[1];
    fVar4 = param_2[2];
    sVar7 = 1;
    pfVar8 = pfVar1;
    if (0 < param_4) {
      do {
        fVar2 = *param_3;
        param_3 = param_3 + 1;
        *pfVar8 = fVar2 * fVar4 + fVar3;
        bVar5 = sVar7 < param_4;
        pfVar8 = pfVar8 + 1;
        sVar7 = sVar7 + 1;
      } while (bVar5);
    }
    if ((int)fVar4 < 1) {
      FUN_10008930(param_2,pfVar1,pfVar1,0,(int)param_4);
    }
    else {
      FUN_100088e0(param_2,pfVar1,pfVar1,0,(int)param_4);
    }
    if (((param_1 != 1) && (DAT_100254b4 != 0)) &&
       (sVar7 = DAT_100254b8, DAT_100254b8 < DAT_100254bc)) {
      do {
        iVar6 = (int)sVar7;
        sVar7 = sVar7 + 1;
        pfVar1[iVar6] = DAT_100254c0;
      } while (sVar7 < DAT_100254bc);
    }
    return 1;
  }
  return 0;
}



/* ==== FUN_10014da0 @ 10014da0 ==== 
 * signature: undefined4 __stdcall FUN_10014da0(int param_1, float * param_2, float * param_3, float * param_4, float * param_5, float * param_6, int param_7, float * param_8, float * param_9, short param_10, short param_11, short param_12, short param_13)
 * body: 10014da0-10014f5d
 */

undefined4
FUN_10014da0(int param_1,float *param_2,float *param_3,float *param_4,float *param_5,float *param_6,
            int param_7,float *param_8,float *param_9,short param_10,short param_11,short param_12,
            short param_13)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  short sVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  short sVar9;
  float local_140 [80];
  
  if (param_1 < 2) {
    sVar5 = param_11;
    if (param_13 == 0) {
      pfVar7 = (float *)(&DAT_1003da60 + param_1 * 0x140);
      fVar3 = *(float *)(param_7 + 0xc);
      sVar9 = param_12 + -1;
      pfVar6 = param_8;
      if (-1 < sVar9) {
        while( true ) {
          sVar9 = sVar9 + -1;
          fVar1 = *param_2;
          fVar2 = *param_2;
          param_2 = param_2 + 1;
          fVar1 = *pfVar7 * fVar2 + (1.0 - fVar1) * fVar3;
          if (sVar9 < 0) break;
          *pfVar6 = fVar1;
          pfVar6 = pfVar6 + 1;
          pfVar7 = pfVar7 + 1;
        }
        *pfVar6 = fVar1;
      }
      if (DAT_100255c8 == 0) {
        FUN_100088e0(param_4,param_8,param_8,4,(int)param_12);
      }
      iVar8 = (int)param_12;
      FUN_10008890(param_8,local_140,-0.23026,iVar8);
      pfVar7 = param_3 + iVar8;
      sVar9 = param_11 - param_12;
      pfVar6 = local_140 + iVar8;
      while (sVar9 = sVar9 + -1, -1 < sVar9) {
        fVar3 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        *pfVar6 = fVar3;
        pfVar6 = pfVar6 + 1;
      }
      param_3 = local_140;
    }
    while (-1 < (short)(sVar5 + -1)) {
      fVar3 = *param_6;
      fVar1 = *param_3;
      param_3 = param_3 + 1;
      fVar2 = *param_5;
      param_6 = param_6 + 1;
      param_5 = param_5 + 1;
      *param_9 = fVar3 * fVar1 * fVar2;
      param_9 = param_9 + 1;
      sVar5 = sVar5 + -1;
    }
    sVar5 = param_10 - param_11;
    fVar3 = *(float *)(param_7 + 0x10);
    while (sVar5 = sVar5 + -1, -1 < sVar5) {
      fVar1 = *param_6;
      fVar2 = *param_5;
      param_6 = param_6 + 1;
      param_5 = param_5 + 1;
      *param_9 = fVar1 * fVar2 * fVar3;
      param_9 = param_9 + 1;
    }
    uVar4 = 1;
  }
  else {
    DAT_1002560c = DAT_1002560c | 0x40;
    uVar4 = 0;
  }
  return uVar4;
}



/* ==== FUN_10014f60 @ 10014f60 ==== 
 * signature: undefined __stdcall FUN_10014f60(short * param_1, short param_2)
 * body: 10014f60-10014fa2
 */

void FUN_10014f60(short *param_1,short param_2)

{
  float *pfVar1;
  
  pfVar1 = (float *)&DAT_10032688;
  while( true ) {
    if ((float *)0x100326db < pfVar1 + 1) break;
    *pfVar1 = (float)(int)*param_1 * 0.001;
    pfVar1 = pfVar1 + 1;
    param_1 = param_1 + 1;
  }
  *pfVar1 = (float)(int)*param_1 * 0.001;
  DAT_100325c4 = (int)param_2;
  return;
}



/* ==== FUN_10014fb0 @ 10014fb0 ==== 
 * signature: undefined4 __stdcall FUN_10014fb0(short param_1, int param_2, int param_3)
 * body: 10014fb0-10015119
 */

undefined4 FUN_10014fb0(short param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  float *local_14;
  undefined4 *local_10;
  short *local_c;
  int local_4;
  
  if (0 < param_1) {
    puVar3 = (undefined4 *)(param_3 + 0x214);
    local_c = (short *)(param_2 + 0x1c);
    local_10 = (undefined4 *)(param_2 + 0x300);
    local_14 = (float *)(param_2 + 0x20);
    local_4 = (int)param_1;
    do {
      if (*local_c == 2) {
        iVar4 = 3;
        puVar1 = local_10;
        puVar2 = puVar3;
        do {
          FUN_10008a70(puVar1,puVar2,0xc,4,0x1c);
          FUN_10008a70(local_10 + 0x154,puVar2 + 1,0xc,4,0x1c);
          iVar4 = iVar4 + -1;
          puVar1 = puVar1 + 0x1a;
          puVar2 = puVar2 + 0x54;
        } while (iVar4 != 0);
      }
      else {
        if (DAT_100325c0 != 0) {
          FUN_10008930((float *)&DAT_100325d0,local_14,local_14,4,*DAT_1007609c + 1);
        }
        if (DAT_100325c4 != 0) {
          FUN_100088e0((float *)&DAT_10032688,local_14,local_14,4,0x15);
        }
        FUN_10008a70(local_14,puVar3,*DAT_1007609c + 1,4,0x1c);
        FUN_10008a70(local_14 + 0x1b0,puVar3 + 1,*DAT_1007609c + 1,4,0x1c);
        FUN_10008a70(local_14 + 0x5c,puVar3 + 3,*DAT_1007609c + 1,4,0x1c);
      }
      local_10 = local_10 + 0x4e;
      local_14 = local_14 + 0x2e;
      local_c = local_c + 1;
      puVar3 = puVar3 + 0x194;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return 1;
}



/* ==== FUN_10015120 @ 10015120 ==== 
 * signature: undefined __stdcall FUN_10015120(undefined4 * param_1, int param_2)
 * body: 10015120-10015143
 */

void FUN_10015120(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(&DAT_1003b7e8 + param_2 * 0x84);
  for (iVar1 = 0x21; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}



/* ==== FUN_10015150 @ 10015150 ==== 
 * signature: int __stdcall FUN_10015150(short param_1)
 * body: 10015150-10015184
 */

int FUN_10015150(short param_1)

{
  int iVar1;
  
  iVar1 = param_1 + 0xd2 + DAT_100326dc;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  if (0xff < iVar1) {
    FUN_10004db0(4,0x6020);
    iVar1 = 0xff;
  }
  return iVar1;
}



/* ==== FUN_10015190 @ 10015190 ==== 
 * signature: undefined4 __stdcall FUN_10015190(int param_1, undefined4 * param_2, undefined4 param_3, undefined4 * param_4, undefined4 * param_5, int * param_6)
 * body: 10015190-100154b9
 */

undefined4
FUN_10015190(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5,int *param_6)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  short *psVar7;
  uint *puVar8;
  int iVar9;
  short *psVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint *puVar14;
  uint *puVar15;
  undefined4 *local_28;
  int local_24;
  undefined4 local_20;
  uint local_18;
  undefined4 local_14;
  undefined4 *local_c;
  int local_8;
  
  iVar2 = *(int *)(param_1 + 0x8c);
  iVar3 = *(int *)(param_1 + 0x98);
  if (iVar3 < 2) {
    uVar5 = 8;
    iVar9 = 2 - (uint)(iVar2 == 1);
  }
  else {
    uVar5 = 9;
    iVar9 = (-(uint)(iVar2 == 1) & 2) + 3;
  }
  puVar15 = param_4 + 2;
  puVar13 = param_5 + 2;
  *param_4 = param_3;
  *param_5 = uVar5;
  param_4[1] = *(undefined4 *)(param_1 + 0x14);
  param_5[1] = iVar9;
  if ((1 < iVar3) && (0 < iVar2)) {
    piVar11 = param_2 + 0x25;
    local_24 = iVar2;
    do {
      uVar6 = 0;
      iVar9 = 4;
      psVar10 = (short *)(*piVar11 + 0x5c);
      do {
        uVar6 = uVar6 * 2 | (int)*psVar10;
        iVar9 = iVar9 + -1;
        psVar10 = psVar10 + 1;
      } while (iVar9 != 0);
      *puVar15 = uVar6;
      puVar15 = puVar15 + 1;
      *puVar13 = 4;
      puVar13 = puVar13 + 1;
      piVar11 = piVar11 + 0xe;
      local_24 = local_24 + -1;
    } while (local_24 != 0);
  }
  if (0 < iVar3) {
    local_c = param_2;
    local_8 = iVar3;
    do {
      if (0 < iVar2) {
        local_28 = local_c;
        local_24 = iVar2;
        do {
          psVar10 = (short *)local_28[9];
          iVar9 = local_28[10];
          psVar7 = (short *)*local_28;
          local_14 = 0;
          local_18 = 0;
          if (*(int *)(param_1 + 4) == 1) {
            local_20 = 4;
          }
          else {
            local_20 = 9;
            if ((local_28[0xd] != 0) && ((*(byte *)(param_1 + 0x1c) & 1) != 0)) {
              local_20 = 8;
              local_14 = 1;
              local_18 = *(uint *)(local_28[0xd] + 0x9c);
            }
          }
          sVar1 = *psVar7;
          *puVar15 = (int)psVar10[0x3e] + *(int *)(iVar9 + 0x3c) + *(int *)(iVar9 + 0x40);
          *puVar13 = 0xc;
          puVar15[1] = *(uint *)(iVar9 + 0xc);
          puVar13[1] = 9;
          uVar6 = FUN_10015150(*psVar10);
          puVar15[2] = uVar6;
          puVar13[2] = 8;
          puVar15[3] = (int)psVar10[0x2d];
          puVar13[3] = local_20;
          puVar15[4] = local_18;
          puVar13[4] = local_14;
          puVar15[5] = (uint)(sVar1 != 0);
          puVar13[5] = 1;
          if ((sVar1 != 0) == 0) {
            puVar8 = (uint *)(iVar9 + 0x18);
            iVar4 = 3;
            puVar13 = puVar13 + 6;
            puVar15 = puVar15 + 6;
            do {
              puVar14 = puVar15;
              puVar12 = puVar13;
              uVar6 = *puVar8;
              puVar8 = puVar8 + 1;
              iVar4 = iVar4 + -1;
              *puVar14 = uVar6;
              *puVar12 = 5;
              puVar13 = puVar12 + 1;
              puVar15 = puVar14 + 1;
            } while (iVar4 != 0);
            puVar15 = puVar14 + 3;
            puVar13 = puVar12 + 3;
            puVar14[1] = *(uint *)(iVar9 + 0x10);
            puVar12[1] = 4;
            puVar14[2] = *(uint *)(iVar9 + 0x14);
            puVar12[2] = 3;
          }
          else {
            puVar15[6] = (int)*psVar7;
            puVar13[6] = 2;
            iVar4 = 2;
            puVar15[7] = (int)psVar7[1];
            puVar13[7] = 1;
            puVar8 = (uint *)(iVar9 + 0x18);
            puVar13 = puVar13 + 8;
            puVar15 = puVar15 + 8;
            do {
              uVar6 = *puVar8;
              puVar14 = puVar15 + 1;
              puVar12 = puVar13 + 1;
              puVar8 = puVar8 + 1;
              iVar4 = iVar4 + -1;
              *puVar15 = uVar6;
              *puVar13 = 5;
              puVar13 = puVar12;
              puVar15 = puVar14;
            } while (iVar4 != 0);
            psVar7 = psVar10 + 0x29;
            iVar4 = 3;
            do {
              puVar15 = puVar14 + 1;
              puVar13 = puVar12 + 1;
              sVar1 = *psVar7;
              psVar7 = psVar7 + 1;
              *puVar14 = (int)sVar1;
              *puVar12 = 3;
              iVar4 = iVar4 + -1;
              puVar12 = puVar13;
              puVar14 = puVar15;
            } while (iVar4 != 0);
          }
          puVar12 = puVar13;
          puVar8 = puVar15;
          if (iVar3 == 2) {
            puVar8 = puVar15 + 1;
            puVar12 = puVar13 + 1;
            *puVar15 = (int)psVar10[0x2c];
            *puVar13 = 1;
          }
          *puVar8 = (int)psVar10[0x28];
          puVar15 = puVar8 + 2;
          *puVar12 = 1;
          puVar13 = puVar12 + 2;
          local_28 = local_28 + 0xe;
          puVar8[1] = *(uint *)(iVar9 + 4);
          local_24 = local_24 + -1;
          puVar12[1] = 1;
        } while (local_24 != 0);
      }
      local_c = local_c + 0x1c;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  *param_6 = (int)puVar13 - (int)param_5 >> 2;
  return 1;
}



/* ==== FUN_100154c0 @ 100154c0 ==== 
 * signature: int __stdcall FUN_100154c0(int param_1)
 * body: 100154c0-10015570
 */

int FUN_100154c0(int param_1)

{
  DAT_1003b8f0 = 0x10;
  if (*(int *)(param_1 + 8) == 0) {
    DAT_1003b8f0 = 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    switch(*(undefined4 *)(param_1 + 0x18)) {
    case 0:
      DAT_1003b8f4 = 0x88;
      break;
    case 1:
      DAT_1003b8f4 = 0x88;
      break;
    case 2:
      DAT_1003b8f4 = 0x88;
      break;
    case 3:
      DAT_1003b8f4 = 0x48;
    }
  }
  else {
    switch(*(undefined4 *)(param_1 + 0x18)) {
    case 0:
      DAT_1003b8f4 = 0x100;
      break;
    case 1:
      DAT_1003b8f4 = 0x100;
      break;
    case 2:
      DAT_1003b8f4 = 0x100;
      break;
    case 3:
      DAT_1003b8f4 = 0x88;
    }
  }
  return DAT_1003b8f0 + DAT_1003b8f4 + DAT_100326e0;
}



/* ==== FUN_10015571 @ 10015571 ==== 
 * signature: undefined __fastcall FUN_10015571(int param_1, int param_2)
 * body: 10015571-10015573
 */

void __fastcall FUN_10015571(int param_1,int param_2)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  int *in_EAX;
  uint *puVar5;
  uint uVar7;
  int unaff_EBP;
  char *unaff_EDI;
  byte in_AF;
  undefined8 uVar8;
  byte bVar4;
  int *piVar6;
  
  *in_EAX = *in_EAX + param_2;
  uVar8 = (**(code **)(param_1 + 0x10 + (int)in_EAX))(&stack0x00000000);
  puVar5 = (uint *)uVar8;
  uVar7 = (uint)((ulonglong)uVar8 >> 0x20) | *(uint *)(unaff_EBP + 1);
  *unaff_EDI = *unaff_EDI + (char)uVar7;
  uVar1 = *puVar5;
  *puVar5 = *puVar5 + uVar7;
  bVar4 = (byte)uVar8;
  cVar3 = bVar4 + (9 < (bVar4 & 0xf) | in_AF) * -6 + (0x99 < bVar4 || CARRY4(uVar1,uVar7)) * -0x60;
  piVar6 = (int *)CONCAT31((int3)((ulonglong)uVar8 >> 8),cVar3);
  *piVar6 = *piVar6 + uVar7;
  unaff_EDI[0x55] = unaff_EDI[0x55] + cVar3 + (uVar7 < *(uint *)(unaff_EBP + 1));
  *piVar6 = *piVar6 + uVar7;
  *piVar6 = *piVar6 + uVar7;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}



/* ==== FUN_100155a0 @ 100155a0 ==== 
 * signature: undefined4 __stdcall FUN_100155a0(undefined4 * param_1, int param_2, undefined4 * param_3, uint * param_4, uint param_5)
 * body: 100155a0-100157a1
 */

undefined4
FUN_100155a0(undefined4 *param_1,int param_2,undefined4 *param_3,uint *param_4,uint param_5)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uStack_328;
  undefined2 uStack_326;
  int local_324;
  int local_320 [100];
  uint local_190 [100];
  
  iVar2 = FUN_100157b0(param_1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),local_190,
                       local_320,&local_324);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_100134b0(param_4,0x7fffffff,param_5,local_190,1,local_320,1,local_324,
                         (uint *)&uStack_328);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else if (CONCAT22(uStack_326,uStack_328) - param_5 == DAT_100326e0) {
      uVar1 = FUN_10016240(0x8005,0xffff,(int)param_4,0x10,0x10);
      iVar2 = FUN_10015190((int)param_1,param_3,*(undefined4 *)(param_2 + 0xc),local_190,local_320,
                           &local_324);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        iVar2 = FUN_100134b0(param_4,0x7fffffff,DAT_1003b8f0 + DAT_100326e0 + param_5,local_190,1,
                             local_320,1,local_324,(uint *)&uStack_328);
        if (iVar2 == 0) {
          uVar3 = 0;
        }
        else if (((CONCAT22(uStack_326,uStack_328) - param_5) - DAT_1003b8f4) - DAT_1003b8f0 ==
                 DAT_100326e0) {
          local_190[0] = FUN_10016240(0x8005,uVar1,(int)param_4,DAT_1003b8f0 + DAT_100326e0,
                                      DAT_1003b8f4);
          if (param_1[2] != 0) {
            local_320[0] = DAT_1003b8f0;
            local_190[0] = local_190[0] & 0xffff;
            iVar2 = FUN_100134b0(param_4,0x7fffffff,DAT_100326e0 + param_5,local_190,1,local_320,1,1
                                 ,(uint *)&uStack_328);
            if (iVar2 == 0) {
              return 0;
            }
            if ((CONCAT22(uStack_326,uStack_328) - param_5) - DAT_1003b8f0 != DAT_100326e0) {
              FUN_10004db0(1,0x6002);
              return 0;
            }
          }
          uVar3 = 1;
        }
        else {
          FUN_10004db0(1,0x6001);
          uVar3 = 0;
        }
      }
    }
    else {
      FUN_10004db0(1,0x6000);
      uVar3 = 0;
    }
  }
  return uVar3;
}



/* ==== FUN_100157b0 @ 100157b0 ==== 
 * signature: undefined4 __stdcall FUN_100157b0(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, undefined4 * param_5, undefined4 * param_6)
 * body: 100157b0-10015941
 */

undefined4
FUN_100157b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1[0xc];
  if (iVar1 < 0x2b12) {
    if (iVar1 == 0x2b11) goto LAB_10015822;
    if (iVar1 != 8000) {
LAB_10015804:
      FUN_10004db0(1,0x6200);
      return 0;
    }
  }
  else {
    if (16000 < iVar1) {
      if (iVar1 < 0x5dc1) {
        if (iVar1 == 24000) goto LAB_10015826;
        if (iVar1 != 0x5622) goto LAB_10015804;
      }
      else {
        if (iVar1 == 32000) goto LAB_1001581b;
        if (iVar1 != 0xac44) {
          if (iVar1 != 48000) goto LAB_10015804;
          goto LAB_10015826;
        }
      }
LAB_10015822:
      uVar2 = 0;
      goto LAB_1001582b;
    }
    if (iVar1 != 16000) {
      if (iVar1 != 12000) goto LAB_10015804;
LAB_10015826:
      uVar2 = 1;
      goto LAB_1001582b;
    }
  }
LAB_1001581b:
  uVar2 = 2;
LAB_1001582b:
  if (iVar1 < 0x2ee1) {
    *param_4 = 0xffe;
  }
  else {
    *param_4 = 0xfff;
  }
  *param_5 = 0xc;
  param_4[1] = param_1[1];
  param_5[1] = 1;
  param_4[2] = *param_1;
  param_5[2] = 2;
  param_4[3] = (uint)(param_1[2] == 0);
  param_5[3] = 1;
  param_4[4] = param_3;
  param_5[4] = 4;
  param_4[5] = uVar2;
  param_5[5] = 2;
  param_4[6] = param_2;
  param_5[6] = 1;
  param_4[7] = param_1[4];
  param_5[7] = 1;
  param_4[8] = param_1[6];
  param_5[8] = 2;
  param_4[9] = param_1[7];
  param_5[9] = 2;
  param_4[10] = param_1[8];
  param_5[10] = 1;
  param_4[0xb] = param_1[9];
  param_5[0xb] = 1;
  param_4[0xc] = param_1[10];
  param_5[0xc] = 2;
  *param_6 = 0xd;
  return 1;
}



/* ==== FUN_10015950 @ 10015950 ==== 
 * signature: undefined4 __stdcall FUN_10015950(uint param_1, int param_2)
 * body: 10015950-10015ab5
 */

undefined4 FUN_10015950(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint unaff_retaddr;
  int *in_stack_0000240c;
  int in_stack_00002410;
  uint *in_stack_00002414;
  uint in_stack_00002418;
  uint *in_stack_0000241c;
  
  FUN_10018cd0();
  iVar1 = FUN_100161b0(in_stack_0000240c[9],in_stack_00002410,(int *)&stack0x00001208,&param_2);
  iVar1 = FUN_100134b0(in_stack_00002414,0x7fffffff,in_stack_00002418,(uint *)&stack0x00001208,1,
                       &param_2,1,iVar1,(uint *)&stack0x00000000);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else if ((int)*(short *)(in_stack_0000240c[9] + 0x7c) + in_stack_00002418 == unaff_retaddr) {
    uVar3 = FUN_1000e8d0(in_stack_0000240c[0xc],*in_stack_0000240c,(int *)in_stack_0000240c[10],
                         (int)&stack0x00001208);
    iVar1 = FUN_100134b0(in_stack_00002414,0x7fffffff,unaff_retaddr,(uint *)&stack0x00001208,1,
                         &param_2,1,uVar3 & 0xffff,&param_1);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(in_stack_0000240c[10] + 0x3c) + unaff_retaddr == param_1) {
      param_2 = 1;
      iVar1 = FUN_100134b0(in_stack_00002414,0x7fffffff,param_1,(uint *)&stack0x00001208,0,&param_2,
                           0,*(int *)(in_stack_0000240c[10] + 0x40),(uint *)&stack0x00000000);
      uVar2 = 0;
      if (iVar1 != 0) {
        *in_stack_0000241c = unaff_retaddr;
        uVar2 = 1;
      }
    }
    else {
      FUN_10004db0(1,0x6204);
      uVar2 = 0;
    }
  }
  else {
    FUN_10004db0(1,0x6203);
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_10015ac0 @ 10015ac0 ==== 
 * signature: undefined4 __stdcall FUN_10015ac0(int param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 10015ac0-10015b4f
 */

undefined4
FUN_10015ac0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x98)) {
    local_4 = param_2;
    do {
      iVar3 = 0;
      uVar2 = local_4;
      if (0 < *(int *)(param_1 + 0x8c)) {
        do {
          iVar1 = FUN_10015950(uVar2,iVar4);
          if (iVar1 == 0) {
            return 0;
          }
          iVar3 = iVar3 + 1;
          uVar2 = uVar2 + 0x38;
        } while (iVar3 < *(int *)(param_1 + 0x8c));
      }
      local_4 = local_4 + 0x70;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x98));
  }
  *param_5 = 0;
  return 1;
}



/* ==== FUN_10015b50 @ 10015b50 ==== 
 * signature: undefined4 __stdcall FUN_10015b50(undefined4 * param_1, uint param_2, uint param_3, uint * param_4, uint param_5, uint * param_6)
 * body: 10015b50-10015c70
 */

undefined4
FUN_10015b50(undefined4 *param_1,uint param_2,uint param_3,uint *param_4,uint param_5,uint *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint local_c [3];
  
  local_c[2] = 0;
  local_c[1] = 1;
  uVar3 = (int)param_3 >> 0x1f;
  iVar1 = ((param_3 ^ uVar3) - uVar3 & 7 ^ uVar3) - uVar3;
  iVar2 = FUN_100134b0(param_4,0x7fffffff,param_5,local_c + 2,0,(int *)(local_c + 1),0,iVar1,local_c
                      );
  if (iVar2 == 0) {
    return 0;
  }
  local_c[0] = FUN_10013660((uint *)*param_1,param_1[2],param_1[1],param_4,local_c[0],0x7fffffff,
                            param_2);
  param_1[3] = param_1[3] - param_2;
  param_1[2] = (param_1[2] + param_2) % (uint)(param_1[1] << 5);
  iVar2 = FUN_100134b0(param_4,0x7fffffff,local_c[0],local_c + 2,0,(int *)(local_c + 1),0,
                       param_3 - iVar1,local_c);
  if (iVar2 == 0) {
    return 0;
  }
  if (iVar1 + param_5 + (param_3 - iVar1) + param_2 != local_c[0]) {
    FUN_10004db0(1,0x600c);
    return 0;
  }
  *param_6 = local_c[0];
  return 1;
}



/* ==== FUN_10015c80 @ 10015c80 ==== 
 * signature: undefined __stdcall FUN_10015c80(int param_1, int * param_2, int param_3)
 * body: 10015c80-10015cb9
 */

void FUN_10015c80(int param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined3 extraout_var;
  int iVar3;
  
  uVar2 = FUN_10013e80(param_3);
  iVar1 = *param_2;
  iVar3 = 0xfff - param_1;
  if (iVar3 < 1) {
    iVar3 = 0;
  }
  if (iVar1 <= iVar3) {
    iVar3 = iVar1;
  }
  *param_2 = iVar1 - (iVar3 / CONCAT31(extraout_var,uVar2)) * CONCAT31(extraout_var,uVar2);
  return;
}



/* ==== FUN_10015cc0 @ 10015cc0 ==== 
 * signature: int __stdcall FUN_10015cc0(int param_1, int param_2, int param_3)
 * body: 10015cc0-10015d3f
 */

int FUN_10015cc0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_8;
  int local_4;
  
  local_4 = 0;
  if (0 < *(int *)(param_1 + 0x98)) {
    local_8 = param_2;
    do {
      iVar4 = 0;
      iVar3 = local_8;
      if (0 < *(int *)(param_1 + 0x8c)) {
        do {
          iVar1 = *(int *)(iVar3 + 0x28);
          iVar4 = iVar4 + 1;
          uVar2 = FUN_10015c80((int)*(short *)(*(int *)(iVar3 + 0x24) + 0x7c) +
                               *(int *)(iVar1 + 0x3c),&param_3,*(int *)(iVar1 + 4));
          *(undefined4 *)(iVar1 + 0x40) = uVar2;
          iVar3 = iVar3 + 0x38;
        } while (iVar4 < *(int *)(param_1 + 0x8c));
      }
      local_8 = local_8 + 0x70;
      local_4 = local_4 + 1;
    } while (local_4 < *(int *)(param_1 + 0x98));
  }
  return param_3;
}



/* ==== FUN_10015d40 @ 10015d40 ==== 
 * signature: undefined __stdcall FUN_10015d40(int param_1, int param_2, int param_3, undefined2 * param_4)
 * body: 10015d40-10015d82
 */

void FUN_10015d40(int param_1,int param_2,int param_3,undefined2 *param_4)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  
  iVar1 = 4;
  psVar2 = (short *)(&DAT_100326e8 + (param_2 * 3 + param_3) * 8);
  do {
    iVar3 = (int)*psVar2;
    if (param_1 <= *psVar2) {
      iVar3 = param_1;
    }
    *param_4 = (short)iVar3;
    param_4 = param_4 + 1;
    param_1 = param_1 - iVar3;
    if (param_1 < 1) {
      param_1 = 0;
    }
    psVar2 = psVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



/* ==== FUN_10015d90 @ 10015d90 ==== 
 * signature: undefined4 __stdcall FUN_10015d90(int param_1, int param_2, int param_3)
 * body: 10015d90-10015e72
 */

undefined4 FUN_10015d90(int param_1,int param_2,int param_3)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  sVar1 = *(short *)(param_2 + 0x60);
  if (sVar1 == 0) {
    iVar4 = 0;
    *(undefined2 *)(param_1 + 0x80) = 7;
  }
  else if (sVar1 == 1) {
    if (*(short *)(param_1 + 0x58) == 0) {
      iVar3 = 0;
      iVar4 = 3;
      psVar2 = (short *)(&DAT_10032700 + *(short *)(param_2 + 4) * 8);
      do {
        iVar3 = iVar3 + *psVar2;
        psVar2 = psVar2 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      iVar4 = 0;
      if (param_3 <= iVar3) {
        iVar4 = 1;
      }
    }
    else {
      iVar4 = 2;
    }
  }
  else {
    if (sVar1 != 2) {
      FUN_10004db0(1,0);
      return 0;
    }
    if (*(short *)(param_1 + 0x58) != 0) {
      FUN_10004db0(1,0);
      return 0;
    }
    *(undefined2 *)(param_1 + 0x80) = 0x1f;
    iVar4 = 3;
  }
  *(short *)(param_1 + 0x7e) = (short)iVar4;
  FUN_10015d40((int)*(short *)(param_2 + 8),iVar4,(int)*(short *)(param_2 + 4),
               (undefined2 *)(param_1 + 100));
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(iVar4 * 8 + 0x10032778);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar4 * 8 + 0x1003277c);
  return 1;
}



/* ==== FUN_10015e80 @ 10015e80 ==== 
 * signature: int __stdcall FUN_10015e80(undefined4 * param_1, int param_2)
 * body: 10015e80-10015eb5
 */

int FUN_10015e80(undefined4 *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = 0;
  if (0 < param_2) {
    do {
      sVar1 = *(short *)*param_1;
      *param_1 = (short *)*param_1 + 1;
      if (sVar3 < sVar1) {
        sVar3 = sVar1;
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  iVar2 = 0;
  for (; 0 < sVar3; sVar3 = sVar3 >> 1) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}



/* ==== FUN_10015ec0 @ 10015ec0 ==== 
 * signature: int __stdcall FUN_10015ec0(undefined4 * param_1, int param_2, int param_3, short * param_4)
 * body: 10015ec0-10015f74
 */

int FUN_10015ec0(undefined4 *param_1,int param_2,int param_3,short *param_4)

{
  short *psVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  int local_4;
  
  bVar2 = false;
  iVar6 = 0;
  puVar7 = (ushort *)*param_1;
  bVar3 = false;
  if (0 < param_2) {
    local_4 = param_2;
    iVar5 = iVar6;
    do {
      psVar1 = (short *)*param_1;
      iVar4 = (int)*psVar1;
      iVar6 = iVar5;
      if ((iVar5 < iVar4) && (iVar6 = iVar4, param_3 == iVar4)) {
        bVar2 = true;
        iVar6 = iVar5;
      }
      if (param_4 <= psVar1) {
        bVar3 = true;
      }
      local_4 = local_4 + -1;
      *param_1 = psVar1 + 1;
      iVar5 = iVar6;
    } while (local_4 != 0);
  }
  iVar5 = 0;
  for (iVar4 = iVar6; 0 < iVar4; iVar4 = iVar4 >> 1) {
    iVar5 = iVar5 + 1;
  }
  if (((1 << ((byte)iVar5 & 0x1f)) - iVar6 == 1) && (bVar2)) {
    iVar5 = iVar5 + 1;
  }
  iVar4 = 1 << ((byte)iVar5 & 0x1f);
  if (0 < param_2) {
    do {
      if ((short)*puVar7 == param_3) {
        *puVar7 = (short)iVar4 - 1U & (ushort)param_3;
      }
      puVar7 = puVar7 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  if ((iVar4 - iVar6 == 1) && (bVar3)) {
    iVar5 = iVar5 + 1;
  }
  return iVar5;
}



/* ==== FUN_10015f80 @ 10015f80 ==== 
 * signature: undefined __stdcall FUN_10015f80(int param_1)
 * body: 10015f80-1001600e
 */

void FUN_10015f80(int param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int local_4;
  
  local_4 = param_1 + 2;
  iVar1 = (int)*(short *)(param_1 + 100) + (int)*(short *)(param_1 + 0x66);
  iVar2 = (int)*(short *)(param_1 + 0x68) + (int)*(short *)(param_1 + 0x6a);
  iVar5 = FUN_10015e80(&local_4,iVar1);
  iVar6 = FUN_10015e80(&local_4,iVar2);
  iVar5 = *(int *)(&DAT_10032828 + (iVar6 + iVar5 * 4) * 4);
  sVar3 = *(short *)(&DAT_100327e8 + iVar5 * 2);
  sVar4 = *(short *)(&DAT_10032808 + iVar5 * 2);
  *(short *)(param_1 + 0x5a) = (short)iVar5;
  *(short *)(param_1 + 0x76) = sVar3;
  *(short *)(param_1 + 0x74) = sVar3;
  *(short *)(param_1 + 0x7a) = sVar4;
  *(short *)(param_1 + 0x7c) = sVar4 * (short)iVar2 + sVar3 * (short)iVar1;
  *(short *)(param_1 + 0x78) = sVar4;
  return;
}



/* ==== FUN_10016010 @ 10016010 ==== 
 * signature: int __stdcall FUN_10016010(int param_1)
 * body: 10016010-100160ca
 */

int FUN_10016010(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  int local_14;
  int local_10;
  int local_c;
  short *local_8;
  int local_4;
  
  local_10 = param_1 + 2;
  local_14 = 0;
  local_8 = (short *)(*(short *)(param_1 + 0x82) * 2 + local_10);
  local_c = 0;
  local_4 = 4;
  psVar4 = (short *)(&DAT_100327a8 + *(short *)(param_1 + 0x7e) * 10);
  psVar6 = (short *)(param_1 + 100);
  psVar7 = (short *)(param_1 + 0x74);
  do {
    sVar1 = *psVar6;
    psVar5 = psVar4 + 1;
    iVar3 = FUN_10015ec0(&local_10,(int)sVar1,0x1f,local_8);
    sVar2 = (short)iVar3;
    *psVar7 = sVar2;
    local_14 = local_14 + (int)sVar1 * (int)sVar2;
    local_c = local_c + (int)*psVar4 * (int)sVar2;
    local_4 = local_4 + -1;
    psVar4 = psVar5;
    psVar6 = psVar6 + 1;
    psVar7 = psVar7 + 1;
  } while (local_4 != 0);
  *(short *)(param_1 + 0x5a) = (short)local_c + *psVar5;
  *(undefined2 *)(param_1 + 0x7c) = (undefined2)local_14;
  return local_14;
}



/* ==== FUN_100160d0 @ 100160d0 ==== 
 * signature: int __stdcall FUN_100160d0(int param_1, int param_2)
 * body: 100160d0-10016134
 */

int FUN_100160d0(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 local_4;
  
  sVar1 = *(short *)(param_2 + 0x60);
  if (sVar1 == 0) {
    iVar2 = FUN_10015f80(param_1);
    return iVar2;
  }
  if (sVar1 != 1) {
    if (sVar1 != 2) {
      return local_4;
    }
    iVar2 = FUN_10016010(param_1);
    return iVar2;
  }
  iVar2 = FUN_10016010(param_1);
  return iVar2;
}



/* ==== FUN_10016140 @ 10016140 ==== 
 * signature: int __stdcall FUN_10016140(short * param_1)
 * body: 10016140-100161ad
 */

int FUN_10016140(short *param_1)

{
  short sVar1;
  int local_4;
  
  sVar1 = param_1[0x30];
  if (sVar1 == 0) {
    return (-(uint)(*param_1 == 2) & 0x34) + 0x4a;
  }
  if (sVar1 != 1) {
    if (sVar1 != 2) {
      return local_4;
    }
    return (-(uint)(*param_1 == 2) & 0x46) + 0x62;
  }
  return (-(uint)(*param_1 == 2) & 0x34) + 0x4a;
}



/* ==== FUN_100161b0 @ 100161b0 ==== 
 * signature: int __stdcall FUN_100161b0(int param_1, int param_2, int * param_3, int * param_4)
 * body: 100161b0-10016238
 */

int FUN_100161b0(int param_1,int param_2,int *param_3,int *param_4)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  short *psVar7;
  short *psVar8;
  short *psVar9;
  short *local_c;
  int local_8;
  
  psVar9 = (short *)(param_1 + 0x74);
  local_8 = 4;
  psVar8 = (short *)(param_1 + 2);
  piVar4 = param_4;
  local_c = (short *)(param_1 + 100);
  do {
    sVar1 = *psVar9;
    sVar2 = *local_c;
    if ((psVar9[-0xc] == 0) || (param_2 == 0)) {
      if (0 < sVar2) {
        iVar5 = (int)sVar2;
        piVar3 = piVar4;
        piVar6 = param_3;
        psVar7 = psVar8;
        do {
          psVar8 = psVar7 + 1;
          param_3 = piVar6 + 1;
          piVar4 = piVar3 + 1;
          *piVar6 = (int)*psVar7;
          iVar5 = iVar5 + -1;
          *piVar3 = (int)sVar1;
          piVar3 = piVar4;
          piVar6 = param_3;
          psVar7 = psVar8;
        } while (iVar5 != 0);
      }
    }
    else {
      psVar8 = psVar8 + sVar2;
    }
    psVar9 = psVar9 + 1;
    local_8 = local_8 + -1;
    local_c = local_c + 1;
  } while (local_8 != 0);
  return (int)piVar4 - (int)param_4 >> 2;
}



/* ==== FUN_10016240 @ 10016240 ==== 
 * signature: undefined __stdcall FUN_10016240(ushort param_1, ushort param_2, int param_3, uint param_4, int param_5)
 * body: 10016240-100162d5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10016240(ushort param_1,ushort param_2,int param_3,uint param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint local_4;
  
  puVar4 = (uint *)(param_3 + ((param_4 & 0xffffffe7) >> 3));
  puVar5 = puVar4 + 1;
  local_4 = *puVar4;
  iVar2 = 0x20 - (param_4 & 0x1f);
  if (param_5 != 0) {
    do {
      uVar1 = param_2 & _DAT_10032878;
      param_2 = param_2 * 2;
      if ((ushort)(uVar1 != 0) != ((ushort)(local_4 >> ((char)iVar2 - 1U & 0x1f)) & 1)) {
        param_2 = param_2 ^ param_1;
      }
      iVar3 = iVar2 + -1;
      if (iVar2 == 1) {
        local_4 = *puVar5;
        iVar3 = 0x20;
        puVar5 = puVar5 + 1;
      }
      param_5 = param_5 + -1;
      iVar2 = iVar3;
    } while (param_5 != 0);
    return;
  }
  return;
}



/* ==== FUN_100162e0 @ 100162e0 ==== 
 * signature: int __stdcall FUN_100162e0(int param_1, int param_2, int * param_3)
 * body: 100162e0-1001631e
 */

int FUN_100162e0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = *param_3;
    if (0 < iVar1) {
      if (-1 < param_1) {
        if (param_2 != iVar1) {
          *param_3 = *param_3 >> 1;
          return -iVar1;
        }
        iVar1 = 0;
        *param_3 = 0;
      }
      *param_3 = *param_3 >> 1;
      return iVar1;
    }
    iVar1 = 1;
    if (-1 < param_1) {
      iVar1 = 0;
    }
  }
  return iVar1;
}



/* ==== FUN_10016320 @ 10016320 ==== 
 * signature: float10 __stdcall FUN_10016320(int param_1, int param_2, int * param_3, int * param_4, int param_5)
 * body: 10016320-100163f6
 */

float10 FUN_10016320(int param_1,int param_2,int *param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  int *piVar6;
  int local_14;
  uint local_10;
  int *local_c;
  int local_8;
  
  iVar2 = 0;
  local_10 = 0;
  local_14 = 0;
  *param_4 = 0;
  if (0 < param_5) {
    iVar1 = 0;
    local_c = param_3;
    local_8 = param_5;
    local_14 = param_5;
    psVar5 = (short *)(param_2 + 0xc);
    do {
      uVar4 = 0;
      for (iVar3 = iVar2; iVar3 < *psVar5 + iVar2; iVar3 = iVar3 + 1) {
        if (uVar4 < *(uint *)(param_1 + iVar3 * 4)) {
          uVar4 = *(uint *)(param_1 + iVar3 * 4);
          iVar1 = iVar3;
        }
      }
      *local_c = iVar1;
      if (local_10 < uVar4) {
        *param_4 = iVar1;
        local_10 = uVar4;
      }
      local_c = local_c + 1;
      iVar2 = iVar2 + *psVar5;
      psVar5 = psVar5 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  if (local_14 < 0x27) {
    piVar6 = param_3 + local_14;
    iVar1 = 0x27 - local_14;
    psVar5 = (short *)(param_2 + 0xc) + local_14;
    do {
      *piVar6 = iVar2;
      iVar2 = iVar2 + *psVar5;
      piVar6 = piVar6 + 1;
      iVar1 = iVar1 + -1;
      psVar5 = psVar5 + 1;
    } while (iVar1 != 0);
  }
  return (float10)*(float *)(param_1 + *param_4 * 4);
}



/* ==== FUN_10016400 @ 10016400 ==== 
 * signature: float10 __stdcall FUN_10016400(int param_1, int * param_2, float * param_3, int * param_4, int param_5)
 * body: 10016400-10016462
 */

float10 FUN_10016400(int param_1,int *param_2,float *param_3,int *param_4,int param_5)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float local_8;
  
  iVar3 = 0;
  local_8 = 0.0;
  *param_4 = 0;
  if (0 < param_5) {
    do {
      iVar1 = *param_2;
      param_2 = param_2 + 1;
      fVar2 = *(float *)(param_1 + iVar1 * 4) * *param_3;
      if (local_8 < fVar2) {
        *param_4 = iVar3;
        local_8 = fVar2;
      }
      iVar3 = iVar3 + 1;
      param_3 = param_3 + 1;
    } while (iVar3 < param_5);
  }
  return (float10)local_8;
}



/* ==== FUN_10016470 @ 10016470 ==== 
 * signature: longlong __stdcall FUN_10016470(float param_1)
 * body: 10016470-100164f4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_10016470(float param_1)

{
  float10 fVar1;
  longlong lVar2;
  
  _DAT_1003da50 = param_1;
  if (ABS(param_1) != 0.0) {
    fVar1 = (float10)log2((float10)param_1);
    if ((float10)0.0 <=
        (float10)0.6931471805599453 * fVar1 * (float10)-7.694373551408 + (float10)69.33239402142) {
      __ftol();
    }
    else {
      __ftol();
    }
  }
  lVar2 = __ftol();
  return lVar2;
}



/* ==== FUN_10016500 @ 10016500 ==== 
 * signature: undefined4 __stdcall FUN_10016500(int param_1, undefined2 * param_2, int param_3, short * param_4, int param_5, int * param_6, int * param_7, int * param_8)
 * body: 10016500-100165e2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_10016500(int param_1,undefined2 *param_2,int param_3,short *param_4,int param_5,int *param_6,
            int *param_7,int *param_8)

{
  float fVar1;
  float10 fVar2;
  longlong lVar3;
  int local_a0;
  float local_9c [39];
  
  FUN_1000be10(param_4,param_5,local_9c,param_3,0x10065a70);
  if (param_7 == (int *)0x0) {
    param_7 = &local_a0;
  }
  fVar2 = FUN_10016400(param_1,param_6,local_9c,param_7,param_3);
  if ((float10)32767.0 <= fVar2) {
    fVar2 = (float10)32767.0;
  }
  fVar1 = (float)fVar2;
  lVar3 = __ftol();
  *param_8 = (int)lVar3;
  _DAT_1003da54 = fVar1;
  if (param_7 == &local_a0) {
    if (0x1fff < *param_8) {
      FUN_10004db0(1,0x4010);
      return 0;
    }
    FUN_10005bd0(param_1,param_2,(short *)(param_5 + 0xc),local_9c,param_3);
  }
  return 1;
}



/* ==== FUN_100165f0 @ 100165f0 ==== 
 * signature: undefined4 __stdcall FUN_100165f0(int param_1, int param_2, int param_3, short * param_4, int param_5)
 * body: 100165f0-10016754
 */

undefined4 FUN_100165f0(int param_1,int param_2,int param_3,short *param_4,int param_5)

{
  short sVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar3;
  int iVar4;
  short *psVar5;
  longlong lVar6;
  int local_10;
  undefined4 local_c;
  undefined2 *local_8;
  int local_4;
  
  FUN_1000beb0(param_4,param_5,&local_c,param_3,0x10065a70);
  iVar4 = 0;
  psVar5 = (short *)(param_5 + 0xc);
  local_10 = 0;
  if (0 < param_3) {
    local_10 = param_3;
    iVar2 = param_3;
    do {
      iVar4 = iVar4 + *psVar5;
      psVar5 = psVar5 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  local_4 = param_1 + iVar4 * 4;
  local_8 = (undefined2 *)(param_2 + iVar4 * 2);
  lVar6 = __ftol();
  sVar1 = (short)lVar6;
  if (0x1fff < sVar1) {
    do {
      sVar1 = param_4[local_10 + 1];
      if (sVar1 < 2) {
        FUN_10004db0(1,0x4010);
      }
      else {
        param_4[local_10 + 1] = sVar1 + -2;
      }
      FUN_1000beb0(param_4,param_5,&local_c,param_3,0x10065a70);
      lVar6 = __ftol();
      sVar1 = (short)lVar6;
    } while (0x1fff < sVar1);
    if (0x1fff < sVar1) {
      FUN_10004db0(1,0x4010);
      uVar3 = extraout_var_00;
      goto LAB_10016748;
    }
  }
  FUN_10005bd0(local_4,local_8,psVar5,&local_c,1);
  uVar3 = extraout_var;
LAB_10016748:
  return CONCAT22(uVar3,sVar1);
}



/* ==== FUN_10016760 @ 10016760 ==== 
 * signature: undefined __stdcall FUN_10016760(short * param_1, int param_2, short param_3, float * param_4)
 * body: 10016760-100167cb
 */

void FUN_10016760(short *param_1,int param_2,short param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float local_4;
  
  iVar6 = 0;
  if (0 < param_3) {
    iVar4 = (int)param_3;
    do {
      iVar5 = (int)*param_1;
      local_4 = 0.0;
      if (iVar6 < iVar5 + iVar6) {
        local_4 = 0.0;
        pfVar3 = (float *)(param_2 + iVar6 * 4);
        do {
          fVar1 = *pfVar3;
          fVar2 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          iVar5 = iVar5 + -1;
          local_4 = fVar1 * fVar2 + local_4;
        } while (iVar5 != 0);
      }
      *param_4 = local_4;
      iVar6 = iVar6 + *param_1;
      iVar4 = iVar4 + -1;
      param_4 = param_4 + 1;
      param_1 = param_1 + 1;
    } while (iVar4 != 0);
  }
  return;
}



/* ==== FUN_100167d0 @ 100167d0 ==== 
 * signature: undefined __stdcall FUN_100167d0(float * param_1, int * param_2, float * param_3)
 * body: 100167d0-10016834
 */

void FUN_100167d0(float *param_1,int *param_2,float *param_3)

{
  float fVar1;
  float local_9c [39];
  
  fVar1 = param_1[0x4a7];
  FUN_1000be10((short *)param_2[9],*param_2,local_9c,(int)fVar1,0x1005d670);
  FUN_1000bf10((short *)param_2[0xc],param_1,(short *)(*param_2 + 0xc),local_9c,(int)fVar1,param_3,
               param_1 + 0x4aa);
  return;
}



/* ==== FUN_10016840 @ 10016840 ==== 
 * signature: undefined __stdcall FUN_10016840(int param_1, int * param_2, int param_3, int param_4)
 * body: 10016840-100168b6
 */

void FUN_10016840(int param_1,int *param_2,int param_3,int param_4)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float local_4;
  
  iVar3 = 0;
  FUN_1000beb0((short *)param_2[9],*param_2,&local_4,param_4,0x1005d670);
  psVar1 = (short *)(*param_2 + 0xc);
  iVar2 = 0;
  iVar4 = param_4;
  if (0 < param_4) {
    do {
      iVar3 = iVar3 + *psVar1;
      psVar1 = psVar1 + 1;
      iVar4 = iVar4 + -1;
      iVar2 = param_4;
    } while (iVar4 != 0);
  }
  FUN_1000bf10((short *)(param_2[0xc] + iVar3 * 2),(float *)(param_1 + iVar3 * 4),psVar1,&local_4,1,
               (float *)(param_3 + iVar2 * 4),(float *)(param_1 + 0x12a8 + iVar2 * 4));
  return;
}



/* ==== FUN_100168c0 @ 100168c0 ==== 
 * signature: undefined8 __fastcall FUN_100168c0(undefined4 param_1, undefined4 param_2, int param_3, float * param_4, undefined2 * param_5, undefined4 param_6, float param_7)
 * body: 100168c0-10016957
 */

undefined8 __fastcall
FUN_100168c0(undefined4 param_1,undefined4 param_2,int param_3,float *param_4,undefined2 *param_5,
            undefined4 param_6,float param_7)

{
  float fVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 extraout_ST0;
  float10 extraout_ST1;
  longlong lVar8;
  
  iVar4 = 0;
  if (0 < param_3) {
    fVar5 = (float10)param_7;
    fVar6 = (float10)1.1754944e-38;
    fVar7 = (float10)1.0;
    do {
      fVar1 = *param_4;
      uVar3 = 0;
      param_4 = param_4 + 1;
      if (fVar5 < (float10)fVar1) {
        log2((float10)fVar1 + fVar6);
        fVar5 = fVar6;
        lVar8 = __ftol();
        param_2 = (undefined4)((ulonglong)lVar8 >> 0x20);
        iVar2 = (int)lVar8;
        if (iVar2 < 2) {
          iVar2 = 1;
        }
        uVar3 = (undefined2)iVar2;
        fVar7 = extraout_ST0;
        fVar6 = extraout_ST1;
      }
      if (fVar7 < (float10)fVar1) {
        iVar4 = iVar4 + 1;
      }
      *param_5 = uVar3;
      param_5 = param_5 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return CONCAT44(param_2,iVar4);
}



/* ==== FUN_10016960 @ 10016960 ==== 
 * signature: undefined4 __stdcall FUN_10016960(short * param_1, short * param_2, short * param_3, int param_4)
 * body: 10016960-10016a65
 */

undefined4 FUN_10016960(short *param_1,short *param_2,short *param_3,int param_4)

{
  short sVar1;
  bool bVar2;
  undefined4 uVar3;
  short *psVar4;
  short *psVar5;
  int local_4;
  
  uVar3 = 0;
  if ((*param_2 == 0) && (0x13 < param_4)) {
    if (((*param_3 == 0) && (((param_3[1] == 0 && (param_3[2] == 0)) && (param_3[3] == 0)))) &&
       ((param_3[param_4 + -2] != 0 && (param_3[param_4 + -1] != 0)))) {
      uVar3 = 0xb;
      *param_2 = 1;
      if (0 < param_4) {
        do {
          if (0 < *param_1) {
            *param_3 = 0;
          }
          param_3 = param_3 + 1;
          param_4 = param_4 + -1;
          param_1 = param_1 + 1;
        } while (param_4 != 0);
        return uVar3;
      }
    }
    else {
      bVar2 = true;
      if (0 < param_4) {
        local_4 = param_4;
        psVar4 = param_3;
        psVar5 = param_1;
        do {
          if ((int)*psVar4 - (int)*psVar5 < 0) {
            bVar2 = false;
          }
          local_4 = local_4 + -1;
          psVar4 = psVar4 + 1;
          psVar5 = psVar5 + 1;
        } while (local_4 != 0);
      }
      if (bVar2) {
        uVar3 = 0;
        *param_2 = 1;
        if (0 < param_4) {
          do {
            sVar1 = *param_1;
            param_1 = param_1 + 1;
            *param_3 = *param_3 - sVar1;
            param_3 = param_3 + 1;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
      }
    }
  }
  return uVar3;
}



/* ==== FUN_10016a70 @ 10016a70 ==== 
 * signature: undefined __stdcall FUN_10016a70(int param_1, undefined4 * param_2, int param_3, int param_4, float param_5)
 * body: 10016a70-10016e47
 */

void FUN_10016a70(int param_1,undefined4 *param_2,int param_3,int param_4,float param_5)

{
  bool bVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  short *psVar10;
  short sVar11;
  int iVar12;
  short *psVar13;
  undefined8 uVar14;
  int local_94;
  int local_8c;
  int local_88;
  short local_84;
  short local_82 [39];
  undefined4 local_34;
  short local_2c [6];
  short local_20 [4];
  short local_18 [12];
  
  psVar13 = (short *)param_2[9];
  psVar10 = (short *)*param_2;
  iVar4 = (int)psVar10[4];
  if (*(int *)(param_1 + 0x129c) <= (int)psVar10[4]) {
    iVar4 = *(int *)(param_1 + 0x129c);
  }
  psVar3 = psVar13;
  psVar6 = &local_84;
  for (iVar5 = 0x21; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined4 *)psVar6 = *(undefined4 *)psVar3;
    psVar3 = psVar3 + 2;
    psVar6 = psVar6 + 2;
  }
  *(undefined2 *)(param_1 + 0x1408) = 0;
  uVar14 = FUN_100168c0(local_82,param_1 + 0x12a8,iVar4,(float *)(param_1 + 0x12a8),local_82,
                        local_34,param_5);
  *(int *)(param_1 + 0x13e0) = (int)uVar14;
  if (0 < iVar4) {
    psVar6 = local_82;
    iVar5 = iVar4;
    psVar3 = psVar13;
    do {
      psVar3 = psVar3 + 1;
      sVar11 = *psVar6;
      if (param_4 <= sVar11) {
        sVar11 = (short)param_4;
      }
      *psVar6 = sVar11 + *psVar3;
      psVar6 = psVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (*(short **)(psVar10 + 0x31) != (short *)0x0) {
    iVar5 = FUN_10016960(*(short **)(psVar10 + 0x31),local_2c,local_82,iVar4);
    *(int *)(param_1 + 0x13e0) = *(int *)(param_1 + 0x13e0) + iVar5;
  }
  iVar5 = 0x7fffffff;
  if (0 < iVar4) {
    psVar3 = local_82;
    iVar2 = iVar4;
    do {
      iVar12 = (int)*psVar3;
      if (iVar5 <= *psVar3) {
        iVar12 = iVar5;
      }
      iVar5 = iVar12;
      psVar3 = psVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (0 < iVar5) {
    *(byte *)(param_1 + 0x1408) = *(byte *)(param_1 + 0x1408) | 4;
    local_84 = local_84 + (-1 - (short)local_34) * (short)iVar5 * 2;
    if (0 < iVar4) {
      psVar3 = local_82;
      iVar2 = iVar4;
      do {
        *psVar3 = *psVar3 - (short)iVar5;
        psVar3 = psVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  if (*psVar10 == 2) {
    iVar2 = 0x7fffffff;
    iVar5 = 0;
    if (0 < psVar10[3]) {
      iVar12 = (int)psVar10[3];
      psVar3 = (short *)((int)&local_34 + 2);
      do {
        iVar9 = (int)*psVar3;
        iVar7 = iVar9;
        if (iVar2 <= iVar9) {
          iVar7 = iVar2;
        }
        iVar2 = iVar7;
        if (iVar9 <= iVar5) {
          iVar9 = iVar5;
        }
        iVar5 = iVar9;
        psVar3 = psVar3 + 1;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
    if (((iVar5 < 7) && (iVar2 == 0)) && (local_94 = 0, 0 < psVar10[3])) {
      psVar3 = (short *)((int)&local_34 + 2);
      do {
        iVar5 = 0;
        if (0 < psVar10[0x2f]) {
          iVar2 = (int)psVar10[0x2f];
          psVar6 = psVar3 + -0x28;
          do {
            iVar5 = iVar5 + *psVar6;
            psVar6 = psVar6 + psVar10[3];
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        sVar11 = *psVar3;
        iVar5 = (((short)local_34 + 1) * (iVar5 / (int)psVar10[0x2f]) * 2 >> 3) + (int)sVar11;
        if (6 < iVar5) {
          iVar5 = 7;
        }
        iVar5 = iVar5 - sVar11;
        *psVar3 = sVar11 + (short)iVar5;
        iVar12 = (int)(short)local_34;
        iVar7 = 0;
        iVar2 = local_94;
        if (0 < psVar10[0x2f]) {
          do {
            iVar9 = (int)local_82[iVar2] - (iVar5 * 4) / (iVar12 + 1);
            if (iVar9 < 1) {
              iVar9 = 0;
            }
            local_82[iVar2] = (short)iVar9;
            iVar7 = iVar7 + 1;
            iVar2 = iVar2 + psVar10[3];
          } while (iVar7 < psVar10[0x2f]);
        }
        psVar3 = psVar3 + 1;
        local_94 = local_94 + 1;
      } while (local_94 < psVar10[3]);
    }
  }
  FUN_10015d90((int)&local_84,(int)psVar10,iVar4);
  iVar5 = 0;
  psVar3 = local_20;
  bVar1 = false;
  do {
    sVar11 = 0;
    if (0 < *psVar3) {
      iVar2 = (int)*psVar3;
      psVar6 = local_82 + iVar5;
      iVar5 = iVar5 + iVar2;
      sVar8 = sVar11;
      do {
        sVar11 = *psVar6;
        if (*psVar6 <= sVar8) {
          sVar11 = sVar8;
        }
        psVar6 = psVar6 + 1;
        iVar2 = iVar2 + -1;
        sVar8 = sVar11;
      } while (iVar2 != 0);
    }
    if (psVar3[4] < sVar11) {
      bVar1 = true;
    }
    psVar3 = psVar3 + 1;
  } while (psVar3 < local_18);
  psVar3 = local_82;
  if (bVar1) {
    if ((short)local_34 == 0) {
      local_34 = CONCAT22(local_34._2_2_,1);
      if (0 < iVar4) {
        do {
          *psVar3 = *psVar3 >> 1;
          psVar3 = psVar3 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    else {
      local_84 = local_84 + -8;
      if (0 < iVar4) {
        do {
          iVar5 = *psVar3 + -2;
          if (iVar5 < 1) {
            iVar5 = 0;
          }
          *psVar3 = (short)iVar5;
          psVar3 = psVar3 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      *(byte *)(param_1 + 0x1408) = *(byte *)(param_1 + 0x1408) | 2;
    }
  }
  local_8c = 1;
  FUN_10016500(param_1 + 0x900,(undefined2 *)0x0,*(int *)(param_1 + 0x129c),&local_84,(int)psVar10,
               (int *)(param_1 + 0x1200),&local_8c,&local_88);
  if (0x1fff < local_88) {
    *(byte *)(param_1 + 0x1408) = *(byte *)(param_1 + 0x1408) | 8;
  }
  if ((-1 < param_3) && (param_3 != local_8c)) {
    *(byte *)(param_1 + 0x1409) = *(byte *)(param_1 + 0x1409) | 1;
  }
  if (*(int *)(param_1 + 0x13e0) == 0) {
    *(byte *)(param_1 + 0x1408) = *(byte *)(param_1 + 0x1408) | 1;
  }
  if ((*(ushort *)(param_1 + 0x1408) & 0xfff9) == 0) {
    psVar10 = &local_84;
    for (iVar4 = 0x21; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined4 *)psVar13 = *(undefined4 *)psVar10;
      psVar10 = psVar10 + 2;
      psVar13 = psVar13 + 2;
    }
  }
  return;
}



/* ==== FUN_10016e50 @ 10016e50 ==== 
 * signature: undefined __stdcall FUN_10016e50(undefined4 * param_1)
 * body: 10016e50-10016e61
 */

void FUN_10016e50(undefined4 *param_1)

{
  int iVar1;
  
  for (iVar1 = 0x21; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  return;
}



/* ==== FUN_10016e70 @ 10016e70 ==== 
 * signature: undefined __stdcall FUN_10016e70(int param_1, float * param_2, int param_3, float * param_4)
 * body: 10016e70-10016fa2
 */

void FUN_10016e70(int param_1,float *param_2,int param_3,float *param_4)

{
  short *psVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  short *psVar6;
  float fVar7;
  float fVar8;
  int local_4;
  
  psVar1 = (short *)(param_1 + 0xc);
  fVar8 = 0.0;
  if (0 < *(short *)(param_1 + 10)) {
    iVar2 = (int)*(short *)(param_1 + 10);
    psVar6 = psVar1;
    do {
      fVar8 = (float)((int)fVar8 + (int)*psVar6);
      psVar6 = psVar6 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  pfVar3 = param_2 + (int)fVar8 + -1 + -1;
  fVar7 = fVar8;
  if (ABS(param_2[(int)fVar8 + -1]) == 0.0) {
    do {
      pfVar4 = pfVar3 + -1;
      if ((*pfVar3 != 0.0) || ((int)fVar7 < 1)) break;
      fVar7 = (float)((int)fVar7 + -2);
      pfVar3 = pfVar3 + -2;
    } while (*pfVar4 == 0.0);
  }
  fVar5 = 0.0;
  iVar2 = 0;
  param_4[0x4a8] = fVar7;
  psVar6 = psVar1;
  if (0 < (int)fVar7) {
    do {
      fVar5 = (float)((int)fVar5 + 1);
      iVar2 = iVar2 + *psVar6;
      psVar6 = psVar6 + 1;
    } while (iVar2 < (int)fVar7);
  }
  iVar2 = (int)fVar8 - (int)fVar7;
  param_4[0x4a7] = fVar5;
  FUN_1000bdb0((undefined2 *)(param_3 + (int)fVar7 * 2),iVar2);
  FUN_1000bde0(param_4 + (int)fVar7,iVar2);
  FUN_1000bde0(param_4 + (int)fVar7 + 0x240,iVar2);
  FUN_10016760(psVar1,(int)param_2,SUB42(param_4[0x4a7],0),param_4 + 0x4d1);
  FUN_10008c70(param_2,param_4,4,4,(int)param_4[0x4a8]);
  FUN_1000c740((void *)param_4[0x4a8],(uint *)param_4,param_4 + 0x240,(int)param_4[0x4a8]);
  FUN_10016320((int)(param_4 + 0x240),param_1,(int *)(param_4 + 0x480),&local_4,(int)param_4[0x4a7])
  ;
  return;
}



/* ==== FUN_10016fb0 @ 10016fb0 ==== 
 * signature: undefined __stdcall FUN_10016fb0(short * param_1, float * param_2)
 * body: 10016fb0-10017095
 */

void FUN_10016fb0(short *param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *local_98;
  float local_90 [36];
  
  iVar5 = 0x27;
  pfVar4 = param_2;
  do {
    if (*pfVar4 == 0.0) {
      *pfVar4 = 1.1754944e-38;
    }
    pfVar4 = pfVar4 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (*param_1 == 2) {
    iVar5 = (int)param_1[0x2f];
    pfVar3 = local_90;
    pfVar4 = param_2 + param_1[0x2d];
    local_98 = pfVar4;
    do {
      iVar2 = iVar5;
      pfVar6 = pfVar3;
      pfVar8 = local_98;
      pfVar7 = local_98;
      if (0 < iVar5) {
        do {
          pfVar8 = pfVar7 + 1;
          *pfVar6 = *pfVar7;
          iVar2 = iVar2 + -1;
          pfVar6 = pfVar6 + 3;
          pfVar7 = pfVar8;
        } while (iVar2 != 0);
      }
      pfVar3 = pfVar3 + 1;
      local_98 = local_98 + iVar5;
    } while (pfVar3 < local_90 + 3);
    pfVar3 = local_90;
    iVar5 = (int)pfVar8 - (int)pfVar4 >> 2;
    if (0 < iVar5) {
      do {
        fVar1 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        *pfVar4 = fVar1;
        pfVar4 = pfVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  iVar5 = (int)param_1[4];
  if (iVar5 < param_1[5]) {
    pfVar4 = param_2 + iVar5;
    do {
      *pfVar4 = 2.1474836e+09;
      pfVar4 = pfVar4 + 1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_1[5]);
  }
  return;
}



/* ==== FUN_100170a0 @ 100170a0 ==== 
 * signature: undefined __stdcall FUN_100170a0(undefined4 * param_1, int param_2)
 * body: 100170a0-10017177
 */

void FUN_100170a0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  short *psVar7;
  short *psVar8;
  undefined4 *puVar9;
  int local_908;
  int local_904;
  undefined4 local_900 [576];
  
  psVar7 = (short *)(param_2 + 0xc);
  if (0 < *(short *)(param_2 + 0x5a)) {
    iVar2 = (int)*(short *)(param_2 + 0x5a);
    psVar8 = psVar7;
    do {
      psVar7 = psVar8 + 1;
      iVar2 = iVar2 + -1;
      param_1 = param_1 + *psVar8;
      psVar8 = psVar7;
    } while (iVar2 != 0);
  }
  iVar2 = 0;
  puVar6 = local_900;
  local_908 = 0;
  puVar4 = param_1;
  if (0 < *(short *)(param_2 + 0x5c)) {
    do {
      local_904 = 3;
      do {
        puVar9 = puVar4;
        iVar3 = 0;
        puVar4 = puVar9 + 1;
        puVar5 = puVar6;
        if (0 < *psVar7) {
          do {
            uVar1 = *puVar9;
            puVar6 = puVar5 + 1;
            puVar9 = puVar9 + 3;
            iVar3 = iVar3 + 1;
            *puVar5 = uVar1;
            puVar5 = puVar6;
          } while (iVar3 < *psVar7);
        }
        iVar2 = iVar2 + *psVar7;
        psVar7 = psVar7 + 1;
        local_904 = local_904 + -1;
      } while (local_904 != 0);
      puVar4 = puVar9 + -2;
      local_908 = local_908 + 1;
    } while (local_908 < *(short *)(param_2 + 0x5c));
  }
  puVar4 = local_900;
  if (0 < iVar2) {
    do {
      uVar1 = *puVar4;
      puVar4 = puVar4 + 1;
      *param_1 = uVar1;
      iVar2 = iVar2 + -1;
      param_1 = param_1 + 1;
    } while (iVar2 != 0);
  }
  return;
}



/* ==== FUN_10017180 @ 10017180 ==== 
 * signature: undefined __stdcall FUN_10017180(short * param_1, short * param_2, float * param_3, int param_4)
 * body: 10017180-100171c2
 */

void FUN_10017180(short *param_1,short *param_2,float *param_3,int param_4)

{
  float fVar1;
  short sVar2;
  
  if (0 < param_4) {
    do {
      fVar1 = *param_3;
      param_3 = param_3 + 1;
      sVar2 = *param_2;
      if (fVar1 < 0.0) {
        sVar2 = -sVar2;
      }
      *param_1 = sVar2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}



/* ==== FUN_100171d0 @ 100171d0 ==== 
 * signature: undefined __stdcall FUN_100171d0(int * param_1, int param_2, int param_3)
 * body: 100171d0-1001735e
 */

void FUN_100171d0(int *param_1,int param_2,int param_3)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  short sVar9;
  undefined2 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  int local_a8;
  undefined4 local_9c [39];
  
  psVar1 = (short *)*param_1;
  iVar2 = param_1[9];
  iVar6 = param_1[0xd];
  if (param_3 == 1) {
    FUN_10016140(psVar1);
  }
  else {
    *(undefined2 *)(iVar2 + 0x82) = 0x27;
    if (iVar6 != 0) {
      puVar8 = (undefined4 *)(iVar2 + 2);
      puVar12 = local_9c;
      for (iVar5 = 0x13; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar12 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar12 = puVar12 + 1;
      }
      *(undefined2 *)puVar12 = *(undefined2 *)puVar8;
      local_a8 = 0;
      iVar5 = (int)psVar1[3];
      if (0 < iVar5) {
        do {
          iVar7 = *(int *)(iVar6 + local_a8 * 4);
          iVar4 = iVar7 * iVar5 + local_a8;
          sVar9 = *(short *)(iVar2 + 0x82);
          if (iVar4 <= sVar9) {
            sVar9 = (short)iVar4;
          }
          *(short *)(iVar2 + 0x82) = sVar9;
          puVar10 = (undefined2 *)(iVar2 + 2 + iVar4 * 2);
          puVar8 = (undefined4 *)(iVar6 + 0xc + (local_a8 * psVar1[0x2f] + iVar7) * 4);
          iVar4 = iVar7;
          if (iVar7 < psVar1[0x2f]) {
            do {
              uVar3 = *puVar8;
              puVar8 = puVar8 + 1;
              *puVar10 = (short)uVar3;
              iVar4 = iVar4 + 1;
              puVar10 = puVar10 + iVar5;
            } while (iVar4 < psVar1[0x2f]);
          }
          if (iVar7 <= psVar1[0x2f]) {
            iVar7 = iVar7 + -1;
            iVar4 = local_a8 + iVar7 * iVar5;
            puVar10 = (undefined2 *)(iVar2 + 2 + iVar4 * 2);
            piVar11 = (int *)(param_2 + 0x1200 + iVar4 * 4);
            while ((-1 < iVar7 && (*(short *)(param_1[0xc] + *piVar11 * 2) == 0))) {
              *puVar10 = *(undefined2 *)(iVar2 + 0x80);
              puVar10 = puVar10 + -iVar5;
              piVar11 = piVar11 + -iVar5;
              iVar7 = iVar7 + -1;
            }
          }
          local_a8 = local_a8 + 1;
        } while (local_a8 < iVar5);
      }
    }
    FUN_100160d0(param_1[9],*param_1);
    if ((iVar6 != 0) && (param_3 != 2)) {
      puVar8 = local_9c;
      puVar12 = (undefined4 *)(iVar2 + 2);
      for (iVar6 = 0x13; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar12 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar12 = puVar12 + 1;
      }
      *(undefined2 *)puVar12 = *(undefined2 *)puVar8;
    }
  }
  return;
}



/* ==== FUN_10017360 @ 10017360 ==== 
 * signature: undefined __stdcall FUN_10017360(undefined4 * param_1, int param_2, float * param_3, float * param_4, int * param_5)
 * body: 10017360-100173ab
 */

void FUN_10017360(undefined4 *param_1,int param_2,float *param_3,float *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  
  *param_5 = 0;
  if (0 < param_2) {
    do {
      fVar1 = *param_4;
      fVar2 = *param_3;
      param_4 = param_4 + 1;
      param_3 = param_3 + 1;
      if (fVar2 < fVar1) {
        *param_5 = *param_5 + 1;
      }
      *param_1 = 0x3f666666;
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}



/* ==== FUN_100173b0 @ 100173b0 ==== 
 * signature: undefined __stdcall FUN_100173b0(int * param_1)
 * body: 100173b0-100174ff
 */

void FUN_100173b0(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  int local_14;
  short *local_c;
  int local_8;
  short *local_4;
  
  iVar2 = param_1[9];
  iVar3 = *param_1;
  local_14 = 0x7fffffff;
  iVar8 = 0;
  if (0 < *(short *)(iVar3 + 6)) {
    iVar5 = (int)*(short *)(iVar3 + 6);
    psVar7 = (short *)(iVar2 + 0x52);
    iVar9 = iVar8;
    do {
      iVar8 = (int)*psVar7;
      iVar4 = iVar8;
      if (local_14 <= iVar8) {
        iVar4 = local_14;
      }
      local_14 = iVar4;
      if (iVar8 <= iVar9) {
        iVar8 = iVar9;
      }
      psVar7 = psVar7 + 1;
      iVar5 = iVar5 + -1;
      iVar9 = iVar8;
    } while (iVar5 != 0);
  }
  if (((iVar8 < 7) && (local_14 == 0)) && (local_8 = 0, 0 < *(short *)(iVar3 + 6))) {
    local_c = (short *)(iVar2 + 0x52);
    local_4 = (short *)(iVar2 + 2);
    do {
      iVar8 = 0x20;
      if (0 < *(short *)(iVar3 + 0x5e)) {
        iVar5 = (int)*(short *)(iVar3 + 0x5e);
        psVar7 = local_4;
        iVar9 = iVar8;
        do {
          iVar8 = (int)*psVar7;
          if (iVar9 <= *psVar7) {
            iVar8 = iVar9;
          }
          psVar7 = psVar7 + *(short *)(iVar3 + 6);
          iVar5 = iVar5 + -1;
          iVar9 = iVar8;
        } while (iVar5 != 0);
      }
      sVar1 = *local_c;
      iVar8 = (int)(short)((*(short *)(iVar2 + 0x50) + 1) * iVar8 * 2 >> 3) + (int)sVar1;
      if (6 < iVar8) {
        iVar8 = 7;
      }
      sVar6 = (short)iVar8 - sVar1;
      *local_c = sVar1 + sVar6;
      sVar1 = *(short *)(iVar2 + 0x50);
      iVar9 = 0;
      iVar8 = local_8;
      if (0 < *(short *)(iVar3 + 0x5e)) {
        do {
          psVar7 = (short *)(iVar2 + 2) + iVar8;
          iVar5 = (int)*psVar7 - ((int)sVar6 << 2) / (sVar1 + 1);
          if (iVar5 < 1) {
            iVar5 = 0;
          }
          *psVar7 = (short)iVar5;
          iVar9 = iVar9 + 1;
          iVar8 = iVar8 + *(short *)(iVar3 + 6);
        } while (iVar9 < *(short *)(iVar3 + 0x5e));
      }
      local_c = local_c + 1;
      local_4 = local_4 + 1;
      local_8 = local_8 + 1;
    } while (local_8 < *(short *)(iVar3 + 6));
  }
  return;
}



/* ==== FUN_10017500 @ 10017500 ==== 
 * signature: undefined __stdcall FUN_10017500(int * param_1, int param_2, short param_3)
 * body: 10017500-10017556
 */

void FUN_10017500(int *param_1,int param_2,short param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (int)param_3;
  uVar1 = FUN_100165f0(param_2 + 0x900,param_1[0xc],iVar2,(short *)param_1[9],*param_1);
  *(int *)(param_2 + iVar2 * 4 + 0x140c) = (int)(short)uVar1;
  FUN_10016840(param_2,param_1,param_1[*(int *)(param_2 + 0x12a4) + 3],iVar2);
  return;
}



/* ==== FUN_10017560 @ 10017560 ==== 
 * signature: undefined __stdcall FUN_10017560(int * param_1, int param_2, float param_3)
 * body: 10017560-10017bc6
 */

void FUN_10017560(int *param_1,int param_2,float param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  short *psVar4;
  short *psVar5;
  bool bVar6;
  ushort uVar7;
  ushort uVar8;
  float *pfVar9;
  float *pfVar10;
  ushort *puVar11;
  int iVar12;
  int iVar13;
  ushort *puVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  short *psVar18;
  short sVar19;
  float *pfVar20;
  short *psVar21;
  short sVar22;
  int local_1c;
  int local_10;
  int local_4;
  
  pfVar9 = (float *)(param_2 + 0x1344);
  pfVar10 = (float *)(param_2 + 0x12a8);
  FUN_10017360(pfVar10,*(int *)(param_2 + 0x129c),(float *)param_1[*(int *)(param_2 + 0x12a4) + 3],
               pfVar9,&local_4);
  if (local_4 != 0) {
    psVar4 = (short *)*param_1;
    psVar5 = (short *)param_1[9];
    iVar16 = (int)psVar4[4];
    if (*(int *)(param_2 + 0x129c) <= (int)psVar4[4]) {
      iVar16 = *(int *)(param_2 + 0x129c);
    }
    puVar11 = (ushort *)(psVar5 + 1);
    piVar1 = param_1 + *(int *)(param_2 + 0x12a4) + 3;
    pfVar15 = (float *)*piVar1;
    if (iVar16 != 0) {
      sVar22 = 0;
      pfVar20 = pfVar9;
      puVar14 = puVar11;
      if (0 < iVar16) {
        do {
          fVar2 = *pfVar20;
          fVar3 = *pfVar15;
          pfVar20 = pfVar20 + 1;
          pfVar15 = pfVar15 + 1;
          if (fVar3 < fVar2) {
            *puVar14 = 0x40;
            FUN_10017500(param_1,param_2,sVar22);
          }
          sVar22 = sVar22 + 1;
          puVar14 = puVar14 + 1;
        } while (sVar22 < iVar16);
      }
      local_10 = 1;
      do {
        sVar22 = 0;
        if (0 < iVar16) {
          puVar14 = puVar11;
          pfVar15 = pfVar10;
          do {
            sVar19 = (short)(0x40 >> ((byte)local_10 & 0x1f));
            if ((param_3 * 0.5 <= *pfVar15) || ((short)*puVar14 < sVar19)) {
              if (param_3 < *pfVar15) {
                *puVar14 = *puVar14 + sVar19;
                goto LAB_100176d4;
              }
            }
            else {
              *puVar14 = *puVar14 - sVar19;
LAB_100176d4:
              FUN_10017500(param_1,param_2,sVar22);
            }
            if (((short)*puVar14 < 0) || (0x80 < (short)*puVar14)) {
              FUN_10004db0(1,0);
            }
            sVar22 = sVar22 + 1;
            puVar14 = puVar14 + 1;
            pfVar15 = pfVar15 + 1;
          } while (sVar22 < iVar16);
        }
        local_10 = local_10 + 1;
      } while (local_10 < 6);
      sVar22 = 0;
      iVar17 = 0xff;
      pfVar15 = (float *)*piVar1;
      iVar12 = iVar17;
      puVar14 = puVar11;
      pfVar20 = pfVar9;
      if (0 < iVar16) {
        do {
          fVar2 = *pfVar20;
          fVar3 = *pfVar15;
          pfVar20 = pfVar20 + 1;
          pfVar15 = pfVar15 + 1;
          iVar17 = iVar12;
          if ((fVar3 < fVar2) && (iVar17 = (int)(short)*puVar14, iVar12 <= (short)*puVar14)) {
            iVar17 = iVar12;
          }
          sVar22 = sVar22 + 1;
          puVar14 = puVar14 + 1;
          iVar12 = iVar17;
        } while (sVar22 < iVar16);
      }
      if ((0 < iVar17) &&
         (*psVar5 = *psVar5 + (-1 - psVar5[0x28]) * (short)iVar17 * 2, iVar12 = iVar16,
         puVar14 = puVar11, 0 < iVar16)) {
        do {
          iVar13 = (short)*puVar14 - iVar17;
          if (iVar13 < 1) {
            iVar13 = 0;
          }
          *puVar14 = (ushort)iVar13;
          iVar12 = iVar12 + -1;
          puVar14 = puVar14 + 1;
        } while (iVar12 != 0);
      }
      if (*(short **)(psVar4 + 0x31) != (short *)0x0) {
        FUN_10016960(*(short **)(psVar4 + 0x31),psVar5 + 0x2c,(short *)puVar11,iVar16);
      }
      sVar22 = 0;
      iVar17 = 4;
      psVar21 = psVar5 + 0x32;
      puVar14 = puVar11;
      psVar18 = psVar21;
      do {
        iVar12 = 0;
        if (0 < *psVar18) {
          do {
            if (iVar16 <= sVar22) break;
            if (psVar18[4] < (short)*puVar14) {
              psVar5[0x28] = 1;
            }
            sVar22 = sVar22 + 1;
            puVar14 = puVar14 + 1;
            iVar12 = iVar12 + 1;
          } while (iVar12 < *psVar18);
        }
        psVar18 = psVar18 + 1;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
      if ((psVar5[0x28] == 1) && (sVar22 = 0, pfVar15 = pfVar10, puVar14 = puVar11, 0 < iVar16)) {
        do {
          uVar8 = *puVar14;
          uVar7 = (short)uVar8 >> 1;
          *puVar14 = uVar7;
          uVar8 = (short)uVar8 >> 0xf;
          if ((((uVar7 ^ uVar8) - uVar8 & 1 ^ uVar8) != uVar8) ||
             ((psVar5[0x2c] != 0 && (10 < sVar22)))) {
            FUN_10017500(param_1,param_2,sVar22);
            fVar2 = *pfVar15;
            while (param_3 < fVar2) {
              *puVar14 = *puVar14 + 1;
              FUN_10017500(param_1,param_2,sVar22);
              fVar2 = *pfVar15;
            }
          }
          sVar22 = sVar22 + 1;
          puVar14 = puVar14 + 1;
          pfVar15 = pfVar15 + 1;
        } while (sVar22 < iVar16);
      }
      sVar22 = 0;
      if (0 < iVar16) {
        puVar14 = puVar11;
        pfVar15 = pfVar10;
        do {
          if (((param_3 * 0.5 <= *pfVar15) || ((short)*puVar14 < 1)) || (psVar5[0x28] == 1)) {
            if (param_3 < *pfVar15) {
              *puVar14 = *puVar14 + 1;
              goto LAB_10017919;
            }
          }
          else {
            *puVar14 = *puVar14 - 1;
LAB_10017919:
            FUN_10017500(param_1,param_2,sVar22);
          }
          if (((short)*puVar14 < 0) || (0x80 < (short)*puVar14)) {
            FUN_10004db0(1,0);
          }
          sVar22 = sVar22 + 1;
          puVar14 = puVar14 + 1;
          pfVar15 = pfVar15 + 1;
        } while (sVar22 < iVar16);
      }
      if ((psVar5[0x28] != 1) && (sVar22 = 0, 0 < iVar16)) {
        pfVar15 = pfVar10;
        puVar14 = puVar11;
        do {
          if ((param_3 * 0.5 <= *pfVar15) && (param_3 < *pfVar15)) {
            *puVar14 = *puVar14 + 1;
            FUN_10017500(param_1,param_2,sVar22);
          }
          if (((short)*puVar14 < 0) || (0x80 < (short)*puVar14)) {
            FUN_10004db0(1,0);
          }
          sVar22 = sVar22 + 1;
          puVar14 = puVar14 + 1;
          pfVar15 = pfVar15 + 1;
        } while (sVar22 < iVar16);
      }
      if (*psVar4 == 2) {
        FUN_100173b0(param_1);
      }
      sVar22 = 0;
      iVar17 = 0;
      local_1c = 4;
      puVar14 = puVar11;
      do {
        iVar13 = 0;
        iVar12 = iVar17;
        if (0 < *psVar21) {
          do {
            iVar17 = iVar12;
            if (iVar16 <= sVar22) break;
            if ((psVar21[4] < (short)*puVar14) &&
               (iVar17 = (int)(short)*puVar14 - (int)psVar21[4], iVar17 <= iVar12)) {
              iVar17 = iVar12;
            }
            sVar22 = sVar22 + 1;
            puVar14 = puVar14 + 1;
            iVar13 = iVar13 + 1;
            iVar12 = iVar17;
          } while (iVar13 < *psVar21);
        }
        psVar21 = psVar21 + 1;
        local_1c = local_1c + -1;
      } while (local_1c != 0);
      if (0 < iVar17) {
        sVar22 = 0;
        *psVar5 = *psVar5 + (-1 - psVar5[0x28]) * (short)iVar17 * 2;
        puVar14 = puVar11;
        if (0 < iVar16) {
          do {
            uVar8 = *puVar14 - (short)iVar17;
            *puVar14 = uVar8;
            if ((short)uVar8 < 0) {
              *puVar14 = 0;
              FUN_10017500(param_1,param_2,sVar22);
            }
            sVar22 = sVar22 + 1;
            puVar14 = puVar14 + 1;
          } while (sVar22 < iVar16);
        }
      }
      do {
        sVar22 = 0;
        bVar6 = false;
        pfVar15 = pfVar10;
        puVar14 = puVar11;
        if (0 < iVar16) {
          do {
            if ((param_3 < *pfVar15) && ((short)*puVar14 < 7)) {
              *puVar14 = *puVar14 + 1;
              FUN_10017500(param_1,param_2,sVar22);
              bVar6 = true;
            }
            sVar22 = sVar22 + 1;
            puVar14 = puVar14 + 1;
            pfVar15 = pfVar15 + 1;
          } while (sVar22 < iVar16);
        }
        sVar22 = 0;
        iVar17 = 0xff;
        pfVar15 = (float *)*piVar1;
        iVar12 = iVar17;
        puVar14 = puVar11;
        pfVar20 = pfVar9;
        if (0 < iVar16) {
          do {
            fVar2 = *pfVar20;
            fVar3 = *pfVar15;
            pfVar20 = pfVar20 + 1;
            pfVar15 = pfVar15 + 1;
            iVar17 = iVar12;
            if ((fVar3 < fVar2) && (iVar17 = (int)(short)*puVar14, iVar12 <= (short)*puVar14)) {
              iVar17 = iVar12;
            }
            sVar22 = sVar22 + 1;
            puVar14 = puVar14 + 1;
            iVar12 = iVar17;
          } while (sVar22 < iVar16);
        }
        if ((0 < iVar17) &&
           (*psVar5 = *psVar5 + (-1 - psVar5[0x28]) * (short)iVar17 * 2, iVar12 = iVar16,
           puVar14 = puVar11, 0 < iVar16)) {
          do {
            iVar13 = (short)*puVar14 - iVar17;
            if (iVar13 < 1) {
              iVar13 = 0;
            }
            *puVar14 = (ushort)iVar13;
            iVar12 = iVar12 + -1;
            puVar14 = puVar14 + 1;
          } while (iVar12 != 0);
        }
      } while (bVar6);
      sVar22 = 0;
      *(undefined4 *)(param_2 + 0x14a8) = 0;
      if (0 < iVar16) {
        do {
          iVar17 = *(int *)(param_2 + 0x140c + sVar22 * 4);
          if (iVar17 <= *(int *)(param_2 + 0x14a8)) {
            iVar17 = *(int *)(param_2 + 0x14a8);
          }
          sVar22 = sVar22 + 1;
          *(int *)(param_2 + 0x14a8) = iVar17;
        } while (sVar22 < iVar16);
      }
    }
  }
  return;
}



/* ==== FUN_10017bd0 @ 10017bd0 ==== 
 * signature: undefined __stdcall FUN_10017bd0(void)
 * body: 10017bd0-10017cbe
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10017bd0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  
  iVar1 = 0;
  do {
    fVar9 = (float10)fsin(((float10)iVar1 + (float10)0.5) * (float10)0.003067961576171875);
    if (DAT_1003287c == 0) {
      fVar9 = (float10)(float)fVar9 * (float10)(float)fVar9;
    }
    else {
      fVar9 = (float10)log2((float10)(float)fVar9 * (float10)(float)fVar9);
      fVar9 = (float10)1.4426950408889634 *
              (float10)0.6931471805599453 * fVar9 * (float10)_DAT_10032880;
      fVar10 = ROUND(fVar9);
      fVar9 = (float10)f2xm1(fVar9 - fVar10);
      fVar9 = (float10)fscale((float10)1 + fVar9,fVar10);
    }
    iVar1 = iVar1 + 1;
    *(float *)(iVar1 * 4 + 0x10055e7c) = (float)fVar9;
  } while (iVar1 < 0x200);
  pfVar5 = (float *)&DAT_10052a70;
  iVar1 = 4;
  iVar2 = 0x80;
  iVar8 = 7;
  do {
    if (0 < iVar1) {
      iVar4 = 0;
      iVar3 = iVar1;
      pfVar6 = pfVar5;
      while( true ) {
        pfVar5 = pfVar6 + 2;
        fVar9 = (float10)iVar4;
        iVar7 = -iVar4;
        iVar4 = iVar4 + iVar2;
        iVar3 = iVar3 + -1;
        fVar9 = (float10)fcos(fVar9 * (float10)0.00613592315234375);
        *pfVar6 = (float)fVar9;
        fVar9 = (float10)fsin((float10)iVar7 * (float10)0.00613592315234375);
        if (iVar3 == 0) break;
        pfVar6[1] = (float)fVar9;
        pfVar6 = pfVar5;
      }
      pfVar6[1] = (float)fVar9;
    }
    iVar1 = iVar1 * 2;
    iVar2 = iVar2 / 2;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  return;
}



/* ==== FUN_10017cc0 @ 10017cc0 ==== 
 * signature: uint __stdcall FUN_10017cc0(float * param_1, int param_2, int param_3, int param_4, int * param_5, int param_6, int param_7)
 * body: 10017cc0-10017fd1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_10017cc0(float *param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,
                 int param_7)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float *pfVar7;
  undefined2 *puVar8;
  float *pfVar9;
  int iVar10;
  float *local_24;
  int local_20;
  float *local_1c;
  float *local_14;
  int local_10;
  undefined2 *local_c;
  int *local_8;
  uint local_4;
  
  if (0 < param_7) {
    pfVar7 = (float *)&DAT_1003ba50;
    local_24 = param_1;
    puVar5 = (undefined4 *)(param_3 + 4);
    pfVar6 = param_1 + param_2;
    local_20 = param_7;
    do {
      if (param_6 != 0) {
        local_4 = 0x20000;
        pfVar1 = local_24;
        iVar10 = 0x480 - param_2;
        if (0x3ff < 0x480 - param_2) {
          pfVar1 = pfVar6 + 0x400;
          iVar10 = 0x400;
        }
        FUN_1000c4c0(pfVar6,pfVar7,(float *)&DAT_10055e80,4,0x400,pfVar1,iVar10);
        FUN_1000c3b0((int)pfVar7,9);
        FUN_1000c610(0x200,pfVar7,(float *)&DAT_1002fe48,4);
        FUN_10008a20(pfVar7,puVar5,1000);
        FUN_10008710(pfVar7 + 1000,pfVar7 + 0x3e9,8,(float *)(puVar5 + 1000),0xc);
      }
      puVar5 = puVar5 + 0x3f5;
      pfVar7 = pfVar7 + 0x400;
      local_24 = local_24 + 0x480;
      pfVar6 = pfVar6 + 0x480;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
  }
  if ((param_4 != 0) && (1 < param_7)) {
    FUN_10014be0((float *)&DAT_1003ba50,(float *)&DAT_1003ca50,(float *)(param_3 + 0x3528),
                 (float *)(param_3 + 0x3668),&DAT_10055d90,DAT_1004be70);
    *(undefined4 *)(param_3 + 0x3524) = 1;
  }
  local_10 = DAT_10032884;
  local_1c = (float *)(param_3 + 0x3aac);
  local_14 = param_1 + DAT_10032884 + param_2;
  local_c = (undefined2 *)(param_3 + 0x1fa8);
  local_24 = (float *)0x3;
  local_8 = param_5;
  do {
    if (0 < *local_8) {
      if (0 < param_7) {
        local_20 = param_7;
        uVar2 = (0x480 - local_10) - param_2;
        pfVar6 = param_1;
        pfVar7 = (float *)&DAT_1003ba50;
        pfVar1 = local_14;
        puVar8 = local_c;
        do {
          uVar3 = uVar2;
          pfVar4 = pfVar1;
          if ((int)uVar2 < 1) {
            pfVar4 = pfVar1 + -0x480;
            uVar3 = 0x480;
          }
          if ((uVar3 & 3) != 0) {
            DAT_1002560c = DAT_1002560c | 4;
          }
          pfVar9 = pfVar6;
          if (0xff < (int)uVar3) {
            uVar3 = 0x100;
            pfVar9 = pfVar4 + 0x100;
          }
          pfVar1 = pfVar1 + 0x480;
          pfVar6 = pfVar6 + 0x480;
          FUN_1000c4c0(pfVar4,pfVar7,(float *)&DAT_10055e80,0x10,0x100,pfVar9,uVar3);
          FUN_1000c3b0((int)pfVar7,7);
          FUN_1000c610(0x80,pfVar7,(float *)&DAT_1002fe48,0x10);
          *puVar8 = 0;
          puVar8[1] = 0;
          FUN_10008a20(pfVar7,(undefined4 *)(puVar8 + 2),200);
          FUN_10008710(pfVar7 + 200,pfVar7 + 0xc9,8,(float *)(puVar8 + 0x192),0x1c);
          local_20 = local_20 + -1;
          pfVar7 = pfVar7 + 0x400;
          puVar8 = puVar8 + 0x55e;
        } while (local_20 != 0);
      }
      if ((param_4 != 0) && (1 < param_7)) {
        FUN_10014be0((float *)&DAT_1003ba50,(float *)&DAT_1003ca50,local_1c + -0xc0,local_1c,
                     &DAT_10048590,_DAT_100488b4);
        *(undefined4 *)(param_3 + 0x37a8) = 1;
      }
    }
    local_14 = local_14 + 0xc0;
    local_10 = local_10 + 0xc0;
    local_1c = local_1c + 0x40;
    local_c = local_c + 0x1ca;
    local_8 = local_8 + 1;
    local_24 = (float *)((int)local_24 + -1);
  } while (local_24 != (float *)0x0);
  return local_4 | 0x10000;
}



/* ==== FUN_10017fe0 @ 10017fe0 ==== 
 * signature: undefined __stdcall FUN_10017fe0(void)
 * body: 10017fe0-10018175
 */

void FUN_10017fe0(void)

{
  double *pdVar1;
  int iVar2;
  int iVar3;
  double *pdVar4;
  
  if (DAT_10032888 == 0) {
    DAT_10032888 = 1;
    pdVar1 = (double *)&DAT_10032890;
    while( true ) {
      *pdVar1 = *pdVar1 * 0.1111111111111111;
      pdVar1[0x24] = pdVar1[0x24] * 0.1111111111111111;
      pdVar1[0x48] = pdVar1[0x48] * 0.3333333333333333;
      if ((double *)0x100329af < pdVar1 + 1) break;
      pdVar1[0x6c] = pdVar1[0x6c] * 0.1111111111111111;
      pdVar1 = pdVar1 + 1;
    }
    pdVar1[0x6c] = pdVar1[0x6c] * 0.1111111111111111;
    pdVar1 = (double *)&DAT_10032968;
    while( true ) {
      *pdVar1 = -*pdVar1;
      pdVar1[0x24] = -pdVar1[0x24];
      if ((double *)0x100329af < pdVar1 + 1) break;
      pdVar1[0x6c] = -pdVar1[0x6c];
      pdVar1 = pdVar1 + 1;
    }
    pdVar1[0x6c] = -pdVar1[0x6c];
    pdVar1 = (double *)&DAT_10032b18;
    while( true ) {
      if ((double *)0x10032b2f < pdVar1 + 1) break;
      *pdVar1 = -*pdVar1;
      pdVar1 = pdVar1 + 1;
    }
    *pdVar1 = -*pdVar1;
    iVar3 = 0;
    pdVar1 = (double *)&DAT_10032960;
    pdVar4 = (double *)&DAT_10032fe0;
    while( true ) {
      iVar2 = (iVar3 + 0x1b) % 0x24;
      iVar3 = iVar3 + 1;
      (&DAT_10032890)[iVar2] = (double)(&DAT_10032890)[iVar2] * *pdVar4;
      *pdVar1 = *pdVar1 * *pdVar4;
      (&DAT_100329b0)[iVar2] = (double)(&DAT_100329b0)[iVar2] * *pdVar4;
      pdVar1[0x24] = pdVar1[0x24] * *pdVar4;
      (&DAT_10032bf0)[iVar2] = (double)(&DAT_10032bf0)[iVar2] * *pdVar4;
      if ((double *)0x1003306f < pdVar4 + 1) break;
      pdVar1[0x6c] = pdVar1[0x6c] * *pdVar4;
      pdVar1 = pdVar1 + -1;
      pdVar4 = pdVar4 + 1;
    }
    pdVar1[0x6c] = pdVar1[0x6c] * *pdVar4;
    iVar3 = 0;
    pdVar1 = (double *)&DAT_10032b10;
    pdVar4 = (double *)&DAT_100330b8;
    while( true ) {
      iVar2 = iVar3 + 9;
      iVar3 = iVar3 + 1;
      (&DAT_10032ad0)[iVar2 % 0xc] = (double)(&DAT_10032ad0)[iVar2 % 0xc] * *pdVar4;
      if ((double *)0x100330e7 < pdVar4 + 1) break;
      *pdVar1 = *pdVar1 * *pdVar4;
      pdVar1 = pdVar1 + -1;
      pdVar4 = pdVar4 + 1;
    }
    *pdVar1 = *pdVar1 * *pdVar4;
  }
  return;
}



/* ==== FUN_10018180 @ 10018180 ==== 
 * signature: undefined __stdcall FUN_10018180(float * param_1, float * param_2, int param_3)
 * body: 10018180-100182ed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10018180(float *param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar2 = param_1[9] * (float)DAT_10032b18 - param_1[8] * (float)DAT_10032b10;
  fVar3 = param_1[10] * (float)DAT_10032b20 - param_1[7] * (float)DAT_10032b08;
  fVar4 = param_1[0xb] * (float)_DAT_10032b28 - param_1[6] * (float)_DAT_10032b00;
  fVar5 = *param_1 * (float)DAT_10032ad0 - param_1[5] * (float)_DAT_10032af8;
  fVar6 = param_1[1] * (float)DAT_10032ad8 - param_1[4] * (float)_DAT_10032af0;
  fVar7 = param_1[2] * (float)_DAT_10032ae0 - param_1[3] * (float)_DAT_10032ae8;
  local_18 = fVar7 + fVar2;
  local_c = (fVar2 - fVar7) * (float)_DAT_100330e8;
  local_14 = fVar3 + fVar6;
  local_8 = (fVar3 - fVar6) * (float)_DAT_100330f0;
  local_10 = fVar4 + fVar5;
  local_4 = (fVar4 - fVar5) * (float)_DAT_100330f8;
  pfVar1 = param_2 + 1;
  FUN_100182f0(&local_18,param_2);
  pfVar9 = param_2 + 5;
  FUN_100182f0(&local_c,pfVar1);
  *pfVar1 = *pfVar1 + param_2[3];
  param_2[3] = *pfVar9 + param_2[3];
  *param_2 = param_2[1] + *param_2;
  *pfVar1 = param_2[1] + param_2[2];
  param_2[2] = param_2[3] + param_2[2];
  param_2[3] = param_2[3] + param_2[4];
  param_2[4] = *pfVar9 + param_2[4];
  if (param_3 != 0) {
    iVar8 = 3;
    do {
      fVar2 = *param_2;
      *param_2 = *pfVar9;
      param_2 = param_2 + 1;
      iVar8 = iVar8 + -1;
      *pfVar9 = fVar2;
      pfVar9 = pfVar9 + -1;
    } while (iVar8 != 0);
  }
  return;
}



/* ==== FUN_100182f0 @ 100182f0 ==== 
 * signature: undefined __stdcall FUN_100182f0(float * param_1, float * param_2)
 * body: 100182f0-10018323
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100182f0(float *param_1,float *param_2)

{
  *param_2 = *param_1 + param_1[1] + param_1[2];
  param_2[2] = (*param_1 - param_1[2]) * (float)_DAT_10032d28;
  param_2[4] = (*param_1 + param_1[2]) * (float)_DAT_10032d40 - param_1[1];
  return;
}



/* ==== FUN_10018330 @ 10018330 ==== 
 * signature: undefined __stdcall FUN_10018330(float * param_1, float * param_2, int param_3, int param_4)
 * body: 10018330-1001874d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10018330(float *param_1,float *param_2,int param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iVar20;
  float *pfVar21;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar20 = param_3 * 0x120;
  fVar2 = (float)(double)(&DAT_10032968)[param_3 * 0x24] * param_1[0x1b] -
          (float)(double)(&DAT_10032960)[param_3 * 0x24] * param_1[0x1a];
  fVar3 = (float)(double)(&DAT_10032970)[param_3 * 0x24] * param_1[0x1c] -
          (float)(double)(&DAT_10032958)[param_3 * 0x24] * param_1[0x19];
  fVar4 = (float)*(double *)(&DAT_10032978 + iVar20) * param_1[0x1d] -
          (float)*(double *)(&DAT_10032950 + iVar20) * param_1[0x18];
  fVar5 = (float)*(double *)(&DAT_10032980 + iVar20) * param_1[0x1e] -
          (float)*(double *)(&DAT_10032948 + iVar20) * param_1[0x17];
  fVar6 = (float)*(double *)(&DAT_10032988 + iVar20) * param_1[0x1f] -
          (float)*(double *)(&DAT_10032940 + iVar20) * param_1[0x16];
  fVar7 = (float)*(double *)(&DAT_10032990 + iVar20) * param_1[0x20] -
          (float)*(double *)(&DAT_10032938 + iVar20) * param_1[0x15];
  fVar8 = (float)*(double *)(&DAT_10032998 + iVar20) * param_1[0x21] -
          (float)*(double *)(&DAT_10032930 + iVar20) * param_1[0x14];
  fVar9 = (float)*(double *)(&DAT_100329a0 + iVar20) * param_1[0x22] -
          (float)*(double *)(&DAT_10032928 + iVar20) * param_1[0x13];
  fVar10 = (float)*(double *)(&DAT_100329a8 + iVar20) * param_1[0x23] -
           (float)*(double *)(&DAT_10032920 + iVar20) * param_1[0x12];
  fVar11 = (float)(double)(&DAT_10032890)[param_3 * 0x24] * *param_1 -
           (float)*(double *)(&DAT_10032918 + iVar20) * param_1[0x11];
  fVar12 = (float)(double)(&DAT_10032898)[param_3 * 0x24] * param_1[1] -
           (float)*(double *)(&DAT_10032910 + iVar20) * param_1[0x10];
  fVar13 = (float)*(double *)(&DAT_100328a0 + iVar20) * param_1[2] -
           (float)*(double *)(&DAT_10032908 + iVar20) * param_1[0xf];
  fVar14 = (float)*(double *)(&DAT_100328a8 + iVar20) * param_1[3] -
           (float)*(double *)(&DAT_10032900 + iVar20) * param_1[0xe];
  fVar15 = (float)*(double *)(&DAT_100328b0 + iVar20) * param_1[4] -
           (float)*(double *)(&DAT_100328f8 + iVar20) * param_1[0xd];
  fVar16 = (float)*(double *)(&DAT_100328b8 + iVar20) * param_1[5] -
           (float)*(double *)(&DAT_100328f0 + iVar20) * param_1[0xc];
  fVar17 = (float)*(double *)(&DAT_100328c0 + iVar20) * param_1[6] -
           (float)*(double *)(&DAT_100328e8 + iVar20) * param_1[0xb];
  fVar18 = (float)*(double *)(&DAT_100328c8 + iVar20) * param_1[7] -
           (float)*(double *)(&DAT_100328e0 + iVar20) * param_1[10];
  fVar19 = (float)*(double *)(&DAT_100328d0 + iVar20) * param_1[8] -
           (float)*(double *)(&DAT_100328d8 + iVar20) * param_1[9];
  local_48 = fVar19 + fVar2;
  local_24 = (fVar2 - fVar19) * (float)_DAT_10033070;
  local_44 = fVar3 + fVar18;
  local_20 = (fVar3 - fVar18) * (float)_DAT_10033078;
  local_40 = fVar4 + fVar17;
  local_1c = (fVar4 - fVar17) * (float)_DAT_10033080;
  local_3c = fVar16 + fVar5;
  local_18 = (fVar5 - fVar16) * (float)_DAT_10033088;
  local_38 = fVar6 + fVar15;
  local_14 = (fVar6 - fVar15) * (float)_DAT_10033090;
  local_34 = fVar7 + fVar14;
  local_10 = (fVar7 - fVar14) * (float)_DAT_10033098;
  local_30 = fVar8 + fVar13;
  local_c = (fVar8 - fVar13) * (float)_DAT_100330a0;
  local_2c = fVar12 + fVar9;
  local_8 = (fVar9 - fVar12) * (float)_DAT_100330a8;
  local_28 = fVar11 + fVar10;
  local_4 = (fVar10 - fVar11) * (float)_DAT_100330b0;
  pfVar1 = param_2 + 1;
  FUN_10018750(&local_48,param_2);
  FUN_10018750(&local_24,pfVar1);
  *pfVar1 = *pfVar1 + param_2[3];
  param_2[3] = param_2[5] + param_2[3];
  param_2[5] = param_2[5] + param_2[7];
  param_2[7] = param_2[9] + param_2[7];
  param_2[9] = param_2[9] + param_2[0xb];
  pfVar21 = param_2 + 0x11;
  param_2[0xb] = param_2[0xb] + param_2[0xd];
  param_2[0xd] = param_2[0xd] + param_2[0xf];
  param_2[0xf] = *pfVar21 + param_2[0xf];
  *param_2 = param_2[1] + *param_2;
  *pfVar1 = param_2[1] + param_2[2];
  param_2[2] = param_2[3] + param_2[2];
  param_2[3] = param_2[3] + param_2[4];
  param_2[4] = param_2[5] + param_2[4];
  param_2[5] = param_2[5] + param_2[6];
  param_2[6] = param_2[7] + param_2[6];
  param_2[7] = param_2[7] + param_2[8];
  param_2[8] = param_2[9] + param_2[8];
  param_2[9] = param_2[9] + param_2[10];
  param_2[10] = param_2[0xb] + param_2[10];
  param_2[0xb] = param_2[0xb] + param_2[0xc];
  param_2[0xc] = param_2[0xd] + param_2[0xc];
  param_2[0xd] = param_2[0xd] + param_2[0xe];
  param_2[0xe] = param_2[0xf] + param_2[0xe];
  param_2[0xf] = param_2[0xf] + param_2[0x10];
  param_2[0x10] = param_2[0x10] + *pfVar21;
  if (param_4 != 0) {
    iVar20 = 9;
    do {
      fVar2 = *param_2;
      *param_2 = *pfVar21;
      param_2 = param_2 + 1;
      iVar20 = iVar20 + -1;
      *pfVar21 = fVar2;
      pfVar21 = pfVar21 + -1;
    } while (iVar20 != 0);
  }
  return;
}



/* ==== FUN_10018750 @ 10018750 ==== 
 * signature: undefined __stdcall FUN_10018750(float * param_1, float * param_2)
 * body: 10018750-1001894d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10018750(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = param_1[8] + *param_1;
  fVar2 = *param_1 - param_1[8];
  fVar3 = param_1[1] + param_1[7];
  fVar4 = param_1[1] - param_1[7];
  fVar5 = param_1[6] + param_1[2];
  fVar6 = param_1[2] - param_1[6];
  fVar7 = param_1[5] + param_1[3];
  fVar8 = param_1[3] - param_1[5];
  *param_2 = param_1[4] + fVar3 + fVar5 + fVar7 + fVar1;
  param_2[2] = (float)_DAT_10032da0 * fVar2 +
               (float)_DAT_10032db8 * fVar8 +
               (float)_DAT_10032da8 * fVar4 + (float)_DAT_10032db0 * fVar6;
  param_2[4] = ((float)_DAT_10032de8 * fVar1 +
               (float)_DAT_10032e00 * fVar7 +
               (float)_DAT_10032df0 * fVar3 + (float)_DAT_10032df8 * fVar5) - param_1[4];
  param_2[6] = ((fVar2 - fVar6) - fVar8) * (float)_DAT_10032e30;
  param_2[8] = (float)_DAT_10032e78 * fVar1 +
               (float)_DAT_10032e88 * fVar5 +
               (float)_DAT_10032e80 * fVar3 + (float)_DAT_10032e90 * fVar7 + param_1[4];
  param_2[10] = (float)_DAT_10032ec0 * fVar2 +
                (float)_DAT_10032ec8 * fVar4 +
                (float)_DAT_10032ed0 * fVar6 + (float)_DAT_10032ed8 * fVar8;
  param_2[0xc] = ((float)_DAT_10032f08 * fVar1 +
                 (float)_DAT_10032f20 * fVar7 +
                 (float)_DAT_10032f18 * fVar5 + (float)_DAT_10032f10 * fVar3) - param_1[4];
  param_2[0xe] = (float)_DAT_10032f68 * fVar8 +
                 (float)_DAT_10032f58 * fVar4 + fVar6 * (float)_DAT_10032f60 +
                 (float)_DAT_10032f50 * fVar2;
  param_2[0x10] =
       (float)_DAT_10032f98 * fVar1 +
       (float)_DAT_10032fb0 * fVar7 + (float)_DAT_10032fa8 * fVar5 + (float)_DAT_10032fa0 * fVar3 +
       param_1[4];
  return;
}



/* ==== __cinit @ 10018950 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 10018950-1001897f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (PTR___fpmath_100333e4 != (undefined *)0x0) {
    (*(code *)PTR___fpmath_100333e4)();
  }
  __initterm((undefined4 *)&DAT_10022008,(undefined4 *)&DAT_10022010);
  iVar1 = __initterm((undefined4 *)&DAT_10022000,(undefined4 *)&DAT_10022004);
  return iVar1;
}



/* ==== _exit @ 10018980 ==== 
 * signature: noreturn void __cdecl _exit(int _Code)
 * body: 10018980-10018991
 * note: Library Function - Single Match  _exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _exit
   
   Library: Visual Studio 1998 Release */

void __cdecl _exit(int _Code)

{
  doexit(_Code,0,0);
  return;
}



/* ==== __exit @ 100189a0 ==== 
 * signature: undefined __cdecl __exit(UINT param_1)
 * body: 100189a0-100189b1
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(UINT param_1)

{
  doexit(param_1,1,0);
  return;
}



/* ==== __cexit @ 100189c0 ==== 
 * signature: void __cdecl __cexit(void)
 * body: 100189c0-100189ce
 * note: Library Function - Single Match  __cexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cexit
   
   Library: Visual Studio 1998 Release */

void __cdecl __cexit(void)

{
  doexit(0,0,1);
  return;
}



/* ==== doexit @ 100189d0 ==== 
 * signature: undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
 * body: 100189d0-10018a72
 * note: Library Function - Single Match  _doexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 1998 Release */

void __cdecl doexit(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_10033148 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10033144 = 1;
  DAT_10033140 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10078918 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10078914 + -4), DAT_10078918 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10078918 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10022014,(undefined4 *)&DAT_1002201c);
  }
  __initterm((undefined4 *)&DAT_10022020,(undefined4 *)&DAT_10022024);
  if (param_3 == 0) {
    DAT_10033148 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}



/* ==== __initterm @ 10018a80 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 10018a80-10018a9f
 * note: Library Function - Single Match  __initterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== _fprintf @ 10018aa0 ==== 
 * signature: int __cdecl _fprintf(FILE * _File, char * _Format, ...)
 * body: 10018aa0-10018ad6
 * note: Library Function - Single Match  _fprintf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fprintf
   
   Library: Visual Studio 1998 Release */

int __cdecl _fprintf(FILE *_File,char *_Format,...)

{
  int _Flag;
  int iVar1;
  
  _Flag = __stbuf(_File);
  iVar1 = __output(_File,(byte *)_Format,(undefined4 *)&stack0x0000000c);
  __ftbuf(_Flag,_File);
  return iVar1;
}



/* ==== FUN_10018ae0 @ 10018ae0 ==== 
 * signature: undefined __stdcall FUN_10018ae0(void)
 * body: 10018ae0-10018ba0
 */

void FUN_10018ae0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_10078910 == 0) {
    DAT_10078910 = 0x200;
  }
  else if ((int)DAT_10078910 < 0x14) {
    DAT_10078910 = 0x14;
  }
  DAT_1007790c = _calloc(DAT_10078910,4);
  if (DAT_1007790c == (void *)0x0) {
    DAT_10078910 = 0x14;
    DAT_1007790c = _calloc(0x14,4);
    if (DAT_1007790c == (void *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10033150;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_1007790c + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_10033160;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10077800 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_100331c0);
  return;
}



/* ==== __break @ 10018ba1 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018ba1-10018ba1
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10018ba2 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018ba2-10018ba2
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10018ba3 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018ba3-10018ba3
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10018ba4 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018ba4-10018ba4
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10018ba5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018ba5-10018ba5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10018ba6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018ba6-10018ba6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10018ba7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018ba7-10018ba7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10018ba8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018ba8-10018ba8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10018ba9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018ba9-10018ba9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10018baa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018baa-10018baa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10018bab ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bab-10018bab
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10018bac ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bac-10018bac
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10018bad ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bad-10018bad
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10018bae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bae-10018bae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10018baf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018baf-10018baf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10018bb0 @ 10018bb0 ==== 
 * signature: undefined __stdcall FUN_10018bb0(void)
 * body: 10018bb0-10018bc3
 */

void FUN_10018bb0(void)

{
  FUN_1001a710();
  if (DAT_10033140 != '\0') {
    __fcloseall();
    return;
  }
  return;
}



/* ==== __break @ 10018bc4 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bc4-10018bc4
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10018bc5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bc5-10018bc5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10018bc6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bc6-10018bc6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10018bc7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bc7-10018bc7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10018bc8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bc8-10018bc8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10018bc9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bc9-10018bc9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10018bca ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bca-10018bca
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10018bcb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bcb-10018bcb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10018bcc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bcc-10018bcc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10018bcd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bcd-10018bcd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10018bce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bce-10018bce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10018bcf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bcf-10018bcf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __fpmath @ 10018bd0 ==== 
 * signature: void __cdecl __fpmath(int param_1)
 * body: 10018bd0-10018be6
 * note: Library Function - Single Match  __fpmath  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_10018c00();
  DAT_100333e0 = __ms_p5_mp_test_fdiv();
  __setdefaultprecision();
  return;
}



/* ==== FUN_10018bf0 @ 10018bf0 ==== 
 * signature: undefined __stdcall FUN_10018bf0(void)
 * body: 10018bf0-10018bf0
 */

void FUN_10018bf0(void)

{
  return;
}



/* ==== FUN_10018c00 @ 10018c00 ==== 
 * signature: undefined __stdcall FUN_10018c00(void)
 * body: 10018c00-10018c37
 */

void FUN_10018c00(void)

{
  PTR___fptrap_10033454 = FUN_1001a8c0;
  PTR___fptrap_10033458 = FUN_1001a940;
  PTR___fptrap_1003345c = FUN_1001a850;
  PTR___fptrap_10033460 = FUN_1001a920;
  PTR___fptrap_10033450 = FUN_1001ace0;
  PTR___fptrap_10033464 = FUN_1001ace0;
  return;
}



/* ==== __ftol @ 10018c38 ==== 
 * signature: longlong __stdcall __ftol(void)
 * body: 10018c38-10018c5e
 * note: Library Function - Single Match  __ftol  Library: Visual Studio
 */

/* Library Function - Single Match
    __ftol
   
   Library: Visual Studio */

longlong __ftol(void)

{
  float10 in_ST0;
  
  return (longlong)ROUND(in_ST0);
}



/* ==== _fclose @ 10018c60 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 10018c60-10018ccf
 * note: Library Function - Single Match  _fclose  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 1998 Release */

int __cdecl _fclose(FILE *_File)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((_File->_flag & 0x40U) != 0) {
    _File->_flag = 0;
    return -1;
  }
  if ((_File->_flag & 0x83U) != 0) {
    iVar2 = __flush(_File);
    __freebuf(_File);
    iVar1 = __close(_File->_file);
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (_File->_tmpfname != (char *)0x0) {
      _free(_File->_tmpfname);
      _File->_tmpfname = (char *)0x0;
    }
  }
  _File->_flag = 0;
  return iVar2;
}



/* ==== FUN_10018cd0 @ 10018cd0 ==== 
 * signature: undefined __stdcall FUN_10018cd0(void)
 * body: 10018cd0-10018cfe
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_10018cd0(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &stack0x00000004;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x1000;
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}



/* ==== _sprintf @ 10018d00 ==== 
 * signature: int __cdecl _sprintf(char * _Dest, char * _Format, ...)
 * body: 10018d00-10018d66
 * note: Library Function - Single Match  _sprintf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _sprintf
   
   Library: Visual Studio 1998 Release */

int __cdecl _sprintf(char *_Dest,char *_Format,...)

{
  int iVar1;
  FILE local_20;
  
  local_20._flag = 0x42;
  local_20._base = _Dest;
  local_20._ptr = _Dest;
  local_20._cnt = 0x7fffffff;
  iVar1 = __output(&local_20,(byte *)_Format,(undefined4 *)&stack0x0000000c);
  local_20._cnt = local_20._cnt + -1;
  if (-1 < local_20._cnt) {
    *local_20._ptr = '\0';
    return iVar1;
  }
  __flsbuf(0,&local_20);
  return iVar1;
}



/* ==== _vsprintf @ 10018d70 ==== 
 * signature: int __cdecl _vsprintf(char * _Dest, char * _Format, va_list _Args)
 * body: 10018d70-10018dd6
 * note: Library Function - Single Match  _vsprintf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _vsprintf
   
   Library: Visual Studio 1998 Release */

int __cdecl _vsprintf(char *_Dest,char *_Format,va_list _Args)

{
  int iVar1;
  FILE local_20;
  
  local_20._flag = 0x42;
  local_20._base = _Dest;
  local_20._ptr = _Dest;
  local_20._cnt = 0x7fffffff;
  iVar1 = __output(&local_20,(byte *)_Format,(undefined4 *)_Args);
  local_20._cnt = local_20._cnt + -1;
  if (-1 < local_20._cnt) {
    *local_20._ptr = '\0';
    return iVar1;
  }
  __flsbuf(0,&local_20);
  return iVar1;
}



/* ==== _signal @ 10018de0 ==== 
 * signature: void __cdecl _signal(int param_1)
 * body: 10018de0-10018f0f
 * note: Library Function - Single Match  _signal  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _signal
   
   Library: Visual Studio 1998 Release */

void __cdecl _signal(int param_1)

{
  int *piVar1;
  uint uVar2;
  BOOL BVar3;
  int in_stack_00000008;
  
  if (in_stack_00000008 == 4) {
    _DAT_10033100 = 0x16;
    return;
  }
  if (in_stack_00000008 == 3) {
    _DAT_10033100 = 0x16;
    return;
  }
  if (param_1 != 2) {
    if (((param_1 != 0x15) && (param_1 != 0x16)) && (param_1 != 0xf)) {
      if (((param_1 != 8) && (param_1 != 4)) && (param_1 != 0xb)) {
        _DAT_10033100 = 0x16;
        return;
      }
      uVar2 = siglookup(param_1);
      if (uVar2 == 0) {
        _DAT_10033100 = 0x16;
        return;
      }
      if (*(int *)(uVar2 + 4) != param_1) {
        return;
      }
      do {
        *(int *)(uVar2 + 8) = in_stack_00000008;
        piVar1 = (int *)(uVar2 + 0x10);
        uVar2 = uVar2 + 0xc;
      } while (*piVar1 == param_1);
      return;
    }
    if ((param_1 != 2) && (param_1 != 0x15)) goto LAB_10018e7d;
  }
  if (DAT_10033400 == 0) {
    BVar3 = SetConsoleCtrlHandler(FUN_10018f40,1);
    if (BVar3 != 1) {
      _DAT_10033104 = GetLastError();
      _DAT_10033100 = 0x16;
      return;
    }
    DAT_10033400 = 1;
  }
LAB_10018e7d:
  switch(param_1) {
  case 2:
    DAT_100333f0 = in_stack_00000008;
    return;
  default:
    return;
  case 0xf:
    DAT_100333fc = in_stack_00000008;
    return;
  case 0x15:
    DAT_100333f4 = in_stack_00000008;
    return;
  case 0x16:
    DAT_100333f8 = in_stack_00000008;
    return;
  }
}



/* ==== FUN_10018f40 @ 10018f40 ==== 
 * signature: undefined4 __stdcall FUN_10018f40(int param_1)
 * body: 10018f40-10018f88
 */

undefined4 FUN_10018f40(int param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    puVar2 = &DAT_100333f0;
    uVar3 = 2;
    pcVar1 = DAT_100333f0;
  }
  else {
    puVar2 = &DAT_100333f4;
    uVar3 = 0x15;
    pcVar1 = DAT_100333f4;
  }
  if (pcVar1 == (code *)0x0) {
    return 0;
  }
  if (pcVar1 != (code *)0x1) {
    *puVar2 = 0;
    (*pcVar1)(uVar3);
  }
  return 1;
}



/* ==== siglookup @ 10018f90 ==== 
 * signature: uint __cdecl siglookup(int param_1)
 * body: 10018f90-10018fc0
 * note: Library Function - Single Match  _siglookup  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _siglookup
   
   Library: Visual Studio 1998 Release */

uint __cdecl siglookup(int param_1)

{
  undefined *puVar1;
  
  puVar1 = &DAT_10033478;
  do {
    if (*(int *)(puVar1 + 4) == param_1) break;
    puVar1 = puVar1 + 0xc;
  } while (puVar1 < &DAT_10033478 + DAT_100334f8 * 0xc);
  return -(uint)(*(int *)(puVar1 + 4) == param_1) & (uint)puVar1;
}



/* ==== __global_unwind2 @ 10018fc4 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 10018fc4-10018fe3
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x10018fdc,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_10018fe4 @ 10018fe4 ==== 
 * signature: undefined4 __cdecl FUN_10018fe4(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 10018fe4-10019005
 */

undefined4 __cdecl
FUN_10018fe4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 10019006 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 10019006-1001906d
 * note: Library Function - Single Match  __local_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_10018fe4;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_1001909a();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== FUN_1001906e @ 1001906e ==== 
 * signature: undefined4 __stdcall FUN_1001906e(void)
 * body: 1001906e-10019090
 */

undefined4 FUN_1001906e(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_10018fe4) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_10019091 @ 10019091 ==== 
 * signature: undefined __fastcall FUN_10019091(undefined4 param_1)
 * body: 10019091-10019099
 */

void __fastcall FUN_10019091(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_1003340c = param_1;
  DAT_10033408 = in_EAX;
  DAT_10033410 = unaff_EBP;
  return;
}



/* ==== FUN_1001909a @ 1001909a ==== 
 * signature: undefined __stdcall FUN_1001909a(void)
 * body: 1001909a-100190b1
 */

void FUN_1001909a(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_1003340c = *(undefined4 *)(unaff_EBP + 8);
  DAT_10033408 = in_EAX;
  DAT_10033410 = unaff_EBP;
  return;
}



/* ==== __clearfp @ 100190c0 ==== 
 * signature: uint __cdecl __clearfp(void)
 * body: 100190c0-100190d6
 * note: Library Function - Single Match  __clearfp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __clearfp
   
   Library: Visual Studio 1998 Release */

uint __cdecl __clearfp(void)

{
  uint uVar1;
  ushort in_FPUStatusWord;
  
  uVar1 = __abstract_sw(in_FPUStatusWord);
  return uVar1;
}



/* ==== __control87 @ 100190e0 ==== 
 * signature: uint __cdecl __control87(uint _NewValue, uint _Mask)
 * body: 100190e0-10019120
 * note: Library Function - Single Match  __control87  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __control87
   
   Library: Visual Studio 1998 Release */

uint __cdecl __control87(uint _NewValue,uint _Mask)

{
  uint uVar1;
  ushort in_FPUControlWord;
  
  uVar1 = __abstract_cw(in_FPUControlWord);
  __hw_cw();
  return ~_Mask & uVar1 | _NewValue & _Mask;
}



/* ==== __controlfp @ 10019130 ==== 
 * signature: uint __cdecl __controlfp(uint _NewValue, uint _Mask)
 * body: 10019130-10019147
 * note: Library Function - Single Match  __controlfp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __controlfp
   
   Library: Visual Studio 1998 Release */

uint __cdecl __controlfp(uint _NewValue,uint _Mask)

{
  uint uVar1;
  
  uVar1 = __control87(_NewValue,_Mask & 0xfff7ffff);
  return uVar1;
}



/* ==== __abstract_cw @ 10019150 ==== 
 * signature: uint __cdecl __abstract_cw(ushort param_1)
 * body: 10019150-100191f0
 * note: Library Function - Single Match  __abstract_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __abstract_cw
   
   Library: Visual Studio 1998 Release */

uint __cdecl __abstract_cw(ushort param_1)

{
  uint uVar1;
  ushort uVar2;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 0x10;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 0x10) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x80000;
  }
  uVar2 = param_1 & 0xc00;
  if (uVar2 == 0x400) {
    uVar1 = uVar1 | 0x100;
  }
  else if (uVar2 == 0x800) {
    uVar1 = uVar1 | 0x200;
  }
  else if (uVar2 == 0xc00) {
    uVar1 = uVar1 | 0x300;
  }
  if ((param_1 & 0x300) == 0) {
    uVar1 = uVar1 | 0x20000;
  }
  else if ((param_1 & 0x300) == 0x200) {
    uVar1 = uVar1 | 0x10000;
  }
  if ((param_1 & 0x1000) != 0) {
    uVar1 = uVar1 | 0x40000;
  }
  return uVar1;
}



/* ==== __hw_cw @ 10019200 ==== 
 * signature: undefined __stdcall __hw_cw(void)
 * body: 10019200-1001928c
 * note: Library Function - Single Match  __hw_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __hw_cw
   
   Library: Visual Studio 1998 Release */

void __hw_cw(void)

{
  return;
}



/* ==== __abstract_sw @ 10019290 ==== 
 * signature: uint __cdecl __abstract_sw(ushort param_1)
 * body: 10019290-100192cb
 * note: Library Function - Single Match  __abstract_sw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __abstract_sw
   
   Library: Visual Studio 1998 Release */

uint __cdecl __abstract_sw(ushort param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 0x10;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 0x10) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x80000;
  }
  return uVar1;
}



/* ==== FUN_100192d4 @ 100192d4 ==== 
 * signature: undefined4 __cdecl FUN_100192d4(int param_1, PVOID param_2, undefined4 param_3)
 * body: 100192d4-10019390
 */

undefined4 __cdecl FUN_100192d4(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_c;
  undefined4 local_8;
  
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 6) == 0) {
    local_c = param_1;
    local_8 = param_3;
    *(int **)((int)param_2 + -4) = &local_c;
    iVar1 = *(int *)((int)param_2 + 8);
    for (iVar3 = *(int *)((int)param_2 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_2 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_2 + 8);
          __global_unwind2(param_2);
          puVar2 = (undefined1 *)((int)param_2 + 0x10);
          __local_unwind2((int)param_2,iVar3);
          FUN_1001909a();
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + extraout_ECX * 4);
          (**(code **)(iVar1 + 8 + extraout_ECX * 4))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    __local_unwind2((int)param_2,-1);
  }
  return 1;
}



/* ==== FUN_10019391 @ 10019391 ==== 
 * signature: undefined __stdcall FUN_10019391(int param_1)
 * body: 10019391-100193ab
 */

void FUN_10019391(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== _printf @ 100193b0 ==== 
 * signature: int __cdecl _printf(char * _Format, ...)
 * body: 100193b0-100193ec
 * note: Library Function - Single Match  _printf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _printf
   
   Library: Visual Studio 1998 Release */

int __cdecl _printf(char *_Format,...)

{
  int _Flag;
  int iVar1;
  
  _Flag = __stbuf((FILE *)&DAT_10033170);
  iVar1 = __output((FILE *)&DAT_10033170,(byte *)_Format,(undefined4 *)&stack0x00000008);
  __ftbuf(_Flag,(FILE *)&DAT_10033170);
  return iVar1;
}



/* ==== FUN_100193f0 @ 100193f0 ==== 
 * signature: undefined __cdecl FUN_100193f0(uint param_1, int param_2, uint param_3, int param_4)
 * body: 100193f0-100193f9
 */

void __cdecl FUN_100193f0(uint param_1,int param_2,uint param_3,int param_4)

{
  __ctrandisp2(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100193fa @ 100193fa ==== 
 * signature: undefined __cdecl FUN_100193fa(uint param_1, int param_2)
 * body: 100193fa-10019403
 */

void __cdecl FUN_100193fa(uint param_1,int param_2)

{
  __ctrandisp1(param_1,param_2);
  return;
}



/* ==== FUN_10019404 @ 10019404 ==== 
 * signature: undefined __cdecl FUN_10019404(uint param_1, int param_2)
 * body: 10019404-1001940a
 */

void __cdecl FUN_10019404(uint param_1,int param_2)

{
  __ctrandisp1(param_1,param_2);
  return;
}



/* ==== FUN_1001940b @ 1001940b ==== 
 * signature: undefined __cdecl FUN_1001940b(uint param_1, int param_2)
 * body: 1001940b-10019411
 */

void __cdecl FUN_1001940b(uint param_1,int param_2)

{
  __ctrandisp1(param_1,param_2);
  return;
}



/* ==== FUN_10019412 @ 10019412 ==== 
 * signature: undefined __fastcall FUN_10019412(undefined4 param_1)
 * body: 10019412-1001941b
 */

void __fastcall FUN_10019412(undefined4 param_1)

{
  __cintrindisp2(param_1,0x10033554);
  return;
}



/* ==== FUN_1001941c @ 1001941c ==== 
 * signature: undefined __fastcall FUN_1001941c(undefined4 param_1)
 * body: 1001941c-10019425
 */

void __fastcall FUN_1001941c(undefined4 param_1)

{
  __cintrindisp1(param_1,0x100335c4);
  return;
}



/* ==== FUN_10019426 @ 10019426 ==== 
 * signature: undefined __fastcall FUN_10019426(undefined4 param_1)
 * body: 10019426-1001942c
 */

void __fastcall FUN_10019426(undefined4 param_1)

{
  __cintrindisp1(param_1,0x100335a4);
  return;
}



/* ==== FUN_1001942d @ 1001942d ==== 
 * signature: undefined __fastcall FUN_1001942d(undefined4 param_1)
 * body: 1001942d-10019433
 */

void __fastcall FUN_1001942d(undefined4 param_1)

{
  __cintrindisp1(param_1,0x100335e4);
  return;
}



/* ==== __break @ 10019434 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10019434-10019434
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10019435 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10019435-10019435
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10019436 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10019436-10019436
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10019437 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10019437-10019437
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10019438 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10019438-10019438
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10019439 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10019439-10019439
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001943a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001943a-1001943a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001943b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001943b-1001943b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001943c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001943c-1001943c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001943d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001943d-1001943d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001943e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001943e-1001943e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001943f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001943f-1001943f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _malloc @ 10019440 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 10019440-10019453
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_10033610);
  return pvVar1;
}



/* ==== __nh_malloc @ 10019460 ==== 
 * signature: void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
 * body: 10019460-100194a9
 * note: Library Function - Single Match  __nh_malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __nh_malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl __nh_malloc(size_t _Size,int _NhFlag)

{
  void *pvVar1;
  int iVar2;
  
  if (0xffffffe0 < _Size) {
    return (void *)0x0;
  }
  if (_Size == 0) {
    _Size = 1;
  }
  do {
    pvVar1 = (void *)0x0;
    if (_Size < 0xffffffe1) {
      pvVar1 = __heap_alloc(_Size);
    }
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    if (_NhFlag == 0) {
      return (void *)0x0;
    }
    iVar2 = __callnewh(_Size);
  } while (iVar2 != 0);
  return (void *)0x0;
}



/* ==== __heap_alloc @ 100194b0 ==== 
 * signature: void * __cdecl __heap_alloc(size_t _Size)
 * body: 100194b0-100194e5
 * note: Library Function - Single Match  __heap_alloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  undefined *puVar1;
  LPVOID pvVar2;
  uint dwBytes;
  
  dwBytes = _Size + 0xf & 0xfffffff0;
  if ((dwBytes <= DAT_10033e34) &&
     (puVar1 = ___sbh_alloc_block(_Size + 0xf >> 4), puVar1 != (undefined *)0x0)) {
    return puVar1;
  }
  pvVar2 = HeapAlloc(DAT_100777f0,0,dwBytes);
  return pvVar2;
}



/* ==== _free @ 100194f0 ==== 
 * signature: void __cdecl _free(void * _Memory)
 * body: 100194f0-1001953e
 * note: Library Function - Single Match  _free  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _free
   
   Library: Visual Studio 1998 Release */

void __cdecl _free(void *_Memory)

{
  char *pcVar1;
  uint local_8;
  int local_4;
  
  if (_Memory != (void *)0x0) {
    pcVar1 = (char *)___sbh_find_block(_Memory,&local_4,&local_8);
    if (pcVar1 != (char *)0x0) {
      ___sbh_free_block(local_4,local_8,pcVar1);
      return;
    }
    HeapFree(DAT_100777f0,0,_Memory);
  }
  return;
}



/* ==== __CRT_INIT@12 @ 10019540 ==== 
 * signature: undefined4 __stdcall __CRT_INIT@12(undefined4 param_1, int param_2)
 * body: 10019540-10019666
 * note: Library Function - Single Match  __CRT_INIT@12  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __CRT_INIT@12
   
   Library: Visual Studio 1998 Release */

undefined4 __CRT_INIT_12(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_1003310c = GetVersion();
    if (DAT_10033434 == 0) {
      if (((char)DAT_1003310c == '\x03') && ((DAT_1003310c & 0x80000000) != 0)) {
        FUN_1001c420(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_1001c420(1);
        }
      }
    }
    iVar2 = __heap_init();
    if (iVar2 == 0) {
      return 0;
    }
    _DAT_10033118 = DAT_1003310c >> 8 & 0xff;
    _DAT_10033114 = DAT_1003310c & 0xff;
    _DAT_10033110 = _DAT_10033114 * 0x100 + _DAT_10033118;
    DAT_1003310c = DAT_1003310c >> 0x10;
    DAT_10077904 = GetCommandLineA();
    DAT_10033424 = ___crtGetEnvironmentStringsA();
    if ((DAT_10077904 == (LPSTR)0x0) || (DAT_10033424 == (LPVOID)0x0)) {
      __heap_term();
      return 0;
    }
    __ioinit();
    ___initmbctable();
    __setargv();
    __setenvp();
    __cinit(unaff_retaddr);
    DAT_10033420 = DAT_10033420 + 1;
  }
  else if (param_2 == 0) {
    if (0 < DAT_10033420) {
      DAT_10033420 = DAT_10033420 + -1;
      if (DAT_10033144 == 0) {
        __cexit();
      }
      __ioterm();
      __heap_term();
      return 1;
    }
    return 0;
  }
  return 1;
}



/* ==== entry @ 10019670 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10019670-1001972e
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if ((param_2 == 0) && (DAT_10033420 == 0)) {
    return 0;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10077908 != (code *)0x0) {
      iVar1 = (*DAT_10077908)(param_1,param_2,param_3);
    }
    if ((iVar1 == 0) || (iVar1 = __CRT_INIT_12(param_1,param_2), iVar1 == 0)) {
      return 0;
    }
  }
  iVar1 = FUN_10006880(param_1);
  if ((param_2 == 1) && (iVar1 == 0)) {
    __CRT_INIT_12(param_1,0);
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = __CRT_INIT_12(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10077908 != (code *)0x0)) {
      iVar1 = (*DAT_10077908)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 10019730 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10019730-10019767
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10033430 == 1) || ((DAT_10033430 == 0 && (DAT_10033434 == 1)))) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_1003342c)(0xff);
  return;
}



/* ==== __stbuf @ 10019770 ==== 
 * signature: int __cdecl __stbuf(FILE * _File)
 * body: 10019770-10019801
 * note: Library Function - Single Match  __stbuf  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __stbuf
   
   Library: Visual Studio 1998 Release */

int __cdecl __stbuf(FILE *_File)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  
  iVar3 = __isatty(_File->_file);
  if (iVar3 == 0) {
    return 0;
  }
  if (_File == (FILE *)&DAT_10033170) {
    iVar3 = 0;
  }
  else {
    if (_File != (FILE *)&DAT_10033190) {
      return 0;
    }
    iVar3 = 1;
  }
  _DAT_100333d0 = _DAT_100333d0 + 1;
  if ((_File->_flag & 0x10cU) != 0) {
    return 0;
  }
  piVar1 = &DAT_10033438 + iVar3;
  if (*piVar1 == 0) {
    pvVar4 = _malloc(0x1000);
    *piVar1 = (int)pvVar4;
    if (pvVar4 == (void *)0x0) {
      return 0;
    }
  }
  pcVar2 = (char *)*piVar1;
  _File->_base = pcVar2;
  _File->_ptr = pcVar2;
  _File->_bufsiz = 0x1000;
  _File->_cnt = 0x1000;
  _File->_flag = _File->_flag | 0x1102;
  return 1;
}



/* ==== __ftbuf @ 10019810 ==== 
 * signature: void __cdecl __ftbuf(int _Flag, FILE * _File)
 * body: 10019810-10019858
 * note: Library Function - Single Match  __ftbuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ftbuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __ftbuf(int _Flag,FILE *_File)

{
  if (_Flag == 0) {
    if ((_File->_flag & 0x1000) != 0) {
      __flush(_File);
    }
  }
  else if ((_File->_flag & 0x1000) != 0) {
    __flush(_File);
    _File->_flag = _File->_flag & 0xffffeeff;
    _File->_bufsiz = 0;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
    return;
  }
  return;
}



/* ==== __output @ 10019860 ==== 
 * signature: int __cdecl __output(FILE * param_1, byte * param_2, undefined4 * param_3)
 * body: 10019860-1001a0f6
 * note: Library Function - Single Match  __output  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __output
   
   Library: Visual Studio 1998 Release */

int __cdecl __output(FILE *param_1,byte *param_2,undefined4 *param_3)

{
  char cVar1;
  byte *pbVar2;
  wchar_t wVar3;
  uint uVar4;
  undefined1 *puVar5;
  short *psVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  byte bVar10;
  undefined1 *puVar11;
  wchar_t *pwVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  char *pcVar15;
  undefined8 uVar16;
  char local_246;
  char local_245;
  char local_244 [4];
  wchar_t *local_240;
  undefined8 local_23c;
  int local_234;
  undefined8 local_230;
  int local_228;
  int local_224;
  int local_220;
  int local_21c;
  uint local_218;
  int local_214;
  int local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined1 uStack_1;
  
  local_234 = 0;
  bVar10 = *param_2;
  local_21c = 0;
  pbVar2 = param_2;
  puVar5 = local_200;
  puVar14 = local_200;
  puVar11 = local_200;
  do {
    if ((bVar10 == 0) || (param_2 = pbVar2 + 1, local_234 < 0)) {
      return local_234;
    }
    if (((char)bVar10 < ' ') || ('x' < (char)bVar10)) {
      uVar4 = 0;
    }
    else {
      uVar4 = (byte)"kernel32.dll"[(char)bVar10 + 8] & 0xf;
    }
    local_21c = (int)((char)(&DAT_10021798)[uVar4 * 8 + local_21c] >> 4);
    switch(local_21c) {
    case 0:
switchD_100198e5_caseD_0:
      local_220 = 0;
      if ((PTR_DAT_100340f0[(uint)bVar10 * 2 + 1] & 0x80) != 0) {
        write_char((int)(char)bVar10,param_1,&local_234);
        bVar10 = *param_2;
        param_2 = pbVar2 + 2;
      }
      write_char((int)(char)bVar10,param_1,&local_234);
      break;
    case 1:
      local_20c = 0;
      puVar14 = (undefined1 *)0x0;
      puVar5 = (undefined1 *)0xffffffff;
      local_210 = 0;
      local_228 = 0;
      local_224 = 0;
      local_220 = 0;
      break;
    case 2:
      switch(bVar10) {
      case 0x20:
        puVar14 = (undefined1 *)((uint)puVar14 | 2);
        break;
      case 0x23:
        puVar14 = (undefined1 *)((uint)puVar14 | 0x80);
        break;
      case 0x2b:
        puVar14 = (undefined1 *)((uint)puVar14 | 1);
        break;
      case 0x2d:
        puVar14 = (undefined1 *)((uint)puVar14 | 4);
        break;
      case 0x30:
        puVar14 = (undefined1 *)((uint)puVar14 | 8);
      }
      break;
    case 3:
      if (bVar10 == 0x2a) {
        local_228 = get_int_arg((int *)&param_3);
        if (local_228 < 0) {
          local_228 = -local_228;
          puVar14 = (undefined1 *)((uint)puVar14 | 4);
        }
      }
      else {
        local_228 = (char)bVar10 + -0x30 + local_228 * 10;
      }
      break;
    case 4:
      puVar5 = (undefined1 *)0x0;
      break;
    case 5:
      if (bVar10 == 0x2a) {
        puVar5 = (undefined1 *)get_int_arg((int *)&param_3);
        if ((int)puVar5 < 0) {
          puVar5 = (undefined1 *)0xffffffff;
        }
      }
      else {
        puVar5 = (undefined1 *)((char)bVar10 + -0x30 + (int)puVar5 * 10);
      }
      break;
    case 6:
      switch(bVar10) {
      case 0x49:
        if ((*param_2 != 0x36) || (pbVar2[2] != 0x34)) {
          local_21c = 0;
          goto switchD_100198e5_caseD_0;
        }
        param_2 = pbVar2 + 3;
        puVar14 = (undefined1 *)((uint)puVar14 | 0x8000);
        break;
      case 0x68:
        puVar14 = (undefined1 *)((uint)puVar14 | 0x20);
        break;
      case 0x6c:
        puVar14 = (undefined1 *)((uint)puVar14 | 0x10);
        break;
      case 0x77:
        puVar14 = (undefined1 *)((uint)puVar14 | 0x800);
      }
      break;
    case 7:
      pwVar12 = local_240;
      puVar13 = puVar5;
      switch(bVar10) {
      case 0x43:
        if (((uint)puVar14 & 0x830) == 0) {
          puVar14 = (undefined1 *)((uint)puVar14 | 0x800);
        }
      case 99:
        if (((uint)puVar14 & 0x810) == 0) {
          puVar11 = (undefined1 *)0x1;
          uVar8 = get_int_arg((int *)&param_3);
          local_200 = (undefined1 *)CONCAT31(local_200._1_3_,(char)uVar8);
        }
        else {
          wVar3 = get_short_arg(&param_3);
          puVar11 = (undefined1 *)_wctomb((char *)&local_200,wVar3);
          if ((int)puVar11 < 0) {
            local_210 = 1;
          }
        }
        pwVar12 = (wchar_t *)&local_200;
        break;
      case 0x45:
      case 0x47:
        local_20c = 1;
        bVar10 = bVar10 + 0x20;
      case 0x65:
      case 0x66:
      case 0x67:
        puVar13 = (undefined1 *)((uint)puVar14 | 0x40);
        local_240 = (wchar_t *)&local_200;
        if ((int)puVar5 < 0) {
          puVar5 = (undefined1 *)0x6;
        }
        else if ((puVar5 == (undefined1 *)0x0) && (bVar10 == 0x67)) {
          puVar5 = (undefined1 *)0x1;
        }
        local_208 = *param_3;
        local_204 = param_3[1];
        param_3 = param_3 + 2;
        (*(code *)PTR___fptrap_10033450)(&local_208,&local_200,(int)(char)bVar10,puVar5,local_20c);
        if ((((uint)puVar14 & 0x80) != 0) && (puVar5 == (undefined1 *)0x0)) {
          (*(code *)PTR___fptrap_1003345c)(&local_200);
        }
        if ((bVar10 == 0x67) && (((uint)puVar14 & 0x80) == 0)) {
          (*(code *)PTR___fptrap_10033454)(&local_200);
        }
        if ((char)local_200 == '-') {
          puVar13 = (undefined1 *)((uint)puVar14 | 0x140);
          local_240 = (wchar_t *)((int)&local_200 + 1);
        }
        uVar4 = 0xffffffff;
        pwVar12 = local_240;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          wVar3 = *pwVar12;
          pwVar12 = (wchar_t *)((int)pwVar12 + 1);
        } while ((char)wVar3 != '\0');
        puVar11 = (undefined1 *)(~uVar4 - 1);
        puVar14 = puVar13;
        pwVar12 = local_240;
        break;
      case 0x53:
        if (((uint)puVar14 & 0x830) == 0) {
          puVar14 = (undefined1 *)((uint)puVar14 | 0x800);
        }
      case 0x73:
        puVar11 = (undefined1 *)0x7fffffff;
        if (puVar5 != (undefined1 *)0xffffffff) {
          puVar11 = puVar5;
        }
        local_240 = (wchar_t *)get_int_arg((int *)&param_3);
        if (((uint)puVar14 & 0x810) == 0) {
          pwVar12 = local_240;
          if (local_240 == (wchar_t *)0x0) {
            local_240 = (wchar_t *)PTR_DAT_10033440;
            pwVar12 = (wchar_t *)PTR_DAT_10033440;
          }
          for (; (puVar11 != (undefined1 *)0x0 && (puVar11 = puVar11 + -1, (char)*pwVar12 != '\0'));
              pwVar12 = (wchar_t *)((int)pwVar12 + 1)) {
          }
          puVar11 = (undefined1 *)((int)pwVar12 - (int)local_240);
          pwVar12 = local_240;
        }
        else {
          if (local_240 == (wchar_t *)0x0) {
            local_240 = (wchar_t *)PTR_DAT_10033444;
          }
          local_220 = 1;
          for (pwVar12 = local_240;
              (puVar11 != (undefined1 *)0x0 && (puVar11 = puVar11 + -1, *pwVar12 != L'\0'));
              pwVar12 = pwVar12 + 1) {
          }
          puVar11 = (undefined1 *)((int)pwVar12 - (int)local_240 >> 1);
          pwVar12 = local_240;
        }
        break;
      case 0x5a:
        psVar6 = (short *)get_int_arg((int *)&param_3);
        if ((psVar6 == (short *)0x0) ||
           (pwVar12 = *(wchar_t **)(psVar6 + 2), pwVar12 == (wchar_t *)0x0)) {
          uVar4 = 0xffffffff;
          local_240 = (wchar_t *)PTR_DAT_10033440;
          pcVar15 = PTR_DAT_10033440;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar15;
            pcVar15 = pcVar15 + 1;
          } while (cVar1 != '\0');
          puVar11 = (undefined1 *)(~uVar4 - 1);
          pwVar12 = local_240;
        }
        else if (((uint)puVar14 & 0x800) == 0) {
          local_220 = 0;
          puVar11 = (undefined1 *)(int)*psVar6;
        }
        else {
          local_220 = 1;
          puVar11 = (undefined1 *)((uint)(int)*psVar6 >> 1);
        }
        break;
      case 100:
      case 0x69:
        local_218 = 10;
        puVar14 = (undefined1 *)((uint)puVar14 | 0x40);
        goto LAB_10019cc7;
      case 0x6e:
        piVar7 = (int *)get_int_arg((int *)&param_3);
        if (((uint)puVar14 & 0x20) == 0) {
          *piVar7 = local_234;
        }
        else {
          *(short *)piVar7 = (short)local_234;
        }
        local_210 = 1;
        pwVar12 = local_240;
        break;
      case 0x6f:
        local_218 = 8;
        if (((uint)puVar14 & 0x80) != 0) {
          puVar14 = (undefined1 *)((uint)puVar14 | 0x200);
        }
        goto LAB_10019cc7;
      case 0x70:
        puVar5 = (undefined1 *)0x8;
      case 0x58:
        local_214 = 7;
        goto LAB_10019ca0;
      case 0x75:
        local_218 = 10;
        goto LAB_10019cc7;
      case 0x78:
        local_214 = 0x27;
LAB_10019ca0:
        local_218 = 0x10;
        puVar13 = puVar5;
        if (((uint)puVar14 & 0x80) != 0) {
          local_246 = '0';
          local_224 = 2;
          local_245 = (char)local_214 + 'Q';
        }
LAB_10019cc7:
        if (((uint)puVar14 & 0x8000) == 0) {
          if (((uint)puVar14 & 0x20) == 0) {
            if (((uint)puVar14 & 0x40) == 0) {
              uVar4 = get_int_arg((int *)&param_3);
              goto LAB_10019d66;
            }
            iVar9 = get_int_arg((int *)&param_3);
            local_23c = (ulonglong)iVar9;
          }
          else if (((uint)puVar14 & 0x40) == 0) {
            uVar4 = get_int_arg((int *)&param_3);
            uVar4 = uVar4 & 0xffff;
LAB_10019d66:
            local_23c = (ulonglong)uVar4;
          }
          else {
            uVar8 = get_int_arg((int *)&param_3);
            local_23c = (ulonglong)(int)(short)uVar8;
          }
        }
        else {
          local_23c = get_int64_arg((int *)&param_3);
        }
        if (((((uint)puVar14 & 0x40) == 0) || (0 < local_23c._4_4_)) || (-1 < (longlong)local_23c))
        {
          local_230 = local_23c;
        }
        else {
          puVar14 = (undefined1 *)((uint)puVar14 | 0x100);
          local_230 = CONCAT44(-(local_23c._4_4_ + (uint)((uint)local_23c != 0)),-(uint)local_23c);
        }
        if (((uint)puVar14 & 0x8000) == 0) {
          local_230 = local_230 & 0xffffffff;
        }
        if ((int)puVar13 < 0) {
          puVar13 = (undefined1 *)0x1;
        }
        else {
          puVar14 = (undefined1 *)((uint)puVar14 & 0xfffffff7);
        }
        pwVar12 = (wchar_t *)register0x00000010;
        if ((local_230._4_4_ == 0) && ((uint)local_230 == 0)) {
          local_224 = 0;
        }
        while( true ) {
          local_240 = (wchar_t *)((int)pwVar12 + -1);
          puVar5 = puVar13 + -1;
          if ((((int)puVar13 < 1) && (local_230._4_4_ == 0)) && ((uint)local_230 == 0)) break;
          uVar4 = (int)local_218 >> 0x1f;
          local_23c = (ulonglong)(int)local_218;
          uVar16 = __aullrem((uint)local_230,local_230._4_4_,local_218,uVar4);
          iVar9 = (int)uVar16 + 0x30;
          local_230 = __aulldiv((uint)local_230,local_230._4_4_,(uint)local_23c,uVar4);
          if (0x39 < iVar9) {
            iVar9 = iVar9 + local_214;
          }
          *(char *)local_240 = (char)iVar9;
          puVar13 = puVar5;
          pwVar12 = local_240;
        }
        puVar11 = &uStack_1 + -(int)local_240;
        if ((((uint)puVar14 & 0x200) != 0) &&
           (((char)*pwVar12 != '0' || (puVar11 == (undefined1 *)0x0)))) {
          puVar11 = &stack0x00000000 + -(int)local_240;
          *(char *)local_240 = '0';
          pwVar12 = local_240;
        }
      }
      local_240 = pwVar12;
      if (local_210 == 0) {
        if (((uint)puVar14 & 0x40) != 0) {
          if (((uint)puVar14 & 0x100) == 0) {
            if (((uint)puVar14 & 1) == 0) {
              if (((uint)puVar14 & 2) == 0) goto LAB_10019fd9;
              local_246 = ' ';
            }
            else {
              local_246 = '+';
            }
          }
          else {
            local_246 = '-';
          }
          local_224 = 1;
        }
LAB_10019fd9:
        iVar9 = (local_228 - (int)puVar11) - local_224;
        local_230 = CONCAT44(local_230._4_4_,iVar9);
        if (((uint)puVar14 & 0xc) == 0) {
          write_multi_char(0x20,iVar9,param_1,&local_234);
        }
        write_string(&local_246,local_224,param_1,&local_234);
        if ((((uint)puVar14 & 8) != 0) && (((uint)puVar14 & 4) == 0)) {
          write_multi_char(0x30,(uint)local_230,param_1,&local_234);
        }
        if ((local_220 == 0) || ((int)puVar11 < 1)) {
          write_string((char *)local_240,(int)puVar11,param_1,&local_234);
        }
        else {
          local_23c = CONCAT44(local_23c._4_4_,puVar11 + -1);
          pwVar12 = local_240;
          do {
            wVar3 = *pwVar12;
            pwVar12 = pwVar12 + 1;
            iVar9 = _wctomb(local_244,wVar3);
            if (iVar9 < 1) break;
            write_string(local_244,iVar9,param_1,&local_234);
            iVar9 = (uint)local_23c;
            local_23c = CONCAT44(local_23c._4_4_,(uint)local_23c + -1);
          } while (iVar9 != 0);
        }
        if (((uint)puVar14 & 4) != 0) {
          write_multi_char(0x20,(uint)local_230,param_1,&local_234);
        }
      }
    }
    bVar10 = *param_2;
    pbVar2 = param_2;
  } while( true );
}



/* ==== FUN_1001a141 @ 1001a141 ==== 
 * signature: undefined __fastcall FUN_1001a141(undefined4 param_1, byte * param_2)
 * body: 1001a141-1001a143
 */

/* WARNING: Instruction at (ram,0x1001a152) overlaps instruction at (ram,0x1001a151)
    */
/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_1001a141(undefined4 param_1,byte *param_2)

{
  char *pcVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  code *pcVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  byte bVar9;
  int *in_EAX;
  undefined3 uVar16;
  int iVar10;
  int *piVar11;
  uint *puVar12;
  uint *puVar15;
  byte bVar17;
  byte *extraout_ECX;
  byte bVar18;
  uint *unaff_EBX;
  undefined2 in_ES;
  undefined2 in_CS;
  bool bVar19;
  bool bVar20;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar21;
  int iStack_4;
  uint uVar13;
  byte *pbVar14;
  
  while( true ) {
    *(uint *)(param_2 + -0x654aefff) = *(uint *)(param_2 + -0x654aefff) | (uint)unaff_EBX;
    *in_EAX = (int)(param_2 + *in_EAX);
    iStack_4 = CONCAT22(iStack_4._2_2_,in_CS);
    in_CS = 0x1001;
    uVar21 = func_0x9a8e1001();
    pcVar1 = (char *)((int)&iStack_4 + (int)uVar21);
    cVar7 = (char)uVar21;
    *pcVar1 = *pcVar1 + cVar7;
    uVar16 = (undefined3)((ulonglong)uVar21 >> 8);
    iVar10 = CONCAT31(uVar16,cVar7 + '8');
    piVar11 = (int *)((int)&iStack_4 + iVar10);
    *piVar11 = *piVar11 + iVar10;
    param_2 = (byte *)((int)((ulonglong)uVar21 >> 0x20) +
                      *(int *)(CONCAT31(uVar16,cVar7 + 'N') + 0x10019ae5));
    piVar11 = (int *)(CONCAT31(uVar16,cVar7 + 'N') ^ 0x9b);
    *piVar11 = (int)(param_2 + *piVar11);
    puVar15 = (uint *)(CONCAT31(uVar16,(char)piVar11) ^ 0x9b);
    *puVar15 = (uint)(param_2 + *puVar15);
    uVar13 = *puVar15;
    uVar3 = *puVar15;
    *puVar15 = (uint)(param_2 + *puVar15);
    puVar12 = (uint *)(int)(short)puVar15;
    *(uint *)(iStack_4 + -4) =
         (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY4(uVar3,(int)param_2) * 0x800 |
         (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)*puVar15 < 0) * 0x80 |
         (uint)(*puVar15 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
         (uint)((POPCOUNT(*puVar15 & 0xff) & 1U) == 0) * 4 | (uint)CARRY4(uVar13,(uint)param_2) |
         (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000
         | (uint)(in_AC & 1) * 0x40000;
    uVar13 = *puVar12;
    *puVar12 = (uint)(param_2 + *puVar12);
    bVar17 = (byte)extraout_ECX;
    bVar6 = (bVar17 & 0x1f) % 9;
    bVar4 = *(byte *)((int)unaff_EBX + -0x650cefff);
    *(byte *)((int)unaff_EBX + -0x650cefff) =
         (byte)(CONCAT11(CARRY4(uVar13,(uint)param_2),bVar4) >> bVar6) | bVar4 << 9 - bVar6;
    uVar13 = *puVar12;
    uVar3 = *puVar12;
    *puVar12 = (uint)(param_2 + *puVar12);
    *(uint *)(iStack_4 + -8) =
         (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY4(uVar3,(int)param_2) * 0x800 |
         (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)*puVar12 < 0) * 0x80 |
         (uint)(*puVar12 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
         (uint)((POPCOUNT(*puVar12 & 0xff) & 1U) == 0) * 4 | (uint)CARRY4(uVar13,(uint)param_2) |
         (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000
         | (uint)(in_AC & 1) * 0x40000;
    *puVar12 = (uint)(param_2 + *puVar12);
    bVar19 = 9 < ((byte)puVar15 & 0xf);
    bVar4 = bVar19 | in_AF;
    cVar7 = (char)((ulonglong)uVar21 >> 8);
    uVar13 = CONCAT31((int3)cVar7,(byte)puVar15 + bVar4 * -6) & 0xffffff0f;
    cVar8 = (char)uVar13;
    puVar15 = (uint *)CONCAT22((short)(uVar13 >> 0x10),CONCAT11(cVar7 - bVar4,cVar8));
    uVar13 = *puVar15;
    uVar3 = *puVar15;
    *puVar15 = (uint)(param_2 + *puVar15);
    *(uint *)(iStack_4 + -0xc) =
         (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY4(uVar3,(int)param_2) * 0x800 |
         (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)*puVar15 < 0) * 0x80 |
         (uint)(*puVar15 == 0) * 0x40 | (uint)(bVar19 | in_AF & 1) * 0x10 |
         (uint)((POPCOUNT(*puVar15 & 0xff) & 1U) == 0) * 4 | (uint)CARRY4(uVar13,(uint)param_2) |
         (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000
         | (uint)(in_AC & 1) * 0x40000;
    *puVar15 = (uint)(param_2 + *puVar15);
    unaff_EBX = (uint *)((int)unaff_EBX + -1);
    *puVar15 = (uint)(param_2 + *puVar15);
    if ((POPCOUNT(*puVar15 & 0xff) & 1U) == 0) break;
    *puVar15 = (uint)(param_2 + *puVar15);
    in_EAX = (int *)CONCAT31((int3)((uint)puVar15 >> 8),cVar8 + '=');
    in_AF = bVar4;
  }
  uVar13 = *puVar15;
  uVar3 = *puVar15;
  *puVar15 = (uint)(param_2 + *puVar15);
  *(uint *)(iStack_4 + -0x14) =
       (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY4(uVar3,(int)param_2) * 0x800 |
       (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)*puVar15 < 0) * 0x80 |
       (uint)(*puVar15 == 0) * 0x40 | (uint)(bVar19 | in_AF & 1) * 0x10 |
       (uint)((POPCOUNT(*puVar15 & 0xff) & 1U) == 0) * 4 | (uint)CARRY4(uVar13,(uint)param_2) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  *unaff_EBX = (uint)(param_2 + *unaff_EBX);
  *(undefined4 *)(iStack_4 + -0x18) = 0xffffff9b;
  uVar13 = *unaff_EBX;
  uVar3 = *unaff_EBX;
  *unaff_EBX = (uint)(param_2 + *unaff_EBX);
  uVar16 = (undefined3)((uint)unaff_EBX >> 8);
  bVar9 = in((short)param_2);
  pbVar14 = (byte *)CONCAT31(uVar16,bVar9);
  *(uint *)(iStack_4 + -0x1c) =
       (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY4(uVar3,(int)param_2) * 0x800 |
       (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)*unaff_EBX < 0) * 0x80 |
       (uint)(*unaff_EBX == 0) * 0x40 | (uint)(bVar19 | in_AF & 1) * 0x10 |
       (uint)((POPCOUNT(*unaff_EBX & 0xff) & 1U) == 0) * 4 | (uint)CARRY4(uVar13,(uint)param_2) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  *(byte **)pbVar14 = param_2 + *(int *)pbVar14;
  pbVar2 = extraout_ECX + 0x19f9310 + (int)pbVar14;
  bVar4 = *pbVar2;
  *pbVar2 = -*pbVar2;
  bVar19 = CARRY1(*pbVar14,bVar9) || CARRY1(*pbVar14 + bVar9,bVar4 != 0);
  *pbVar14 = *pbVar14 + bVar9 + (bVar4 != 0);
  bVar20 = CARRY1(*extraout_ECX,bVar9) || CARRY1(*extraout_ECX + bVar9,bVar19);
  *extraout_ECX = *extraout_ECX + bVar9 + bVar19;
  bVar19 = CARRY1(*param_2,bVar9) || CARRY1(*param_2 + bVar9,bVar20);
  *param_2 = *param_2 + bVar9 + bVar20;
  bVar18 = (byte)param_2;
  bVar20 = CARRY1(*pbVar14,bVar18) || CARRY1(*pbVar14 + bVar18,bVar19);
  *pbVar14 = *pbVar14 + bVar18 + bVar19;
  bVar19 = CARRY1(*pbVar14,bVar18) || CARRY1(*pbVar14 + bVar18,bVar20);
  *pbVar14 = *pbVar14 + bVar18 + bVar20;
  bVar20 = CARRY1(*pbVar14,bVar18) || CARRY1(*pbVar14 + bVar18,bVar19);
  *pbVar14 = *pbVar14 + bVar18 + bVar19;
  bVar19 = CARRY1(*pbVar14,bVar18) || CARRY1(*pbVar14 + bVar18,bVar20);
  *pbVar14 = *pbVar14 + bVar18 + bVar20;
  bVar20 = CARRY1(*pbVar14,bVar18) || CARRY1(*pbVar14 + bVar18,bVar19);
  *pbVar14 = *pbVar14 + bVar18 + bVar19;
  bVar4 = (byte)*puVar15 + bVar9;
  bVar19 = CARRY1((byte)*puVar15,bVar9) || CARRY1(bVar4,bVar20);
  *(byte *)puVar15 = bVar4 + bVar20;
  bVar6 = *pbVar14;
  bVar4 = *pbVar14;
  *pbVar14 = bVar4 + bVar18 + bVar19;
  *pbVar14 = *pbVar14 + bVar18 + (CARRY1(bVar6,bVar18) || CARRY1(bVar4 + bVar18,bVar19));
  uVar13 = CONCAT31(uVar16,bVar9 + 0x10);
  puVar15 = (uint *)(uVar13 + 0x10101010);
  bVar6 = *(byte *)puVar15;
  bVar4 = *(byte *)puVar15;
  *(byte *)puVar15 = bVar4 + bVar18 + (0xefefefef < uVar13);
  *(byte *)puVar15 =
       *(byte *)puVar15 + bVar18 +
       (CARRY1(bVar6,bVar18) || CARRY1(bVar4 + bVar18,0xefefefef < uVar13));
  *(undefined2 *)(iStack_4 + -0x20) = in_ES;
  *(byte *)puVar15 = *(byte *)puVar15 | bVar17;
  *(byte *)puVar15 = *(byte *)puVar15 | bVar18;
  *puVar15 = *puVar15 | (uint)param_2;
  bVar4 = *(byte *)puVar15;
  *(byte *)puVar15 = *(byte *)puVar15 + bVar18;
  *param_2 = *param_2 + bVar17 + CARRY1(bVar4,bVar18);
  cRam10100e10 = cRam10100e10 + (bVar17 | (byte)*(undefined4 *)((int)puVar15 + (int)param_2));
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}



/* ==== write_char @ 1001a210 ==== 
 * signature: undefined __cdecl write_char(int param_1, FILE * param_2, int * param_3)
 * body: 1001a210-1001a250
 * note: Library Function - Single Match  _write_char  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _write_char
   
   Library: Visual Studio 1998 Release */

void __cdecl write_char(int param_1,FILE *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_2->_cnt + -1;
  param_2->_cnt = iVar1;
  if (iVar1 < 0) {
    uVar2 = __flsbuf(param_1,param_2);
  }
  else {
    *param_2->_ptr = (char)param_1;
    uVar2 = (uint)(byte)*param_2->_ptr;
    param_2->_ptr = param_2->_ptr + 1;
  }
  if (uVar2 == 0xffffffff) {
    *param_3 = -1;
    return;
  }
  *param_3 = *param_3 + 1;
  return;
}



/* ==== write_multi_char @ 1001a260 ==== 
 * signature: undefined __cdecl write_multi_char(int param_1, int param_2, FILE * param_3, int * param_4)
 * body: 1001a260-1001a290
 * note: Library Function - Single Match  _write_multi_char  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _write_multi_char
   
   Library: Visual Studio 1998 Release */

void __cdecl write_multi_char(int param_1,int param_2,FILE *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    write_char(param_1,param_3,param_4);
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== write_string @ 1001a2a0 ==== 
 * signature: undefined __cdecl write_string(char * param_1, int param_2, FILE * param_3, int * param_4)
 * body: 1001a2a0-1001a2d6
 * note: Library Function - Single Match  _write_string  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _write_string
   
   Library: Visual Studio 1998 Release */

void __cdecl write_string(char *param_1,int param_2,FILE *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    write_char((int)*param_1,param_3,param_4);
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== get_int_arg @ 1001a2e0 ==== 
 * signature: undefined4 __cdecl get_int_arg(int * param_1)
 * body: 1001a2e0-1001a2ee
 * note: Library Function - Single Match  _get_int_arg  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _get_int_arg
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl get_int_arg(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== get_int64_arg @ 1001a2f0 ==== 
 * signature: undefined8 __cdecl get_int64_arg(int * param_1)
 * body: 1001a2f0-1001a304
 * note: Library Function - Single Match  _get_int64_arg  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _get_int64_arg
   
   Library: Visual Studio 1998 Release */

undefined8 __cdecl get_int64_arg(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== get_short_arg @ 1001a310 ==== 
 * signature: undefined2 __cdecl get_short_arg(undefined4 * param_1)
 * body: 1001a310-1001a31f
 * note: Library Function - Single Match  _get_short_arg  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _get_short_arg
   
   Library: Visual Studio 1998 Release */

undefined2 __cdecl get_short_arg(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)*param_1;
  *param_1 = puVar1 + 2;
  return *puVar1;
}



/* ==== __ioinit @ 1001a320 ==== 
 * signature: int __cdecl __ioinit(void)
 * body: 1001a320-1001a4f7
 * note: Library Function - Single Match  __ioinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __ioinit(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  byte *pbVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  UINT UVar7;
  UINT UVar8;
  int iVar9;
  UINT *pUVar10;
  _STARTUPINFOA local_44;
  
  puVar1 = _malloc(0x100);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_10077900 = 0x20;
  DAT_10077800 = puVar1;
  if (puVar1 < puVar1 + 0x40) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 2;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1 = puVar6;
    } while (puVar6 < DAT_10077800 + 0x40);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar7 = *(UINT *)local_44.lpReserved2;
    pUVar10 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar3 = (byte *)(UVar7 + (int)pUVar10);
    if (0x7ff < (int)UVar7) {
      UVar7 = 0x800;
    }
    UVar8 = UVar7;
    if ((int)DAT_10077900 < (int)UVar7) {
      piVar4 = &DAT_10077804;
      do {
        puVar1 = _malloc(0x100);
        UVar8 = DAT_10077900;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar4 = (int)puVar1;
        DAT_10077900 = DAT_10077900 + 0x20;
        if (puVar1 < puVar1 + 0x40) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 2;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar4 + 0x100));
        }
        piVar4 = piVar4 + 1;
        UVar8 = UVar7;
      } while ((int)DAT_10077900 < (int)UVar7);
    }
    uVar5 = 0;
    if (0 < (int)UVar8) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (((*pUVar10 & 8) != 0 || (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)))) {
          puVar1 = (undefined4 *)
                   (*(int *)((int)&DAT_10077800 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                   (uVar5 & 0x1f) * 8);
          *puVar1 = *(undefined4 *)pbVar3;
          *(byte *)(puVar1 + 1) = (byte)*pUVar10;
        }
        uVar5 = uVar5 + 1;
        pUVar10 = (UINT *)((int)pUVar10 + 1);
        pbVar3 = pbVar3 + 4;
      } while ((int)uVar5 < (int)UVar8);
    }
  }
  iVar9 = 0;
  do {
    piVar4 = DAT_10077800 + iVar9 * 2;
    if (*piVar4 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar4 + 1) = 0x81;
      if (iVar9 != 0) {
        DVar2 = (iVar9 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 0x40;
      }
      else {
        *piVar4 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 0x80;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 < 3);
  UVar7 = SetHandleCount(DAT_10077900);
  return UVar7;
}



/* ==== __ioterm @ 1001a500 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 1001a500-1001a521
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_10077800;
  do {
    if ((void *)*puVar1 != (void *)0x0) {
      _free((void *)*puVar1);
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_10077900);
  return;
}



/* ==== _calloc @ 1001a530 ==== 
 * signature: void * __cdecl _calloc(size_t _Count, size_t _Size)
 * body: 1001a530-1001a5c3
 * note: Library Function - Single Match  _calloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _calloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _calloc(size_t _Count,size_t _Size)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint dwBytes;
  undefined4 *puVar4;
  
  dwBytes = _Size * _Count;
  if (dwBytes < 0xffffffe1) {
    if (dwBytes == 0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = dwBytes + 0xf & 0xfffffff0;
    }
  }
  do {
    puVar3 = (undefined4 *)0x0;
    if (dwBytes < 0xffffffe1) {
      if (DAT_10033e34 < dwBytes) {
LAB_1001a58d:
        if (puVar3 != (undefined4 *)0x0) {
          return puVar3;
        }
      }
      else {
        puVar3 = (undefined4 *)___sbh_alloc_block(dwBytes >> 4);
        if (puVar3 != (undefined4 *)0x0) {
          puVar4 = puVar3;
          for (uVar2 = dwBytes >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar4 = 0;
            puVar4 = puVar4 + 1;
          }
          for (uVar2 = dwBytes & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)puVar4 = 0;
            puVar4 = (undefined4 *)((int)puVar4 + 1);
          }
          goto LAB_1001a58d;
        }
      }
      puVar3 = HeapAlloc(DAT_100777f0,8,dwBytes);
    }
    if ((puVar3 != (undefined4 *)0x0) || (DAT_10033610 == 0)) {
      return puVar3;
    }
    iVar1 = __callnewh(dwBytes);
    if (iVar1 == 0) {
      return (void *)0x0;
    }
  } while( true );
}



/* ==== __fcloseall @ 1001a5d0 ==== 
 * signature: int __cdecl __fcloseall(void)
 * body: 1001a5d0-1001a642
 * note: Library Function - Single Match  __fcloseall  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fcloseall
   
   Library: Visual Studio 1998 Release */

int __cdecl __fcloseall(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  if (3 < DAT_10078910) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_1007790c + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83U) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          _free(*(void **)(DAT_1007790c + iVar2));
          *(undefined4 *)(DAT_1007790c + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_10078910);
  }
  return iVar3;
}



/* ==== _fflush @ 1001a650 ==== 
 * signature: int __cdecl _fflush(FILE * _File)
 * body: 1001a650-1001a69b
 * note: Library Function - Single Match  _fflush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fflush
   
   Library: Visual Studio 1998 Release */

int __cdecl _fflush(FILE *_File)

{
  int iVar1;
  
  if (_File == (FILE *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = __flush(_File);
  if (iVar1 != 0) {
    return -1;
  }
  if ((_File->_flag & 0x4000) != 0) {
    iVar1 = __commit(_File->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 1001a6a0 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 1001a6a0-1001a703
 * note: Library Function - Single Match  __flush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 1998 Release */

int __cdecl __flush(FILE *_File)

{
  uint uVar1;
  uint _MaxCharCount;
  int iVar2;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    _MaxCharCount = (int)_File->_ptr - (int)_File->_base;
    if (0 < (int)_MaxCharCount) {
      uVar1 = __write(_File->_file,_File->_base,_MaxCharCount);
      if (uVar1 == _MaxCharCount) {
        if ((_File->_flag & 0x80U) != 0) {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar2 = -1;
      }
    }
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return iVar2;
}



/* ==== FUN_1001a710 @ 1001a710 ==== 
 * signature: undefined __stdcall FUN_1001a710(void)
 * body: 1001a710-1001a710
 */

void FUN_1001a710(void)

{
  flsall(1);
  return;
}



/* ==== FUN_1001a712 @ 1001a712 ==== 
 * signature: undefined __stdcall FUN_1001a712(void)
 * body: 1001a712-1001a71a
 */

void FUN_1001a712(void)

{
  int unaff_retaddr;
  
  flsall(unaff_retaddr);
  return;
}



/* ==== __break @ 1001a71b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001a71b-1001a71b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001a71c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001a71c-1001a71c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001a71d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001a71d-1001a71d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001a71e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001a71e-1001a71e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001a71f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001a71f-1001a71f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== flsall @ 1001a720 ==== 
 * signature: int __cdecl flsall(int param_1)
 * body: 1001a720-1001a7a8
 * note: Library Function - Single Match  _flsall  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _flsall
   
   Library: Visual Studio 1998 Release */

int __cdecl flsall(int param_1)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  iVar2 = 0;
  iVar4 = 0;
  local_4 = 0;
  if (0 < DAT_10078910) {
    iVar3 = 0;
    do {
      _File = *(FILE **)(DAT_1007790c + iVar3);
      if ((_File != (FILE *)0x0) && ((_File->_flag & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar1 = _fflush(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        else if (((param_1 == 0) && ((_File->_flag & 2U) != 0)) &&
                (iVar1 = _fflush(_File), iVar1 == -1)) {
          local_4 = -1;
        }
      }
      iVar3 = iVar3 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_10078910);
  }
  if (param_1 != 1) {
    iVar2 = local_4;
  }
  return iVar2;
}



/* ==== __setdefaultprecision @ 1001a7b0 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 1001a7b0-1001a7c2
 * note: Library Function - Single Match  __setdefaultprecision  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 1998 Release */

void __setdefaultprecision(void)

{
  __controlfp(0x10000,0x30000);
  return;
}



/* ==== __ms_p5_test_fdiv @ 1001a7d0 ==== 
 * signature: undefined1 __stdcall __ms_p5_test_fdiv(void)
 * body: 1001a7d0-1001a81e
 * note: Library Function - Single Match  __ms_p5_test_fdiv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ms_p5_test_fdiv
   
   Library: Visual Studio 1998 Release */

undefined1 __ms_p5_test_fdiv(void)

{
  return 0;
}



/* ==== __ms_p5_mp_test_fdiv @ 1001a820 ==== 
 * signature: undefined __stdcall __ms_p5_mp_test_fdiv(void)
 * body: 1001a820-1001a848
 * note: Library Function - Single Match  __ms_p5_mp_test_fdiv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ms_p5_mp_test_fdiv
   
   Library: Visual Studio 1998 Release */

void __ms_p5_mp_test_fdiv(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(0);
      return;
    }
  }
  __ms_p5_test_fdiv();
  return;
}



/* ==== FUN_1001a850 @ 1001a850 ==== 
 * signature: undefined __cdecl FUN_1001a850(char * param_1)
 * body: 1001a850-1001a8b4
 */

void __cdecl FUN_1001a850(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  
  iVar2 = FID_conflict__tolower((int)*param_1);
  if (iVar2 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_100342fc < 2) {
        uVar3 = *(ushort *)(PTR_DAT_100340f0 + *param_1 * 2) & 4;
      }
      else {
        uVar3 = __isctype((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = DAT_10034300;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}



/* ==== FUN_1001a8c0 @ 1001a8c0 ==== 
 * signature: undefined __cdecl FUN_1001a8c0(char * param_1)
 * body: 1001a8c0-1001a918
 */

void __cdecl FUN_1001a8c0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (*param_1 != DAT_10034300))) {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  pcVar2 = param_1 + 1;
  if (*param_1 != '\0') {
    cVar1 = *pcVar2;
    while (((cVar1 != '\0' && (*pcVar2 != 'e')) && (*pcVar2 != 'E'))) {
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
    }
    pcVar3 = pcVar2 + -1;
    cVar1 = *pcVar3;
    while (cVar1 == '0') {
      pcVar3 = pcVar3 + -1;
      cVar1 = *pcVar3;
    }
    if (*pcVar3 == DAT_10034300) {
      pcVar3 = pcVar3 + -1;
    }
    do {
      cVar1 = *pcVar2;
      pcVar3 = pcVar3 + 1;
      pcVar2 = pcVar2 + 1;
      *pcVar3 = cVar1;
    } while (cVar1 != '\0');
  }
  return;
}



/* ==== FUN_1001a920 @ 1001a920 ==== 
 * signature: bool __cdecl FUN_1001a920(double * param_1)
 * body: 1001a920-1001a936
 */

bool __cdecl FUN_1001a920(double *param_1)

{
  return 0.0 <= *param_1;
}



/* ==== FUN_1001a940 @ 1001a940 ==== 
 * signature: undefined __cdecl FUN_1001a940(int param_1, float * param_2, char * param_3)
 * body: 1001a940-1001a98b
 */

void __cdecl FUN_1001a940(int param_1,float *param_2,char *param_3)

{
  _CRT_FLOAT local_c;
  _CRT_FLOAT local_8;
  float local_4;
  
  if (param_1 != 0) {
    FID_conflict___atodbl(&local_8,param_3);
    *param_2 = local_8.f;
    param_2[1] = local_4;
    return;
  }
  FID_conflict___atodbl(&local_c,param_3);
  *param_2 = local_c.f;
  return;
}



/* ==== __cftoe @ 1001a990 ==== 
 * signature: errno_t __cdecl __cftoe(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec, int _Caps)
 * body: 1001a990-1001aac5
 * note: Library Function - Single Match  __cftoe  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftoe
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftoe(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec,int _Caps)

{
  int *_Digits;
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  STRFLT unaff_EBP;
  
  _Digits = DAT_1003b8f8;
  if (DAT_10033468 == '\0') {
    _Digits = (int *)__fltout();
    __fptostr(_Buf + (uint)(*_Digits == 0x2d) + (uint)(0 < (int)_SizeInBytes),_SizeInBytes + 1,
              (int)_Digits,unaff_EBP);
  }
  else {
    __shift(_Buf + (*DAT_1003b8f8 == 0x2d),(uint)(0 < (int)_SizeInBytes));
  }
  pcVar1 = _Buf;
  if (*_Digits == 0x2d) {
    pcVar1 = _Buf + 1;
    *_Buf = '-';
  }
  pcVar2 = pcVar1;
  if (0 < (int)_SizeInBytes) {
    pcVar2 = pcVar1 + 1;
    *pcVar1 = *pcVar2;
    *pcVar2 = DAT_10034300;
  }
  builtin_strncpy(pcVar2 + _SizeInBytes + (DAT_10033468 == '\0'),"e+000",6);
  pcVar2 = pcVar2 + (DAT_10033468 == '\0') + _SizeInBytes;
  if (_Dec != 0) {
    *pcVar2 = 'E';
  }
  if (*(char *)_Digits[3] != '0') {
    iVar3 = _Digits[1] + -1;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
      pcVar2[1] = '-';
    }
    if (99 < iVar3) {
      pcVar2[2] = pcVar2[2] + (char)(iVar3 / 100);
      iVar3 = iVar3 % 100;
    }
    if (9 < iVar3) {
      pcVar2[3] = pcVar2[3] + (char)(iVar3 / 10);
      iVar3 = iVar3 % 10;
    }
    pcVar2[4] = pcVar2[4] + (char)iVar3;
  }
  return (errno_t)_Buf;
}



/* ==== __cftof @ 1001aad0 ==== 
 * signature: errno_t __cdecl __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)
 * body: 1001aad0-1001abca
 * note: Library Function - Single Match  __cftof  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftof
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftof(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec)

{
  int iVar1;
  int *_Digits;
  uint uVar2;
  uint uVar3;
  STRFLT unaff_EBP;
  char *pcVar4;
  char *pcVar5;
  
  _Digits = DAT_1003b8f8;
  if (DAT_10033468 == '\0') {
    _Digits = (int *)__fltout();
    __fptostr(_Buf + (*_Digits == 0x2d),_Digits[1] + _SizeInBytes,(int)_Digits,unaff_EBP);
  }
  else if (DAT_1003346c == _SizeInBytes) {
    iVar1 = DAT_1003346c + (*DAT_1003b8f8 == 0x2d);
    _Buf[iVar1] = '0';
    (_Buf + iVar1)[1] = '\0';
  }
  pcVar5 = _Buf;
  if (*_Digits == 0x2d) {
    pcVar5 = _Buf + 1;
    *_Buf = '-';
  }
  if (_Digits[1] < 1) {
    pcVar4 = pcVar5 + 1;
    __shift(pcVar5,1);
    *pcVar5 = '0';
  }
  else {
    pcVar4 = pcVar5 + _Digits[1];
  }
  if (0 < (int)_SizeInBytes) {
    __shift(pcVar4,1);
    *pcVar4 = DAT_10034300;
    iVar1 = _Digits[1];
    if (iVar1 < 0) {
      if (DAT_10033468 == '\0') {
        uVar3 = -iVar1;
        if ((int)_SizeInBytes <= -iVar1) {
          uVar3 = _SizeInBytes;
        }
      }
      else {
        uVar3 = -iVar1;
      }
      __shift(pcVar4 + 1,uVar3);
      uVar2 = uVar3 >> 2;
      pcVar5 = pcVar4 + 1;
      while (uVar2 != 0) {
        uVar2 = uVar2 - 1;
        builtin_strncpy(pcVar5,"0000",4);
        pcVar5 = pcVar5 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar5 = '0';
        pcVar5 = pcVar5 + 1;
      }
    }
  }
  return (errno_t)_Buf;
}



/* ==== __cftog @ 1001abd0 ==== 
 * signature: undefined __cdecl __cftog(double * param_1, char * param_2, size_t param_3, int param_4)
 * body: 1001abd0-1001ac7f
 * note: Library Function - Single Match  __cftog  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftog
   
   Library: Visual Studio 1998 Release */

void __cdecl __cftog(double *param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  STRFLT unaff_EBP;
  bool bVar5;
  
  DAT_1003b8f8 = (int *)__fltout();
  DAT_1003346c = DAT_1003b8f8[1] + -1;
  iVar1 = *DAT_1003b8f8;
  __fptostr(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_1003b8f8,unaff_EBP);
  DAT_10033470 = DAT_1003346c < DAT_1003b8f8[1] + -1;
  iVar3 = DAT_1003b8f8[1] + -1;
  if ((-5 < iVar3) && (iVar3 < (int)param_3)) {
    bVar5 = DAT_1003346c < DAT_1003b8f8[1] + -1;
    pcVar2 = param_2 + (iVar1 == 0x2d);
    DAT_1003346c = iVar3;
    if (bVar5) {
      do {
        pcVar4 = pcVar2;
        pcVar2 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
      pcVar4[-1] = '\0';
    }
    __cftof_g(param_1,param_2,param_3);
    return;
  }
  DAT_1003346c = iVar3;
  __cftoe_g(param_1,param_2,param_3,param_4);
  return;
}



/* ==== __cftoe_g @ 1001ac80 ==== 
 * signature: undefined __cdecl __cftoe_g(double * param_1, char * param_2, size_t param_3, int param_4)
 * body: 1001ac80-1001acaa
 * note: Library Function - Single Match  __cftoe_g  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftoe_g
   
   Library: Visual Studio 1998 Release */

void __cdecl __cftoe_g(double *param_1,char *param_2,size_t param_3,int param_4)

{
  int unaff_retaddr;
  
  DAT_10033468 = 1;
  __cftoe(param_1,param_2,param_3,param_4,unaff_retaddr);
  DAT_10033468 = 0;
  return;
}



/* ==== __cftof_g @ 1001acb0 ==== 
 * signature: undefined __cdecl __cftof_g(double * param_1, char * param_2, size_t param_3)
 * body: 1001acb0-1001acd5
 * note: Library Function - Single Match  __cftof_g  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftof_g
   
   Library: Visual Studio 1998 Release */

void __cdecl __cftof_g(double *param_1,char *param_2,size_t param_3)

{
  int unaff_retaddr;
  
  DAT_10033468 = 1;
  __cftof(param_1,param_2,param_3,unaff_retaddr);
  DAT_10033468 = 0;
  return;
}



/* ==== FUN_1001ace0 @ 1001ace0 ==== 
 * signature: undefined __cdecl FUN_1001ace0(double * param_1, char * param_2, int param_3, size_t param_4, int param_5)
 * body: 1001ace0-1001ad44
 */

void __cdecl FUN_1001ace0(double *param_1,char *param_2,int param_3,size_t param_4,int param_5)

{
  int unaff_retaddr;
  
  if ((param_3 != 0x65) && (param_3 != 0x45)) {
    if (param_3 == 0x66) {
      __cftof(param_1,param_2,param_4,unaff_retaddr);
      return;
    }
    __cftog(param_1,param_2,param_4,param_5);
    return;
  }
  __cftoe(param_1,param_2,param_4,param_5,unaff_retaddr);
  return;
}



/* ==== __shift @ 1001ad50 ==== 
 * signature: undefined __cdecl __shift(char * param_1, int param_2)
 * body: 1001ad50-1001ad7a
 * note: Library Function - Single Match  __shift  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __shift
   
   Library: Visual Studio 1998 Release */

void __cdecl __shift(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  if (param_2 != 0) {
    uVar2 = 0xffffffff;
    pcVar3 = param_1;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FID_conflict__memcpy(param_1 + param_2,param_1,~uVar2);
  }
  return;
}



/* ==== __close @ 1001ad80 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 1001ad80-1001ae46
 * note: Library Function - Single Match  __close  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int *piVar1;
  int iVar2;
  intptr_t iVar3;
  intptr_t iVar4;
  HANDLE hObject;
  BOOL BVar5;
  DWORD DVar6;
  
  if (DAT_10077900 <= (uint)_FileHandle) {
    _DAT_10033100 = 9;
    _DAT_10033104 = 0;
    return -1;
  }
  piVar1 = (int *)((int)&DAT_10077800 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar2 = (_FileHandle & 0x1fU) * 8;
  if ((*(byte *)(*piVar1 + 4 + iVar2) & 1) == 0) {
    _DAT_10033100 = 9;
    _DAT_10033104 = 0;
    return -1;
  }
  if ((_FileHandle == 1) || (_FileHandle == 2)) {
    iVar3 = __get_osfhandle(2);
    iVar4 = __get_osfhandle(1);
    if (iVar3 != iVar4) goto LAB_1001addb;
  }
  else {
LAB_1001addb:
    hObject = (HANDLE)__get_osfhandle(_FileHandle);
    BVar5 = CloseHandle(hObject);
    if (BVar5 == 0) {
      DVar6 = GetLastError();
      goto LAB_1001adfb;
    }
  }
  DVar6 = 0;
LAB_1001adfb:
  __free_osfhnd(_FileHandle);
  if (DVar6 == 0) {
    *(undefined1 *)(*piVar1 + 4 + iVar2) = 0;
    return 0;
  }
  __dosmaperr(DVar6);
  return -1;
}



/* ==== __freebuf @ 1001ae50 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 1001ae50-1001ae88
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    _free(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __flsbuf @ 1001ae90 ==== 
 * signature: int __cdecl __flsbuf(int _Ch, FILE * _File)
 * body: 1001ae90-1001afd7
 * note: Library Function - Single Match  __flsbuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __flsbuf
   
   Library: Visual Studio 1998 Release */

int __cdecl __flsbuf(int _Ch,FILE *_File)

{
  uint _FileHandle;
  FILE *_File_00;
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  
  _File_00 = _File;
  _FileHandle = _File->_file;
  uVar3 = _File->_flag;
  if (((uVar3 & 0x82) == 0) || ((uVar3 & 0x40) != 0)) {
    _File->_flag = uVar3 | 0x20;
    return -1;
  }
  if ((uVar3 & 1) != 0) {
    _File->_cnt = 0;
    if ((_File->_flag & 0x10U) == 0) {
      _File->_flag = _File->_flag | 0x20;
      return -1;
    }
    _File->_ptr = _File->_base;
    _File->_flag = _File->_flag & 0xfffffffe;
  }
  uVar3 = _File->_flag;
  uVar4 = 0;
  _File->_flag = uVar3 | 2;
  _File->_flag = uVar3 & 0xffffffef | 2;
  _File->_cnt = 0;
  if ((_File->_flag & 0x10cU) == 0) {
    if ((_File == (FILE *)&DAT_10033170) || (_File == (FILE *)&DAT_10033190)) {
      iVar1 = __isatty(_FileHandle);
      if (iVar1 != 0) goto LAB_1001af14;
    }
    __getbuf(_File_00);
  }
LAB_1001af14:
  if ((_File_00->_flag & 0x108U) == 0) {
    uVar3 = 1;
    uVar4 = __write(_FileHandle,&_Ch,1);
  }
  else {
    uVar3 = (int)_File_00->_ptr - (int)_File_00->_base;
    _File_00->_ptr = _File_00->_base + 1;
    _File_00->_cnt = _File_00->_bufsiz + -1;
    if ((int)uVar3 < 1) {
      puVar2 = &DAT_10033448;
      if (_FileHandle != 0xffffffff) {
        puVar2 = (undefined *)
                 (*(int *)((int)&DAT_10077800 + ((int)(_FileHandle & 0xffffffe7) >> 3)) +
                 (_FileHandle & 0x1f) * 8);
      }
      if ((puVar2[4] & 0x20) != 0) {
        __lseek(_FileHandle,0,2);
      }
    }
    else {
      uVar4 = __write(_FileHandle,_File_00->_base,uVar3);
    }
    *_File_00->_base = (char)_Ch;
  }
  if (uVar4 != uVar3) {
    _File_00->_flag = _File_00->_flag | 0x20;
    return -1;
  }
  return _Ch & 0xff;
}



/* ==== FUN_1001afe0 @ 1001afe0 ==== 
 * signature: undefined __fastcall FUN_1001afe0(undefined4 param_1, undefined1 param_2)
 * body: 1001afe0-1001aff0;1001b036-1001b04d;1001b053-1001b057
 */

void __fastcall FUN_1001afe0(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  ushort uVar2;
  undefined4 extraout_ECX;
  byte bVar3;
  byte extraout_DL;
  undefined1 extraout_DL_00;
  int unaff_EBP;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 in_ST1;
  unkbyte10 extraout_ST1;
  float10 fVar4;
  unkbyte10 extraout_ST1_00;
  unkbyte10 Var5;
  float10 extraout_ST1_01;
  undefined5 uVar6;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 0xfe;
  if ((char)((uint)param_1 >> 8) != '\0') {
    iVar1 = FUN_1001b181();
    if (iVar1 == 0) {
      FUN_1001d8a6();
      return;
    }
    uVar2 = (ushort)(byte)extraout_ECX;
    if (iVar1 != 2) {
      uVar2 = CONCAT11(0xff,(byte)extraout_ECX);
    }
    param_1 = CONCAT22((short)((uint)extraout_ECX >> 0x10),uVar2);
    in_ST1 = ABS(extraout_ST1_01);
    param_2 = extraout_DL_00;
  }
  log2(in_ST1);
  uVar6 = FUN_1001b13e(param_1,param_2);
  bVar3 = (byte)((uint5)uVar6 >> 0x20);
  fVar4 = (float10)1 + extraout_ST0;
  Var5 = extraout_ST1;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
    if (DAT_100333e0 == 1) {
      FUN_1001e391();
      bVar3 = extraout_DL;
      fVar4 = extraout_ST0_00;
      Var5 = extraout_ST1_00;
    }
    else {
      fVar4 = (float10)1 / fVar4;
    }
  }
  if ((bVar3 & 0x40) == 0) {
    fscale(fVar4,Var5);
  }
  FUN_1001d7f8();
  return;
}



/* ==== FUN_1001aff1 @ 1001aff1 ==== 
 * signature: undefined __fastcall FUN_1001aff1(undefined4 param_1, undefined1 param_2)
 * body: 1001aff1-1001b035
 */

void __fastcall FUN_1001aff1(undefined4 param_1,undefined1 param_2)

{
  byte bVar1;
  byte extraout_DL;
  int unaff_EBP;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  unkbyte10 extraout_ST1;
  float10 fVar2;
  unkbyte10 extraout_ST1_00;
  unkbyte10 Var3;
  undefined5 uVar4;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 0xfe;
  uVar4 = FUN_1001b13e(CONCAT22((short)((uint)param_1 >> 0x10),(ushort)(byte)param_1),param_2);
  bVar1 = (byte)((uint5)uVar4 >> 0x20);
  fVar2 = (float10)1 + extraout_ST0;
  Var3 = extraout_ST1;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
    if (DAT_100333e0 == 1) {
      FUN_1001e391();
      bVar1 = extraout_DL;
      fVar2 = extraout_ST0_00;
      Var3 = extraout_ST1_00;
    }
    else {
      fVar2 = (float10)1 / fVar2;
    }
  }
  if ((bVar1 & 0x40) == 0) {
    fscale(fVar2,Var3);
  }
  FUN_1001d7f8();
  return;
}



/* ==== thunk_FUN_1001d80b @ 1001b04e ==== 
 * signature: float10 __stdcall thunk_FUN_1001d80b(void)
 * body: 1001b04e-1001b052
 * thunk to: FUN_1001d80b
 */

float10 thunk_FUN_1001d80b(void)

{
  float10 fVar1;
  
  fVar1 = FUN_1001d80b();
  return fVar1;
}



/* ==== FUN_1001b084 @ 1001b084 ==== 
 * signature: undefined1[10] __stdcall FUN_1001b084(void)
 * body: 1001b084-1001b093
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] FUN_1001b084(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 2;
  return _DAT_1003351a;
}



/* ==== FUN_1001b094 @ 1001b094 ==== 
 * signature: undefined1[10] __fastcall FUN_1001b094(char param_1)
 * body: 1001b094-1001b098
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] __fastcall FUN_1001b094(char param_1)

{
  int unaff_EBP;
  undefined1 in_ST0 [10];
  undefined1 auVar1 [10];
  
  if (param_1 == '\0') {
    return in_ST0;
  }
  auVar1 = _DAT_100344b0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return auVar1;
}



/* ==== FUN_1001b099 @ 1001b099 ==== 
 * signature: undefined1[10] __fastcall FUN_1001b099(char param_1)
 * body: 1001b099-1001b09c
 */

undefined1  [10] __fastcall FUN_1001b099(char param_1)

{
  float10 fVar1;
  undefined1 auVar2 [10];
  unkbyte10 in_ST0;
  
  if (param_1 == '\0') {
    fVar1 = (float10)log2(in_ST0);
    return (undefined1  [10])((float10)0.3010299956639812 * fVar1);
  }
  auVar2 = FUN_1001d8a6();
  return auVar2;
}



/* ==== FUN_1001b09d @ 1001b09d ==== 
 * signature: undefined1[10] __fastcall FUN_1001b09d(char param_1)
 * body: 1001b09d-1001b0a7
 */

undefined1  [10] __fastcall FUN_1001b09d(char param_1)

{
  float10 fVar1;
  undefined1 auVar2 [10];
  unkbyte10 in_ST0;
  
  if (param_1 == '\0') {
    fVar1 = (float10)log2(in_ST0);
    return (undefined1  [10])((float10)0.6931471805599453 * fVar1);
  }
  auVar2 = FUN_1001d8a6();
  return auVar2;
}



/* ==== thunk_FUN_1001d80b @ 1001b0a8 ==== 
 * signature: float10 __stdcall thunk_FUN_1001d80b(void)
 * body: 1001b0a8-1001b0ac
 * thunk to: FUN_1001d80b
 */

float10 thunk_FUN_1001d80b(void)

{
  float10 fVar1;
  
  fVar1 = FUN_1001d80b();
  return fVar1;
}



/* ==== FUN_1001b0ad @ 1001b0ad ==== 
 * signature: float10 __stdcall FUN_1001b0ad(void)
 * body: 1001b0ad-1001b0e1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_1001b0ad(void)

{
  int iVar1;
  char extraout_CL;
  char extraout_CH;
  int unaff_EBP;
  float10 fVar2;
  
  iVar1 = FUN_1001b181();
  if (extraout_CL == '\0') {
    fVar2 = (float10)0;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -fVar2;
    }
  }
  else {
    *(undefined1 *)(unaff_EBP + -0x90) = 2;
    fVar2 = _DAT_10033510;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -_DAT_10033510;
    }
  }
  return fVar2;
}



/* ==== FUN_1001b0e2 @ 1001b0e2 ==== 
 * signature: undefined __stdcall FUN_1001b0e2(void)
 * body: 1001b0e2-1001b0e8
 */

void FUN_1001b0e2(void)

{
  FUN_1001d806();
  return;
}



/* ==== FUN_1001b0e9 @ 1001b0e9 ==== 
 * signature: undefined1[10] __stdcall FUN_1001b0e9(void)
 * body: 1001b0e9-1001b0ef
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] FUN_1001b0e9(void)

{
  int unaff_EBP;
  undefined1 auVar1 [10];
  
  auVar1 = _DAT_100344b0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return auVar1;
}



/* ==== FUN_1001b11f @ 1001b11f ==== 
 * signature: undefined1[10] __stdcall FUN_1001b11f(void)
 * body: 1001b11f-1001b130
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] FUN_1001b11f(void)

{
  int unaff_EBP;
  undefined1 auVar1 [10];
  
  auVar1 = _DAT_10033510;
  *(undefined1 *)(unaff_EBP + -0x90) = 3;
  return auVar1;
}



/* ==== FUN_1001b131 @ 1001b131 ==== 
 * signature: float10 __fastcall FUN_1001b131(char param_1)
 * body: 1001b131-1001b13d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_1001b131(char param_1)

{
  float10 fVar1;
  
  if (param_1 == '\0') {
    return _DAT_10033510;
  }
  fVar1 = FUN_1001d806();
  return fVar1;
}



/* ==== FUN_1001b13e @ 1001b13e ==== 
 * signature: undefined5 __fastcall FUN_1001b13e(undefined4 param_1, undefined1 param_2)
 * body: 1001b0f0-1001b11e;1001b13e-1001b180
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined5 __fastcall FUN_1001b13e(undefined4 param_1,undefined1 param_2)

{
  undefined4 extraout_EAX;
  undefined4 in_EAX;
  undefined1 extraout_DL;
  int unaff_EBP;
  float10 in_ST0;
  float10 fVar1;
  float10 fVar2;
  undefined4 unaff_retaddr;
  
  fVar1 = ABS(in_ST0);
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)(_DAT_1003352e < fVar1) << 8 | (ushort)(NAN(_DAT_1003352e) || NAN(fVar1)) << 10 |
       (ushort)(_DAT_1003352e == fVar1) << 0xe;
  if ((*(byte *)(unaff_EBP + -0x9f) & 0x41) == 0) {
    fVar2 = ROUND(in_ST0);
    fVar1 = (float10)0;
    *(ushort *)(unaff_EBP + -0xa0) =
         (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
         (ushort)(fVar2 == fVar1) << 0xe;
    fVar2 = in_ST0 - fVar2;
    fVar1 = (float10)0;
    *(ushort *)(unaff_EBP + -0xa0) =
         (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
         (ushort)(fVar2 == fVar1) << 0xe;
    f2xm1(ABS(fVar2));
    return CONCAT14(*(undefined1 *)(unaff_EBP + -0x9f),in_EAX);
  }
  fVar1 = (float10)0;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)(in_ST0 < fVar1) << 8 | (ushort)(NAN(in_ST0) || NAN(fVar1)) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) == 0) {
    return CONCAT14(param_2,unaff_retaddr);
  }
  *(undefined1 *)(unaff_EBP + -0x90) = 4;
  FUN_1001d806();
  return CONCAT14(extraout_DL,extraout_EAX);
}



/* ==== FUN_1001b181 @ 1001b181 ==== 
 * signature: undefined4 __stdcall FUN_1001b181(void)
 * body: 1001b181-1001b1b4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1001b181(void)

{
  undefined4 uVar1;
  float10 in_ST0;
  
  if (ROUND(in_ST0) == in_ST0) {
    if (ROUND(in_ST0 * (float10)_DAT_10033542) == in_ST0 * (float10)_DAT_10033542) {
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_1001b1b5 @ 1001b1b5 ==== 
 * signature: float10 __stdcall FUN_1001b1b5(void)
 * body: 1001b1b5-1001b1e6
 */

float10 FUN_1001b1b5(void)

{
  int iVar1;
  float10 in_ST0;
  float10 fVar2;
  float10 in_ST1;
  double local_78 [2];
  undefined4 uStack_64;
  
  uStack_64 = 0x1001b1c5;
  iVar1 = FUN_1001d8d0(SUB84((double)in_ST1,0),(int)((ulonglong)(double)in_ST1 >> 0x20),
                       SUB84((double)in_ST0,0),(uint)((ulonglong)(double)in_ST0 >> 0x20),
                       (undefined4 *)local_78);
  if (iVar1 != 0) {
    fVar2 = (float10)FUN_1001d8b9();
    return fVar2;
  }
  return (float10)local_78[0];
}



/* ==== __cintrindisp2 @ 1001b1f0 ==== 
 * signature: undefined __fastcall __cintrindisp2(undefined4 param_1, int param_2)
 * body: 1001b1f0-1001b22d
 * note: Library Function - Single Match  __cintrindisp2  Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2019
 */

/* Library Function - Single Match
    __cintrindisp2
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2019 */

void __fastcall __cintrindisp2(undefined4 param_1,int param_2)

{
  __trandisp2(param_1,param_2);
  DAT_1003b908 = 1;
  FUN_1001b2a5();
  return;
}



/* ==== __cintrindisp1 @ 1001b22e ==== 
 * signature: undefined __fastcall __cintrindisp1(undefined4 param_1, int param_2)
 * body: 1001b22e-1001b263
 * note: Library Function - Single Match  __cintrindisp1  Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2019
 */

/* Library Function - Single Match
    __cintrindisp1
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2019 */

void __fastcall __cintrindisp1(undefined4 param_1,int param_2)

{
  __trandisp1(param_1,param_2);
  DAT_1003b908 = 1;
  FUN_1001b2a5();
  return;
}



/* ==== __ctrandisp2 @ 1001b264 ==== 
 * signature: undefined __cdecl __ctrandisp2(uint param_1, int param_2, uint param_3, int param_4)
 * body: 1001b264-1001b29d
 * note: Library Function - Single Match  __ctrandisp2  Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2019
 */

/* Library Function - Single Match
    __ctrandisp2
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2019 */

void __cdecl __ctrandisp2(uint param_1,int param_2,uint param_3,int param_4)

{
  undefined4 extraout_ECX;
  int extraout_EDX;
  
  __fload(param_1,param_2);
  __fload(param_3,param_4);
  __trandisp2(extraout_ECX,extraout_EDX);
  FUN_1001b29e();
  return;
}



/* ==== FUN_1001b29e @ 1001b29e ==== 
 * signature: undefined __stdcall FUN_1001b29e(void)
 * body: 1001b29e-1001b2a4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1001b29e(void)

{
  char cVar1;
  int unaff_EBP;
  ushort in_FPUStatusWord;
  float10 in_ST0;
  
  DAT_1003b908 = '\0';
  if (DAT_100333dc != 0) {
    DAT_1003b908 = 0;
    return;
  }
  _DAT_1003b900 = (double)in_ST0;
  cVar1 = *(char *)(unaff_EBP + -0x90);
  if (cVar1 != '\0') {
    if ((cVar1 != -1) && (cVar1 != -2)) {
      if (cVar1 == '\0') {
        DAT_1003b908 = 0;
        return;
      }
      *(int *)(unaff_EBP + -0x8e) = (int)cVar1;
      goto LAB_1001b373;
    }
    if (((ulonglong)_DAT_1003b900 & 0x7ff0000000000000) == 0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 4;
      in_ST0 = (float10)fscale(in_ST0,(float10)1536.0);
      if (ABS(in_ST0) < (float10)2.2250738585072014e-308) {
        in_ST0 = in_ST0 * (float10)0.0;
      }
      goto LAB_1001b373;
    }
    if ((DAT_1003b906 & 0x7ff0) == 0x7ff0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 3;
      in_ST0 = (float10)fscale(in_ST0,(float10)-1536.0);
      if ((float10)1.79769313486232e+308 < ABS(in_ST0)) {
        in_ST0 = in_ST0 * (float10)INFINITY;
      }
      goto LAB_1001b373;
    }
  }
  if ((*(ushort *)(unaff_EBP + -0xa4) & 0x20) != 0) {
    DAT_1003b908 = 0;
    return;
  }
  if ((in_FPUStatusWord & 0x20) == 0) {
    DAT_1003b908 = 0;
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x8e) = 8;
LAB_1001b373:
  *(int *)(unaff_EBP + -0x8a) = *(int *)(unaff_EBP + -0x94) + 1;
  if (DAT_1003b908 == '\0') {
    *(undefined4 *)(unaff_EBP + -0x86) = *(undefined4 *)(unaff_EBP + 8);
    *(undefined4 *)(unaff_EBP + -0x82) = *(undefined4 *)(unaff_EBP + 0xc);
    if (*(char *)(*(int *)(unaff_EBP + -0x94) + 0xd) != '\x01') {
      *(undefined4 *)(unaff_EBP + -0x7e) = *(undefined4 *)(unaff_EBP + 0x10);
      *(undefined4 *)(unaff_EBP + -0x7a) = *(undefined4 *)(unaff_EBP + 0x14);
    }
  }
  *(double *)(unaff_EBP + -0x76) = (double)in_ST0;
  __87except((int)*(char *)(*(int *)(unaff_EBP + -0x94) + 0xe),(int *)(unaff_EBP + -0x8e),
             (ushort *)(unaff_EBP + -0xa4));
  return;
}



/* ==== FUN_1001b2a5 @ 1001b2a5 ==== 
 * signature: undefined __stdcall FUN_1001b2a5(void)
 * body: 1001b2a5-1001b3d4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1001b2a5(void)

{
  char cVar1;
  int unaff_EBP;
  ushort in_FPUStatusWord;
  float10 in_ST0;
  
  if (DAT_100333dc != 0) {
    return;
  }
  _DAT_1003b900 = (double)in_ST0;
  cVar1 = *(char *)(unaff_EBP + -0x90);
  if (cVar1 != '\0') {
    if ((cVar1 != -1) && (cVar1 != -2)) {
      if (cVar1 == '\0') {
        return;
      }
      *(int *)(unaff_EBP + -0x8e) = (int)cVar1;
      goto LAB_1001b373;
    }
    if (((ulonglong)_DAT_1003b900 & 0x7ff0000000000000) == 0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 4;
      in_ST0 = (float10)fscale(in_ST0,(float10)1536.0);
      if (ABS(in_ST0) < (float10)2.2250738585072014e-308) {
        in_ST0 = in_ST0 * (float10)0.0;
      }
      goto LAB_1001b373;
    }
    if ((DAT_1003b906 & 0x7ff0) == 0x7ff0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 3;
      in_ST0 = (float10)fscale(in_ST0,(float10)-1536.0);
      if ((float10)1.79769313486232e+308 < ABS(in_ST0)) {
        in_ST0 = in_ST0 * (float10)INFINITY;
      }
      goto LAB_1001b373;
    }
  }
  if ((*(ushort *)(unaff_EBP + -0xa4) & 0x20) != 0) {
    return;
  }
  if ((in_FPUStatusWord & 0x20) == 0) {
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x8e) = 8;
LAB_1001b373:
  *(int *)(unaff_EBP + -0x8a) = *(int *)(unaff_EBP + -0x94) + 1;
  if (DAT_1003b908 == '\0') {
    *(undefined4 *)(unaff_EBP + -0x86) = *(undefined4 *)(unaff_EBP + 8);
    *(undefined4 *)(unaff_EBP + -0x82) = *(undefined4 *)(unaff_EBP + 0xc);
    if (*(char *)(*(int *)(unaff_EBP + -0x94) + 0xd) != '\x01') {
      *(undefined4 *)(unaff_EBP + -0x7e) = *(undefined4 *)(unaff_EBP + 0x10);
      *(undefined4 *)(unaff_EBP + -0x7a) = *(undefined4 *)(unaff_EBP + 0x14);
    }
  }
  *(double *)(unaff_EBP + -0x76) = (double)in_ST0;
  __87except((int)*(char *)(*(int *)(unaff_EBP + -0x94) + 0xe),(int *)(unaff_EBP + -0x8e),
             (ushort *)(unaff_EBP + -0xa4));
  return;
}



/* ==== __ctrandisp1 @ 1001b3d5 ==== 
 * signature: undefined __cdecl __ctrandisp1(uint param_1, int param_2)
 * body: 1001b3d5-1001b400
 * note: Library Function - Single Match  __ctrandisp1  Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2019
 */

/* Library Function - Single Match
    __ctrandisp1
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2019 */

void __cdecl __ctrandisp1(uint param_1,int param_2)

{
  undefined4 extraout_ECX;
  int extraout_EDX;
  
  __fload(param_1,param_2);
  __trandisp1(extraout_ECX,extraout_EDX);
  FUN_1001b29e();
  return;
}



/* ==== __fload @ 1001b401 ==== 
 * signature: float10 __cdecl __fload(uint param_1, int param_2)
 * body: 1001b401-1001b43c
 * note: Library Function - Single Match  __fload  Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2019
 */

/* Library Function - Single Match
    __fload
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2019 */

float10 __cdecl __fload(uint param_1,int param_2)

{
  float10 fVar1;
  
  if ((param_2._2_2_ & 0x7ff0) == 0x7ff0) {
    fVar1 = (float10)CONCAT28(param_2._2_2_ | 0x7fff,
                              CONCAT44(param_2 << 0xb | param_1 >> 0x15,param_1));
  }
  else {
    fVar1 = (float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
  }
  return fVar1;
}



/* ==== __callnewh @ 1001b440 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 1001b440-1001b460
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  if (DAT_1003b90c != (code *)0x0) {
    iVar1 = (*DAT_1003b90c)(_Size);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== __heap_init @ 1001b470 ==== 
 * signature: int __cdecl __heap_init(void)
 * body: 1001b470-1001b4a8
 * note: Library Function - Single Match  __heap_init  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_init
   
   Library: Visual Studio 1998 Release */

int __cdecl __heap_init(void)

{
  undefined **ppuVar1;
  
  DAT_100777f0 = HeapCreate(1,0x1000,0);
  if (DAT_100777f0 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = ___sbh_new_region();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_100777f0);
    return 0;
  }
  return 1;
}



/* ==== __heap_term @ 1001b4b0 ==== 
 * signature: void __cdecl __heap_term(void)
 * body: 1001b4b0-1001b4e9
 * note: Library Function - Single Match  __heap_term  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_term
   
   Library: Visual Studio 1998 Release */

void __cdecl __heap_term(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = &PTR_LOOP_10033618;
  do {
    if (ppuVar1[0x204] != (undefined *)0x0) {
      VirtualFree(ppuVar1[0x204],0,0x8000);
    }
    ppuVar1 = (undefined **)*ppuVar1;
  } while (ppuVar1 != &PTR_LOOP_10033618);
  HeapDestroy(DAT_100777f0);
  return;
}



/* ==== ___sbh_new_region @ 1001b4f0 ==== 
 * signature: undefined * * __stdcall ___sbh_new_region(void)
 * body: 1001b4f0-1001b65f
 * note: Library Function - Single Match  ___sbh_new_region  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_new_region
   
   Library: Visual Studio 1998 Release */

undefined ** ___sbh_new_region(void)

{
  undefined4 *lpAddress;
  LPVOID pvVar1;
  int iVar2;
  int iVar3;
  undefined **lpMem;
  undefined4 *puVar4;
  
  if (DAT_10033e28 == 0) {
    lpMem = &PTR_LOOP_10033618;
  }
  else {
    lpMem = HeapAlloc(DAT_100777f0,0,0x814);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar1 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar1 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_10033618) {
        if (PTR_LOOP_10033618 == (undefined *)0x0) {
          PTR_LOOP_10033618 = (undefined *)&PTR_LOOP_10033618;
        }
        if (PTR_LOOP_1003361c == (undefined *)0x0) {
          PTR_LOOP_1003361c = (undefined *)&PTR_LOOP_10033618;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_10033618;
        lpMem[1] = PTR_LOOP_1003361c;
        PTR_LOOP_1003361c = (undefined *)lpMem;
        *(undefined ***)lpMem[1] = lpMem;
      }
      lpMem[0x204] = (undefined *)lpAddress;
      lpMem[2] = (undefined *)0x0;
      lpMem[3] = (undefined *)0x10;
      iVar2 = 0;
      do {
        if (iVar2 < 0x10) {
          *(undefined1 *)((int)lpMem + iVar2 + 0x10) = 0xf0;
        }
        else {
          *(undefined1 *)((int)lpMem + iVar2 + 0x10) = 0xff;
        }
        iVar3 = iVar2 + 1;
        *(undefined1 *)((int)lpMem + iVar2 + 0x410) = 0xf1;
        iVar2 = iVar3;
      } while (iVar3 < 0x400);
      puVar4 = lpAddress;
      for (iVar2 = 0x4000; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      if (lpAddress < lpMem[0x204] + 0x10000) {
        do {
          *lpAddress = lpAddress + 2;
          lpAddress[1] = 0xf0;
          *(undefined1 *)(lpAddress + 0x3e) = 0xff;
          lpAddress = lpAddress + 0x400;
        } while (lpAddress < lpMem[0x204] + 0x10000);
      }
      return lpMem;
    }
    VirtualFree(lpAddress,0,0x8000);
  }
  if (lpMem != &PTR_LOOP_10033618) {
    HeapFree(DAT_100777f0,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== ___sbh_release_region @ 1001b660 ==== 
 * signature: undefined __cdecl ___sbh_release_region(undefined * * param_1)
 * body: 1001b660-1001b6bd
 * note: Library Function - Single Match  ___sbh_release_region  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_release_region
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_release_region(undefined **param_1)

{
  VirtualFree(param_1[0x204],0,0x8000);
  if ((undefined **)PTR_LOOP_10033e2c == param_1) {
    PTR_LOOP_10033e2c = param_1[1];
  }
  if (param_1 != &PTR_LOOP_10033618) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_100777f0,0,param_1);
    return;
  }
  DAT_10033e28 = 0;
  return;
}



/* ==== ___sbh_decommit_pages @ 1001b6c0 ==== 
 * signature: undefined __cdecl ___sbh_decommit_pages(int param_1)
 * body: 1001b6c0-1001b796
 * note: Library Function - Single Match  ___sbh_decommit_pages  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_decommit_pages
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_decommit_pages(int param_1)

{
  BOOL BVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  int iVar6;
  int local_4;
  
  ppuVar4 = (undefined **)PTR_LOOP_1003361c;
  do {
    ppuVar5 = ppuVar4;
    if (ppuVar4[0x204] != (undefined *)0x0) {
      puVar3 = (undefined *)0x3ff;
      pcVar2 = (char *)((int)ppuVar4 + 0x40f);
      local_4 = 0;
      iVar6 = 0x3ff000;
      do {
        if (*pcVar2 == -0x10) {
          BVar1 = VirtualFree(ppuVar4[0x204] + iVar6,0x1000,0x4000);
          if (BVar1 != 0) {
            *pcVar2 = -1;
            DAT_10033e30 = DAT_10033e30 + -1;
            if ((ppuVar4[3] == (undefined *)0xffffffff) || ((int)puVar3 < (int)ppuVar4[3])) {
              ppuVar4[3] = puVar3;
            }
            local_4 = local_4 + 1;
            param_1 = param_1 + -1;
            if (param_1 == 0) break;
          }
        }
        iVar6 = iVar6 + -0x1000;
        puVar3 = puVar3 + -1;
        pcVar2 = pcVar2 + -1;
      } while (-1 < iVar6);
      ppuVar5 = (undefined **)ppuVar4[1];
      if ((local_4 != 0) && (*(char *)(ppuVar4 + 4) == -1)) {
        iVar6 = 1;
        pcVar2 = (char *)((int)ppuVar4 + 0x11);
        do {
          if (*pcVar2 != -1) break;
          iVar6 = iVar6 + 1;
          pcVar2 = pcVar2 + 1;
        } while (iVar6 < 0x400);
        if (iVar6 == 0x400) {
          ___sbh_release_region(ppuVar4);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_1003361c) || (ppuVar4 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== ___sbh_find_block @ 1001b7a0 ==== 
 * signature: int __cdecl ___sbh_find_block(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 1001b7a0-1001b7f0
 * note: Library Function - Single Match  ___sbh_find_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_find_block
   
   Library: Visual Studio 1998 Release */

int __cdecl ___sbh_find_block(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined *puVar1;
  undefined **ppuVar2;
  uint uVar3;
  
  ppuVar2 = &PTR_LOOP_10033618;
  while (((puVar1 = ppuVar2[0x204], puVar1 == (undefined *)0x0 || (param_1 <= puVar1)) ||
         (puVar1 + 0x400000 <= param_1))) {
    ppuVar2 = (undefined **)*ppuVar2;
    if (ppuVar2 == &PTR_LOOP_10033618) {
      return 0;
    }
  }
  *param_2 = ppuVar2;
  uVar3 = (uint)param_1 & 0xfffff000;
  *param_3 = uVar3;
  return ((int)(param_1 + (-0x100 - uVar3)) >> 4) + 8 + uVar3;
}



/* ==== ___sbh_free_block @ 1001b800 ==== 
 * signature: undefined __cdecl ___sbh_free_block(int param_1, int param_2, char * param_3)
 * body: 1001b800-1001b845
 * note: Library Function - Single Match  ___sbh_free_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_free_block
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_free_block(int param_1,int param_2,char *param_3)

{
  int iVar1;
  
  iVar1 = (param_2 - *(int *)(param_1 + 0x810) >> 0xc) + param_1;
  *(char *)(iVar1 + 0x10) = *(char *)(iVar1 + 0x10) + *param_3;
  *param_3 = '\0';
  *(undefined1 *)(iVar1 + 0x410) = 0xf1;
  if ((*(char *)(iVar1 + 0x10) == -0x10) && (DAT_10033e30 = DAT_10033e30 + 1, DAT_10033e30 == 0x20))
  {
    ___sbh_decommit_pages(0x10);
  }
  return;
}



/* ==== ___sbh_alloc_block @ 1001b850 ==== 
 * signature: undefined * __cdecl ___sbh_alloc_block(uint param_1)
 * body: 1001b850-1001baca
 * note: Library Function - Single Match  ___sbh_alloc_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_alloc_block
   
   Library: Visual Studio 1998 Release */

undefined * __cdecl ___sbh_alloc_block(uint param_1)

{
  char *pcVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  undefined **ppuVar11;
  int *piVar12;
  undefined *puVar13;
  
  piVar12 = (int *)PTR_LOOP_10033e2c;
  do {
    cVar8 = (char)param_1;
    if (piVar12[0x204] != 0) {
      iVar10 = piVar12[2];
      if (iVar10 < 0x400) {
        iVar9 = iVar10 << 0xc;
        do {
          bVar2 = *(byte *)((int)piVar12 + iVar10 + 0x10);
          if (((param_1 <= bVar2) && (bVar2 != 0xff)) &&
             (param_1 < *(byte *)((int)piVar12 + iVar10 + 0x410))) {
            puVar6 = (undefined *)
                     ___sbh_alloc_block_from_page
                               ((int *)(piVar12[0x204] + iVar9),(uint)bVar2,param_1);
            if (puVar6 != (undefined *)0x0) {
              pcVar1 = (char *)((int)piVar12 + iVar10 + 0x10);
              PTR_LOOP_10033e2c = (undefined *)piVar12;
              *pcVar1 = *pcVar1 - cVar8;
              piVar12[2] = iVar10;
              return puVar6;
            }
            *(char *)((int)piVar12 + iVar10 + 0x410) = cVar8;
          }
          iVar9 = iVar9 + 0x1000;
          iVar10 = iVar10 + 1;
        } while (iVar9 < 0x400000);
      }
      iVar10 = 0;
      iVar9 = 0;
      if (0 < piVar12[2]) {
        do {
          bVar2 = *(byte *)((int)piVar12 + iVar9 + 0x10);
          if (((param_1 <= bVar2) && (bVar2 != 0xff)) &&
             (param_1 < *(byte *)((int)piVar12 + iVar9 + 0x410))) {
            puVar6 = (undefined *)
                     ___sbh_alloc_block_from_page
                               ((int *)(piVar12[0x204] + iVar10),(uint)bVar2,param_1);
            if (puVar6 != (undefined *)0x0) {
              pcVar1 = (char *)((int)piVar12 + iVar9 + 0x10);
              PTR_LOOP_10033e2c = (undefined *)piVar12;
              *pcVar1 = *pcVar1 - cVar8;
              piVar12[2] = iVar9;
              return puVar6;
            }
            *(char *)((int)piVar12 + iVar9 + 0x410) = cVar8;
          }
          iVar10 = iVar10 + 0x1000;
          iVar9 = iVar9 + 1;
        } while (iVar9 < piVar12[2]);
      }
    }
    piVar12 = (int *)*piVar12;
  } while ((int *)PTR_LOOP_10033e2c != piVar12);
  ppuVar11 = &PTR_LOOP_10033618;
  while ((ppuVar11[0x204] == (undefined *)0x0 || (ppuVar11[3] == (undefined *)0xffffffff))) {
    ppuVar11 = (undefined **)*ppuVar11;
    if (ppuVar11 == &PTR_LOOP_10033618) {
      ppuVar11 = ___sbh_new_region();
      if (ppuVar11 == (undefined **)0x0) {
        return (undefined *)0x0;
      }
      puVar7 = (undefined4 *)ppuVar11[0x204];
      *(char *)(puVar7 + 2) = cVar8;
      PTR_LOOP_10033e2c = (undefined *)ppuVar11;
      *puVar7 = (undefined *)((int)puVar7 + param_1 + 8);
      puVar7[1] = 0xf0 - param_1;
      *(char *)(ppuVar11 + 4) = *(char *)(ppuVar11 + 4) - cVar8;
      return ppuVar11[0x204] + 0x100;
    }
  }
  puVar3 = ppuVar11[3];
  puVar6 = puVar3 + 0x10;
  puVar5 = puVar3;
  if (0x3ff < (int)puVar6) {
    puVar6 = (undefined *)0x400;
  }
  do {
    puVar13 = puVar5 + 1;
    if ((int)puVar6 <= (int)puVar13) break;
    puVar4 = puVar5 + 0x11;
    puVar5 = puVar13;
  } while (*(char *)((int)ppuVar11 + (int)puVar4) == -1);
  puVar6 = VirtualAlloc(ppuVar11[0x204] + (int)puVar3 * 0x1000,((int)puVar13 - (int)puVar3) * 0x1000
                        ,0x1000,4);
  if (puVar6 != ppuVar11[0x204] + (int)puVar3 * 0x1000) {
    return (undefined *)0x0;
  }
  puVar6 = ppuVar11[3];
  piVar12 = (int *)(ppuVar11[0x204] + (int)puVar6 * 0x1000);
  for (; (int)puVar6 < (int)puVar13; puVar6 = puVar6 + 1) {
    *piVar12 = (int)(piVar12 + 2);
    piVar12[1] = 0xf0;
    *(undefined1 *)(piVar12 + 0x3e) = 0xff;
    *(undefined1 *)((int)ppuVar11 + (int)(puVar6 + 0x10)) = 0xf0;
    *(undefined1 *)((int)ppuVar11 + (int)(puVar6 + 0x410)) = 0xf1;
    piVar12 = piVar12 + 0x400;
  }
  for (; ((int)puVar13 < 0x400 && (*(char *)((int)ppuVar11 + (int)(puVar13 + 0x10)) != -1));
      puVar13 = puVar13 + 1) {
  }
  puVar6 = ppuVar11[3];
  PTR_LOOP_10033e2c = (undefined *)ppuVar11;
  ppuVar11[3] = (undefined *)0xffffffff;
  if ((int)puVar13 < 0x400) {
    ppuVar11[3] = puVar13;
  }
  puVar7 = (undefined4 *)(ppuVar11[0x204] + (int)puVar6 * 0x1000);
  *(char *)(puVar7 + 2) = cVar8;
  ppuVar11[2] = puVar6;
  *(char *)((int)ppuVar11 + (int)(puVar6 + 0x10)) =
       *(char *)((int)ppuVar11 + (int)(puVar6 + 0x10)) - cVar8;
  *puVar7 = (undefined *)((int)puVar7 + param_1 + 8);
  puVar7[1] = puVar7[1] - param_1;
  return ppuVar11[0x204] + (int)puVar6 * 0x1000 + 0x100;
}



/* ==== ___sbh_alloc_block_from_page @ 1001bad0 ==== 
 * signature: int __cdecl ___sbh_alloc_block_from_page(int * param_1, uint param_2, uint param_3)
 * body: 1001bad0-1001bc4b
 * note: Library Function - Single Match  ___sbh_alloc_block_from_page  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_alloc_block_from_page
   
   Library: Visual Studio 1998 Release */

int __cdecl ___sbh_alloc_block_from_page(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  
  pbVar2 = (byte *)*param_1;
  bVar4 = (byte)param_3;
  if (param_3 <= (uint)param_1[1]) {
    *pbVar2 = bVar4;
    if (pbVar2 + param_3 < param_1 + 0x3e) {
      *param_1 = *param_1 + param_3;
      param_1[1] = param_1[1] - param_3;
    }
    else {
      param_1[1] = 0;
      *param_1 = (int)(param_1 + 2);
    }
    return (int)pbVar2 * 0x10 + (int)param_1 * -0xf + 0x80;
  }
  pbVar6 = pbVar2;
  if (pbVar2[param_1[1]] != 0) {
    pbVar6 = pbVar2 + param_1[1];
  }
  if (pbVar6 + param_3 < param_1 + 0x3e) {
    do {
      if (*pbVar6 == 0) {
        pbVar3 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = *pbVar3;
        while (bVar1 == 0) {
          pbVar3 = pbVar3 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar3;
        }
        if (param_3 <= uVar5) {
          if (pbVar6 + param_3 < param_1 + 0x3e) {
            *param_1 = (int)(pbVar6 + param_3);
            param_1[1] = uVar5 - param_3;
          }
          else {
            param_1[1] = 0;
            *param_1 = (int)(param_1 + 2);
          }
          *pbVar6 = bVar4;
          return (int)pbVar6 * 0x10 + (int)param_1 * -0xf + 0x80;
        }
        if (pbVar2 == pbVar6) {
          param_1[1] = uVar5;
        }
        else {
          param_2 = param_2 - uVar5;
          if (param_2 < param_3) {
            return 0;
          }
        }
      }
      else {
        pbVar3 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar3;
    } while (pbVar3 + param_3 < param_1 + 0x3e);
  }
  pbVar6 = (byte *)(param_1 + 2);
  while( true ) {
    while( true ) {
      if ((pbVar2 <= pbVar6) || ((byte *)((int)param_1 + 0xf7U) < pbVar6 + param_3)) {
        return 0;
      }
      if (*pbVar6 == 0) break;
      pbVar6 = pbVar6 + *pbVar6;
    }
    pbVar3 = pbVar6 + 1;
    uVar5 = 1;
    bVar1 = *pbVar3;
    while (bVar1 == 0) {
      pbVar3 = pbVar3 + 1;
      uVar5 = uVar5 + 1;
      bVar1 = *pbVar3;
    }
    if (param_3 <= uVar5) break;
    param_2 = param_2 - uVar5;
    pbVar6 = pbVar3;
    if (param_2 < param_3) {
      return 0;
    }
  }
  if (pbVar6 + param_3 < param_1 + 0x3e) {
    *param_1 = (int)(pbVar6 + param_3);
    param_1[1] = uVar5 - param_3;
  }
  else {
    param_1[1] = 0;
    *param_1 = (int)(param_1 + 2);
  }
  *pbVar6 = bVar4;
  return (int)pbVar6 * 0x10 + (int)param_1 * -0xf + 0x80;
}



/* ==== __setenvp @ 1001bc50 ==== 
 * signature: int __cdecl __setenvp(void)
 * body: 1001bc50-1001bd34
 * note: Library Function - Single Match  __setenvp  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setenvp
   
   Library: Visual Studio 1998 Release */

int __cdecl __setenvp(void)

{
  char cVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int extraout_EAX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  
  iVar8 = 0;
  cVar1 = *DAT_10033424;
  pcVar7 = DAT_10033424;
  while (cVar1 != '\0') {
    if (*pcVar7 != '=') {
      iVar8 = iVar8 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar10 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    pcVar7 = pcVar7 + ~uVar4;
    cVar1 = *pcVar7;
  }
  puVar2 = _malloc(iVar8 * 4 + 4);
  _DAT_10033128 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_10033424;
  pcVar7 = DAT_10033424;
  do {
    if (cVar1 == '\0') {
      _free(DAT_10033424);
      DAT_10033424 = (char *)0x0;
      *puVar2 = 0;
      return extraout_EAX;
    }
    uVar4 = 0xffffffff;
    pcVar10 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    if (*pcVar7 != '=') {
      pvVar3 = _malloc(~uVar4);
      *puVar2 = pvVar3;
      if (pvVar3 == (void *)0x0) {
        __amsg_exit(9);
      }
      uVar5 = 0xffffffff;
      pcVar10 = pcVar7;
      do {
        pcVar9 = pcVar10;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar10 = (char *)*puVar2;
      puVar2 = puVar2 + 1;
      pcVar9 = pcVar9 + -uVar5;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    pcVar7 = pcVar7 + ~uVar4;
    cVar1 = *pcVar7;
  } while( true );
}



/* ==== __setargv @ 1001bd40 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 1001bd40-1001bdda
 * note: Library Function - Single Match  __setargv  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_1003b910,0x104);
  _DAT_10033138 = &DAT_1003b910;
  pbVar2 = &DAT_1003b910;
  if (*DAT_10077904 != 0) {
    pbVar2 = DAT_10077904;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = _malloc(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_10033120 = puVar1;
  _DAT_1003311c = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 1001bde0 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 1001bde0-1001bfb1
 * note: Library Function - Single Match  _parse_cmdline  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _parse_cmdline
   
   Library: Visual Studio 1998 Release */

void __cdecl
parse_cmdline(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar6 = param_1 + 1;
    bVar1 = *pbVar6;
    while ((bVar1 != 0x22 && (*pbVar6 != 0))) {
      if (((*(byte *)((int)&DAT_10033e38 + *pbVar6 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar6;
        param_3 = param_3 + 1;
      }
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar6 + 1;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar6 = param_1 + 1;
      if ((*(byte *)((int)&DAT_10033e38 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_1001be50;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_1001be50:
      pbVar6 = pbVar6 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar6 != 0) {
    for (; (*pbVar6 == 0x20 || (*pbVar6 == 9)); pbVar6 = pbVar6 + 1) {
    }
    if (*pbVar6 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      bVar1 = *pbVar6;
      while (bVar1 == 0x5c) {
        pbVar6 = pbVar6 + 1;
        uVar5 = uVar5 + 1;
        bVar1 = *pbVar6;
      }
      if (*pbVar6 == 0x22) {
        pbVar4 = pbVar6;
        if ((uVar5 & 1) == 0) {
          if ((!bVar3) || (pbVar4 = pbVar6 + 1, *pbVar4 != 0x22)) {
            bVar2 = false;
            pbVar4 = pbVar6;
          }
          bVar3 = !bVar3;
        }
        uVar5 = uVar5 >> 1;
        pbVar6 = pbVar4;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar6;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_10033e38 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_1001bf81;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_10033e38 + bVar1 + 1) & 4) != 0) {
          *param_3 = bVar1;
          pbVar6 = pbVar6 + 1;
          pbVar4 = param_3 + 1;
          *param_5 = *param_5 + 1;
        }
        bVar1 = *pbVar6;
        param_3 = pbVar4 + 1;
        pbVar6 = pbVar6 + 1;
        *pbVar4 = bVar1;
        *param_5 = *param_5 + 1;
      }
      else {
LAB_1001bf81:
        pbVar6 = pbVar6 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== __setmbcp @ 1001bfc0 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 1001bfc0-1001c19a
 * note: Library Function - Single Match  __setmbcp  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 1998 Release */

int __cdecl __setmbcp(int _CodePage)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  CodePage = getSystemCP(_CodePage);
  if (CodePage == DAT_10033f3c) {
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_10033f60;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_10033e38;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_10033f70 + (uVar6 + local_18 * 6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_10033f58)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_10033e38 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_10033f3c = CodePage;
      _DAT_10033f40 = _CPtoLCID(CodePage);
      DAT_10033f48 = *(undefined4 *)(&DAT_10033f64 + local_18 * 0x30);
      DAT_10033f4c = *(undefined4 *)(&DAT_10033f68 + local_18 * 0x30);
      DAT_10033f50 = *(undefined4 *)(local_18 * 0x30 + 0x10033f6c);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_10034050);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_10033e38;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_10033f40 = 0;
      DAT_10033f3c = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_10033e38 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_10033e38 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_10033f3c = CodePage;
      _DAT_10033f40 = _CPtoLCID(CodePage);
    }
    DAT_10033f48 = 0;
    DAT_10033f4c = 0;
    DAT_10033f50 = 0;
    return 0;
  }
  if (DAT_10033f54 == 0) {
    return -1;
  }
  setSBCS();
  return 0;
}



/* ==== getSystemCP @ 1001c1a0 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 1001c1a0-1001c1ec
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_10033f54 = 1;
                    /* WARNING: Could not recover jumptable at 0x1001c1bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_10033f54 = 1;
                    /* WARNING: Could not recover jumptable at 0x1001c1d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_10034658;
  }
  DAT_10033f54 = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 1001c1f0 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 1001c1f0-1001c227
 * note: Library Function - Single Match  _CPtoLCID  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl _CPtoLCID(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== setSBCS @ 1001c250 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 1001c250-1001c27b
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_10033e38;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10033f48 = 0;
  DAT_10033f3c = 0;
  _DAT_10033f40 = 0;
  DAT_10033f4c = 0;
  DAT_10033f50 = 0;
  return;
}



/* ==== ___initmbctable @ 1001c280 ==== 
 * signature: undefined __stdcall ___initmbctable(void)
 * body: 1001c280-1001c28a
 * note: Library Function - Single Match  ___initmbctable  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 1998 Release */

void ___initmbctable(void)

{
  __setmbcp(-3);
  return;
}



/* ==== ___crtGetEnvironmentStringsA @ 1001c290 ==== 
 * signature: LPVOID __cdecl ___crtGetEnvironmentStringsA(void)
 * body: 1001c290-1001c41b
 * note: Library Function - Single Match  ___crtGetEnvironmentStringsA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetEnvironmentStringsA
   
   Library: Visual Studio 1998 Release */

LPVOID __cdecl ___crtGetEnvironmentStringsA(void)

{
  char cVar1;
  WCHAR WVar2;
  size_t _Size;
  LPSTR lpMultiByteStr;
  CHAR *pCVar3;
  uint uVar4;
  LPCH pCVar5;
  char *pcVar6;
  WCHAR *pWVar8;
  int iVar10;
  LPCH pCVar11;
  LPWCH lpWideCharStr;
  CHAR *pCVar12;
  char *pcVar7;
  WCHAR *pWVar9;
  
  pCVar5 = (LPCH)0x0;
  lpWideCharStr = (LPWCH)0x0;
  if (DAT_10034054 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar5 = GetEnvironmentStrings();
      if (pCVar5 == (LPCH)0x0) {
        return (LPVOID)0x0;
      }
      DAT_10034054 = 2;
    }
    else {
      DAT_10034054 = 1;
    }
  }
  if (DAT_10034054 != 1) {
    if (DAT_10034054 != 2) {
      return (LPVOID)0x0;
    }
    if ((pCVar5 == (LPCH)0x0) && (pCVar5 = GetEnvironmentStrings(), pCVar5 == (LPCH)0x0)) {
      return (LPVOID)0x0;
    }
    cVar1 = *pCVar5;
    pcVar6 = pCVar5;
    while (cVar1 != '\0') {
      do {
        pcVar7 = pcVar6;
        pcVar6 = pcVar7 + 1;
      } while (*pcVar6 != '\0');
      pcVar6 = pcVar7 + 2;
      cVar1 = *pcVar6;
    }
    pcVar6 = pcVar6 + (1 - (int)pCVar5);
    pCVar3 = _malloc((size_t)pcVar6);
    if (pCVar3 != (CHAR *)0x0) {
      pCVar11 = pCVar5;
      pCVar12 = pCVar3;
      for (uVar4 = (uint)pcVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pCVar12 = *(undefined4 *)pCVar11;
        pCVar11 = pCVar11 + 4;
        pCVar12 = pCVar12 + 4;
      }
      for (uVar4 = (uint)pcVar6 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pCVar12 = *pCVar11;
        pCVar11 = pCVar11 + 1;
        pCVar12 = pCVar12 + 1;
      }
      FreeEnvironmentStringsA(pCVar5);
      return pCVar3;
    }
    FreeEnvironmentStringsA(pCVar5);
    return (LPVOID)0x0;
  }
  if ((lpWideCharStr == (LPWCH)0x0) &&
     (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
    return (LPVOID)0x0;
  }
  WVar2 = *lpWideCharStr;
  pWVar8 = lpWideCharStr;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)lpWideCharStr >> 1) + 1;
  _Size = WideCharToMultiByte(0,0,lpWideCharStr,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((_Size != 0) && (lpMultiByteStr = _malloc(_Size), lpMultiByteStr != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,lpWideCharStr,iVar10,lpMultiByteStr,_Size,(LPCSTR)0x0,
                                 (LPBOOL)0x0);
    if (iVar10 == 0) {
      _free(lpMultiByteStr);
      lpMultiByteStr = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(lpWideCharStr);
    return lpMultiByteStr;
  }
  FreeEnvironmentStringsW(lpWideCharStr);
  return (LPVOID)0x0;
}



/* ==== FUN_1001c420 @ 1001c420 ==== 
 * signature: undefined __cdecl FUN_1001c420(undefined4 param_1)
 * body: 1001c420-1001c429
 */

void __cdecl FUN_1001c420(undefined4 param_1)

{
  DAT_10033434 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 1001c430 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 1001c430-1001c46c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10033430 == 1) || ((DAT_10033430 == 0 && (DAT_10033434 == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_100340e8 != (code *)0x0) {
      (*DAT_100340e8)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}



/* ==== __NMSG_WRITE @ 1001c470 ==== 
 * signature: void __cdecl __NMSG_WRITE(int param_1)
 * body: 1001c470-1001c665
 * note: Library Function - Single Match  __NMSG_WRITE  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __NMSG_WRITE
   
   Library: Visual Studio 1998 Release */

void __cdecl __NMSG_WRITE(int param_1)

{
  char cVar1;
  int *piVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  iVar4 = 0;
  piVar2 = &DAT_10034058;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_100340e8);
  if ((&DAT_10034058)[iVar4 * 2] == param_1) {
    if ((DAT_10033430 == 1) || ((DAT_10033430 == 0 && (DAT_10033434 == 1)))) {
      if ((DAT_10077800 == 0) ||
         (hFile = *(HANDLE *)(DAT_10077800 + 0x10), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x1003405c);
      uVar6 = 0xffffffff;
      pcVar9 = pcVar8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar8,~uVar6 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar8 = "<program name unknown>";
        pCVar10 = local_104;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar8;
        pCVar10[2] = pcVar8[2];
      }
      pcVar8 = local_104;
      uVar6 = 0xffffffff;
      pcVar9 = local_104;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar6) {
        uVar6 = 0xffffffff;
        pcVar8 = local_104;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pcVar8 = acStack_140 + ~uVar6;
        _strncpy(pcVar8,"...",3);
      }
      pcVar9 = "Runtime Error!\n\nProgram: ";
      pcVar11 = local_1a4;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = "\n\n";
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = *(char **)(iVar4 * 8 + 0x1003405c);
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar4 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      ___crtMessageBoxA(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== __isatty @ 1001c670 ==== 
 * signature: int __cdecl __isatty(int _FileHandle)
 * body: 1001c670-1001c699
 * note: Library Function - Single Match  __isatty  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 1998 Release */

int __cdecl __isatty(int _FileHandle)

{
  if (DAT_10077900 <= (uint)_FileHandle) {
    return 0;
  }
  return *(byte *)(*(int *)((int)&DAT_10077800 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                  (_FileHandle & 0x1fU) * 8) & 0x40;
}



/* ==== _wctomb @ 1001c6a0 ==== 
 * signature: int __cdecl _wctomb(char * _MbCh, wchar_t _WCh)
 * body: 1001c6a0-1001c731
 * note: Library Function - Single Match  _wctomb  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _wctomb
   
   Library: Visual Studio 1998 Release */

int __cdecl _wctomb(char *_MbCh,wchar_t _WCh)

{
  int iVar1;
  BOOL local_4;
  
  if (_MbCh == (char *)0x0) {
    return 0;
  }
  if (DAT_10034648 == 0) {
    if (0xff < (ushort)_WCh) {
      _DAT_10033100 = 0x2a;
      return -1;
    }
    *_MbCh = (char)_WCh;
    return 1;
  }
  local_4 = 0;
  iVar1 = WideCharToMultiByte(DAT_10034658,0x220,&_WCh,1,_MbCh,DAT_100342fc,(LPCSTR)0x0,&local_4);
  if ((iVar1 == 0) || (local_4 != 0)) {
    _DAT_10033100 = 0x2a;
    iVar1 = -1;
  }
  return iVar1;
}



/* ==== __aulldiv @ 1001c740 ==== 
 * signature: undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1001c740-1001c7a7
 * note: Library Function - Single Match  __aulldiv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __aulldiv
   
   Library: Visual Studio 1998 Release */

undefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== __aullrem @ 1001c7b0 ==== 
 * signature: undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1001c7b0-1001c824
 * note: Library Function - Single Match  __aullrem  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __aullrem
   
   Library: Visual Studio 1998 Release */

undefined8 __aullrem(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = param_1;
  uVar9 = param_4;
  uVar10 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar10 >> 1;
      uVar4 = (uint)(CONCAT14((uVar10 & 1) != 0,uVar4) >> 1);
      uVar9 = uVar5;
      uVar10 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}



/* ==== __commit @ 1001c830 ==== 
 * signature: int __cdecl __commit(int _FileHandle)
 * body: 1001c830-1001c89e
 * note: Library Function - Single Match  __commit  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 1998 Release */

int __cdecl __commit(int _FileHandle)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  int iVar3;
  
  if (((uint)_FileHandle < DAT_10077900) &&
     ((*(byte *)(*(int *)((int)&DAT_10077800 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 8) & 1) != 0)) {
    hFile = (HANDLE)__get_osfhandle(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    DVar2 = 0;
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    iVar3 = 0;
    if (DVar2 != 0) {
      _DAT_10033100 = 9;
      _DAT_10033104 = DVar2;
      return -1;
    }
  }
  else {
    _DAT_10033100 = 9;
    iVar3 = -1;
  }
  return iVar3;
}



/* ==== __write @ 1001c8a0 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 1001c8a0-1001caca
 * note: Library Function - Single Match  __write  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  byte bVar1;
  char cVar2;
  BOOL BVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  ulong local_418;
  DWORD local_414;
  int *local_410;
  int local_40c;
  DWORD local_408;
  char local_404 [1028];
  
  if ((uint)_FileHandle < DAT_10077900) {
    local_410 = (int *)((int)&DAT_10077800 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
    local_40c = (_FileHandle & 0x1fU) * 8;
    bVar1 = *(byte *)(*local_410 + 4 + local_40c);
    if ((bVar1 & 1) != 0) {
      iVar5 = 0;
      local_408 = 0;
      if (_MaxCharCount == 0) {
        return 0;
      }
      if ((bVar1 & 0x20) != 0) {
        __lseek(_FileHandle,0,2);
      }
      if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
        BVar3 = WriteFile(*(HANDLE *)(local_40c + *local_410),_Buf,_MaxCharCount,&local_414,
                          (LPOVERLAPPED)0x0);
        if (BVar3 == 0) {
LAB_1001c9e5:
          local_418 = GetLastError();
        }
        else {
          local_418 = 0;
          local_408 = local_414;
        }
      }
      else {
        local_418 = 0;
        pcVar4 = _Buf;
        do {
          if (_MaxCharCount <= (uint)((int)pcVar4 - (int)_Buf)) break;
          pcVar6 = local_404;
          do {
            if (_MaxCharCount <= (uint)((int)pcVar4 - (int)_Buf)) break;
            cVar2 = *pcVar4;
            pcVar4 = pcVar4 + 1;
            if (cVar2 == '\n') {
              *pcVar6 = '\r';
              iVar5 = iVar5 + 1;
              pcVar6 = pcVar6 + 1;
            }
            *pcVar6 = cVar2;
            pcVar6 = pcVar6 + 1;
          } while ((int)pcVar6 - (int)local_404 < 0x400);
          BVar3 = WriteFile(*(HANDLE *)(*local_410 + local_40c),local_404,
                            (int)pcVar6 - (int)local_404,&local_414,(LPOVERLAPPED)0x0);
          if (BVar3 == 0) goto LAB_1001c9e5;
          local_408 = local_408 + local_414;
        } while ((int)pcVar6 - (int)local_404 <= (int)local_414);
      }
      if (local_408 != 0) {
        return local_408 - iVar5;
      }
      if (local_418 == 0) {
        if (((*(byte *)(*local_410 + 4 + local_40c) & 0x40) != 0) && (*(char *)_Buf == '\x1a')) {
          return 0;
        }
        _DAT_10033100 = 0x1c;
        _DAT_10033104 = 0;
        return -1;
      }
      if (local_418 != 5) {
        __dosmaperr(local_418);
        return -1;
      }
      _DAT_10033100 = 9;
      _DAT_10033104 = local_418;
      return -1;
    }
  }
  _DAT_10033100 = 9;
  _DAT_10033104 = 0;
  return -1;
}



/* ==== __fptrap @ 1001cad0 ==== 
 * signature: void __cdecl __fptrap(void)
 * body: 1001cad0-1001cada
 * note: Library Function - Single Match  __fptrap  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fptrap
   
   Library: Visual Studio 1998 Release */

void __cdecl __fptrap(void)

{
  __amsg_exit(2);
  return;
}



/* ==== __isctype @ 1001cae0 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 1001cae0-1001cb70
 * note: Library Function - Single Match  __isctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isctype
   
   Library: Visual Studio 1998 Release */

int __cdecl __isctype(int _C,int _Type)

{
  LPCSTR _LpSrcStr;
  BOOL BVar1;
  byte bVar2;
  BOOL unaff_EBX;
  undefined4 local_6;
  undefined1 local_2;
  
  if (_C + 1U < 0x101) {
    return (uint)*(ushort *)(PTR_DAT_100340f0 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_100340f0[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_6._0_3_ = CONCAT12((char)_C,(undefined2)local_6);
    local_6 = (uint)(uint3)local_6;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_6._0_3_ = CONCAT12(bVar2,(undefined2)local_6);
    local_2 = 0;
    local_6 = CONCAT13((char)_C,(uint3)local_6);
  }
  BVar1 = ___crtGetStringTypeA
                    ((_locale_t)0x1,(int)&local_6 + 2,_LpSrcStr,(int)&local_6,(LPWORD)0x0,0,
                     unaff_EBX);
  if (BVar1 == 0) {
    return 0;
  }
  return local_6 & 0xffff & _Type;
}



/* ==== FID_conflict:_tolower @ 1001cb80 ==== 
 * signature: int __cdecl FID_conflict:_tolower(int _C)
 * body: 1001cb80-1001cc64
 * note: Library Function - Multiple Matches With Different Base Names  __tolower_lk  _tolower  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __tolower_lk
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict__tolower(int _C)

{
  uint uVar1;
  LPCSTR _LpSrcStr;
  int iVar2;
  int unaff_EBX;
  uint in_stack_fffffff8;
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_10034648 == (_locale_t)0x0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      _C = _C + 0x20;
    }
    return _C;
  }
  if (_C < 0x100) {
    if (DAT_100342fc < 2) {
      uVar1 = *(ushort *)(PTR_DAT_100340f0 + _C * 2) & 1;
    }
    else {
      uVar1 = __isctype(_C,1);
    }
    if (uVar1 == 0) {
      return _C;
    }
  }
  local_4 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_100340f0[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_3 = 0;
    local_4 = (byte)_C;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_2 = 0;
    local_3 = (byte)_C;
  }
  iVar2 = ___crtLCMapStringA(DAT_10034648,(LPCWSTR)0x100,(DWORD)&local_4,_LpSrcStr,
                             (int)&stack0xfffffff8,(LPSTR)0x3,0,unaff_EBX,in_stack_fffffff8);
  if (iVar2 == 0) {
    return _C;
  }
  if (iVar2 == 1) {
    return in_stack_fffffff8 & 0xff;
  }
  return in_stack_fffffff8 & 0xffff;
}



/* ==== __ZeroTail @ 1001cc70 ==== 
 * signature: undefined4 __cdecl __ZeroTail(int param_1, int param_2)
 * body: 1001cc70-1001ccd3
 * note: Library Function - Single Match  __ZeroTail  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ZeroTail
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __ZeroTail(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  if ((*(uint *)(param_1 + iVar2 * 4) &
      ~(-1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) & 0x1f))) != 0) {
    return 0;
  }
  iVar2 = iVar2 + 1;
  if (iVar2 < 3) {
    piVar3 = (int *)(param_1 + iVar2 * 4);
    do {
      if (*piVar3 != 0) {
        return 0;
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
  }
  return 1;
}



/* ==== __IncMan @ 1001cce0 ==== 
 * signature: undefined __cdecl __IncMan(int param_1, int param_2)
 * body: 1001cce0-1001cd42
 * note: Library Function - Single Match  __IncMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __IncMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __IncMan(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  puVar4 = (uint *)(param_1 + iVar2 * 4);
  iVar3 = ___addl(*puVar4,1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) &
                               0x1f),puVar4);
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    puVar4 = (uint *)(param_1 + iVar2 * 4);
    do {
      if (iVar3 == 0) {
        return;
      }
      iVar3 = ___addl(*puVar4,1,puVar4);
      iVar2 = iVar2 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar2);
  }
  return;
}



/* ==== __RoundMan @ 1001cd50 ==== 
 * signature: undefined4 __cdecl __RoundMan(int param_1, int param_2)
 * body: 1001cd50-1001cdfb
 * note: Library Function - Single Match  __RoundMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __RoundMan
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __RoundMan(int param_1,int param_2)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_4;
  
  local_4 = 0;
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  bVar2 = 0x1f - ((((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2);
  puVar1 = (uint *)(param_1 + iVar3 * 4);
  if ((*puVar1 & 1 << (bVar2 & 0x1f)) != 0) {
    iVar4 = __ZeroTail(param_1,param_2 + 1);
    if (iVar4 == 0) {
      local_4 = __IncMan(param_1,param_2 + -1);
    }
  }
  iVar3 = iVar3 + 1;
  *puVar1 = *puVar1 & -1 << (bVar2 & 0x1f);
  if (iVar3 < 3) {
    puVar5 = (undefined4 *)(param_1 + iVar3 * 4);
    for (iVar4 = 3 - iVar3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  return local_4;
}



/* ==== __CopyMan @ 1001ce00 ==== 
 * signature: undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
 * body: 1001ce00-1001ce1c
 * note: Library Function - Single Match  __CopyMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __CopyMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __CopyMan(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 3;
  do {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    *param_1 = uVar1;
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



/* ==== __FillZeroMan @ 1001ce20 ==== 
 * signature: undefined __cdecl __FillZeroMan(undefined4 * param_1)
 * body: 1001ce20-1001ce2e
 * note: Library Function - Single Match  __FillZeroMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FillZeroMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __FillZeroMan(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* ==== __IsZeroMan @ 1001ce30 ==== 
 * signature: undefined4 __cdecl __IsZeroMan(int * param_1)
 * body: 1001ce30-1001ce4c
 * note: Library Function - Single Match  __IsZeroMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __IsZeroMan
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __IsZeroMan(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    param_1 = param_1 + 1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return 1;
}



/* ==== __ShrMan @ 1001ce50 ==== 
 * signature: undefined __cdecl __ShrMan(uint * param_1, int param_2)
 * body: 1001ce50-1001cefc
 * note: Library Function - Single Match  __ShrMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ShrMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __ShrMan(uint *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  bVar2 = (((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2;
  iVar6 = 3;
  uVar4 = 0;
  puVar5 = param_1;
  do {
    uVar1 = *puVar5;
    uVar8 = uVar1 >> (bVar2 & 0x1f);
    *puVar5 = uVar8;
    uVar8 = uVar8 | uVar4;
    uVar4 = (uVar1 & ~(-1 << (bVar2 & 0x1f))) << (0x20 - bVar2 & 0x1f);
    iVar6 = iVar6 + -1;
    *puVar5 = uVar8;
    puVar5 = puVar5 + 1;
  } while (iVar6 != 0);
  iVar6 = 2;
  puVar7 = param_1 + 2;
  puVar5 = param_1 + (2 - iVar3);
  do {
    if (iVar6 < iVar3) {
      *puVar7 = 0;
    }
    else {
      *puVar7 = *puVar5;
    }
    puVar5 = puVar5 + -1;
    puVar7 = puVar7 + -1;
    iVar6 = iVar6 + -1;
  } while (-1 < iVar6);
  return;
}



/* ==== __ld12cvt @ 1001cf00 ==== 
 * signature: undefined4 __cdecl __ld12cvt(ushort * param_1, uint * param_2, int * param_3)
 * body: 1001cf00-1001d0ca
 * note: Library Function - Single Match  __ld12cvt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ld12cvt
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __ld12cvt(ushort *param_1,uint *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint local_18;
  uint local_14;
  int local_10;
  undefined4 local_c [3];
  
  uVar1 = param_1[5];
  uVar4 = uVar1 & 0x7fff;
  iVar5 = uVar4 - 0x3fff;
  local_14 = *(uint *)(param_1 + 1);
  local_18 = *(uint *)(param_1 + 3);
  local_10 = (uint)*param_1 << 0x10;
  if (iVar5 == -0x3fff) {
    iVar5 = 0;
    iVar2 = __IsZeroMan((int *)&local_18);
    if (iVar2 == 0) {
      __FillZeroMan(&local_18);
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    __CopyMan(local_c,&local_18);
    iVar2 = __RoundMan((int)&local_18,param_3[2]);
    if (iVar2 != 0) {
      iVar5 = uVar4 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar5 < iVar2 - param_3[2]) {
      iVar5 = 0;
      __FillZeroMan(&local_18);
      uVar3 = 2;
    }
    else if (iVar2 < iVar5) {
      if (iVar5 < *param_3) {
        iVar5 = iVar5 + param_3[5];
        local_18 = local_18 & 0x7fffffff;
        __ShrMan(&local_18,param_3[3]);
        uVar3 = 0;
      }
      else {
        __FillZeroMan(&local_18);
        local_18 = local_18 | 0x80000000;
        __ShrMan(&local_18,param_3[3]);
        iVar5 = param_3[5] + *param_3;
        uVar3 = 1;
      }
    }
    else {
      __CopyMan(&local_18,local_c);
      __ShrMan(&local_18,iVar2 - iVar5);
      __RoundMan((int)&local_18,param_3[2]);
      iVar5 = 0;
      __ShrMan(&local_18,param_3[3] + 1);
      uVar3 = 2;
    }
  }
  local_18 = iVar5 << (0x1fU - (char)param_3[3] & 0x1f) | ((uVar1 & 0x8000) == 0) - 1 & 0x80000000 |
             local_18;
  if (param_3[4] == 0x40) {
    param_2[1] = local_18;
    *param_2 = local_14;
    return uVar3;
  }
  if (param_3[4] == 0x20) {
    *param_2 = local_18;
  }
  return uVar3;
}



/* ==== FID_conflict:__ld12tod @ 1001d0d0 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 1001d0d0-1001d0e7
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_10034308);
  return IVar1;
}



/* ==== FID_conflict:__ld12tod @ 1001d0f0 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 1001d0f0-1001d107
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_10034320);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 1001d110 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 1001d110-1001d144
 * note: Library Function - Multiple Matches With Different Base Names  __atodbl  __atoflt  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  char *local_10;
  _LDBL12 local_c;
  
  ___strgtold12(&local_c,&local_10,_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 1001d150 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 1001d150-1001d184
 * note: Library Function - Multiple Matches With Different Base Names  __atodbl  __atoflt  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  char *local_10;
  _LDBL12 local_c;
  
  ___strgtold12(&local_c,&local_10,_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== __fptostr @ 1001d190 ==== 
 * signature: errno_t __cdecl __fptostr(char * _Buf, size_t _SizeInBytes, int _Digits, STRFLT _PtFlt)
 * body: 1001d190-1001d210
 * note: Library Function - Single Match  __fptostr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fptostr
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __fptostr(char *_Buf,size_t _SizeInBytes,int _Digits,STRFLT _PtFlt)

{
  char cVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar7 = _Buf + 1;
  pcVar5 = *(char **)(_Digits + 0xc);
  *_Buf = '0';
  sVar2 = _SizeInBytes;
  pcVar6 = pcVar7;
  if (0 < (int)_SizeInBytes) {
    do {
      cVar1 = *pcVar5;
      if (cVar1 == '\0') {
        *pcVar6 = '0';
      }
      else {
        pcVar5 = pcVar5 + 1;
        *pcVar6 = cVar1;
      }
      pcVar6 = pcVar6 + 1;
      _SizeInBytes = _SizeInBytes - 1;
      sVar2 = 0;
    } while (_SizeInBytes != 0);
  }
  *pcVar6 = '\0';
  if ((-1 < (int)sVar2) && ('4' < *pcVar5)) {
    pcVar6 = pcVar6 + -1;
    cVar1 = *pcVar6;
    while (cVar1 == '9') {
      *pcVar6 = '0';
      pcVar6 = pcVar6 + -1;
      cVar1 = *pcVar6;
    }
    *pcVar6 = *pcVar6 + '\x01';
  }
  if (*_Buf == '1') {
    *(int *)(_Digits + 4) = *(int *)(_Digits + 4) + 1;
    return sVar2;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar5 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar7 = pcVar5 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)_Buf = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    _Buf = _Buf + 4;
  }
  for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *_Buf = *pcVar7;
    pcVar7 = pcVar7 + 1;
    _Buf = _Buf + 1;
  }
  return uVar3;
}



/* ==== __fltout @ 1001d220 ==== 
 * signature: undefined * __stdcall __fltout(void)
 * body: 1001d220-1001d286
 * note: Library Function - Single Match  __fltout  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fltout
   
   Library: Visual Studio 1998 Release */

undefined * __fltout(void)

{
  uint local_c;
  uint local_8;
  ushort local_4;
  
  ___dtold(&local_c,(uint *)&stack0x00000004);
  _DAT_1003ba40 = _I10_OUTPUT(local_c,local_8,local_4,0x11,0,&DAT_1003ba18);
  _DAT_1003ba44 = &DAT_1003ba1c;
  _DAT_1003ba38 = (int)DAT_1003ba1a;
  _DAT_1003ba3c = (int)DAT_1003ba18;
  return &DAT_1003ba38;
}



/* ==== ___dtold @ 1001d290 ==== 
 * signature: undefined __cdecl ___dtold(uint * param_1, uint * param_2)
 * body: 1001d290-1001d34b
 * note: Library Function - Single Match  ___dtold  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___dtold
   
   Library: Visual Studio 1998 Release */

void __cdecl ___dtold(uint *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  
  uVar1 = *(ushort *)((int)param_2 + 6);
  uVar5 = (uVar1 & 0x7ff0) >> 4;
  uVar4 = 0x80000000;
  uVar2 = param_2[1];
  uVar3 = *param_2;
  if (uVar5 == 0) {
    if (((uVar2 & 0xfffff) == 0) && (uVar3 == 0)) {
      *(undefined2 *)(param_1 + 2) = 0;
      param_1[1] = 0;
      *param_1 = 0;
      return;
    }
    uVar5 = 0x3c01;
    uVar4 = 0;
  }
  else if (uVar5 == 0x7ff) {
    uVar5 = 0x7fff;
  }
  else {
    uVar5 = uVar5 + 0x3c00;
  }
  *param_1 = uVar3 << 0xb;
  param_1[1] = (uVar2 & 0xfffff) << 0xb | uVar3 >> 0x15 | uVar4;
  while (uVar4 == 0) {
    uVar5 = uVar5 - 1;
    uVar2 = *param_1;
    uVar3 = param_1[1];
    *param_1 = uVar2 * 2;
    param_1[1] = uVar2 >> 0x1f | uVar3 * 2;
    uVar4 = uVar3 * 2 & 0x80000000;
  }
  *(ushort *)(param_1 + 2) = uVar5 | uVar1 & 0x8000;
  return;
}



/* ==== FID_conflict:_memcpy @ 1001d350 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 1001d350-1001d386;1001d398-1001d3aa;1001d3ac-1001d3b8;1001d3c8-1001d3ec
 * note: Library Function - Multiple Matches With Different Base Names  _memcpy  _memmove  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_1001d419_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_1001d419_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_1001d419_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_1001d419_caseD_1;
      case 2:
        goto switchD_1001d419_caseD_2;
      case 3:
        goto switchD_1001d419_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_1001d380_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_1001d380_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_1001d380_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_1001d380_caseD_1;
    case 2:
      goto switchD_1001d380_caseD_2;
    case 3:
      goto switchD_1001d380_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_1001d3b9 @ 1001d3b9 ==== 
 * signature: undefined4 __stdcall FUN_1001d3b9(void)
 * body: 1001d3b9-1001d3c6
 */

undefined4 FUN_1001d3b9(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1001d3ed @ 1001d3ed ==== 
 * signature: undefined4 __fastcall FUN_1001d3ed(int param_1)
 * body: 1001d3ed-1001d3f8
 */

undefined4 __fastcall FUN_1001d3ed(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1001d3f9 @ 1001d3f9 ==== 
 * signature: undefined4 __fastcall FUN_1001d3f9(uint param_1, int param_2)
 * body: 1001d3f9-1001d41f;1001d430-1001d445;1001d458-1001d465
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_1001d3f9(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)(unaff_ESI + param_1);
  puVar5 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar5 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar5 = puVar5 + -1;
      puVar3 = puVar3 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar5 = *puVar3;
    }
    switch(param_1 & 3) {
    case 0:
switchD_1001d419_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_1001d419_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_1001d419_caseD_3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar4 = (undefined1 *)((int)puVar3 + -1);
    puVar6 = (undefined1 *)((int)puVar5 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + -1;
      puVar6 = puVar6 + -1;
    }
    puVar3 = (undefined4 *)(puVar4 + -3);
    puVar5 = (undefined4 *)(puVar6 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    switch(uVar1 & 3) {
    case 0:
      goto switchD_1001d419_caseD_0;
    case 2:
      goto switchD_1001d419_caseD_2;
    case 3:
      goto switchD_1001d419_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_1001d419_caseD_0;
}



/* ==== FUN_1001d446 @ 1001d446 ==== 
 * signature: undefined4 __stdcall FUN_1001d446(void)
 * body: 1001d446-1001d457
 */

undefined4 FUN_1001d446(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1001d466 @ 1001d466 ==== 
 * signature: undefined4 __fastcall FUN_1001d466(uint param_1, int param_2)
 * body: 1001d466-1001d492;1001d494-1001d49d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_1001d466(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined1 *)(unaff_ESI + -1);
  puVar5 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(puVar3 + -3);
    puVar6 = (undefined4 *)(puVar5 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)((int)puVar4 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== __dosmaperr @ 1001d4a0 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 1001d4a0-1001d508
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  int iVar1;
  ulong *puVar2;
  
  iVar1 = 0;
  puVar2 = &DAT_10034348;
  _DAT_10033104 = param_1;
  do {
    if (*puVar2 == param_1) {
      _DAT_10033100 = *(undefined4 *)(iVar1 * 8 + 0x1003434c);
      return;
    }
    puVar2 = puVar2 + 2;
    iVar1 = iVar1 + 1;
  } while (puVar2 < &DAT_100344b0);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_10033100 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    _DAT_10033100 = 8;
    return;
  }
  _DAT_10033100 = 0x16;
  return;
}



/* ==== __free_osfhnd @ 1001d510 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 1001d510-1001d59f
 * note: Library Function - Single Match  __free_osfhnd  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  DWORD nStdHandle;
  
  if ((uint)param_1 < DAT_10077900) {
    piVar1 = (int *)((int)&DAT_10077800 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar2 = (param_1 & 0x1fU) * 8;
    piVar3 = (int *)(*piVar1 + iVar2);
    if (((*(byte *)(piVar3 + 1) & 1) != 0) && (*piVar3 != -1)) {
      if (DAT_10033434 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_1001d576;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_1001d576:
      *(undefined4 *)(*piVar1 + iVar2) = 0xffffffff;
      return 0;
    }
  }
  _DAT_10033100 = 9;
  _DAT_10033104 = 0;
  return -1;
}



/* ==== __get_osfhandle @ 1001d5a0 ==== 
 * signature: intptr_t __cdecl __get_osfhandle(int _FileHandle)
 * body: 1001d5a0-1001d5e2
 * note: Library Function - Single Match  __get_osfhandle  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 1998 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  
  if (((uint)_FileHandle < DAT_10077900) &&
     (piVar1 = (intptr_t *)
               (*(int *)((int)&DAT_10077800 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) +
               (_FileHandle & 0x1fU) * 8), (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  _DAT_10033100 = 9;
  _DAT_10033104 = 0;
  return -1;
}



/* ==== __getbuf @ 1001d5f0 ==== 
 * signature: void __cdecl __getbuf(FILE * _File)
 * body: 1001d5f0-1001d63a
 * note: Library Function - Single Match  __getbuf  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __getbuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __getbuf(FILE *_File)

{
  char *pcVar1;
  
  _DAT_100333d0 = _DAT_100333d0 + 1;
  pcVar1 = _malloc(0x1000);
  _File->_base = pcVar1;
  if (pcVar1 == (char *)0x0) {
    _File->_flag = _File->_flag | 4;
    _File->_base = (char *)&_File->_charbuf;
    _File->_bufsiz = 2;
  }
  else {
    _File->_flag = _File->_flag | 8;
    _File->_bufsiz = 0x1000;
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return;
}



/* ==== __lseek @ 1001d640 ==== 
 * signature: long __cdecl __lseek(int _FileHandle, long _Offset, int _Origin)
 * body: 1001d640-1001d6fb
 * note: Library Function - Single Match  __lseek  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __lseek
   
   Library: Visual Studio 1998 Release */

long __cdecl __lseek(int _FileHandle,long _Offset,int _Origin)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  HANDLE hFile;
  DWORD DVar4;
  ulong uVar5;
  
  if ((uint)_FileHandle < DAT_10077900) {
    piVar1 = (int *)((int)&DAT_10077800 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
    iVar2 = (_FileHandle & 0x1fU) * 8;
    if ((*(byte *)(*piVar1 + 4 + iVar2) & 1) != 0) {
      hFile = (HANDLE)__get_osfhandle(_FileHandle);
      if (hFile == (HANDLE)0xffffffff) {
        _DAT_10033100 = 9;
        return -1;
      }
      DVar4 = SetFilePointer(hFile,_Offset,(PLONG)0x0,_Origin);
      uVar5 = 0;
      if (DVar4 == 0xffffffff) {
        uVar5 = GetLastError();
      }
      if (uVar5 != 0) {
        __dosmaperr(uVar5);
        return -1;
      }
      pbVar3 = (byte *)(*piVar1 + 4 + iVar2);
      *pbVar3 = *pbVar3 & 0xfd;
      return DVar4;
    }
  }
  _DAT_10033100 = 9;
  _DAT_10033104 = 0;
  return -1;
}



/* ==== __trandisp1 @ 1001d700 ==== 
 * signature: undefined __fastcall __trandisp1(undefined4 param_1, int param_2)
 * body: 1001d700-1001d766
 * note: Library Function - Single Match  __trandisp1  Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2019
 */

/* Library Function - Single Match
    __trandisp1
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2019 */

void __fastcall __trandisp1(undefined4 param_1,int param_2)

{
  float10 fVar1;
  byte bVar2;
  undefined2 uVar3;
  int unaff_EBP;
  float10 in_ST0;
  
  if (*(char *)(param_2 + 0xe) == '\x05') {
    uVar3 = (undefined2)
            CONCAT31((uint3)((byte)((ushort)*(undefined2 *)(unaff_EBP + -0xa4) >> 8) & 0xfe | 2),
                     0x3f);
  }
  else {
    uVar3 = 0x133f;
  }
  *(undefined2 *)(unaff_EBP + -0xa2) = uVar3;
  fVar1 = (float10)0;
  *(int *)(unaff_EBP + -0x94) = param_2;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST0) << 8 | (ushort)(in_ST0 < fVar1) << 9 | (ushort)(in_ST0 != fVar1) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  *(undefined1 *)(unaff_EBP + -0x90) = 0;
  bVar2 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
                    /* WARNING: Could not recover jumptable at 0x1001d765. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + (char)(&DAT_100344cd)[(byte)((bVar2 & 7) << 1 | (char)bVar2 < '\0')] + 0x10
              ))();
  return;
}



/* ==== __trandisp2 @ 1001d767 ==== 
 * signature: undefined __fastcall __trandisp2(undefined4 param_1, int param_2)
 * body: 1001d767-1001d7f2
 * note: Library Function - Single Match  __trandisp2  Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2019
 */

/* Library Function - Single Match
    __trandisp2
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2019 */

void __fastcall __trandisp2(undefined4 param_1,int param_2)

{
  float10 fVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar4;
  int unaff_EBP;
  float10 in_ST0;
  float10 in_ST1;
  
  if (*(char *)(param_2 + 0xe) == '\x05') {
    uVar4 = (undefined2)
            CONCAT31((uint3)((byte)((ushort)*(undefined2 *)(unaff_EBP + -0xa4) >> 8) & 0xfe | 2),
                     0x3f);
  }
  else {
    uVar4 = 0x133f;
  }
  *(undefined2 *)(unaff_EBP + -0xa2) = uVar4;
  fVar1 = (float10)0;
  *(int *)(unaff_EBP + -0x94) = param_2;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST0) << 8 | (ushort)(in_ST0 < fVar1) << 9 | (ushort)(in_ST0 != fVar1) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  *(undefined1 *)(unaff_EBP + -0x90) = 0;
  fVar1 = (float10)0;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST1) << 8 | (ushort)(in_ST1 < fVar1) << 9 | (ushort)(in_ST1 != fVar1) << 10 |
       (ushort)(in_ST1 == fVar1) << 0xe;
  bVar3 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
  cVar2 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
                    /* WARNING: Could not recover jumptable at 0x1001d7f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + (char)((&DAT_100344cd)[(byte)(cVar2 << 1 | cVar2 < '\0') & 0xf] |
                               (&DAT_100344cd)[(byte)((bVar3 & 7) << 1 | (char)bVar3 < '\0')] << 2)
              + 0x10))();
  return;
}



/* ==== FUN_1001d7f8 @ 1001d7f8 ==== 
 * signature: undefined __stdcall FUN_1001d7f8(void)
 * body: 1001d7f8-1001d7fc
 */

void FUN_1001d7f8(void)

{
  return;
}



/* ==== FUN_1001d7fd @ 1001d7fd ==== 
 * signature: undefined __stdcall FUN_1001d7fd(void)
 * body: 1001d7fd-1001d803
 */

void FUN_1001d7fd(void)

{
  FUN_1001d8b9();
  return;
}



/* ==== FUN_1001d804 @ 1001d804 ==== 
 * signature: float10 __stdcall FUN_1001d804(void)
 * body: 1001d804-1001d805
 */

float10 FUN_1001d804(void)

{
  return (float10)0;
}



/* ==== FUN_1001d806 @ 1001d806 ==== 
 * signature: float10 __stdcall FUN_1001d806(void)
 * body: 1001d806-1001d80a
 */

float10 FUN_1001d806(void)

{
  return (float10)0;
}



/* ==== FUN_1001d80b @ 1001d80b ==== 
 * signature: float10 __stdcall FUN_1001d80b(void)
 * body: 1001d80b-1001d811
 */

float10 FUN_1001d80b(void)

{
  return (float10)1;
}



/* ==== FUN_1001d812 @ 1001d812 ==== 
 * signature: float10 __stdcall FUN_1001d812(void)
 * body: 1001d812-1001d83c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_1001d812(void)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  
  *(unkbyte10 *)(unaff_EBP + -0x9e) = in_ST0;
  if ((*(byte *)(unaff_EBP + -0x97) & 0x40) != 0) {
    *(undefined1 *)(unaff_EBP + -0x90) = 7;
    return *(float10 *)(unaff_EBP + -0x9e);
  }
  *(undefined1 *)(unaff_EBP + -0x90) = 1;
  return *(float10 *)(unaff_EBP + -0x9e) + (float10)_DAT_100344c4;
}



/* ==== FUN_1001d83d @ 1001d83d ==== 
 * signature: float10 __stdcall FUN_1001d83d(void)
 * body: 1001d83d-1001d866
 */

float10 FUN_1001d83d(void)

{
  int unaff_EBP;
  float10 in_ST0;
  unkbyte10 in_ST1;
  
  *(unkbyte10 *)(unaff_EBP + -0x9e) = in_ST1;
  if ((*(byte *)(unaff_EBP + -0x97) & 0x40) == 0) {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  else {
    *(undefined1 *)(unaff_EBP + -0x90) = 7;
  }
  return *(float10 *)(unaff_EBP + -0x9e) + in_ST0;
}



/* ==== FUN_1001d867 @ 1001d867 ==== 
 * signature: float10 __stdcall FUN_1001d867(void)
 * body: 1001d867-1001d8a5
 */

float10 FUN_1001d867(void)

{
  float10 fVar1;
  int unaff_EBP;
  unkbyte10 in_ST0;
  float10 fVar2;
  float10 in_ST1;
  
  *(unkbyte10 *)(unaff_EBP + -0x9e) = in_ST0;
  fVar1 = *(float10 *)(unaff_EBP + -0x9e);
  fVar2 = fVar1;
  if ((*(byte *)(unaff_EBP + -0x97) & 0x40) != 0) {
    *(float10 *)(unaff_EBP + -0x9e) = in_ST1;
    fVar2 = *(float10 *)(unaff_EBP + -0x9e);
    in_ST1 = fVar1;
    if ((*(byte *)(unaff_EBP + -0x97) & 0x40) != 0) {
      *(undefined1 *)(unaff_EBP + -0x90) = 7;
      goto LAB_1001d8a3;
    }
  }
  *(undefined1 *)(unaff_EBP + -0x90) = 1;
LAB_1001d8a3:
  return fVar2 + in_ST1;
}



/* ==== FUN_1001d8a6 @ 1001d8a6 ==== 
 * signature: undefined1[10] __stdcall FUN_1001d8a6(void)
 * body: 1001d8a6-1001d8b8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] FUN_1001d8a6(void)

{
  int unaff_EBP;
  undefined1 auVar1 [10];
  
  auVar1 = _DAT_100344b0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return auVar1;
}



/* ==== FUN_1001d8b9 @ 1001d8b9 ==== 
 * signature: undefined __stdcall FUN_1001d8b9(void)
 * body: 1001d8b9-1001d8c2
 */

void FUN_1001d8b9(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 1;
  return;
}



/* ==== FUN_1001d8c3 @ 1001d8c3 ==== 
 * signature: undefined __stdcall FUN_1001d8c3(void)
 * body: 1001d8c3-1001d8c9
 */

void FUN_1001d8c3(void)

{
  return;
}



/* ==== __break @ 1001d8ca ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001d8ca-1001d8ca
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001d8cb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001d8cb-1001d8cb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001d8cc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001d8cc-1001d8cc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001d8cd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001d8cd-1001d8cd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001d8ce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001d8ce-1001d8ce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001d8cf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001d8cf-1001d8cf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001d8d0 @ 1001d8d0 ==== 
 * signature: undefined4 __cdecl FUN_1001d8d0(int param_1, int param_2, int param_3, uint param_4, undefined4 * param_5)
 * body: 1001d8d0-1001db17
 */

undefined4 __cdecl
FUN_1001d8d0(int param_1,int param_2,int param_3,uint param_4,undefined4 *param_5)

{
  double dVar1;
  int iVar2;
  undefined8 local_8;
  
  dVar1 = ABS((double)CONCAT44(param_2,param_1));
  if ((param_4 == 0x7ff00000) && (param_3 == 0)) {
    if (1.0 < dVar1) {
      param_5[1] = DAT_1003468c;
      *param_5 = DAT_10034688;
      return 0;
    }
    if (dVar1 < 1.0) {
      *param_5 = 0;
      param_5[1] = 0;
      return 0;
    }
    param_5[1] = DAT_10034694;
    *param_5 = DAT_10034690;
    return 1;
  }
  if ((param_4 == 0xfff00000) && (param_3 == 0)) {
    if (1.0 < dVar1) {
      *param_5 = 0;
      param_5[1] = 0;
      return 0;
    }
    if (dVar1 < 1.0) {
      param_5[1] = DAT_1003468c;
      *param_5 = DAT_10034688;
      return 0;
    }
    param_5[1] = DAT_10034694;
    *param_5 = DAT_10034690;
    return 1;
  }
  if ((param_2 != 0x7ff00000) || (param_1 != 0)) {
    if ((param_2 == -0x100000) && (param_1 == 0)) {
      iVar2 = FUN_1001db20(param_3,param_4);
      if (0.0 < (double)CONCAT44(param_4,param_3)) {
        if (iVar2 == 1) {
          local_8 = -(double)CONCAT44(DAT_1003468c,DAT_10034688);
        }
        else {
          local_8 = (double)CONCAT44(DAT_1003468c,DAT_10034688);
        }
        param_5[1] = local_8._4_4_;
        *param_5 = (undefined4)local_8;
        return 0;
      }
      if ((double)CONCAT44(param_4,param_3) < 0.0) {
        if (iVar2 == 1) {
          local_8._0_4_ = DAT_100346a8;
          local_8._4_4_ = DAT_100346ac;
        }
        else {
          local_8._0_4_ = 0;
          local_8._4_4_ = 0;
        }
        param_5[1] = local_8._4_4_;
        *param_5 = (undefined4)local_8;
        return 0;
      }
      *param_5 = 0;
      param_5[1] = 0x3ff00000;
    }
    return 0;
  }
  if (0.0 < (double)CONCAT44(param_4,param_3)) {
    param_5[1] = DAT_1003468c;
    *param_5 = DAT_10034688;
    return 0;
  }
  *param_5 = 0;
  if ((double)CONCAT44(param_4,param_3) < 0.0) {
    param_5[1] = 0;
    return 0;
  }
  param_5[1] = 0x3ff00000;
  return 0;
}



/* ==== FUN_1001db20 @ 1001db20 ==== 
 * signature: undefined4 __cdecl FUN_1001db20(int param_1, uint param_2)
 * body: 1001db20-1001db9e
 */

undefined4 __cdecl FUN_1001db20(int param_1,uint param_2)

{
  double dVar1;
  uint uVar2;
  float10 fVar3;
  
  uVar2 = FUN_1001fe40(param_1,param_2);
  if ((uVar2 & 0x90) != 0) {
    return 0;
  }
  fVar3 = FUN_1001fe20((double)CONCAT44(param_2,param_1));
  if (fVar3 == (float10)(double)CONCAT44(param_2,param_1)) {
    dVar1 = (double)CONCAT44(param_2,param_1) * 0.5;
    fVar3 = FUN_1001fe20(dVar1);
    if (fVar3 == (float10)dVar1) {
      return 2;
    }
    return 1;
  }
  return 0;
}



/* ==== FUN_1001dba0 @ 1001dba0 ==== 
 * signature: uint __cdecl FUN_1001dba0(int param_1, uint param_2, ushort param_3, undefined4 param_4, uint param_5, uint param_6)
 * body: 1001dba0-1001dcb6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl
FUN_1001dba0(int param_1,uint param_2,ushort param_3,undefined4 param_4,uint param_5,uint param_6)

{
  float10 fVar1;
  uint uVar2;
  float10 fVar3;
  
  fVar1 = (float10)CONCAT28(param_3,CONCAT44(param_2,param_1));
  while (!CARRY4(param_2,param_2)) {
    if (param_1 == 0 && param_2 == 0) {
      return 0;
    }
    if ((param_3 & 0x7fff) != 0) {
      return param_3 & 0x7fff;
    }
    uVar2 = param_6 & 0x7fff;
    if (uVar2 == 0) {
      if (CARRY4(param_5,param_5)) {
        return param_5 * 2;
      }
    }
    else if ((uVar2 == 0x7fff) || (uVar2 = param_5 * 2, !CARRY4(param_5,param_5))) {
      return uVar2;
    }
    fVar3 = fVar1 * (float10)_DAT_100344f8;
    param_1 = SUB104(fVar3,0);
    param_3 = (ushort)((unkuint10)fVar3 >> 0x40);
    param_2 = (uint)((unkuint10)fVar3 >> 0x20);
  }
  uVar2 = param_2 * 2 ^ 0xe000000;
  if ((uVar2 & 0xe000000) != 0) {
    return uVar2;
  }
  uVar2 = (param_2 & 0x7fffffff) >> 0x1b;
  if ((&DAT_100344e0)[uVar2] != '\0') {
    if (((param_3 & 0x7fff) != 0) && ((param_3 & 0x7fff) != 0x7fff)) {
      if ((param_6 & 0x7fff) != 1) {
        return param_6 & 0x7fff;
      }
      return 1;
    }
    return param_3 & 0x7fff;
  }
  return uVar2;
}



/* ==== FUN_1001dcb7 @ 1001dcb7 ==== 
 * signature: float10 __stdcall FUN_1001dcb7(void)
 * body: 1001dcb7-1001e155
 */

float10 FUN_1001dcb7(void)

{
  code *pcVar1;
  uint in_EAX;
  float10 in_ST0;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  float10 extraout_ST0_08;
  float10 extraout_ST0_09;
  float10 extraout_ST0_10;
  float10 extraout_ST0_11;
  float10 extraout_ST0_12;
  float10 extraout_ST0_13;
  float10 extraout_ST0_14;
  float10 in_ST1;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  unkbyte10 in_ST2;
  unkbyte10 in_ST3;
  float10 in_ST4;
  float10 in_ST5;
  float10 in_ST6;
  float10 in_ST7;
  int iVar2;
  uint uVar9;
  ushort uVar16;
  int iVar23;
  uint uVar24;
  ushort uVar25;
  undefined2 in_stack_ffffffea;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  
  uVar25 = (ushort)((unkuint10)in_ST0 >> 0x40);
  iVar23 = SUB104(in_ST0,0);
  uVar24 = (uint)((unkuint10)in_ST0 >> 0x20);
  uVar16 = (ushort)((unkuint10)in_ST1 >> 0x40);
  iVar2 = SUB104(in_ST1,0);
  uVar9 = (uint)((unkuint10)in_ST1 >> 0x20);
  uVar17 = (ushort)((unkuint10)in_ST2 >> 0x40);
  iVar3 = (int)in_ST2;
  uVar10 = (uint)((unkuint10)in_ST2 >> 0x20);
  uVar18 = (ushort)((unkuint10)in_ST3 >> 0x40);
  iVar4 = (int)in_ST3;
  uVar11 = (uint)((unkuint10)in_ST3 >> 0x20);
  uVar19 = (ushort)((unkuint10)in_ST4 >> 0x40);
  iVar5 = SUB104(in_ST4,0);
  uVar12 = (uint)((unkuint10)in_ST4 >> 0x20);
  uVar20 = (ushort)((unkuint10)in_ST5 >> 0x40);
  iVar6 = SUB104(in_ST5,0);
  uVar13 = (uint)((unkuint10)in_ST5 >> 0x20);
  uVar21 = (ushort)((unkuint10)in_ST6 >> 0x40);
  iVar7 = SUB104(in_ST6,0);
  uVar14 = (uint)((unkuint10)in_ST6 >> 0x20);
  uVar22 = (ushort)((unkuint10)in_ST7 >> 0x40);
  iVar8 = SUB104(in_ST7,0);
  uVar15 = (uint)((unkuint10)in_ST7 >> 0x20);
  switch(in_EAX & 0x3f) {
  case 0:
    return in_ST0 / in_ST0;
  case 1:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 2:
    return in_ST0 / in_ST0;
  case 3:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 4:
    return in_ST0 / in_ST0;
  case 5:
    return in_ST1;
  case 6:
    return in_ST0 / in_ST0;
  case 7:
    return in_ST1;
  case 8:
    FUN_1001dba0(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0;
  case 9:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
    in_ST1 = extraout_ST1;
  case 10:
    FUN_1001dba0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST1,0),
                 (uint)((unkuint10)in_ST1 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
    return extraout_ST0_00;
  case 0xb:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
    in_ST1 = extraout_ST1_00;
  case 0xc:
    FUN_1001dba0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST1,0),
                 (uint)((unkuint10)in_ST1 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
    return in_ST0;
  case 0xd:
    FUN_1001dba0(iVar23,uVar24,uVar25,iVar2,uVar9,CONCAT22(in_stack_ffffffea,uVar16));
    return extraout_ST0_01;
  case 0xe:
    FUN_1001dba0(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0xf:
    FUN_1001dba0(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_02;
  case 0x10:
    FUN_1001dba0(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_03;
  case 0x11:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x12:
    FUN_1001dba0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST2,(uint)((unkuint10)in_ST2 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST2 >> 0x40)));
    return extraout_ST0_04;
  case 0x13:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x14:
    FUN_1001dba0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST2,(uint)((unkuint10)in_ST2 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST2 >> 0x40)));
    return in_ST0;
  case 0x15:
    FUN_1001dba0(iVar23,uVar24,uVar25,iVar3,uVar10,CONCAT22(in_stack_ffffffea,uVar17));
    return extraout_ST1_01;
  case 0x16:
    FUN_1001dba0(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x17:
    FUN_1001dba0(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST1_02;
  case 0x18:
    FUN_1001dba0(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_05;
  case 0x19:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x1a:
    FUN_1001dba0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST3,(uint)((unkuint10)in_ST3 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST3 >> 0x40)));
    return extraout_ST0_06;
  case 0x1b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x1c:
    FUN_1001dba0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST3,(uint)((unkuint10)in_ST3 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST3 >> 0x40)));
    return in_ST0;
  case 0x1d:
    FUN_1001dba0(iVar23,uVar24,uVar25,iVar4,uVar11,CONCAT22(in_stack_ffffffea,uVar18));
    return in_ST4;
  case 0x1e:
    FUN_1001dba0(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x1f:
    FUN_1001dba0(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST4;
  case 0x20:
    FUN_1001dba0(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_07;
  case 0x21:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x22:
    FUN_1001dba0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST4,0),
                 (uint)((unkuint10)in_ST4 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST4 >> 0x40)));
    return extraout_ST0_08;
  case 0x23:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x24:
    FUN_1001dba0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST4,0),
                 (uint)((unkuint10)in_ST4 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST4 >> 0x40)));
    return in_ST0;
  case 0x25:
    FUN_1001dba0(iVar23,uVar24,uVar25,iVar5,uVar12,CONCAT22(in_stack_ffffffea,uVar19));
    return in_ST5;
  case 0x26:
    FUN_1001dba0(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x27:
    FUN_1001dba0(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST5;
  case 0x28:
    FUN_1001dba0(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_09;
  case 0x29:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x2a:
    FUN_1001dba0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST5,0),
                 (uint)((unkuint10)in_ST5 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST5 >> 0x40)));
    return extraout_ST0_10;
  case 0x2b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x2c:
    FUN_1001dba0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST5,0),
                 (uint)((unkuint10)in_ST5 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST5 >> 0x40)));
    return in_ST0;
  case 0x2d:
    FUN_1001dba0(iVar23,uVar24,uVar25,iVar6,uVar13,CONCAT22(in_stack_ffffffea,uVar20));
    return in_ST6;
  case 0x2e:
    FUN_1001dba0(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x2f:
    FUN_1001dba0(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST6;
  case 0x30:
    FUN_1001dba0(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_11;
  case 0x31:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x32:
    FUN_1001dba0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST6,0),
                 (uint)((unkuint10)in_ST6 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST6 >> 0x40)));
    return extraout_ST0_12;
  case 0x33:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x34:
    FUN_1001dba0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST6,0),
                 (uint)((unkuint10)in_ST6 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST6 >> 0x40)));
    return in_ST0;
  case 0x35:
    FUN_1001dba0(iVar23,uVar24,uVar25,iVar7,uVar14,CONCAT22(in_stack_ffffffea,uVar21));
    return in_ST7;
  case 0x36:
    FUN_1001dba0(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x37:
    FUN_1001dba0(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST7;
  case 0x38:
    FUN_1001dba0(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_13;
  case 0x39:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x3a:
    FUN_1001dba0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST7,0),
                 (uint)((unkuint10)in_ST7 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST7 >> 0x40)));
    return extraout_ST0_14;
  case 0x3b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x3c:
    FUN_1001dba0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST7,0),
                 (uint)((unkuint10)in_ST7 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST7 >> 0x40)));
    return in_ST0;
  case 0x3d:
    FUN_1001dba0(iVar23,uVar24,uVar25,iVar8,uVar15,CONCAT22(in_stack_ffffffea,uVar22));
    return in_ST7;
  case 0x3e:
    FUN_1001dba0(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x3f:
    FUN_1001dba0(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST7;
  }
}



/* ==== FUN_1001e156 @ 1001e156 ==== 
 * signature: undefined __stdcall FUN_1001e156(void)
 * body: 1001e156-1001e168
 */

void FUN_1001e156(void)

{
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffea;
  
  FUN_1001dba0((int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),(ushort)((unkuint10)in_ST0 >> 0x40),
               (int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),
               CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
  return;
}



/* ==== FUN_1001e169 @ 1001e169 ==== 
 * signature: undefined __stdcall FUN_1001e169(void)
 * body: 1001e169-1001e17b
 */

void FUN_1001e169(void)

{
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffea;
  
  FUN_1001dba0((int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),(ushort)((unkuint10)in_ST1 >> 0x40),
               (int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),
               CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST0 >> 0x40)));
  return;
}



/* ==== FUN_1001e17c @ 1001e17c ==== 
 * signature: undefined4 __stdcall FUN_1001e17c(uint param_1)
 * body: 1001e17c-1001e1a2
 */

undefined4 FUN_1001e17c(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_1001e156();
    return in_EAX;
  }
  FUN_1001e156();
  return in_EAX;
}



/* ==== FUN_1001e1c8 @ 1001e1c8 ==== 
 * signature: undefined4 __stdcall FUN_1001e1c8(undefined4 param_1, uint param_2)
 * body: 1001e1c8-1001e1ee
 */

undefined4 FUN_1001e1c8(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_1001e156();
    return in_EAX;
  }
  FUN_1001e156();
  return in_EAX;
}



/* ==== FUN_1001e27c @ 1001e27c ==== 
 * signature: undefined4 __stdcall FUN_1001e27c(uint param_1)
 * body: 1001e27c-1001e2a2
 */

undefined4 FUN_1001e27c(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_1001e169();
    return in_EAX;
  }
  FUN_1001e169();
  return in_EAX;
}



/* ==== FUN_1001e2c8 @ 1001e2c8 ==== 
 * signature: undefined4 __stdcall FUN_1001e2c8(undefined4 param_1, uint param_2)
 * body: 1001e2c8-1001e2ee
 */

undefined4 FUN_1001e2c8(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_1001e169();
    return in_EAX;
  }
  FUN_1001e169();
  return in_EAX;
}



/* ==== FUN_1001e391 @ 1001e391 ==== 
 * signature: undefined4 __stdcall FUN_1001e391(void)
 * body: 1001e391-1001e3a5
 */

undefined4 FUN_1001e391(void)

{
  undefined4 in_EAX;
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffe6;
  
  FUN_1001dba0((int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),(ushort)((unkuint10)in_ST1 >> 0x40),
               (int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),
               CONCAT22(in_stack_ffffffe6,(short)((unkuint10)in_ST0 >> 0x40)));
  return in_EAX;
}



/* ==== FUN_1001e3a6 @ 1001e3a6 ==== 
 * signature: undefined4 __cdecl FUN_1001e3a6(undefined4 param_1, uint param_2, ushort param_3)
 * body: 1001e3a6-1001e5ab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1001e3a6(undefined4 param_1,uint param_2,ushort param_3)

{
  undefined4 in_EAX;
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  undefined4 in_stack_0000001c;
  undefined2 in_stack_00000020;
  undefined2 in_stack_00000022;
  ushort in_stack_00000024;
  
  if ((((((CONCAT22(param_3,param_2._2_2_) ^ 0x700) & 0x700) == 0) &&
       ((&DAT_100344fc)[(param_2._2_2_ & 0x7800) >> 0xb] != '\0')) && ((param_3 & 0x7fff) != 0x7fff)
      ) && ((((in_stack_00000024 & 0x7fff) != 0 && ((in_stack_00000024 & 0x7fff) != 0x7fff)) &&
            (((CONCAT22(in_stack_00000022,in_stack_00000020) & 0x7fffffff) == 0 &&
             ((param_2 & 0x7fffffff) == 0)))))) {
    if ((ushort)((param_3 & 0x7fff) + 0x3f) < (in_stack_00000024 & 0x7fff)) {
      iVar1 = ((in_stack_00000024 & 0x7fff) - (param_3 & 0x7fff) & 0x3f | 0x20) + 1;
      fVar3 = ABS((float10)CONCAT28(in_stack_00000024 & 0x7fff | param_3 & 0x8000,
                                    CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1))));
      fVar2 = ABS((float10)CONCAT28(in_stack_00000024,
                                    CONCAT26(in_stack_00000022,
                                             CONCAT24(in_stack_00000020,in_stack_0000001c))));
      do {
        if (fVar3 <= fVar2) {
          fVar2 = fVar2 - fVar3;
        }
        fVar3 = fVar3 * (float10)_DAT_1003452c;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    else {
      while (-1 < (int)((in_stack_00000024 & 0x7fff) - ((param_3 & 0x7fff) + 10))) {
        fVar2 = (float10)CONCAT28(in_stack_00000024,
                                  CONCAT26(in_stack_00000022,
                                           CONCAT24(in_stack_00000020,in_stack_0000001c)));
        fVar3 = (float10)CONCAT28((in_stack_00000024 & 0x7fff) -
                                  ((in_stack_00000024 & 0x7fff) - param_3 & 7 | 4) |
                                  param_3 & 0x8000,
                                  CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)));
        fVar2 = fVar2 - (float10)(unkint10)(fVar2 / fVar3) * fVar3;
        in_stack_0000001c = SUB104(fVar2,0);
        in_stack_00000020 = (undefined2)((unkuint10)fVar2 >> 0x20);
        in_stack_00000022 = (undefined2)((unkuint10)fVar2 >> 0x30);
        in_stack_00000024 = (ushort)((unkuint10)fVar2 >> 0x40);
      }
    }
  }
  return in_EAX;
}



/* ==== FUN_1001e5ac @ 1001e5ac ==== 
 * signature: float10 __stdcall FUN_1001e5ac(void)
 * body: 1001e5ac-1001e65d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_1001e5ac(void)

{
  float10 in_ST0;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 in_ST1;
  uint uVar2;
  float10 fVar1;
  
  uVar2 = (uint)((unkuint10)in_ST1 >> 0x20);
  if (((uint)((unkuint10)in_ST1 >> 0x30) & 0x7fff0000) != 0) {
    FUN_1001e3a6(SUB104(in_ST1,0),uVar2,(ushort)((unkuint10)in_ST1 >> 0x40));
    return extraout_ST0;
  }
  if (SUB104(in_ST1,0) != 0 || uVar2 != 0) {
    fVar1 = in_ST1 * (float10)_DAT_10034514;
    FUN_1001e3a6(SUB104(fVar1,0),(uint)((unkuint10)fVar1 >> 0x20),(ushort)((unkuint10)fVar1 >> 0x40)
                );
    return extraout_ST0_00;
  }
  return in_ST0 - (float10)(unkint10)(in_ST0 / in_ST1) * in_ST1;
}



/* ==== FUN_1001e65e @ 1001e65e ==== 
 * signature: undefined4 __cdecl FUN_1001e65e(undefined4 param_1, uint param_2, ushort param_3)
 * body: 1001e65e-1001e863
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1001e65e(undefined4 param_1,uint param_2,ushort param_3)

{
  undefined4 in_EAX;
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  undefined4 in_stack_0000001c;
  undefined2 in_stack_00000020;
  undefined2 in_stack_00000022;
  ushort in_stack_00000024;
  
  if ((((((CONCAT22(param_3,param_2._2_2_) ^ 0x700) & 0x700) == 0) &&
       ((&DAT_100344fc)[(param_2._2_2_ & 0x7800) >> 0xb] != '\0')) && ((param_3 & 0x7fff) != 0x7fff)
      ) && ((((in_stack_00000024 & 0x7fff) != 0 && ((in_stack_00000024 & 0x7fff) != 0x7fff)) &&
            (((CONCAT22(in_stack_00000022,in_stack_00000020) & 0x7fffffff) == 0 &&
             ((param_2 & 0x7fffffff) == 0)))))) {
    if ((ushort)((param_3 & 0x7fff) + 0x3f) < (in_stack_00000024 & 0x7fff)) {
      iVar1 = ((in_stack_00000024 & 0x7fff) - (param_3 & 0x7fff) & 0x3f | 0x20) + 1;
      fVar3 = ABS((float10)CONCAT28(in_stack_00000024 & 0x7fff | param_3 & 0x8000,
                                    CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1))));
      fVar2 = ABS((float10)CONCAT28(in_stack_00000024,
                                    CONCAT26(in_stack_00000022,
                                             CONCAT24(in_stack_00000020,in_stack_0000001c))));
      do {
        if (fVar3 <= fVar2) {
          fVar2 = fVar2 - fVar3;
        }
        fVar3 = fVar3 * (float10)_DAT_1003452c;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    else {
      while (-1 < (int)((in_stack_00000024 & 0x7fff) - ((param_3 & 0x7fff) + 10))) {
        fVar2 = (float10)CONCAT28(in_stack_00000024,
                                  CONCAT26(in_stack_00000022,
                                           CONCAT24(in_stack_00000020,in_stack_0000001c)));
        fVar3 = (float10)CONCAT28((in_stack_00000024 & 0x7fff) -
                                  ((in_stack_00000024 & 0x7fff) - param_3 & 7 | 4) |
                                  param_3 & 0x8000,
                                  CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)));
        fVar2 = fVar2 - (float10)(unkint10)(fVar2 / fVar3) * fVar3;
        in_stack_0000001c = SUB104(fVar2,0);
        in_stack_00000020 = (undefined2)((unkuint10)fVar2 >> 0x20);
        in_stack_00000022 = (undefined2)((unkuint10)fVar2 >> 0x30);
        in_stack_00000024 = (ushort)((unkuint10)fVar2 >> 0x40);
      }
    }
  }
  return in_EAX;
}



/* ==== FUN_1001e864 @ 1001e864 ==== 
 * signature: float10 __stdcall FUN_1001e864(void)
 * body: 1001e864-1001e918
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_1001e864(void)

{
  float10 in_ST0;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 in_ST1;
  uint uVar2;
  float10 fVar1;
  
  uVar2 = (uint)((unkuint10)in_ST1 >> 0x20);
  if (((uint)((unkuint10)in_ST1 >> 0x30) & 0x7fff0000) != 0) {
    FUN_1001e65e(SUB104(in_ST1,0),uVar2,(ushort)((unkuint10)in_ST1 >> 0x40));
    return extraout_ST0;
  }
  if (SUB104(in_ST1,0) != 0 || uVar2 != 0) {
    fVar1 = in_ST1 * (float10)_DAT_10034514;
    FUN_1001e65e(SUB104(fVar1,0),(uint)((unkuint10)fVar1 >> 0x20),(ushort)((unkuint10)fVar1 >> 0x40)
                );
    return extraout_ST0_00;
  }
  return in_ST0 - (float10)(unkint10)(in_ST0 / in_ST1) * in_ST1;
}



/* ==== FUN_1001e919 @ 1001e919 ==== 
 * signature: undefined __stdcall FUN_1001e919(void)
 * body: 1001e919-1001e91e
 */

void FUN_1001e919(void)

{
  FUN_1001e5ac();
  return;
}



/* ==== FUN_1001e91f @ 1001e91f ==== 
 * signature: undefined __stdcall FUN_1001e91f(void)
 * body: 1001e91f-1001e924
 */

void FUN_1001e91f(void)

{
  FUN_1001e864();
  return;
}



/* ==== FUN_1001e925 @ 1001e925 ==== 
 * signature: undefined1[10] __stdcall FUN_1001e925(void)
 * body: 1001e925-1001e927
 */

undefined1  [10] FUN_1001e925(void)

{
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined1 auVar1 [10];
  
  auVar1 = (undefined1  [10])fpatan(in_ST1,in_ST0);
  return auVar1;
}



/* ==== FUN_1001e928 @ 1001e928 ==== 
 * signature: float10 __stdcall FUN_1001e928(void)
 * body: 1001e928-1001e92a
 */

float10 FUN_1001e928(void)

{
  unkbyte10 in_ST0;
  
  fptan(in_ST0);
  return (float10)1;
}



/* ==== __break @ 1001e92b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001e92b-1001e92b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001e92c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001e92c-1001e92c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001e92d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001e92d-1001e92d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001e92e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001e92e-1001e92e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1001e92f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001e92f-1001e92f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __87except @ 1001e930 ==== 
 * signature: undefined __cdecl __87except(int param_1, int * param_2, ushort * param_3)
 * body: 1001e930-1001ea2e
 * note: Library Function - Single Match  __87except  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __87except
   
   Library: Visual Studio 1998 Release */

void __cdecl __87except(int param_1,int *param_2,ushort *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  uint uVar3;
  uint local_5c;
  uint local_58 [10];
  int local_30;
  int local_2c;
  uint local_20;
  
  local_5c = (uint)*param_3;
  switch(*param_2) {
  case 1:
  case 5:
    uVar3 = 8;
    break;
  case 2:
    uVar3 = 4;
    break;
  case 3:
    uVar3 = 0x11;
    break;
  case 4:
    uVar3 = 0x12;
    break;
  case 7:
    *param_2 = 1;
  default:
    uVar3 = 0;
    break;
  case 8:
    uVar3 = 0x10;
  }
  if (uVar3 != 0) {
    bVar1 = __handle_exc(uVar3,(double *)(param_2 + 6),local_5c);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      if (((param_1 == 0x10) || (param_1 == 0x16)) || (param_1 == 0x1d)) {
        local_2c = param_2[5];
        local_20 = local_20 & 0xffffffe3 | 3;
        local_30 = param_2[4];
      }
      else {
        local_20 = local_20 & 0xfffffffe;
      }
      __raise_exc(local_58,&local_5c,uVar3,param_1,(uint *)(param_2 + 2),(uint *)(param_2 + 6));
    }
  }
  __ctrlfp();
  iVar2 = 0;
  if ((*param_2 != 8) && (DAT_10034788 == 0)) {
    iVar2 = FUN_10020550();
  }
  if (iVar2 == 0) {
    __set_errno(*param_2);
  }
  return;
}



/* ==== ___crtMessageBoxA @ 1001ea50 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 1001ea50-1001eae1
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_1003465c != (FARPROC)0x0) {
LAB_1001ea9f:
    if (DAT_10034660 != (FARPROC)0x0) {
      iVar1 = (*DAT_10034660)();
    }
    if ((iVar1 != 0) && (DAT_10034664 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10034664)(iVar1);
    }
    iVar1 = (*DAT_1003465c)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1003465c = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1003465c != (FARPROC)0x0) {
      DAT_10034660 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10034664 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1001ea9f;
    }
  }
  return 0;
}



/* ==== _strncpy @ 1001eaf0 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 1001eaf0-1001ebed
 * note: Library Function - Single Match  _strncpy  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Library: Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x1001eb2e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_1001eb6b;
        goto LAB_1001ebd9;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x1001ebd5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_1001ebd9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_1001eb6b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x1001ebd5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x1001ebd5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x1001ebd5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x1001eb2e:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_1001eb6b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== ___crtGetStringTypeA @ 1001ebf0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 1001ebf0-1001ed12
 * note: Library Function - Single Match  ___crtGetStringTypeA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  BOOL BVar1;
  size_t _Size;
  int cchSrc;
  int iVar2;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  iVar2 = DAT_10034674;
  if (DAT_10034674 == 0) {
    BVar1 = GetStringTypeA(0,1,"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,L"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar2 = 1;
    }
    else {
      iVar2 = 2;
    }
  }
  DAT_10034674 = iVar2;
  if (iVar2 != 2) {
    if (iVar2 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_10034658;
      }
      _Size = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar2 = BVar1;
      if (((_Size != 0) && (lpWideCharStr = _calloc(2,_Size), lpWideCharStr != (LPCWSTR)0x0)) &&
         (cchSrc = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                       lpWideCharStr,_Size), cchSrc != 0)) {
        iVar2 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,cchSrc,(LPWORD)_CchSrc);
      }
      _free(lpWideCharStr);
    }
    return iVar2;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_10034648;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== ___crtLCMapStringA @ 1001ed20 ==== 
 * signature: int __cdecl ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)
 * body: 1001ed20-1001ef4a
 * note: Library Function - Single Match  ___crtLCMapStringA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtLCMapStringA
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                  int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpDestStr;
  
  if (DAT_1003467c == 0) {
    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_1003467c = 1;
    }
    else {
      DAT_1003467c = 2;
    }
  }
  if (0 < (int)_LpSrcStr) {
    _LpSrcStr = (LPCSTR)_strncnt((char *)_DwMapFlag,(size_t)_LpSrcStr);
  }
  if (DAT_1003467c == 2) {
    iVar1 = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,
                         (LPSTR)_CchSrc,(int)_LpDestStr);
    return iVar1;
  }
  if (DAT_1003467c != 1) {
    return DAT_1003467c;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (_CchDest == 0) {
    _CchDest = DAT_10034658;
  }
  iVar1 = MultiByteToWideChar(_CchDest,9,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = _malloc(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(_CchDest,1,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)0x0,0),
     iVar2 != 0)) {
    if (((uint)_LocaleName & 0x400) == 0) {
      lpDestStr = _malloc(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,lpDestStr,
                               iVar2), iVar1 == 0)) goto LAB_1001ee9b;
      if (_LpDestStr == (LPSTR)0x0) {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)_CchSrc,(int)_LpDestStr,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (_LpDestStr == (LPSTR)0x0) goto LAB_1001ef32;
      if ((int)_LpDestStr < iVar2) goto LAB_1001ee9b;
      iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)_CchSrc,
                           (int)_LpDestStr);
    }
    if (iVar1 != 0) {
LAB_1001ef32:
      _free(lpWideCharStr);
      _free(lpDestStr);
      return iVar2;
    }
  }
LAB_1001ee9b:
  _free(lpWideCharStr);
  _free(lpDestStr);
  return 0;
}



/* ==== _strncnt @ 1001ef50 ==== 
 * signature: size_t __cdecl _strncnt(char * _String, size_t _Cnt)
 * body: 1001ef50-1001ef7b
 * note: Library Function - Single Match  _strncnt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncnt
   
   Library: Visual Studio 1998 Release */

size_t __cdecl _strncnt(char *_String,size_t _Cnt)

{
  size_t sVar1;
  char *pcVar2;
  
  pcVar2 = _String;
  sVar1 = _Cnt;
  while (sVar1 != 0) {
    sVar1 = sVar1 - 1;
    if (*pcVar2 == '\0') goto LAB_1001ef75;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_1001ef75:
    _Cnt = (int)pcVar2 - (int)_String;
  }
  return _Cnt;
}



/* ==== ___addl @ 1001ef80 ==== 
 * signature: undefined4 __cdecl ___addl(uint param_1, uint param_2, uint * param_3)
 * body: 1001ef80-1001efa2
 * note: Library Function - Single Match  ___addl  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___addl
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl ___addl(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = param_1 + param_2;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}



/* ==== ___add_12 @ 1001efb0 ==== 
 * signature: undefined __cdecl ___add_12(uint * param_1, uint * param_2)
 * body: 1001efb0-1001f015
 * note: Library Function - Single Match  ___add_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___add_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___add_12(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = ___addl(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = ___addl(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = ___addl(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  ___addl(param_1[2],param_2[2],param_1 + 2);
  return;
}



/* ==== ___shl_12 @ 1001f020 ==== 
 * signature: undefined __cdecl ___shl_12(uint * param_1)
 * body: 1001f020-1001f05d
 * note: Library Function - Single Match  ___shl_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___shl_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___shl_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 * 2;
  param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
  param_1[2] = param_1[2] * 2 | uVar2 >> 0x1f;
  return;
}



/* ==== ___shr_12 @ 1001f060 ==== 
 * signature: undefined __cdecl ___shr_12(uint * param_1)
 * body: 1001f060-1001f095
 * note: Library Function - Single Match  ___shr_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___shr_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___shr_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[2];
  uVar2 = param_1[1];
  param_1[2] = uVar1 >> 1;
  param_1[1] = uVar2 >> 1 | uVar1 << 0x1f;
  *param_1 = *param_1 >> 1 | uVar2 << 0x1f;
  return;
}



/* ==== ___mtold12 @ 1001f0a0 ==== 
 * signature: undefined __cdecl ___mtold12(char * param_1, int param_2, uint * param_3)
 * body: 1001f0a0-1001f187
 * note: Library Function - Single Match  ___mtold12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___mtold12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___mtold12(char *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  short sVar3;
  uint local_c;
  uint local_8;
  uint local_4;
  
  sVar3 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_c = *param_3;
    local_8 = param_3[1];
    local_4 = param_3[2];
    ___shl_12(param_3);
    ___shl_12(param_3);
    ___add_12(param_3,&local_c);
    ___shl_12(param_3);
    local_c = (uint)*param_1;
    local_8 = 0;
    local_4 = 0;
    ___add_12(param_3,&local_c);
    param_1 = param_1 + 1;
  }
  uVar2 = param_3[2];
  while (uVar2 == 0) {
    sVar3 = sVar3 + -0x10;
    uVar2 = param_3[1] >> 0x10;
    param_3[2] = uVar2;
    param_3[1] = param_3[1] << 0x10 | *param_3 >> 0x10;
    *param_3 = *param_3 << 0x10;
  }
  bVar1 = *(byte *)((int)param_3 + 9);
  while ((bVar1 & 0x80) == 0) {
    sVar3 = sVar3 + -1;
    ___shl_12(param_3);
    bVar1 = *(byte *)((int)param_3 + 9);
  }
  *(short *)((int)param_3 + 10) = sVar3;
  return;
}



/* ==== ___strgtold12 @ 1001f190 ==== 
 * signature: uint __cdecl ___strgtold12(_LDBL12 * pld12, char * * p_end_ptr, char * str, int mult12, int scale, int decpt, int implicit_E)
 * body: 1001f190-1001f7b6
 * note: Library Function - Single Match  ___strgtold12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___strgtold12
   
   Library: Visual Studio 1998 Release */

uint __cdecl
___strgtold12(_LDBL12 *pld12,char **p_end_ptr,char *str,int mult12,int scale,int decpt,
             int implicit_E)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  byte bVar8;
  char *pcVar9;
  char *pcVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  ushort local_52;
  uint local_50;
  byte *local_4c;
  int local_48;
  uint local_40;
  int local_3c;
  undefined4 local_28 [5];
  char local_11;
  ushort local_c;
  undefined4 local_a;
  undefined4 local_6;
  ushort local_2;
  
  local_3c = 1;
  pcVar10 = (char *)local_28;
  iVar12 = 0;
  local_52 = 0;
  local_50 = 0;
  bVar2 = false;
  bVar4 = false;
  bVar3 = false;
  bVar5 = false;
  iVar7 = 0;
  bVar6 = false;
  local_48 = 0;
  local_40 = 0;
  local_4c = (byte *)str;
  for (; (((bVar8 = *str, bVar8 == 0x20 || (bVar8 == 9)) || (bVar8 == 10)) || (bVar8 == 0xd));
      str = str + 1) {
  }
  do {
    bVar8 = *str;
    pbVar11 = (byte *)(str + 1);
    switch(iVar7) {
    case 0:
      if (((char)bVar8 < '1') || ('9' < (char)bVar8)) {
        if (DAT_10034300 == bVar8) {
          iVar7 = 5;
        }
        else if (bVar8 == 0x2b) {
          local_52 = 0;
          iVar7 = 2;
        }
        else if (bVar8 == 0x2d) {
          local_52 = 0x8000;
          iVar7 = 2;
        }
        else {
          if (bVar8 != 0x30) goto switchD_1001f440_caseD_2c;
          iVar7 = 1;
        }
        break;
      }
      iVar7 = 3;
      goto LAB_1001f644;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_1001f644;
      }
      if (DAT_10034300 == bVar8) {
        iVar7 = 4;
      }
      else {
        switch(bVar8) {
        case 0x2b:
        case 0x2d:
          iVar7 = 0xb;
          pbVar11 = (byte *)str;
          break;
        default:
          goto switchD_1001f440_caseD_2c;
        case 0x30:
          iVar7 = 1;
          break;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          iVar7 = 6;
        }
      }
      break;
    case 2:
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_1001f644;
      }
      if (DAT_10034300 == bVar8) {
        iVar7 = 5;
      }
      else if (bVar8 == 0x30) {
        iVar7 = 1;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 3:
      bVar2 = true;
      while( true ) {
        if (DAT_100342fc < 2) {
          uVar13 = *(ushort *)(PTR_DAT_100340f0 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *pcVar10 = bVar8 - 0x30;
          bVar8 = *pbVar11;
          pcVar10 = pcVar10 + 1;
          pbVar11 = pbVar11 + 1;
        }
        else {
          bVar8 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          local_48 = local_48 + 1;
        }
      }
      if (DAT_10034300 == bVar8) {
        iVar7 = 4;
      }
      else {
        switch(bVar8) {
        case 0x2b:
        case 0x2d:
          iVar7 = 0xb;
          pbVar11 = pbVar11 + -1;
          break;
        default:
          goto switchD_1001f440_caseD_2c;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          iVar7 = 6;
        }
      }
      break;
    case 4:
      bVar2 = true;
      bVar4 = true;
      if (local_50 == 0) {
        while (bVar8 == 0x30) {
          local_48 = local_48 + -1;
          bVar8 = *pbVar11;
          pbVar11 = pbVar11 + 1;
        }
      }
      while( true ) {
        if (DAT_100342fc < 2) {
          uVar13 = *(ushort *)(PTR_DAT_100340f0 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        pcVar9 = pcVar10;
        if (local_50 < 0x19) {
          pcVar9 = pcVar10 + 1;
          local_50 = local_50 + 1;
          local_48 = local_48 + -1;
          *pcVar10 = bVar8 - 0x30;
        }
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        pcVar10 = pcVar9;
      }
      switch(bVar8) {
      case 0x2b:
      case 0x2d:
        iVar7 = 0xb;
        pbVar11 = pbVar11 + -1;
        break;
      default:
        goto switchD_1001f440_caseD_2c;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
        iVar7 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_100342fc < 2) {
        uVar13 = *(ushort *)(PTR_DAT_100340f0 + (uint)bVar8 * 2) & 4;
      }
      else {
        uVar13 = __isctype((uint)bVar8,4);
      }
      if (uVar13 != 0) {
        iVar7 = 4;
        goto LAB_1001f644;
      }
      iVar7 = 10;
      pbVar11 = local_4c;
      break;
    case 6:
      local_4c = (byte *)(str + -1);
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_1001f644;
      }
      if (bVar8 == 0x2b) {
        iVar7 = 7;
      }
      else if (bVar8 == 0x2d) {
        local_3c = -1;
        iVar7 = 7;
      }
      else if (bVar8 == 0x30) {
        iVar7 = 8;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 7:
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_1001f644;
      }
      if (bVar8 == 0x30) {
        iVar7 = 8;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 8:
      bVar3 = true;
      while (bVar8 == 0x30) {
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_1001f644;
      }
      goto switchD_1001f440_caseD_2c;
    case 9:
      bVar3 = true;
      iVar12 = 0;
      while( true ) {
        if (DAT_100342fc < 2) {
          uVar13 = *(ushort *)(PTR_DAT_100340f0 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) goto LAB_1001f5ca;
        iVar12 = (char)bVar8 + -0x30 + iVar12 * 10;
        if (0x1450 < iVar12) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      iVar12 = 0x1451;
LAB_1001f5ca:
      while( true ) {
        if (DAT_100342fc < 2) {
          uVar13 = *(ushort *)(PTR_DAT_100340f0 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
switchD_1001f440_caseD_2c:
      iVar7 = 10;
LAB_1001f644:
      pbVar11 = pbVar11 + -1;
      break;
    case 0xb:
      if (implicit_E == 0) goto switchD_1001f440_caseD_2c;
      local_4c = (byte *)str;
      if (bVar8 == 0x2b) {
        iVar7 = 7;
      }
      else if (bVar8 == 0x2d) {
        local_3c = -1;
        iVar7 = 7;
      }
      else {
        iVar7 = 10;
        pbVar11 = (byte *)str;
      }
    }
    str = (char *)pbVar11;
  } while (iVar7 != 10);
  *p_end_ptr = (char *)pbVar11;
  if (bVar2) {
    if (0x18 < local_50) {
      if ('\x04' < local_11) {
        local_11 = local_11 + '\x01';
      }
      pcVar10 = pcVar10 + -1;
      local_48 = local_48 + 1;
      local_50 = 0x18;
    }
    if (local_50 == 0) {
      local_c = 0;
      local_6 = 0;
      local_2 = 0;
      local_28[0] = 0;
      goto LAB_1001f742;
    }
    pcVar10 = pcVar10 + -1;
    cVar1 = *pcVar10;
    while (cVar1 == '\0') {
      pcVar10 = pcVar10 + -1;
      local_50 = local_50 - 1;
      local_48 = local_48 + 1;
      cVar1 = *pcVar10;
    }
    ___mtold12((char *)local_28,local_50,(uint *)&local_c);
    if (local_3c < 0) {
      iVar12 = -iVar12;
    }
    uVar13 = iVar12 + local_48;
    if (!bVar3) {
      uVar13 = uVar13 + scale;
    }
    if (!bVar4) {
      uVar13 = uVar13 - decpt;
    }
    if ((int)uVar13 < 0x1451) {
      if (-0x1451 < (int)uVar13) {
        ___multtenpow12((int *)&local_c,uVar13,mult12);
        local_28[0] = local_a;
        goto LAB_1001f742;
      }
      bVar6 = true;
    }
    else {
      bVar5 = true;
    }
  }
  local_6 = local_28[0];
  local_c = (ushort)local_28[0];
  local_2 = (ushort)local_28[0];
LAB_1001f742:
  if (bVar2) {
    if (bVar5) {
      local_2 = 0x7fff;
      local_6 = 0x80000000;
      local_c = 0;
      local_28[0] = 0;
      local_40 = 2;
    }
    else if (bVar6) {
      local_c = 0;
      local_6 = 0;
      local_2 = 0;
      local_28[0] = 0;
      local_40 = 1;
    }
  }
  else {
    local_c = 0;
    local_6 = 0;
    local_2 = 0;
    local_28[0] = 0;
    local_40 = 4;
  }
  *(ushort *)pld12->ld12 = local_c;
  *(undefined4 *)(pld12->ld12 + 2) = local_28[0];
  *(ushort *)(pld12->ld12 + 10) = local_2 | local_52;
  *(undefined4 *)(pld12->ld12 + 6) = local_6;
  return local_40;
}



/* ==== $I10_OUTPUT @ 1001f8e0 ==== 
 * signature: undefined4 __cdecl $I10_OUTPUT(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
 * body: 1001f8e0-1001fc7a
 * note: Library Function - Single Match  _$I10_OUTPUT  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _$I10_OUTPUT
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
_I10_OUTPUT(int param_1,uint param_2,ushort param_3,int param_4,byte param_5,short *param_6)

{
  short *psVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  short sVar9;
  undefined2 local_28;
  undefined4 uStack_26;
  undefined4 uStack_22;
  undefined1 local_1e;
  char cStack_1d;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  uint local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_18 = 0xcc;
  local_17 = 0xcc;
  local_16 = 0xcc;
  local_15 = 0xcc;
  local_14 = 0xcc;
  local_13 = 0xcc;
  local_12 = 0xcc;
  local_11 = 0xcc;
  local_10 = 0xcc;
  local_f = 0xcc;
  local_e = 0xfb;
  local_d = 0x3f;
  local_1c = 1;
  uVar2 = param_3 & 0x7fff;
  if ((param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if (((uVar2 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (uVar2 == 0x7fff) {
    *param_6 = 1;
    if (((param_2 != 0x80000000) || (param_1 != 0)) && ((param_2 & 0x40000000) == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e53;
      param_6[4] = 0x4e41;
      *(undefined1 *)(param_6 + 5) = 0;
      *(undefined1 *)((int)param_6 + 3) = 6;
      return 0;
    }
    if ((((param_3 & 0x8000) != 0) && (param_2 == 0xc0000000)) && (param_1 == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e49;
      param_6[4] = 0x44;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    if ((param_2 == 0x80000000) && (param_1 == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e49;
      param_6[4] = 0x46;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    param_6[2] = 0x2331;
    param_6[3] = 0x4e51;
    param_6[4] = 0x4e41;
    *(undefined1 *)(param_6 + 5) = 0;
    *(undefined1 *)((int)param_6 + 3) = 6;
    return 0;
  }
  local_1e = (undefined1)uVar2;
  cStack_1d = (char)(uVar2 >> 8);
  sVar9 = (short)(((uint)(uVar2 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + (uint)uVar2 * 0x4d10 +
                  -0x134312f4 >> 0x10);
  local_28 = 0;
  uStack_22 = param_2;
  uStack_26 = param_1;
  ___multtenpow12((int *)&local_28,-(int)sVar9,1);
  if (0x3ffe < CONCAT11(cStack_1d,local_1e)) {
    sVar9 = sVar9 + 1;
    ___ld12mul((int *)&local_28,(int *)&local_18);
  }
  *param_6 = sVar9;
  if (((param_5 & 1) != 0) && (param_4 = param_4 + sVar9, param_4 < 1)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (0x15 < param_4) {
    param_4 = 0x15;
  }
  iVar8 = 8;
  uVar2 = CONCAT11(cStack_1d,local_1e);
  local_1e = 0;
  cStack_1d = '\0';
  iVar4 = uVar2 - 0x3ffe;
  do {
    ___shl_12((uint *)&local_28);
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (iVar4 < 0) {
    for (uVar5 = -iVar4 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {
      ___shr_12((uint *)&local_28);
    }
  }
  psVar1 = param_6 + 2;
  iVar8 = param_4 + 1;
  psVar7 = psVar1;
  psVar6 = psVar1;
  iVar4 = uStack_26;
  uVar5 = uStack_22;
  if (0 < iVar8) {
    do {
      uStack_22._2_2_ = (undefined2)(uVar5 >> 0x10);
      uStack_22._0_2_ = (undefined2)uVar5;
      uStack_26._2_2_ = (undefined2)((uint)iVar4 >> 0x10);
      uStack_26._0_2_ = (undefined2)iVar4;
      psVar6 = (short *)((int)psVar7 + 1);
      local_c = CONCAT22((undefined2)uStack_26,local_28);
      local_8 = CONCAT22((undefined2)uStack_22,uStack_26._2_2_);
      local_4 = CONCAT13(cStack_1d,CONCAT12(local_1e,uStack_22._2_2_));
      uStack_26 = iVar4;
      uStack_22 = uVar5;
      ___shl_12((uint *)&local_28);
      ___shl_12((uint *)&local_28);
      ___add_12((uint *)&local_28,&local_c);
      ___shl_12((uint *)&local_28);
      iVar8 = iVar8 + -1;
      *(char *)psVar7 = cStack_1d + '0';
      cStack_1d = '\0';
      psVar7 = psVar6;
      iVar4 = uStack_26;
      uVar5 = uStack_22;
    } while (iVar8 != 0);
  }
  psVar7 = psVar6 + -1;
  if (*(char *)((int)psVar6 + -1) < '5') {
    if (psVar7 < psVar1) {
LAB_1001fc59:
      *param_6 = 0;
      *(char *)psVar1 = '0';
      *(undefined1 *)(param_6 + 1) = 0x20;
      *(undefined1 *)((int)param_6 + 3) = 1;
      *(undefined1 *)((int)param_6 + 5) = 0;
      return 1;
    }
    do {
      if ((char)*psVar7 != '0') break;
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_1001fc59;
    goto LAB_1001fc2b;
  }
  if (psVar7 < psVar1) {
LAB_1001fc25:
    *param_6 = *param_6 + 1;
    psVar7 = (short *)((int)psVar7 + 1);
  }
  else {
    do {
      if ((char)*psVar7 != '9') break;
      *(char *)psVar7 = '0';
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_1001fc25;
  }
  *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_1001fc2b:
  cVar3 = ((char)psVar7 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar3;
  *(undefined1 *)(cVar3 + 4 + (int)param_6) = 0;
  return local_1c;
}



/* ==== __set_exp @ 1001fc80 ==== 
 * signature: float10 __cdecl __set_exp(undefined4 param_1, undefined4 param_2, short param_3)
 * body: 1001fc80-1001fcb8
 * note: Library Function - Single Match  __set_exp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __set_exp
   
   Library: Visual Studio 1998 Release */

float10 __cdecl __set_exp(undefined4 param_1,undefined4 param_2,short param_3)

{
  undefined2 uStack_4;
  
  uStack_4 = (undefined2)param_2;
  return (float10)(double)CONCAT26((param_3 + 0x3fe) * 0x10 | param_2._2_2_ & 0x800f,
                                   CONCAT24(uStack_4,param_1));
}



/* ==== FUN_1001fcc0 @ 1001fcc0 ==== 
 * signature: undefined4 __cdecl FUN_1001fcc0(int param_1, uint param_2)
 * body: 1001fcc0-1001fd22
 */

undefined4 __cdecl FUN_1001fcc0(int param_1,uint param_2)

{
  if ((param_2 == 0x7ff00000) && (param_1 == 0)) {
    return 1;
  }
  if ((param_2 == 0xfff00000) && (param_1 == 0)) {
    return 2;
  }
  if ((param_2._2_2_ & 0x7ff8) == 0x7ff8) {
    return 3;
  }
  if (((param_2._2_2_ & 0x7ff8) == 0x7ff0) && (((param_2 & 0x7ffff) != 0 || (param_1 != 0)))) {
    return 4;
  }
  return 0;
}



/* ==== __decomp @ 1001fd30 ==== 
 * signature: float10 __cdecl __decomp(uint param_1, uint param_2, int * param_3)
 * body: 1001fd30-1001fe1d
 * note: Library Function - Single Match  __decomp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __decomp
   
   Library: Visual Studio 1998 Release */

float10 __cdecl __decomp(uint param_1,uint param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  double dVar3;
  byte bVar4;
  int iVar5;
  float10 fVar6;
  double local_8;
  
  if ((param_2 & 0x7fffffff) == 0 && param_1 == 0) {
    iVar5 = 0;
    local_8 = 0.0;
  }
  else if (((param_2 & 0x7ff00000) == 0) && (((param_2 & 0xfffff) != 0 || (param_1 != 0)))) {
    dVar3 = (double)CONCAT17(param_2._3_1_,CONCAT16(param_2._2_1_,CONCAT24((ushort)param_2,param_1))
                            );
    iVar5 = -0x3fd;
    if ((param_2 & 0x100000) == 0) {
      do {
        bVar4 = param_2._2_1_;
        iVar2 = CONCAT13(param_2._3_1_,CONCAT12(param_2._2_1_,(ushort)param_2)) << 1;
        param_2._0_2_ = (ushort)iVar2;
        param_2._2_1_ = (byte)((uint)iVar2 >> 0x10);
        param_2._3_1_ = (byte)((uint)iVar2 >> 0x18);
        if ((param_1 & 0x80000000) != 0) {
          param_2._0_2_ = (ushort)param_2 | 1;
        }
        iVar5 = iVar5 + -1;
        param_1 = param_1 << 1;
      } while ((bVar4 & 8) == 0);
    }
    uVar1 = CONCAT11(param_2._3_1_,param_2._2_1_) & 0xffef;
    param_2._2_1_ = (byte)uVar1;
    param_2._3_1_ = (byte)(uVar1 >> 8);
    if (dVar3 < 0.0) {
      param_2._3_1_ = param_2._3_1_ | 0x80;
    }
    fVar6 = __set_exp(param_1,CONCAT13(param_2._3_1_,CONCAT12(param_2._2_1_,(ushort)param_2)),0);
    local_8 = (double)fVar6;
  }
  else {
    iVar5 = (short)(((ushort)(param_2 >> 0x10) & 0x7ff0) >> 4) + -0x3fe;
    fVar6 = __set_exp(param_1,param_2,0);
    local_8 = (double)fVar6;
  }
  *param_3 = iVar5;
  return (float10)local_8;
}



/* ==== FUN_1001fe20 @ 1001fe20 ==== 
 * signature: float10 __cdecl FUN_1001fe20(double param_1)
 * body: 1001fe20-1001fe34
 */

float10 __cdecl FUN_1001fe20(double param_1)

{
  return (float10)ROUND(param_1);
}



/* ==== FUN_1001fe40 @ 1001fe40 ==== 
 * signature: int __cdecl FUN_1001fe40(int param_1, uint param_2)
 * body: 1001fe40-1001fee1
 */

int __cdecl FUN_1001fe40(int param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2._2_2_ & 0x7ff0) != 0x7ff0) {
    if ((param_2 & 0x7fffffff) == 0 && param_1 == 0) {
      return (-(uint)((param_2 & 0x80000000) == 0) & 0x20) + 0x20;
    }
    if (((param_2 & 0x7ff00000) == 0) && (((param_2 & 0xfffff) != 0 || (param_1 != 0)))) {
      return (-(uint)((param_2 & 0x80000000) == 0) & 0x70) + 0x10;
    }
    return (-(uint)((param_2 & 0x80000000) == 0) & 0xf8) + 8;
  }
  iVar1 = FUN_1001fcc0(param_1,param_2);
  if (iVar1 == 1) {
    return 0x200;
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      return 1;
    }
    return 2;
  }
  return 4;
}



/* ==== __raise_exc @ 1001fef0 ==== 
 * signature: undefined __cdecl __raise_exc(uint * param_1, uint * param_2, uint param_3, int param_4, uint * param_5, uint * param_6)
 * body: 1001fef0-10020249
 * note: Library Function - Single Match  __raise_exc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __raise_exc
   
   Library: Visual Studio 1998 Release */

void __cdecl
__raise_exc(uint *param_1,uint *param_2,uint param_3,int param_4,uint *param_5,uint *param_6)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  DWORD local_4;
  
  puVar1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if ((param_3 & 0x10) != 0) {
    local_4 = 0xc000008f;
    param_1[1] = param_1[1] | 1;
  }
  if ((param_3 & 2) != 0) {
    local_4 = 0xc0000093;
    param_1[1] = param_1[1] | 2;
  }
  if ((param_3 & 1) != 0) {
    local_4 = 0xc0000091;
    param_1[1] = param_1[1] | 4;
  }
  if ((param_3 & 4) != 0) {
    local_4 = 0xc000008e;
    param_1[1] = param_1[1] | 8;
  }
  if ((param_3 & 8) != 0) {
    local_4 = 0xc0000090;
    param_1[1] = param_1[1] | 0x10;
  }
  uVar3 = param_1[2];
  param_1[2] = ((~*param_2 & 1) << 4 ^ uVar3) & 0x10 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((uint)((*param_2 & 4) == 0) << 3 ^ uVar3) & 8 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((uint)((*param_2 & 8) == 0) << 2 ^ uVar3) & 4 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((uint)((*param_2 & 0x10) == 0) * 2 ^ uVar3) & 2 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((*param_2 & 0x20) == 0 ^ uVar3) & 1 ^ uVar3;
  uVar3 = __statfp();
  puVar2 = param_6;
  if ((uVar3 & 1) != 0) {
    param_1[3] = param_1[3] | 0x10;
  }
  if ((uVar3 & 4) != 0) {
    param_1[3] = param_1[3] | 8;
  }
  if ((uVar3 & 8) != 0) {
    param_1[3] = param_1[3] | 4;
  }
  if ((uVar3 & 0x10) != 0) {
    param_1[3] = param_1[3] | 2;
  }
  if ((uVar3 & 0x20) != 0) {
    param_1[3] = param_1[3] | 1;
  }
  uVar3 = *puVar1 & 0xc00;
  if (uVar3 < 0x401) {
    if (uVar3 == 0x400) {
      *param_1 = *param_1 & 0xfffffffd | 1;
    }
    else if (uVar3 == 0) {
      *param_1 = *param_1 & 0xfffffffc;
    }
  }
  else if (uVar3 == 0x800) {
    *param_1 = *param_1 & 0xfffffffe | 2;
  }
  else if (uVar3 == 0xc00) {
    *param_1 = *param_1 | 3;
  }
  uVar3 = *puVar1 & 0x300;
  if (uVar3 == 0) {
    *param_1 = *param_1 & 0xffffffeb | 8;
  }
  else if (uVar3 == 0x200) {
    *param_1 = *param_1 & 0xffffffe7 | 4;
  }
  else if (uVar3 == 0x300) {
    *param_1 = *param_1 & 0xffffffe3;
  }
  *param_1 = (param_4 << 5 ^ *param_1) & 0x1ffe0 ^ *param_1;
  param_1[8] = param_1[8] | 1;
  param_1[8] = param_1[8] & 0xffffffe3 | 2;
  param_1[5] = param_5[1];
  param_1[4] = *param_5;
  param_1[0x14] = param_1[0x14] | 1;
  param_1[0x14] = param_1[0x14] & 0xffffffe3 | 2;
  param_1[0x11] = param_6[1];
  param_1[0x10] = *param_6;
  __clrfp();
  RaiseException(local_4,0,1,(ULONG_PTR *)&param_1);
  puVar4 = param_1 + 2;
  if ((*puVar4 & 0x10) != 0) {
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  if ((*puVar4 & 8) != 0) {
    *puVar1 = *puVar1 & 0xfffffffb;
  }
  if ((*puVar4 & 4) != 0) {
    *puVar1 = *puVar1 & 0xfffffff7;
  }
  if ((*puVar4 & 2) != 0) {
    *puVar1 = *puVar1 & 0xffffffef;
  }
  if ((*puVar4 & 1) != 0) {
    *puVar1 = *puVar1 & 0xffffffdf;
  }
  switch(*param_1 & 3) {
  case 0:
    *puVar1 = *puVar1 & 0xfffff3ff;
    break;
  case 1:
    *puVar1 = *puVar1 & 0xfffff7ff | 0x400;
    break;
  case 2:
    *puVar1 = *puVar1 & 0xfffffbff | 0x800;
    break;
  case 3:
    *puVar1 = *puVar1 | 0xc00;
  }
  uVar3 = (*param_1 & 0x1c) >> 2;
  if (uVar3 == 0) {
    *puVar1 = *puVar1 & 0xfffff3ff | 0x300;
  }
  else if (uVar3 == 1) {
    *puVar1 = *puVar1 & 0xfffff3ff | 0x200;
  }
  else if (uVar3 == 2) {
    *puVar1 = *puVar1 & 0xfffff3ff;
  }
  puVar2[1] = param_1[0x11];
  *puVar2 = param_1[0x10];
  return;
}



/* ==== FUN_1002024a @ 1002024a ==== 
 * signature: undefined __stdcall FUN_1002024a(void)
 * body: 1002024a-1002024b
 */

void FUN_1002024a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __handle_exc @ 10020260 ==== 
 * signature: bool __cdecl __handle_exc(uint param_1, double * param_2, uint param_3)
 * body: 10020260-1002051f
 * note: Library Function - Single Match  __handle_exc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __handle_exc
   
   Library: Visual Studio 1998 Release */

bool __cdecl __handle_exc(uint param_1,double *param_2,uint param_3)

{
  ulonglong uVar1;
  uint uVar2;
  bool bVar3;
  float10 fVar4;
  undefined8 local_c;
  int local_4;
  
  uVar2 = param_1 & 0x1f;
  if (((param_1 & 8) == 0) || ((param_3 & 1) == 0)) {
    if (((param_1 & 4) == 0) || ((param_3 & 4) == 0)) {
      if (((param_1 & 1) == 0) || ((param_3 & 8) == 0)) {
        if (((param_1 & 2) != 0) && ((param_3 & 0x10) != 0)) {
          bVar3 = (param_1 & 0x10) != 0;
          if (((ulonglong)*param_2 & 0x7fffffff00000000) == 0 && *(int *)param_2 == 0) {
            bVar3 = true;
          }
          else {
            fVar4 = __decomp(*(uint *)param_2,*(uint *)((int)param_2 + 4),&local_4);
            local_4 = local_4 + -0x600;
            if (local_4 < -0x432) {
              bVar3 = true;
              local_c = 0.0;
            }
            else {
              local_c = (double)(ulonglong)
                                (SUB87((double)fVar4,0) & 0xfffffffffffff | 0x10000000000000);
              if (local_4 < -0x3fd) {
                local_4 = -0x3fd - local_4;
                do {
                  if ((((ulonglong)local_c & 1) != 0) && (!bVar3)) {
                    bVar3 = true;
                  }
                  uVar2 = (uint)local_c >> 1;
                  uVar1 = (ulonglong)local_c & 0x100000000;
                  local_c._0_4_ = uVar2;
                  if (uVar1 != 0) {
                    local_c._0_4_ = uVar2 | 0x80000000;
                  }
                  local_c = (double)CONCAT44(local_c._4_4_ >> 1,(uint)local_c);
                  local_4 = local_4 + -1;
                } while (local_4 != 0);
              }
              if ((double)fVar4 < 0.0) {
                local_c = -local_c;
              }
            }
            *(uint *)((int)param_2 + 4) = local_c._4_4_;
            *(uint *)param_2 = (uint)local_c;
          }
          if (bVar3) {
            FUN_100205e0();
          }
          uVar2 = param_1 & 0x1d;
        }
      }
      else {
        FUN_100205e0();
        uVar2 = param_3 & 0xc00;
        if (uVar2 < 0x401) {
          if (uVar2 == 0x400) {
            if (*param_2 <= 0.0) {
              uVar2 = param_1 & 0x1e;
              *param_2 = -(double)CONCAT44(DAT_1003468c,DAT_10034688);
            }
            else {
              uVar2 = param_1 & 0x1e;
              *(undefined4 *)((int)param_2 + 4) = DAT_1003469c;
              *(undefined4 *)param_2 = DAT_10034698;
            }
          }
          else if (uVar2 == 0) {
            if (*param_2 <= 0.0) {
              uVar2 = param_1 & 0x1e;
              *param_2 = -(double)CONCAT44(DAT_1003468c,DAT_10034688);
            }
            else {
              uVar2 = param_1 & 0x1e;
              *(undefined4 *)((int)param_2 + 4) = DAT_1003468c;
              *(undefined4 *)param_2 = DAT_10034688;
            }
          }
          else {
            uVar2 = param_1 & 0x1e;
          }
        }
        else if (uVar2 == 0x800) {
          if (*param_2 <= 0.0) {
            uVar2 = param_1 & 0x1e;
            *param_2 = -(double)CONCAT44(DAT_1003469c,DAT_10034698);
          }
          else {
            uVar2 = param_1 & 0x1e;
            *(undefined4 *)((int)param_2 + 4) = DAT_1003468c;
            *(undefined4 *)param_2 = DAT_10034688;
          }
        }
        else if (uVar2 == 0xc00) {
          if (*param_2 <= 0.0) {
            uVar2 = param_1 & 0x1e;
            *param_2 = -(double)CONCAT44(DAT_1003469c,DAT_10034698);
          }
          else {
            uVar2 = param_1 & 0x1e;
            *(undefined4 *)((int)param_2 + 4) = DAT_1003469c;
            *(undefined4 *)param_2 = DAT_10034698;
          }
        }
        else {
          uVar2 = param_1 & 0x1e;
        }
      }
    }
    else {
      uVar2 = param_1 & 0x1b;
      FUN_100205e0();
    }
  }
  else {
    uVar2 = param_1 & 0x17;
    FUN_100205e0();
  }
  if (((param_1 & 0x10) != 0) && ((param_3 & 0x20) != 0)) {
    uVar2 = uVar2 & 0xffffffef;
    FUN_100205e0();
  }
  return uVar2 == 0;
}



/* ==== __set_errno @ 10020520 ==== 
 * signature: errno_t __cdecl __set_errno(int _Value)
 * body: 10020520-10020549
 * note: Library Function - Single Match  __set_errno  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __set_errno
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __set_errno(int _Value)

{
  if (_Value == 1) {
    _DAT_10033100 = 0x21;
    return _Value;
  }
  if (1 < _Value) {
    if (3 < _Value) {
      return _Value;
    }
    _DAT_10033100 = 0x22;
  }
  return _Value;
}



/* ==== FUN_10020550 @ 10020550 ==== 
 * signature: undefined4 __stdcall FUN_10020550(void)
 * body: 10020550-10020552
 */

undefined4 FUN_10020550(void)

{
  return 0;
}



/* ==== __statfp @ 10020560 ==== 
 * signature: int __stdcall __statfp(void)
 * body: 10020560-10020570
 * note: Library Function - Single Match  __statfp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __statfp
   
   Library: Visual Studio 1998 Release */

int __statfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



/* ==== __clrfp @ 10020580 ==== 
 * signature: int __stdcall __clrfp(void)
 * body: 10020580-10020591
 * note: Library Function - Single Match  __clrfp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __clrfp
   
   Library: Visual Studio 1998 Release */

int __clrfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



/* ==== __ctrlfp @ 100205a0 ==== 
 * signature: int __stdcall __ctrlfp(void)
 * body: 100205a0-100205d1
 * note: Library Function - Single Match  __ctrlfp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ctrlfp
   
   Library: Visual Studio 1998 Release */

int __ctrlfp(void)

{
  short in_FPUControlWord;
  
  return (int)in_FPUControlWord;
}



/* ==== FUN_100205e0 @ 100205e0 ==== 
 * signature: undefined __stdcall FUN_100205e0(void)
 * body: 100205e0-1002063a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100205e0(void)

{
  return;
}



/* ==== ___ld12mul @ 10020640 ==== 
 * signature: undefined __cdecl ___ld12mul(int * param_1, int * param_2)
 * body: 10020640-100208e5
 * note: Library Function - Single Match  ___ld12mul  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___ld12mul
   
   Library: Visual Studio 1998 Release */

void __cdecl ___ld12mul(int *param_1,int *param_2)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  ushort local_1a;
  undefined4 local_18;
  short local_14 [4];
  int local_c;
  int local_8;
  int local_4;
  
  local_18._0_1_ = 0;
  local_18._1_1_ = 0;
  local_18._2_2_ = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  uVar2 = (*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10)) & 0x8000;
  uVar4 = *(ushort *)((int)param_1 + 10) & 0x7fff;
  uVar5 = *(ushort *)((int)param_2 + 10) & 0x7fff;
  local_1a = uVar4 + uVar5;
  if (((0x7ffe < uVar4) || (0x7ffe < uVar5)) || (0xbffd < local_1a)) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = (-(uint)(uVar2 == 0) & 0x80000000) - 0x8000;
    return;
  }
  if (local_1a < 0x3fc0) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  if (((uVar4 == 0) && (local_1a = local_1a + 1, (param_1[2] & 0x7fffffffU) == 0)) &&
     ((param_1[1] == 0 && (*param_1 == 0)))) {
    *(undefined2 *)((int)param_1 + 10) = 0;
    return;
  }
  if (((uVar5 == 0) && (local_1a = local_1a + 1, (param_2[2] & 0x7fffffffU) == 0)) &&
     ((param_2[1] == 0 && (*param_2 == 0)))) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  local_8 = 0;
  local_c = 0;
  do {
    iVar6 = 8;
    iVar8 = local_c * 2;
    local_4 = 5 - local_c;
    if (0 < 5 - local_c) {
      puVar1 = (uint *)((int)&local_18 + local_8);
      do {
        iVar3 = ___addl(*puVar1,(uint)*(ushort *)(iVar6 + (int)param_2) *
                                (uint)*(ushort *)(iVar8 + (int)param_1),puVar1);
        if (iVar3 != 0) {
          *(short *)((int)local_14 + local_8) = *(short *)((int)local_14 + local_8) + 1;
        }
        iVar8 = iVar8 + 2;
        iVar6 = iVar6 + -2;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    local_8 = local_8 + 2;
    local_c = local_c + 1;
  } while (local_c < 5);
  local_1a = local_1a + 0xc002;
  if (0 < (short)local_1a) {
    do {
      if ((local_14[3] & 0x8000U) != 0) break;
      ___shl_12(&local_18);
      local_1a = local_1a - 1;
    } while (0 < (short)local_1a);
    if (0 < (short)local_1a) goto LAB_10020813;
  }
  local_1a = local_1a - 1;
  if ((short)local_1a < 0) {
    iVar8 = CONCAT22(local_18._2_2_,CONCAT11(local_18._1_1_,(byte)local_18));
    sVar7 = -local_1a;
    local_1a = 0;
    do {
      if (((byte)local_18 & 1) != 0) {
        iVar8 = iVar8 + 1;
      }
      ___shr_12(&local_18);
      sVar7 = sVar7 + -1;
    } while (sVar7 != 0);
  }
  else {
    iVar8 = CONCAT22(local_18._2_2_,CONCAT11(local_18._1_1_,(byte)local_18));
  }
  if (iVar8 != 0) {
    local_18._0_1_ = (byte)local_18 | 1;
  }
LAB_10020813:
  iVar6 = CONCAT22(local_14[2],local_14[1]);
  iVar8 = CONCAT22(local_14[0],local_18._2_2_);
  if (0x8000 < CONCAT11(local_18._1_1_,(byte)local_18)) {
    if (CONCAT22(local_14[0],local_18._2_2_) == -1) {
      iVar8 = 0;
      if (CONCAT22(local_14[2],local_14[1]) == -1) {
        if (local_14[3] == 0xffff) {
          local_14[3] = 0x8000;
          local_1a = local_1a + 1;
          iVar6 = 0;
          iVar8 = 0;
        }
        else {
          local_14[3] = local_14[3] + 1;
          iVar6 = 0;
          iVar8 = 0;
        }
      }
      else {
        iVar6 = CONCAT22(local_14[2],local_14[1]) + 1;
      }
    }
    else {
      iVar8 = CONCAT22(local_14[0],local_18._2_2_) + 1;
      iVar6 = CONCAT22(local_14[2],local_14[1]);
    }
  }
  local_14[0] = (short)((uint)iVar8 >> 0x10);
  local_18._2_2_ = (undefined2)iVar8;
  local_14[2] = (short)((uint)iVar6 >> 0x10);
  local_14[1] = (short)iVar6;
  if (local_1a < 0x7fff) {
    *(undefined2 *)param_1 = local_18._2_2_;
    *(uint *)((int)param_1 + 2) = CONCAT22(local_14[1],local_14[0]);
    *(ushort *)((int)param_1 + 10) = local_1a | uVar2;
    *(uint *)((int)param_1 + 6) = CONCAT22(local_14[3],local_14[2]);
    return;
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = (-(uint)(uVar2 == 0) & 0x80000000) - 0x8000;
  return;
}



/* ==== ___multtenpow12 @ 100208f0 ==== 
 * signature: undefined __cdecl ___multtenpow12(int * param_1, uint param_2, int param_3)
 * body: 100208f0-1002096a
 * note: Library Function - Single Match  ___multtenpow12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___multtenpow12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___multtenpow12(int *param_1,uint param_2,int param_3)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  undefined *puVar4;
  uint uVar5;
  ushort local_c;
  undefined4 uStack_a;
  undefined2 uStack_6;
  undefined4 local_4;
  
  puVar4 = &DAT_10034750;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      puVar4 = &DAT_100348b0;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      puVar4 = puVar4 + 0x54;
      uVar5 = (int)param_2 >> 3;
      uVar2 = param_2 & 7;
      param_2 = uVar5;
      if (uVar2 != 0) {
        puVar1 = (ushort *)(puVar4 + uVar2 * 0xc);
        puVar3 = puVar1;
        if (0x7fff < *puVar1) {
          puVar3 = &local_c;
          local_c = (ushort)*(undefined4 *)puVar1;
          uStack_a._0_2_ = (undefined2)((uint)*(undefined4 *)puVar1 >> 0x10);
          uStack_a._2_2_ = (undefined2)*(undefined4 *)(puVar1 + 2);
          uStack_6 = (undefined2)((uint)*(undefined4 *)(puVar1 + 2) >> 0x10);
          local_4 = *(undefined4 *)(puVar1 + 4);
          uStack_a = CONCAT22(uStack_a._2_2_,(undefined2)uStack_a) + -1;
        }
        ___ld12mul(param_1,(int *)puVar3);
      }
    }
  }
  return;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 1002096c ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 1002096c-10020971
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x1002096c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


