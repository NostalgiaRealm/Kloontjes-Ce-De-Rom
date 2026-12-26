/* Ghidra 12.1.4 generated C-like pseudocode for SOUNDI~1.X32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 __stdcall FUN_10001000(void)
 * body: 10001000-10001004
 */

undefined4 FUN_10001000(void)

{
  return 0;
}



/* ==== FUN_10001005 @ 10001005 ==== 
 * signature: undefined __stdcall FUN_10001005(void)
 * body: 10001005-10001007
 */

void FUN_10001005(void)

{
  return;
}



/* ==== FUN_10001008 @ 10001008 ==== 
 * signature: undefined4 * __thiscall FUN_10001008(void * this, undefined4 * param_1)
 * body: 10001008-1000101c
 */

undefined4 * __thiscall FUN_10001008(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10017000;
  *param_1 = 0;
  return this;
}



/* ==== FUN_1000101d @ 1000101d ==== 
 * signature: undefined __fastcall FUN_1000101d(undefined4 * param_1)
 * body: 1000101d-10001023
 */

void __fastcall FUN_1000101d(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10017000;
  return;
}



/* ==== FUN_10001024 @ 10001024 ==== 
 * signature: undefined __stdcall FUN_10001024(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001024-1000103a
 */

void FUN_10001024(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1000103b @ 1000103b ==== 
 * signature: undefined __stdcall FUN_1000103b(int param_1)
 * body: 1000103b-10001053
 */

void FUN_1000103b(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001054 @ 10001054 ==== 
 * signature: int __stdcall FUN_10001054(undefined4 * param_1)
 * body: 10001054-10001094
 */

int FUN_10001054(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000101d(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001095 @ 10001095 ==== 
 * signature: int __stdcall FUN_10001095(int * param_1, undefined4 * param_2)
 * body: 10001095-10001111
 */

int FUN_10001095(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10001008(this,&local_8);
      goto LAB_100010e6;
    }
  }
  piVar2 = (int *)0x0;
LAB_100010e6:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_10001112 @ 10001112 ==== 
 * signature: int __stdcall FUN_10001112(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10001112-10001146
 */

int FUN_10001112(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_10017478,&DAT_10017458,&local_8);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10001147 @ 10001147 ==== 
 * signature: undefined __stdcall FUN_10001147(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001147-1000115d
 */

void FUN_10001147(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1000115e @ 1000115e ==== 
 * signature: undefined __stdcall FUN_1000115e(int param_1)
 * body: 1000115e-10001176
 */

void FUN_1000115e(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001177 @ 10001177 ==== 
 * signature: int __stdcall FUN_10001177(undefined4 * param_1)
 * body: 10001177-100011b7
 */

int FUN_10001177(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001260(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100011b8 @ 100011b8 ==== 
 * signature: int __stdcall FUN_100011b8(int * param_1, undefined4 * param_2)
 * body: 100011b8-10001237
 */

int FUN_100011b8(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0x824,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10001238(this,&local_8);
      goto LAB_1000120c;
    }
  }
  piVar2 = (int *)0x0;
LAB_1000120c:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_10001238 @ 10001238 ==== 
 * signature: undefined4 * __thiscall FUN_10001238(void * this, undefined4 * param_1)
 * body: 10001238-1000125f
 */

undefined4 * __thiscall FUN_10001238(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10017010;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x820) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10001260 @ 10001260 ==== 
 * signature: undefined __fastcall FUN_10001260(undefined4 * param_1)
 * body: 10001260-10001276
 */

void __fastcall FUN_10001260(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x208];
  *param_1 = &PTR_FUN_10017010;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_10001277 @ 10001277 ==== 
 * signature: int __stdcall FUN_10001277(int param_1, int * param_2)
 * body: 10001277-100013bd
 */

int FUN_10001277(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_180 [8];
  int local_160;
  int local_15c;
  int local_158;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  int local_130;
  int local_1c [4];
  int local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar2 = (**(code **)(*param_2 + 0x14))(param_2,7,local_1c,0x10,s_SoundHeader_SampleType_10019120);
  if (iVar2 == 0) {
    iVar2 = FUN_1000260d(local_1c,&DAT_100173d8);
    if (iVar2 == 0) {
      iVar2 = FUN_1000260d(local_1c,&DAT_100175a8);
      if (iVar2 == 0) {
        iVar3 = -0x7ffbfbb3;
        goto LAB_100013a2;
      }
    }
    iVar2 = (**(code **)(*param_2 + 0x14))
                      (param_2,3,&local_c,4,s_SoundHeader_OutputFormatID_10019104);
    if (iVar2 == 0) {
      if ((local_c != 0xffff) && (local_c != 0x696d6134)) {
        iVar3 = -0x7ffbfbb3;
        goto LAB_100013a2;
      }
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
      iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017428,&DAT_10017438,&local_8);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*local_8 + 0x14))(local_8,param_2,local_180);
        if (iVar2 == 0) {
          local_15c = local_158 * 0x40;
          local_160 = local_130 * local_15c + local_180[0];
          local_14c = 0xf3fb97c0;
          uStack_148 = 0x11d042da;
          uStack_144 = 0xa000ea80;
          uStack_140 = 0x566908c9;
          local_158 = local_15c;
          iVar2 = (**(code **)(*local_8 + 0x10))(local_8,local_180,&param_2);
          iVar3 = 0;
          if (iVar2 == 0) goto LAB_100013a2;
        }
      }
    }
  }
  iVar3 = iVar2;
LAB_100013a2:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}



/* ==== FUN_100013be @ 100013be ==== 
 * signature: int __stdcall FUN_100013be(int param_1, undefined4 param_2, int * param_3, int * param_4)
 * body: 100013be-10001492
 */

int FUN_100013be(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *local_8;
  
  local_8 = (int *)0x0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(int **)(param_1 + 0x820) = param_3;
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))(param_3);
  }
  pcVar1 = *(code **)(*param_4 + 0x14);
  iVar3 = (*pcVar1)(param_4,3,param_1 + 0xc,4,s_SoundHeader_iSize_10019154);
  if (((iVar3 == 0) &&
      (iVar3 = (*pcVar1)(param_4,3,param_1 + 0x10,4,s_SoundHeader_iNumChannels_10019138), iVar3 == 0
      )) && (puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 8),
            iVar3 = (**(code **)*puVar2)(puVar2,&DAT_100171c8,&local_8), iVar3 == 0)) {
    uVar4 = *(uint *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0x14) == 0) {
      for (; uVar4 != 0; uVar4 = uVar4 >> 1) {
        iVar3 = (**(code **)(*local_8 + 0xc))(local_8,uVar4);
        *(int *)(param_1 + 0x14) = iVar3;
        if (iVar3 != 0) break;
      }
      if (*(int *)(param_1 + 0x14) == 0) {
        iVar3 = -0x7ffbfffe;
        goto LAB_10001477;
      }
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
    iVar3 = 0;
  }
LAB_10001477:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}



/* ==== FUN_10001493 @ 10001493 ==== 
 * signature: int __stdcall FUN_10001493(int * param_1, undefined4 param_2)
 * body: 10001493-100014dc
 */

int FUN_10001493(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[5] == 0) {
    iVar2 = -0x7ffbfffe;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x24))(param_1,param_2,param_1[3] / 0x22 << 6,1);
    if (iVar1 == -0x7ffbffac) {
      iVar2 = -0x7ffbfbb4;
    }
    else {
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = iVar1;
      }
    }
  }
  return iVar2;
}



/* ==== FUN_100014dd @ 100014dd ==== 
 * signature: int __stdcall FUN_100014dd(int param_1)
 * body: 100014dd-10001550
 */

int FUN_100014dd(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *local_8;
  
  local_8 = (int *)0x0;
  piVar1 = *(int **)(param_1 + 0x820);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int *)(param_1 + 0x820) = 0;
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  iVar3 = (**(code **)*puVar2)(puVar2,&DAT_100171c8,&local_8);
  if ((iVar3 == 0) && (iVar3 = 0, *(int *)(param_1 + 0x14) != 0)) {
    (**(code **)(*local_8 + 0x14))(local_8,*(int *)(param_1 + 0x14));
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}



/* ==== FUN_10001551 @ 10001551 ==== 
 * signature: undefined4 __stdcall FUN_10001551(void)
 * body: 10001551-10001555
 */

undefined4 FUN_10001551(void)

{
  return 0;
}



/* ==== FUN_10001556 @ 10001556 ==== 
 * signature: int __stdcall FUN_10001556(int param_1)
 * body: 10001556-100015b2
 */

int FUN_10001556(int param_1)

{
  int iVar1;
  uint local_8;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x820) + 0x1c))
                    (*(int **)(param_1 + 0x820),(void *)(param_1 + 0x20),
                     *(int *)(param_1 + 0x1c) * 2,&local_8);
  if (iVar1 == 0) {
    local_8 = local_8 >> 1;
    iVar1 = *(int *)(param_1 + 0x1c) - local_8;
    *(int *)(param_1 + 0x1c) = iVar1;
    FID_conflict__memcpy((void *)(param_1 + 0x20),(void *)(param_1 + local_8 * 2 + 0x20),iVar1 * 2);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_100015b3 @ 100015b3 ==== 
 * signature: int __stdcall FUN_100015b3(int * param_1, int * param_2, uint param_3, int param_4)
 * body: 100015b3-10001920
 */

int FUN_100015b3(int *param_1,int *param_2,uint param_3,int param_4)

{
  byte bVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 *puVar7;
  byte bVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  byte *pbVar12;
  undefined2 local_a8 [64];
  int local_28;
  uint local_24;
  undefined2 *local_20;
  int local_1c;
  undefined2 *local_18;
  int local_14;
  uint local_10;
  int *local_c;
  undefined2 local_6;
  
  local_24 = param_3 >> 6;
  pbVar12 = (byte *)0x0;
  local_1c = 0;
  local_c = (int *)0x0;
  local_18 = (undefined2 *)((int)param_1 + param_1[7] * 2 + 0x20);
  if (param_1[7] == 0) {
LAB_10001601:
    iVar4 = (**(code **)**(undefined4 **)(param_1[1] + 8))
                      (*(undefined4 **)(param_1[1] + 8),&DAT_100171c8,&local_c);
    if (iVar4 == 0) {
      iVar4 = (**(code **)(*local_c + 0x20))(local_c,param_1[5]);
      iVar5 = (**(code **)(*local_c + 0x18))(local_c,param_1[5]);
      pbVar12 = (byte *)((iVar4 - param_1[6]) + iVar5);
      local_20 = local_18;
      for (; local_24 != 0; local_24 = local_24 - 1) {
        uVar6 = (int)local_18 + (-0x20 - (int)param_1) >> 1;
        param_1[7] = uVar6;
        if (0x3ff < uVar6) {
          iVar4 = (**(code **)(*param_1 + 0x20))(param_1);
          if (iVar4 != 0) goto LAB_100018ef;
          local_20 = (undefined2 *)((int)param_1 + param_1[7] * 2 + 0x20);
          local_18 = local_20;
          if (param_1[7] != 0) goto LAB_100018f2;
        }
        if (param_1[6] == 0) {
          (**(code **)(*local_c + 0x24))(local_c,param_1[5]);
          pbVar12 = (byte *)(**(code **)(*local_c + 0x20))(local_c,param_1[5]);
          iVar4 = (**(code **)(*local_c + 0x18))(local_c,param_1[5]);
          param_1[6] = iVar4;
          iVar4 = (**(code **)(*param_2 + 0x14))(param_2,pbVar12,param_1[6],param_1 + 6);
          if (iVar4 != 0) goto LAB_100018ef;
          if (param_1[6] == 0) break;
        }
        bVar8 = *pbVar12;
        local_28 = 0x40;
        bVar1 = pbVar12[1];
        pbVar12 = pbVar12 + 2;
        param_1[6] = param_1[6] + -2;
        local_10 = CONCAT11(bVar8,bVar1) & 0x7f;
        iVar4 = (int)(short)(CONCAT11(bVar8,bVar1) & 0xff80);
        sVar2 = *(short *)(&DAT_10019050 + local_10 * 2);
        do {
          iVar5 = (int)sVar2;
          if (param_1[6] == 0) break;
          bVar8 = *pbVar12;
          local_6 = CONCAT11(bVar8,(undefined1)local_6) & 0xfff;
          iVar9 = 0;
          if ((bVar8 & 4) != 0) {
            iVar9 = iVar5;
          }
          if ((bVar8 & 2) != 0) {
            local_14 = iVar5 >> 1;
            iVar9 = iVar9 + local_14;
          }
          if ((bVar8 & 1) != 0) {
            local_14 = iVar5 >> 2;
            iVar9 = iVar9 + local_14;
          }
          iVar9 = iVar9 + (iVar5 >> 3);
          if ((bVar8 & 8) != 0) {
            iVar9 = -iVar9;
          }
          iVar4 = iVar4 + iVar9;
          if (iVar4 < 0x8000) {
            if (iVar4 < -0x8000) {
              iVar4 = -0x8000;
            }
          }
          else {
            iVar4 = 0x7fff;
          }
          *local_18 = (short)iVar4;
          local_10 = local_10 + (int)*(short *)(&DAT_10019030 + (uint)local_6._1_1_ * 2);
          if ((int)local_10 < 0) {
            local_10 = 0;
          }
          else if (0x58 < (int)local_10) {
            local_10 = 0x58;
          }
          iVar9 = (int)*(short *)(&DAT_10019050 + local_10 * 2);
          bVar8 = *pbVar12 >> 4;
          local_6 = CONCAT11(bVar8,(undefined1)local_6);
          iVar5 = 0;
          if ((bVar8 & 4) != 0) {
            iVar5 = iVar9;
          }
          if ((bVar8 & 2) != 0) {
            local_14 = iVar9 >> 1;
            iVar5 = iVar5 + local_14;
          }
          if ((bVar8 & 1) != 0) {
            local_14 = iVar9 >> 2;
            iVar5 = iVar5 + local_14;
          }
          iVar5 = iVar5 + (iVar9 >> 3);
          if ((bVar8 & 8) != 0) {
            iVar5 = -iVar5;
          }
          iVar4 = iVar4 + iVar5;
          if (iVar4 < 0x8000) {
            if (iVar4 < -0x8000) {
              iVar4 = -0x8000;
            }
          }
          else {
            iVar4 = 0x7fff;
          }
          local_18[1] = (short)iVar4;
          local_18 = local_18 + 2;
          local_10 = local_10 + (int)*(short *)(&DAT_10019030 + (uint)bVar8 * 2);
          if ((int)local_10 < 0) {
            local_10 = 0;
          }
          else if (0x58 < (int)local_10) {
            local_10 = 0x58;
          }
          pbVar12 = pbVar12 + param_4;
          sVar2 = *(short *)(&DAT_10019050 + local_10 * 2);
          param_1[6] = param_1[6] - param_4;
          local_28 = local_28 + -2;
        } while (local_28 != 0);
        if ((1 < param_1[4]) && ((local_24 & 1) != 0)) {
          FID_conflict__memcpy(local_a8,local_20,0x80);
          puVar10 = local_a8;
          local_6 = 0x3f;
          puVar7 = local_20 + 0x40;
          puVar11 = local_20;
          do {
            sVar2 = local_6;
            uVar3 = *puVar10;
            puVar10 = puVar10 + 1;
            *puVar11 = uVar3;
            uVar3 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar11[1] = uVar3;
            puVar11 = puVar11 + 2;
            local_6 = local_6 + -1;
          } while (sVar2 != 0);
          local_20 = local_20 + 0x80;
        }
      }
      iVar4 = (int)local_18 + (-0x20 - (int)param_1) >> 1;
      param_1[7] = iVar4;
      if ((iVar4 == 0) || (iVar4 = (**(code **)(*param_1 + 0x20))(param_1), iVar4 == 0))
      goto LAB_100018f2;
    }
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x20))(param_1);
    if (iVar4 == 0) {
      local_18 = (undefined2 *)((int)param_1 + param_1[7] * 2 + 0x20);
      if (param_1[7] != 0) goto LAB_100018f2;
      goto LAB_10001601;
    }
  }
LAB_100018ef:
  local_1c = iVar4;
LAB_100018f2:
  if (pbVar12 != (byte *)0x0) {
    (**(code **)(*local_c + 0x24))(local_c,param_1[5]);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return local_1c;
}



/* ==== FUN_10001921 @ 10001921 ==== 
 * signature: undefined4 __stdcall FUN_10001921(void)
 * body: 10001921-10001925
 */

undefined4 FUN_10001921(void)

{
  return 0;
}



/* ==== FUN_10001926 @ 10001926 ==== 
 * signature: undefined __stdcall FUN_10001926(void)
 * body: 10001926-10001928
 */

void FUN_10001926(void)

{
  return;
}



/* ==== FUN_10001929 @ 10001929 ==== 
 * signature: undefined4 * __thiscall FUN_10001929(void * this, undefined4 * param_1)
 * body: 10001929-1000193d
 */

undefined4 * __thiscall FUN_10001929(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10017118;
  *param_1 = 0;
  return this;
}



/* ==== FUN_1000193e @ 1000193e ==== 
 * signature: undefined __fastcall FUN_1000193e(undefined4 * param_1)
 * body: 1000193e-10001944
 */

void __fastcall FUN_1000193e(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10017118;
  return;
}



/* ==== FUN_10001945 @ 10001945 ==== 
 * signature: undefined __stdcall FUN_10001945(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001945-1000195b
 */

void FUN_10001945(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1000195c @ 1000195c ==== 
 * signature: undefined __stdcall FUN_1000195c(int param_1)
 * body: 1000195c-10001974
 */

void FUN_1000195c(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001975 @ 10001975 ==== 
 * signature: int __stdcall FUN_10001975(undefined4 * param_1)
 * body: 10001975-100019b5
 */

int FUN_10001975(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000193e(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100019b6 @ 100019b6 ==== 
 * signature: int __stdcall FUN_100019b6(int * param_1, undefined4 * param_2)
 * body: 100019b6-10001a32
 */

int FUN_100019b6(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10001929(this,&local_8);
      goto LAB_10001a07;
    }
  }
  piVar2 = (int *)0x0;
LAB_10001a07:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_10001a33 @ 10001a33 ==== 
 * signature: int __stdcall FUN_10001a33(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10001a33-10001a67
 */

int FUN_10001a33(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_100175c8,&DAT_10017458,&local_8);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10001a68 @ 10001a68 ==== 
 * signature: undefined __stdcall FUN_10001a68(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001a68-10001a7e
 */

void FUN_10001a68(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001a7f @ 10001a7f ==== 
 * signature: undefined __stdcall FUN_10001a7f(int param_1)
 * body: 10001a7f-10001a97
 */

void FUN_10001a7f(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001a98 @ 10001a98 ==== 
 * signature: int __stdcall FUN_10001a98(undefined4 * param_1)
 * body: 10001a98-10001ad8
 */

int FUN_10001a98(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001b84(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001ad9 @ 10001ad9 ==== 
 * signature: int __stdcall FUN_10001ad9(int * param_1, undefined4 * param_2)
 * body: 10001ad9-10001b58
 */

int FUN_10001ad9(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0x2028,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10001b59(this,&local_8);
      goto LAB_10001b2d;
    }
  }
  piVar2 = (int *)0x0;
LAB_10001b2d:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_10001b59 @ 10001b59 ==== 
 * signature: undefined4 * __thiscall FUN_10001b59(void * this, undefined4 * param_1)
 * body: 10001b59-10001b83
 */

undefined4 * __thiscall FUN_10001b59(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10017128;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x2024) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10001b84 @ 10001b84 ==== 
 * signature: undefined __fastcall FUN_10001b84(undefined4 * param_1)
 * body: 10001b84-10001b9a
 */

void __fastcall FUN_10001b84(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x809];
  *param_1 = &PTR_FUN_10017128;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_10001b9b @ 10001b9b ==== 
 * signature: int __stdcall FUN_10001b9b(int param_1, int * param_2)
 * body: 10001b9b-10001cc9
 */

int FUN_10001b9b(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined1 local_184 [52];
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  int local_140;
  undefined4 local_13c;
  undefined4 local_134;
  int local_20 [4];
  int local_10 [2];
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar2 = (**(code **)(*param_2 + 0x14))(param_2,7,local_20,0x10,s_SoundHeader_SampleType_10019120);
  if (iVar2 == 0) {
    iVar2 = FUN_1000260d(local_20,&DAT_100173e8);
    if (iVar2 == 0) {
      iVar3 = -0x7ffbfbb3;
      goto LAB_10001cae;
    }
    iVar2 = (**(code **)(*param_2 + 0x14))
                      (param_2,3,local_10,4,s_SoundHeader_OutputFormatID_10019104);
    if (iVar2 == 0) {
      if (local_10[0] != 0x11) {
        iVar3 = -0x7ffbfbb3;
        goto LAB_10001cae;
      }
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
      iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017428,&DAT_10017438,&local_8);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*local_8 + 0x14))(local_8,param_2,local_184);
        if (iVar2 == 0) {
          local_140 = local_140 << 2;
          local_150 = 0xe05bb2e0;
          uStack_14c = 0x11d042ee;
          uStack_148 = 0xa000ea80;
          uStack_144 = 0x566908c9;
          lVar4 = __ftol();
          local_13c = (undefined4)lVar4;
          lVar4 = __ftol();
          local_134 = (undefined4)lVar4;
          iVar2 = (**(code **)(*local_8 + 0x10))(local_8,local_184,&param_2);
          iVar3 = 0;
          if (iVar2 == 0) goto LAB_10001cae;
        }
      }
    }
  }
  iVar3 = iVar2;
LAB_10001cae:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}



/* ==== FUN_10001cca @ 10001cca ==== 
 * signature: int __stdcall FUN_10001cca(int param_1, undefined4 param_2, int * param_3, int * param_4)
 * body: 10001cca-10001dda
 */

int FUN_10001cca(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(int **)(param_1 + 0x2024) = param_3;
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))(param_3);
  }
  pcVar1 = *(code **)(*param_4 + 0x14);
  iVar3 = (*pcVar1)(param_4,3,param_1 + 0xc,4,s_SoundHeader_iSize_10019154);
  if (((iVar3 == 0) &&
      (iVar3 = (*pcVar1)(param_4,3,param_1 + 0x10,4,s_SoundHeader_iNumChannels_10019138), iVar3 == 0
      )) && (iVar3 = (*pcVar1)(param_4,3,&local_c,4,s_SoundHeader_iFrameRate_10019168), iVar3 == 0))
  {
    iVar3 = 0x100 << ((byte)(*(int *)(param_1 + 0x10) >> 1) & 0x1f);
    *(int *)(param_1 + 0x14) = iVar3;
    if (0x2b11 < local_c) {
      *(uint *)(param_1 + 0x14) = (local_c / 11000) * iVar3;
    }
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
    iVar3 = (**(code **)*puVar2)(puVar2,&DAT_100171c8,&local_8);
    if (iVar3 == 0) {
      uVar4 = *(uint *)(param_1 + 0xc);
      if (*(int *)(param_1 + 0x18) == 0) {
        for (; uVar4 != 0; uVar4 = uVar4 >> 1) {
          iVar3 = (**(code **)(*local_8 + 0xc))(local_8,uVar4);
          *(int *)(param_1 + 0x18) = iVar3;
          if (iVar3 != 0) break;
        }
        if (*(int *)(param_1 + 0x18) == 0) {
          return -0x7ffbfffe;
        }
      }
      *(undefined4 *)(param_1 + 0x1c) = 0;
      iVar3 = 0;
    }
  }
  return iVar3;
}



/* ==== FUN_10001ddb @ 10001ddb ==== 
 * signature: int __stdcall FUN_10001ddb(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001ddb-10001e22
 */

int FUN_10001ddb(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1[6] == 0) {
    iVar2 = -0x7ffbfffe;
  }
  else {
    if (param_1[4] == 1) {
      iVar1 = (**(code **)(*param_1 + 0x24))();
    }
    else {
      iVar1 = (**(code **)(*param_1 + 0x28))(param_1,param_2,param_3);
    }
    if (iVar1 == -0x7ffbffac) {
      iVar2 = -0x7ffbfbb4;
    }
    else {
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = iVar1;
      }
    }
  }
  return iVar2;
}



/* ==== FUN_10001e23 @ 10001e23 ==== 
 * signature: int __stdcall FUN_10001e23(int param_1)
 * body: 10001e23-10001e96
 */

int FUN_10001e23(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *local_8;
  
  local_8 = (int *)0x0;
  piVar1 = *(int **)(param_1 + 0x2024);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int *)(param_1 + 0x2024) = 0;
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  iVar3 = (**(code **)*puVar2)(puVar2,&DAT_100171c8,&local_8);
  if ((iVar3 == 0) && (iVar3 = 0, *(int *)(param_1 + 0x18) != 0)) {
    (**(code **)(*local_8 + 0x14))(local_8,*(int *)(param_1 + 0x18));
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}



/* ==== FUN_10001e97 @ 10001e97 ==== 
 * signature: undefined4 __stdcall FUN_10001e97(void)
 * body: 10001e97-10001e9b
 */

undefined4 FUN_10001e97(void)

{
  return 0;
}



/* ==== FUN_10001e9c @ 10001e9c ==== 
 * signature: int __stdcall FUN_10001e9c(int param_1)
 * body: 10001e9c-10001ef8
 */

int FUN_10001e9c(int param_1)

{
  int iVar1;
  uint local_8;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x2024) + 0x1c))
                    (*(int **)(param_1 + 0x2024),(void *)(param_1 + 0x24),
                     *(int *)(param_1 + 0x20) * 2,&local_8);
  if (iVar1 == 0) {
    local_8 = local_8 >> 1;
    iVar1 = *(int *)(param_1 + 0x20) - local_8;
    *(int *)(param_1 + 0x20) = iVar1;
    FID_conflict__memcpy((void *)(param_1 + 0x24),(void *)(param_1 + local_8 * 2 + 0x24),iVar1 * 2);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_10001ef9 @ 10001ef9 ==== 
 * signature: int __stdcall FUN_10001ef9(int * param_1, int * param_2)
 * body: 10001ef9-1000222c
 */

int FUN_10001ef9(int *param_1,int *param_2)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  ushort uVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  ushort *puVar13;
  ushort *puVar14;
  int local_1c;
  ushort local_10;
  int *local_c;
  ushort local_6;
  
  puVar13 = (ushort *)0x0;
  local_1c = 0;
  local_c = (int *)0x0;
  uVar2 = param_1[3];
  uVar3 = param_1[5];
  iVar8 = 0;
  if (param_1[8] == 0) {
LAB_10001f39:
    puVar12 = (ushort *)((int)param_1 + iVar8 * 2 + 0x24);
    iVar8 = (**(code **)**(undefined4 **)(param_1[1] + 8))
                      (*(undefined4 **)(param_1[1] + 8),&DAT_100171c8,&local_c);
    if (iVar8 == 0) {
      iVar8 = (**(code **)(*local_c + 0x20))(local_c,param_1[6]);
      iVar9 = (**(code **)(*local_c + 0x18))(local_c,param_1[6]);
      puVar13 = (ushort *)((iVar8 - param_1[7]) + iVar9);
      while (3 < uVar2) {
        param_1[8] = (int)puVar12 + (-0x24 - (int)param_1) >> 1;
        iVar8 = (**(code **)(*param_1 + 0x20))(param_1);
        if (iVar8 != 0) goto LAB_100021f2;
        puVar12 = (ushort *)((int)param_1 + param_1[8] * 2 + 0x24);
        if (param_1[8] != 0) break;
        puVar14 = puVar13;
        if (param_1[7] == 0) {
          (**(code **)(*local_c + 0x24))(local_c,param_1[6]);
          puVar13 = (ushort *)(**(code **)(*local_c + 0x20))(local_c,param_1[6]);
          iVar8 = (**(code **)(*local_c + 0x18))(local_c,param_1[6]);
          param_1[7] = iVar8;
          iVar8 = (**(code **)(*param_2 + 0x14))(param_2,puVar13,param_1[7],param_1 + 7);
          if (iVar8 != 0) goto LAB_100021f2;
          puVar14 = puVar13;
          if (param_1[7] == 0) break;
        }
        uVar10 = uVar2;
        if (uVar3 <= uVar2) {
          uVar10 = uVar3;
        }
        uVar2 = uVar2 - uVar10;
        uVar4 = *puVar14;
        puVar13 = puVar14 + 2;
        uVar11 = (uint)uVar4;
        uVar6 = puVar14[1];
        local_6 = (ushort)(byte)uVar6;
        param_1[7] = param_1[7] + -4;
        if (0x58 < (byte)uVar6) {
          local_1c = -0x7ffbffff;
          goto LAB_100021f5;
        }
        *puVar12 = uVar4;
        puVar12 = puVar12 + 1;
        param_1[7] = param_1[7] - (uVar10 - 4);
        iVar9 = uVar10 - 5;
        iVar8 = uVar10 - 4;
        while (iVar5 = iVar9, iVar8 != 0) {
          bVar7 = (byte)*puVar13;
          puVar13 = (ushort *)((int)puVar13 + 1);
          local_10 = bVar7 & 0xf;
          sVar1 = *(short *)(&DAT_10017058 + (short)local_6 * 2);
          iVar8 = (int)(sVar1 >> 3);
          if ((bVar7 & 4) != 0) {
            iVar8 = iVar8 + sVar1;
          }
          if ((bVar7 & 2) != 0) {
            iVar8 = iVar8 + (sVar1 >> 1);
          }
          if ((bVar7 & 1) != 0) {
            iVar8 = iVar8 + (sVar1 >> 2);
          }
          if ((bVar7 & 8) != 0) {
            iVar8 = -iVar8;
          }
          iVar8 = (short)uVar11 + iVar8;
          iVar9 = iVar8;
          if (((short)iVar8 != iVar8) && (iVar9 = 0x8000, -0x8001 < iVar8)) {
            iVar9 = 0x7fff;
          }
          local_6 = *(short *)(&DAT_10017038 + (short)local_10 * 2) + local_6;
          if ((short)local_6 < 0) {
            local_6 = 0;
          }
          else if (0x58 < (short)local_6) {
            local_6 = 0x58;
          }
          *puVar12 = (ushort)iVar9;
          bVar7 = bVar7 >> 4;
          sVar1 = *(short *)(&DAT_10017058 + (short)local_6 * 2);
          iVar8 = (int)(sVar1 >> 3);
          if ((bVar7 & 4) != 0) {
            iVar8 = iVar8 + sVar1;
          }
          if ((bVar7 & 2) != 0) {
            iVar8 = iVar8 + (sVar1 >> 1);
          }
          if ((bVar7 & 1) != 0) {
            iVar8 = iVar8 + (sVar1 >> 2);
          }
          if ((bVar7 & 8) != 0) {
            iVar8 = -iVar8;
          }
          uVar10 = (short)(ushort)iVar9 + iVar8;
          uVar11 = uVar10;
          if (((int)(short)uVar10 != uVar10) && (uVar11 = 0x8000, -0x8001 < (int)uVar10)) {
            uVar11 = 0x7fff;
          }
          local_10 = (ushort)bVar7;
          local_6 = *(short *)(&DAT_10017038 + (short)local_10 * 2) + local_6;
          if ((short)local_6 < 0) {
            local_6 = 0;
          }
          else if (0x58 < (short)local_6) {
            local_6 = 0x58;
          }
          puVar12[1] = (ushort)uVar11;
          puVar12 = puVar12 + 2;
          iVar9 = iVar5 + -1;
          iVar8 = iVar5;
        }
      }
      iVar8 = (int)puVar12 + (-0x24 - (int)param_1) >> 1;
      param_1[8] = iVar8;
      if ((iVar8 == 0) || (iVar8 = (**(code **)(*param_1 + 0x20))(param_1), iVar8 == 0))
      goto LAB_100021f5;
    }
  }
  else {
    iVar8 = (**(code **)(*param_1 + 0x20))(param_1);
    if (iVar8 == 0) {
      iVar8 = param_1[8];
      goto LAB_10001f39;
    }
  }
LAB_100021f2:
  local_1c = iVar8;
LAB_100021f5:
  if (puVar13 != (ushort *)0x0) {
    (**(code **)(*local_c + 0x24))(local_c,param_1[6]);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return local_1c;
}



/* ==== FUN_1000222d @ 1000222d ==== 
 * signature: int __stdcall FUN_1000222d(int * param_1, int * param_2)
 * body: 1000222d-100025fb
 */

int FUN_1000222d(int *param_1,int *param_2)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  ushort *puVar11;
  ushort *puVar12;
  int iVar13;
  int local_38;
  uint local_30;
  uint local_2c;
  int local_20;
  ushort local_18;
  int *local_10;
  ushort local_a;
  ushort local_8;
  ushort local_6;
  
  puVar10 = (ushort *)0x0;
  local_20 = 0;
  local_10 = (int *)0x0;
  iVar13 = param_1[3];
  iVar3 = param_1[5];
  iVar6 = 0;
  if (param_1[8] == 0) {
LAB_1000226d:
    puVar12 = (ushort *)((int)param_1 + iVar6 * 2 + 0x24);
    iVar6 = (**(code **)**(undefined4 **)(param_1[1] + 8))
                      (*(undefined4 **)(param_1[1] + 8),&DAT_100171c8,&local_10);
    if (iVar6 == 0) {
      iVar6 = (**(code **)(*local_10 + 0x20))(local_10,param_1[6]);
      iVar7 = (**(code **)(*local_10 + 0x18))(local_10,param_1[6]);
      puVar10 = (ushort *)((iVar6 - param_1[7]) + iVar7);
      while (iVar13 != 0) {
        param_1[8] = (int)puVar12 + (-0x24 - (int)param_1) >> 1;
        iVar6 = (**(code **)(*param_1 + 0x20))(param_1);
        if (iVar6 != 0) goto LAB_100025b8;
        puVar12 = (ushort *)((int)param_1 + param_1[8] * 2 + 0x24);
        if (param_1[8] != 0) break;
        puVar11 = puVar10;
        if (param_1[7] == 0) {
          (**(code **)(*local_10 + 0x24))(local_10,param_1[6]);
          puVar10 = (ushort *)(**(code **)(*local_10 + 0x20))(local_10,param_1[6]);
          iVar6 = (**(code **)(*local_10 + 0x18))(local_10,param_1[6]);
          param_1[7] = iVar6;
          iVar6 = (**(code **)(*param_2 + 0x14))(param_2,puVar10,param_1[7],param_1 + 7);
          if (iVar6 != 0) goto LAB_100025b8;
          puVar11 = puVar10;
          if (param_1[7] == 0) break;
        }
        iVar13 = iVar13 - iVar3;
        iVar6 = iVar3 + -8;
        local_a = (ushort)(byte)puVar11[1];
        puVar10 = puVar11 + 2;
        iVar7 = param_1[7];
        local_6 = *puVar11;
        param_1[7] = iVar7 + -4;
        if (0x58 < local_a) {
          local_20 = -0x7ffbffff;
          goto LAB_100025bb;
        }
        uVar4 = *puVar10;
        puVar10 = puVar11 + 4;
        uVar9 = (uint)uVar4;
        uVar5 = puVar11[3];
        local_8 = (ushort)(byte)uVar5;
        param_1[7] = iVar7 + -8;
        if (0x58 < (byte)uVar5) {
          local_20 = -0x7ffbffff;
          goto LAB_100025bb;
        }
        *puVar12 = local_6;
        puVar12[1] = uVar4;
        puVar12 = puVar12 + 2;
        param_1[7] = param_1[7] - iVar6;
        while (iVar6 != 0) {
          iVar6 = iVar6 + -8;
          local_30 = ((uint)*(byte *)((int)puVar10 + 3) << 0x10 | (uint)*(byte *)((int)puVar10 + 1))
                     << 8 | (uint)(byte)puVar10[1] << 0x10 | (uint)(byte)*puVar10;
          local_38 = 8;
          local_2c = ((uint)*(byte *)((int)puVar10 + 7) << 0x10 | (uint)*(byte *)((int)puVar10 + 5))
                     << 8 | (uint)(byte)puVar10[3] << 0x10 | (uint)(byte)puVar10[2];
          puVar10 = puVar10 + 4;
          do {
            local_18 = (ushort)local_30 & 0xf;
            sVar2 = *(short *)(&DAT_10017058 + (short)local_a * 2);
            iVar7 = (int)(sVar2 >> 3);
            if ((local_30 & 4) != 0) {
              iVar7 = iVar7 + sVar2;
            }
            if ((local_30 & 2) != 0) {
              iVar7 = iVar7 + (sVar2 >> 1);
            }
            if ((local_30 & 1) != 0) {
              iVar7 = iVar7 + (sVar2 >> 2);
            }
            if ((local_30 & 8) != 0) {
              iVar7 = -iVar7;
            }
            iVar7 = iVar7 + (short)local_6;
            iVar8 = iVar7;
            if (((short)iVar7 != iVar7) && (iVar8 = 0x8000, -0x8001 < iVar7)) {
              iVar8 = 0x7fff;
            }
            local_6 = (ushort)iVar8;
            local_a = *(short *)(&DAT_10017038 + (short)local_18 * 2) + local_a;
            if ((short)local_a < 0) {
              local_a = 0;
            }
            else if (0x58 < (short)local_a) {
              local_a = 0x58;
            }
            local_18 = (ushort)local_2c & 0xf;
            sVar2 = *(short *)(&DAT_10017058 + (short)local_8 * 2);
            iVar7 = (int)(sVar2 >> 3);
            if ((local_2c & 4) != 0) {
              iVar7 = iVar7 + sVar2;
            }
            if ((local_2c & 2) != 0) {
              iVar7 = iVar7 + (sVar2 >> 1);
            }
            if ((local_2c & 1) != 0) {
              iVar7 = iVar7 + (sVar2 >> 2);
            }
            if ((local_2c & 8) != 0) {
              iVar7 = -iVar7;
            }
            uVar1 = (short)uVar9 + iVar7;
            uVar9 = uVar1;
            if (((int)(short)uVar1 != uVar1) && (uVar9 = 0x8000, -0x8001 < (int)uVar1)) {
              uVar9 = 0x7fff;
            }
            local_8 = *(short *)(&DAT_10017038 + (short)local_18 * 2) + local_8;
            if ((short)local_8 < 0) {
              local_8 = 0;
            }
            else if (0x58 < (short)local_8) {
              local_8 = 0x58;
            }
            local_2c = local_2c >> 4;
            *puVar12 = local_6;
            local_30 = local_30 >> 4;
            puVar12[1] = (ushort)uVar9;
            puVar12 = puVar12 + 2;
            local_38 = local_38 + -1;
          } while (local_38 != 0);
        }
      }
      iVar13 = (int)puVar12 + (-0x24 - (int)param_1) >> 1;
      param_1[8] = iVar13;
      if ((iVar13 == 0) || (iVar6 = (**(code **)(*param_1 + 0x20))(param_1), iVar6 == 0))
      goto LAB_100025bb;
    }
  }
  else {
    iVar6 = (**(code **)(*param_1 + 0x20))(param_1);
    if (iVar6 == 0) {
      iVar6 = param_1[8];
      goto LAB_1000226d;
    }
  }
LAB_100025b8:
  local_20 = iVar6;
LAB_100025bb:
  if (puVar10 != (ushort *)0x0) {
    (**(code **)(*local_10 + 0x24))(local_10,param_1[6]);
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  return local_20;
}



/* ==== FUN_100025fc @ 100025fc ==== 
 * signature: undefined4 __stdcall FUN_100025fc(undefined4 param_1)
 * body: 100025fc-1000260c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100025fc(undefined4 param_1)

{
  _DAT_10019180 = param_1;
  return 1;
}



/* ==== FUN_1000260d @ 1000260d ==== 
 * signature: undefined4 __stdcall FUN_1000260d(int * param_1, int * param_2)
 * body: 1000260d-1000263c
 */

undefined4 FUN_1000260d(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((((*param_2 != *param_1) || (param_2[1] != param_1[1])) || (param_2[2] != param_1[2])) ||
     (uVar1 = 1, param_2[3] != param_1[3])) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_1000263d @ 1000263d ==== 
 * signature: int __stdcall FUN_1000263d(undefined4 param_1, int * param_2)
 * body: 1000263d-1000267f
 */

int FUN_1000263d(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  undefined4 unaff_EBX;
  
  pcVar1 = *(code **)(*param_2 + 0xc);
  while( true ) {
    iVar2 = (*pcVar1)(param_2,param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
    pcVar3 = (code *)FUN_1000d080(0);
    FUN_1000d080(pcVar3);
    if (pcVar3 == (code *)0x0) break;
    (*pcVar3)(unaff_EBX);
  }
  return 0;
}



/* ==== FUN_10002680 @ 10002680 ==== 
 * signature: undefined __stdcall FUN_10002680(undefined4 param_1, int * param_2)
 * body: 10002680-10002690
 */

void FUN_10002680(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  return;
}



/* ==== DllGetClassObject @ 10002691 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 10002691-10002698
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
                    /* 0x2691  4  DllGetClassObject */
  return -0x7ffbfffb;
}



/* ==== DllCanUnloadNow @ 10002699 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 10002699-100026ad
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x2699  1  DllCanUnloadNow */
  return (DAT_10019184 == 0) - 1 & 0x80040003;
}



/* ==== FUN_100026ae @ 100026ae ==== 
 * signature: undefined4 __stdcall FUN_100026ae(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 100026ae-100026d8
 */

undefined4
FUN_100026ae(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== DllGetClassForm @ 100026d9 ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 100026d9-10002719
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_8;
  
                    /* 0x26d9  2  DllGetClassForm */
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  local_8 = '\0';
  FUN_1000271a(param_1,FUN_100026ae,(undefined *)0x0,&local_14);
  return -(uint)(local_8 == '\0') & 0x80040005;
}



/* ==== FUN_1000271a @ 1000271a ==== 
 * signature: int __stdcall FUN_1000271a(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 1000271a-10002c5e
 */

int FUN_1000271a(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_1000260d(param_1,(int *)&DAT_10017428), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10017428,1,0x18,FUN_1000c1e7,FUN_1000c1ec,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_10017428,1,&DAT_100171f8,1,FUN_1000c27c,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_10017428,1,&DAT_10017438,1,FUN_1000c3bb,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_10017428,1,&DAT_10017218,1,FUN_1000cb49,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_1000260d(param_1,&DAT_10017478), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10017478,1,0x18,FUN_10001000,FUN_10001005,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_10017478,1,&DAT_100171f8,1,FUN_10001095,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_10017478,1,&DAT_10017458,1,FUN_100011b8,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_1000260d(param_1,(int *)&DAT_10017468), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10017468,1,400,FUN_1000516c,FUN_100051ab,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_10017468,1,&DAT_100171f8,1,FUN_1000524f,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_10017468,1,&DAT_10017388,1,FUN_1000550b,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_10017468,1,&DAT_10017398,1,FUN_100055f9,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_10017468,1,&DAT_10017408,1,FUN_1000688d,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_10017468,1,&DAT_100173a8,1,FUN_10007071,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_10017468,1,&DAT_100173f8,1,FUN_10007461,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_10017468,1,&DAT_10017368,1,FUN_1000885d,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_1000260d(param_1,(int *)&DAT_10017598), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10017598,1,0x188,FUN_10008a57,FUN_10008a8a,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_10017598,1,&DAT_100171f8,1,FUN_10008b1a,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_10017598,1,&DAT_10017388,1,FUN_10008dd6,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_10017598,1,&DAT_10017398,1,FUN_10008ec4,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_10017598,1,&DAT_10017408,1,FUN_1000a471,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_10017598,1,&DAT_100173a8,1,FUN_1000abab,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_10017598,1,&DAT_100173f8,1,FUN_1000af9b,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_1000260d(param_1,(int *)&DAT_100175b8), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100175b8,1,0x188,FUN_10002dcd,FUN_10002e00,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_100175b8,1,&DAT_100171f8,1,FUN_10002e90,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_100175b8,1,&DAT_10017388,1,FUN_1000314c,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_100175b8,1,&DAT_10017398,1,FUN_1000323a,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_100175b8,1,&DAT_10017408,1,FUN_10003fb4,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_100175b8,1,&DAT_100173a8,1,FUN_100046e4,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_100175b8,1,&DAT_100173f8,1,FUN_10004ad4,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) || (iVar2 = FUN_1000260d(param_1,&DAT_100175c8), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100175c8,1,0x18,FUN_10001921,FUN_10001926,param_4);
    }
    if (((iVar1 == 0) && (param_3 != (undefined *)0x0)) &&
       (iVar1 = (*(code *)param_3)(&DAT_100175c8,1,&DAT_100171f8,1,FUN_100019b6,param_4), iVar1 == 0
       )) {
      iVar1 = (*(code *)param_3)(&DAT_100175c8,1,&DAT_10017458,1,FUN_10001ad9,param_4);
    }
  }
  return iVar1;
}



/* ==== FUN_10002c5f @ 10002c5f ==== 
 * signature: bool __stdcall FUN_10002c5f(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10002c5f-10002c87
 */

bool FUN_10002c5f(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = FUN_1000260d(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
  }
  return iVar1 != 0;
}



/* ==== DllGetInterface @ 10002c88 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10002c88-10002cc6
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_c;
  code *local_8;
  
                    /* 0x2c88  5  DllGetInterface */
  local_c = param_3;
  local_8 = (code *)0x0;
  FUN_1000271a(param_2,(undefined *)0x0,FUN_10002c5f,&local_c);
  uVar1 = 0x80040004;
  if (local_8 != (code *)0x0) {
    uVar1 = (*local_8)(param_1,param_4);
  }
  return uVar1;
}



/* ==== FUN_10002cc7 @ 10002cc7 ==== 
 * signature: undefined4 __stdcall FUN_10002cc7(undefined4 * param_1, undefined4 param_2)
 * body: 10002cc7-10002d09
 */

undefined4 FUN_10002cc7(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *in_stack_00000018;
  
  *in_stack_00000018 = *in_stack_00000018 + 1;
  piVar3 = in_stack_00000018 + 1;
  puVar1 = (undefined4 *)*piVar3;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(*piVar3 + 0x10) = param_2;
    iVar2 = *piVar3;
    *(undefined4 *)(iVar2 + 0x14) = 1;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0xc0;
    *(undefined4 *)(iVar2 + 0x20) = 0x46000000;
    *(undefined4 *)(*piVar3 + 0x24) = 1;
    *piVar3 = *piVar3 + 0x28;
  }
  return 0;
}



/* ==== FUN_10002d0a @ 10002d0a ==== 
 * signature: undefined4 __stdcall FUN_10002d0a(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10002d0a-10002d4b
 */

undefined4
FUN_10002d0a(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,int *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  *param_6 = *param_6 + 1;
  piVar3 = param_6 + 1;
  puVar1 = (undefined4 *)*piVar3;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(*piVar3 + 0x10) = param_2;
    iVar2 = *piVar3;
    *(undefined4 *)(iVar2 + 0x14) = *param_3;
    *(undefined4 *)(iVar2 + 0x18) = param_3[1];
    *(undefined4 *)(iVar2 + 0x1c) = param_3[2];
    *(undefined4 *)(iVar2 + 0x20) = param_3[3];
    *(undefined4 *)(*piVar3 + 0x24) = param_4;
    *piVar3 = *piVar3 + 0x28;
  }
  return 0;
}



/* ==== DllGetClassInfo @ 10002d4c ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1, undefined4 * param_2)
 * body: 10002d4c-10002dcc
 */

undefined4 DllGetClassInfo(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int local_c;
  undefined4 *local_8;
  
                    /* 0x2d4c  3  DllGetClassInfo */
  local_c = 0;
  local_8 = (undefined4 *)0x0;
  FUN_1000271a((int *)0x0,FUN_10002cc7,FUN_10002d0a,&local_c);
  local_8 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1,(local_c + 1) * 0x28);
  *param_2 = local_8;
  if (local_8 == (undefined4 *)0x0) {
    uVar1 = 0x80040002;
  }
  else {
    FUN_1000271a((int *)0x0,FUN_10002cc7,FUN_10002d0a,&local_c);
    *local_8 = 0;
    local_8[1] = 0;
    local_8[2] = 0;
    local_8[3] = 0;
    uVar1 = 0;
    local_8[5] = 0;
    local_8[6] = 0;
    local_8[7] = 0;
    local_8[8] = 0;
  }
  return uVar1;
}



/* ==== FUN_10002dcd @ 10002dcd ==== 
 * signature: undefined4 __stdcall FUN_10002dcd(int param_1)
 * body: 10002dcd-10002dff
 */

undefined4 FUN_10002dcd(int param_1)

{
  _memset((void *)(param_1 + 0x18),0,0x164);
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  return 0;
}



/* ==== FUN_10002e00 @ 10002e00 ==== 
 * signature: undefined __stdcall FUN_10002e00(void)
 * body: 10002e00-10002e02
 */

void FUN_10002e00(void)

{
  return;
}



/* ==== FUN_10002e03 @ 10002e03 ==== 
 * signature: undefined4 * __thiscall FUN_10002e03(void * this, undefined4 * param_1)
 * body: 10002e03-10002e17
 */

undefined4 * __thiscall FUN_10002e03(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_100175d8;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10002e18 @ 10002e18 ==== 
 * signature: undefined __fastcall FUN_10002e18(undefined4 * param_1)
 * body: 10002e18-10002e1e
 */

void __fastcall FUN_10002e18(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100175d8;
  return;
}



/* ==== FUN_10002e1f @ 10002e1f ==== 
 * signature: undefined __stdcall FUN_10002e1f(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002e1f-10002e35
 */

void FUN_10002e1f(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10002e36 @ 10002e36 ==== 
 * signature: undefined __stdcall FUN_10002e36(int param_1)
 * body: 10002e36-10002e4e
 */

void FUN_10002e36(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10002e4f @ 10002e4f ==== 
 * signature: int __stdcall FUN_10002e4f(undefined4 * param_1)
 * body: 10002e4f-10002e8f
 */

int FUN_10002e4f(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10002e18(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10002e90 @ 10002e90 ==== 
 * signature: int __stdcall FUN_10002e90(int * param_1, undefined4 * param_2)
 * body: 10002e90-10002f0c
 */

int FUN_10002e90(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10002e03(this,&local_8);
      goto LAB_10002ee1;
    }
  }
  piVar2 = (int *)0x0;
LAB_10002ee1:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_10002f0d @ 10002f0d ==== 
 * signature: int __stdcall FUN_10002f0d(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10002f0d-100030be
 */

int FUN_10002f0d(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  code *local_10;
  int *local_c;
  undefined1 local_5;
  
  local_5 = 1;
  local_10 = *(code **)(*param_2 + 0x1c);
  iVar1 = (*local_10)(param_2,param_3,&DAT_100175b8,&DAT_10017388,&local_c);
  if ((((iVar1 == 0) &&
       (iVar1 = (**(code **)(*local_c + 0x18))(local_c,9,s_WAVE_Sound_10019228,0,&DAT_10019234),
       iVar1 == 0)) &&
      (iVar1 = (**(code **)(*local_c + 0x18))
                         (local_c,9,s_kMoaCfFormat_WAVE_1001920c,0,s_Format_10019220), iVar1 == 0))
     && (((iVar1 = (**(code **)(*local_c + 0x18))(local_c,9,&DAT_100191f8,0,s_FileCreator_10019200),
          iVar1 == 0 &&
          (iVar1 = (**(code **)(*local_c + 0x18))(local_c,9,&DAT_100191e4,0,s_FileTypes_100191ec),
          iVar1 == 0)) &&
         ((iVar1 = (**(code **)(*local_c + 0x18))
                             (local_c,9,&DAT_100191e4,0,s_MacScrapTypes_100191d4), iVar1 == 0 &&
          ((iVar1 = (**(code **)(*local_c + 0x18))
                              (local_c,9,s___wav___wave_100191b8,0,s_FileExts_100191c8), iVar1 == 0
           && (iVar1 = (*local_10)(param_2,param_3,&DAT_100175b8,&DAT_10017398,&local_c), iVar1 == 0
              )))))))) {
    local_30 = 0xd28c804;
    uStack_2c = 0x11d01ad0;
    uStack_28 = 0x50029a4;
    uStack_24 = 0x1058e802;
    local_20 = 0xd28ad06;
    uStack_1c = 0x11d01ad0;
    uStack_18 = 0x50029a4;
    uStack_14 = 0x1058e802;
    iVar1 = (**(code **)(*local_c + 0x18))(local_c,8,&local_30,0x20,s_UnderstoodReceptors_100191a4);
    if ((iVar1 == 0) &&
       (((iVar1 = (*local_10)(param_2,param_3,&DAT_100175b8,&DAT_100173a8,&local_c), iVar1 == 0 &&
         (iVar1 = (**(code **)(*local_c + 0x18))
                            (local_c,8,&DAT_100173f8,0x10,s_ProvidedReceptors_10019190), iVar1 == 0)
         ) && (iVar1 = (**(code **)(*local_c + 0x18))(local_c,6,&local_5,1,s_HasUI_10019188),
              iVar1 == 0)))) {
      return 0;
    }
  }
  return iVar1;
}



/* ==== FUN_100030bf @ 100030bf ==== 
 * signature: undefined4 * __thiscall FUN_100030bf(void * this, undefined4 * param_1)
 * body: 100030bf-100030d3
 */

undefined4 * __thiscall FUN_100030bf(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_100175e8;
  *param_1 = 0;
  return this;
}



/* ==== FUN_100030d4 @ 100030d4 ==== 
 * signature: undefined __fastcall FUN_100030d4(undefined4 * param_1)
 * body: 100030d4-100030da
 */

void __fastcall FUN_100030d4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100175e8;
  return;
}



/* ==== FUN_100030db @ 100030db ==== 
 * signature: undefined __stdcall FUN_100030db(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100030db-100030f1
 */

void FUN_100030db(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100030f2 @ 100030f2 ==== 
 * signature: undefined __stdcall FUN_100030f2(int param_1)
 * body: 100030f2-1000310a
 */

void FUN_100030f2(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_1000310b @ 1000310b ==== 
 * signature: int __stdcall FUN_1000310b(undefined4 * param_1)
 * body: 1000310b-1000314b
 */

int FUN_1000310b(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100030d4(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000314c @ 1000314c ==== 
 * signature: int __stdcall FUN_1000314c(int * param_1, undefined4 * param_2)
 * body: 1000314c-100031c8
 */

int FUN_1000314c(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_100030bf(this,&local_8);
      goto LAB_1000319d;
    }
  }
  piVar2 = (int *)0x0;
LAB_1000319d:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_100031c9 @ 100031c9 ==== 
 * signature: undefined __stdcall FUN_100031c9(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100031c9-100031df
 */

void FUN_100031c9(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100031e0 @ 100031e0 ==== 
 * signature: undefined __stdcall FUN_100031e0(int param_1)
 * body: 100031e0-100031f8
 */

void FUN_100031e0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100031f9 @ 100031f9 ==== 
 * signature: int __stdcall FUN_100031f9(undefined4 * param_1)
 * body: 100031f9-10003239
 */

int FUN_100031f9(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100032d0(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000323a @ 1000323a ==== 
 * signature: int __stdcall FUN_1000323a(int * param_1, undefined4 * param_2)
 * body: 1000323a-100032b6
 */

int FUN_1000323a(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0x14,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_100032b7(this,&local_8);
      goto LAB_1000328b;
    }
  }
  piVar2 = (int *)0x0;
LAB_1000328b:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_100032b7 @ 100032b7 ==== 
 * signature: undefined4 * __thiscall FUN_100032b7(void * this, undefined4 * param_1)
 * body: 100032b7-100032cf
 */

undefined4 * __thiscall FUN_100032b7(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_100175f8;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_100032d0 @ 100032d0 ==== 
 * signature: undefined __fastcall FUN_100032d0(undefined4 * param_1)
 * body: 100032d0-100032f4
 */

void __fastcall FUN_100032d0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_100175f8;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_100032f5 @ 100032f5 ==== 
 * signature: undefined4 __stdcall FUN_100032f5(void)
 * body: 100032f5-100032f9
 */

undefined4 FUN_100032f5(void)

{
  return 0;
}



/* ==== FUN_100032fa @ 100032fa ==== 
 * signature: int __stdcall FUN_100032fa(int * param_1, undefined4 param_2)
 * body: 100032fa-10003316
 */

int FUN_100032fa(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10003317 @ 10003317 ==== 
 * signature: int __stdcall FUN_10003317(int param_1, int * param_2)
 * body: 10003317-10003388
 */

int FUN_10003317(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_8;
  
  local_8 = (int *)0x0;
  *param_2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017488,&DAT_10017548,&local_8);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*local_8 + 0xc))(local_8,param_2);
    iVar3 = 0;
    if (iVar2 == 0) goto LAB_1000336d;
  }
  piVar1 = (int *)*param_2;
  iVar3 = iVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
LAB_1000336d:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}



/* ==== FUN_10003389 @ 10003389 ==== 
 * signature: undefined4 __stdcall FUN_10003389(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10003389-1000339a
 */

undefined4 FUN_10003389(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  return 0x80040001;
}



/* ==== FUN_1000339b @ 1000339b ==== 
 * signature: undefined4 __stdcall FUN_1000339b(void)
 * body: 1000339b-100033a2
 */

undefined4 FUN_1000339b(void)

{
  return 0x412c3;
}



/* ==== FUN_100033a3 @ 100033a3 ==== 
 * signature: undefined4 __stdcall FUN_100033a3(int param_1, int * param_2)
 * body: 100033a3-100033df
 */

undefined4 FUN_100033a3(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)(param_1 + 0xc) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return 0;
}



/* ==== FUN_100033e0 @ 100033e0 ==== 
 * signature: undefined4 __stdcall FUN_100033e0(undefined4 param_1, undefined4 * param_2)
 * body: 100033e0-100033f1
 */

undefined4 FUN_100033e0(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  return 0x80040001;
}



/* ==== FUN_100033f2 @ 100033f2 ==== 
 * signature: undefined4 __stdcall FUN_100033f2(undefined4 param_1, undefined4 param_2, undefined1 * param_3, undefined4 * param_4)
 * body: 100033f2-10003407
 */

undefined4
FUN_100033f2(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 *param_4)

{
  *param_4 = 0;
  *param_3 = 0;
  return 0x80040001;
}



/* ==== FUN_10003408 @ 10003408 ==== 
 * signature: undefined4 __stdcall FUN_10003408(void)
 * body: 10003408-1000340f
 */

undefined4 FUN_10003408(void)

{
  return 0x80040001;
}



/* ==== FUN_10003410 @ 10003410 ==== 
 * signature: undefined4 __stdcall FUN_10003410(undefined4 param_1, undefined4 * param_2)
 * body: 10003410-1000341e
 */

undefined4 FUN_10003410(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 2;
  return 0;
}



/* ==== FUN_1000341f @ 1000341f ==== 
 * signature: undefined4 __stdcall FUN_1000341f(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 1000341f-10003457
 */

undefined4 FUN_1000341f(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == 0) {
    *param_3 = 0xd28c804;
    param_3[1] = 0x11d01ad0;
    param_3[2] = 0x50029a4;
    param_3[3] = 0x1058e802;
  }
  else if (param_2 == 1) {
    *param_3 = 0xd28ad06;
    param_3[1] = 0x11d01ad0;
    param_3[2] = 0x50029a4;
    param_3[3] = 0x1058e802;
  }
  else {
    uVar1 = 0x80040001;
  }
  return uVar1;
}



/* ==== FUN_10003458 @ 10003458 ==== 
 * signature: undefined4 __stdcall FUN_10003458(void)
 * body: 10003458-10003a52
 */

undefined4 FUN_10003458(void)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined2 uVar9;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar10;
  
  FUN_1000d53c();
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined1 *)(unaff_EBP + -0x2d) = 0;
  *(undefined1 *)(unaff_EBP + -0x29) = 0;
  *(undefined1 *)(unaff_EBP + -0x71) = 0;
  *(undefined4 *)(unaff_EBP + -0x38) = 0;
  (**(code **)(**(int **)(unaff_EBP + 0xc) + 4))(*(undefined4 *)(unaff_EBP + 0xc));
  *(undefined1 *)(unaff_EBP + -0x1c) = 0;
  piVar4 = *(int **)(unaff_EBP + 0x10);
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -0x5c) = 0;
  *(undefined4 *)(unaff_EBP + -0x34) = 0;
  *(undefined4 *)(unaff_EBP + -0x54) = 0;
  while (((*(char *)(unaff_EBP + -0x29) == '\0' || (*(char *)(unaff_EBP + -0x2d) == '\0')) ||
         (*(char *)(unaff_EBP + -0x71) == '\0'))) {
    *(int *)(unaff_EBP + -0x38) = *(int *)(unaff_EBP + -0x38) + *(int *)(unaff_EBP + -0x54);
    iVar8 = (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x24))
                      (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + -0x38));
    if (iVar8 != 0) goto LAB_10003a1d;
    iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                      (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x50,4,unaff_EBP + -0x90);
    if (iVar8 == 0) {
      if (*(char *)(unaff_EBP + -0x1c) == '\0') {
        *(undefined4 *)(unaff_EBP + -0x88) = *(undefined4 *)(unaff_EBP + -0x50);
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x50);
        *(uint *)(unaff_EBP + -0x28) = *(uint *)(unaff_EBP + -0x28) >> 0x10;
        *(uint *)(unaff_EBP + -0x88) =
             (*(uint *)(unaff_EBP + -0x50) & 0xff00 | *(int *)(unaff_EBP + -0x50) << 0x10) << 8 |
             (*(uint *)(unaff_EBP + -0x50) & 0xff0000 | *(uint *)(unaff_EBP + -0x28)) >> 8;
      }
      *(undefined4 *)(unaff_EBP + -0x58) = *(undefined4 *)(unaff_EBP + -0x88);
    }
    if (iVar8 != 0) goto LAB_10003a1d;
    iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                      (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x4c,4,unaff_EBP + -0x94);
    if (iVar8 == 0) {
      if (*(char *)(unaff_EBP + -0x1c) == '\0') {
        *(undefined4 *)(unaff_EBP + -0x84) = *(undefined4 *)(unaff_EBP + -0x4c);
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x4c);
        *(uint *)(unaff_EBP + -0x28) = *(uint *)(unaff_EBP + -0x28) >> 0x10;
        *(uint *)(unaff_EBP + -0x84) =
             (*(uint *)(unaff_EBP + -0x4c) & 0xff00 | *(int *)(unaff_EBP + -0x4c) << 0x10) << 8 |
             (*(uint *)(unaff_EBP + -0x4c) & 0xff0000 | *(uint *)(unaff_EBP + -0x28)) >> 8;
      }
      *(undefined4 *)(unaff_EBP + -0x54) = *(undefined4 *)(unaff_EBP + -0x84);
    }
    if ((iVar8 != 0) ||
       (iVar8 = (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x20))
                          (*(undefined4 *)(unaff_EBP + 0xc),unaff_EBP + -0x38), iVar8 != 0))
    goto LAB_10003a1d;
    iVar8 = *(int *)(unaff_EBP + -0x58);
    if (iVar8 == 0x20746d66) {
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x12,2,unaff_EBP + -0x98);
      if (iVar8 != 0) goto LAB_10003a1d;
      uVar9 = *(undefined2 *)(unaff_EBP + -0x12);
      if (*(char *)(unaff_EBP + -0x1c) != '\0') {
        uVar9 = CONCAT11((char)uVar9,*(undefined1 *)(unaff_EBP + -0x11));
      }
      *(undefined2 *)(unaff_EBP + -0x70) = uVar9;
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x10,2,unaff_EBP + -0x9c);
      if (iVar8 != 0) goto LAB_10003a1d;
      if (*(char *)(unaff_EBP + -0x1c) == '\0') {
        uVar9 = *(undefined2 *)(unaff_EBP + -0x10);
      }
      else {
        uVar9 = CONCAT11(*(undefined1 *)(unaff_EBP + -0x10),*(undefined1 *)(unaff_EBP + -0xf));
      }
      *(undefined2 *)(unaff_EBP + -0x6e) = uVar9;
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x48,4,unaff_EBP + -0xa0);
      if (iVar8 != 0) goto LAB_10003a1d;
      if (*(char *)(unaff_EBP + -0x1c) == '\0') {
        *(undefined4 *)(unaff_EBP + -0x6c) = *(undefined4 *)(unaff_EBP + -0x48);
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + -0x48);
        *(uint *)(unaff_EBP + -0x30) = *(uint *)(unaff_EBP + -0x30) >> 0x10;
        *(uint *)(unaff_EBP + -0x6c) =
             (*(uint *)(unaff_EBP + -0x48) & 0xff00 | *(int *)(unaff_EBP + -0x48) << 0x10) << 8 |
             (*(uint *)(unaff_EBP + -0x48) & 0xff0000 | *(uint *)(unaff_EBP + -0x30)) >> 8;
      }
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x44,4,unaff_EBP + -0xa4);
      if (iVar8 != 0) goto LAB_10003a1d;
      if (*(char *)(unaff_EBP + -0x1c) == '\0') {
        *(undefined4 *)(unaff_EBP + -0x68) = *(undefined4 *)(unaff_EBP + -0x44);
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + -0x44);
        *(uint *)(unaff_EBP + -0x30) = *(uint *)(unaff_EBP + -0x30) >> 0x10;
        *(uint *)(unaff_EBP + -0x68) =
             (*(uint *)(unaff_EBP + -0x44) & 0xff00 | *(int *)(unaff_EBP + -0x44) << 0x10) << 8 |
             (*(uint *)(unaff_EBP + -0x44) & 0xff0000 | *(uint *)(unaff_EBP + -0x30)) >> 8;
      }
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x14,2,unaff_EBP + -0xa8);
      if ((iVar8 != 0) ||
         (iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0xe,2,unaff_EBP + -0xac
                            ), iVar8 != 0)) goto LAB_10003a1d;
      uVar9 = *(undefined2 *)(unaff_EBP + -0xe);
      if (*(char *)(unaff_EBP + -0x1c) != '\0') {
        uVar9 = CONCAT11((char)uVar9,*(undefined1 *)(unaff_EBP + -0xd));
      }
      *(undefined2 *)(unaff_EBP + -0x62) = uVar9;
      if ((0x10 < *(int *)(unaff_EBP + -0x54)) &&
         (iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x16,2,
                             unaff_EBP + -0xb0), iVar8 != 0)) goto LAB_10003a1d;
      *(undefined1 *)(unaff_EBP + -0x2d) = 1;
    }
    else if (iVar8 == 0x46464952) {
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x40,4,unaff_EBP + -0xb4);
      if (iVar8 == 0) {
        if (*(char *)(unaff_EBP + -0x1c) == '\0') {
          *(undefined4 *)(unaff_EBP + -0x80) = *(undefined4 *)(unaff_EBP + -0x40);
        }
        else {
          *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x40);
          *(uint *)(unaff_EBP + -0x28) = *(uint *)(unaff_EBP + -0x28) >> 0x10;
          *(uint *)(unaff_EBP + -0x80) =
               (*(uint *)(unaff_EBP + -0x40) & 0xff00 | *(int *)(unaff_EBP + -0x40) << 0x10) << 8 |
               (*(uint *)(unaff_EBP + -0x40) & 0xff0000 | *(uint *)(unaff_EBP + -0x28)) >> 8;
        }
        *(undefined4 *)(unaff_EBP + -0x8c) = *(undefined4 *)(unaff_EBP + -0x80);
      }
      if (iVar8 != 0) goto LAB_10003a1d;
      if (*(int *)(unaff_EBP + -0x8c) == 0x45564157) {
        *(undefined1 *)(unaff_EBP + -0x71) = 1;
      }
      *(undefined4 *)(unaff_EBP + -0x54) = 4;
    }
    else if (iVar8 == 0x61746164) {
      iVar8 = *(int *)(unaff_EBP + -0x54);
      *piVar4 = *(int *)(unaff_EBP + -0x38);
      piVar4[1] = iVar8;
      *(undefined1 *)(unaff_EBP + -0x29) = 1;
    }
    else if (iVar8 == 0x74636166) {
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x3c,4,unaff_EBP + -0xb8);
      if (iVar8 == 0) {
        if (*(char *)(unaff_EBP + -0x1c) == '\0') {
          *(undefined4 *)(unaff_EBP + -0x7c) = *(undefined4 *)(unaff_EBP + -0x3c);
        }
        else {
          *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x3c);
          *(uint *)(unaff_EBP + -0x28) = *(uint *)(unaff_EBP + -0x28) >> 0x10;
          *(uint *)(unaff_EBP + -0x7c) =
               (*(uint *)(unaff_EBP + -0x3c) & 0xff00 | *(int *)(unaff_EBP + -0x3c) << 0x10) << 8 |
               (*(uint *)(unaff_EBP + -0x3c) & 0xff0000 | *(uint *)(unaff_EBP + -0x28)) >> 8;
        }
        *(undefined4 *)(unaff_EBP + -0x5c) = *(undefined4 *)(unaff_EBP + -0x7c);
      }
      if (iVar8 != 0) goto LAB_10003a1d;
    }
    if ((*(byte *)(unaff_EBP + -0x54) & 1) != 0) {
      *(int *)(unaff_EBP + -0x38) = *(int *)(unaff_EBP + -0x38) + 1;
    }
  }
  uVar1 = *(ushort *)(unaff_EBP + -0x62);
  uVar2 = *(ushort *)(unaff_EBP + -0x6e);
  piVar6 = piVar4 + 10;
  iVar8 = piVar4[1];
  piVar4[0x11] = (uint)uVar1;
  piVar4[0x13] = (uint)uVar2;
  *(double *)(unaff_EBP + -0x78) = (double)piVar4[0x11] * 0.125;
  *(uint *)(unaff_EBP + -0x2c) = (uint)*(ushort *)(unaff_EBP + -0x6e) * (uint)uVar1;
  lVar10 = __ftol();
  iVar5 = *(int *)(unaff_EBP + -0x5c);
  *piVar6 = (int)lVar10;
  if (0 < iVar5) {
    *piVar6 = *(int *)(unaff_EBP + -0x5c);
  }
  piVar4[3] = 0;
  piVar4[5] = 0;
  piVar4[4] = 0;
  iVar5 = *(int *)(unaff_EBP + -0x6c);
  piVar4[2] = *piVar4;
  piVar4[9] = *piVar6;
  piVar4[8] = *piVar4 + iVar8;
  iVar8 = *(int *)(unaff_EBP + -0x68);
  piVar4[0xb] = iVar5;
  piVar4[0xc] = iVar8;
  piVar4[7] = 0;
  piVar4[6] = 0;
  piVar4[0xd] = 0;
  piVar4[0xe] = 0;
  piVar4[0xf] = 0;
  piVar4[0x10] = 0;
  lVar10 = __ftol();
  uVar1 = *(ushort *)(unaff_EBP + -0x6e);
  piVar4[0x12] = (int)lVar10;
  *(uint *)(unaff_EBP + -0x2c) = (uint)uVar1;
  lVar10 = __ftol();
  piVar4[0x14] = (int)lVar10;
  piVar4[0x15] = 0x6a5293a2;
  piVar4[0x16] = 0x11d00810;
  piVar4[0x17] = 0x5008ab2;
  piVar4[0x18] = 0x1058e802;
  sVar3 = *(short *)(unaff_EBP + -0x70);
  if (sVar3 == 1) {
    piVar4[0xd] = 0;
    piVar4[0xe] = 0;
    piVar4[0xf] = 0;
    piVar4[0x10] = 0;
    goto LAB_10003a20;
  }
  piVar6 = *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8);
  iVar8 = (**(code **)(*piVar6 + 0xc))(piVar6,&DAT_10017428,&DAT_10017438,unaff_EBP + -0x34);
  if ((iVar8 == 0) &&
     (iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x34) + 0x18))
                        (*(undefined4 *)(unaff_EBP + -0x34),0,sVar3,piVar4,piVar4 + 0xd), iVar8 == 0
     )) goto LAB_10003a20;
LAB_10003a1d:
  *(int *)(unaff_EBP + -0x24) = iVar8;
LAB_10003a20:
  if (*(int *)(unaff_EBP + -0x34) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x34) + 8))(*(undefined4 *)(unaff_EBP + -0x34));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10003a5d();
  uVar7 = *(undefined4 *)(unaff_EBP + -0x24);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar7;
}



/* ==== FUN_10003a53 @ 10003a53 ==== 
 * signature: undefined __cdecl FUN_10003a53(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10003a53-10003a5c
 */

void __cdecl
FUN_10003a53(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10003a5d @ 10003a5d ==== 
 * signature: undefined __stdcall FUN_10003a5d(void)
 * body: 10003a5d-10003a64
 */

void FUN_10003a5d(void)

{
  int unaff_EBP;
  
  FUN_10003a65((undefined4 *)(unaff_EBP + -0x20));
  return;
}



/* ==== FUN_10003a65 @ 10003a65 ==== 
 * signature: undefined __fastcall FUN_10003a65(undefined4 * param_1)
 * body: 10003a65-10003a6d
 */

void __fastcall FUN_10003a65(undefined4 *param_1)

{
  (**(code **)(*(int *)*param_1 + 8))((int *)*param_1);
  return;
}



/* ==== FUN_10003a6e @ 10003a6e ==== 
 * signature: int __stdcall FUN_10003a6e(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10003a6e-10003b39
 */

int FUN_10003a6e(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 local_20 [2];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017488,&DAT_10017528,&local_8);
  if (iVar2 == 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017488,&DAT_100174e8,&local_c);
    if (iVar2 == 0) {
      local_20[0] = 0;
      local_1c = 0;
      local_18 = 1;
      local_14 = 0xffffffff;
      local_10 = 0x7fffffff;
      iVar2 = (**(code **)(*local_c + 0xc))(local_c,s_kMoaCfFormat_WAVE_1001920c,local_20);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*local_8 + 0x24))(local_8,param_2,local_20,param_3);
        iVar3 = 0;
        if (iVar2 == 0) goto LAB_10003b0e;
      }
    }
  }
  iVar3 = iVar2;
LAB_10003b0e:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}



/* ==== FUN_10003b3a @ 10003b3a ==== 
 * signature: int __stdcall FUN_10003b3a(undefined4 param_1, int * param_2, int * param_3, int param_4)
 * body: 10003b3a-10003b9e
 */

int FUN_10003b3a(undefined4 param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  while ((((iVar1 = 0, param_4 != 0 &&
           (iVar1 = (**(code **)(*param_3 + 0x1c))(param_3,param_4,&local_c,&local_10), iVar1 == 0))
          && (iVar1 = (**(code **)(*param_2 + 0x14))(param_2,local_c,local_10,&local_8), iVar1 == 0)
          ) && (iVar1 = (**(code **)(*param_3 + 0x20))(param_3,local_c,local_8), iVar1 == 0))) {
    param_4 = param_4 - local_8;
  }
  return iVar1;
}



/* ==== FUN_10003b9f @ 10003b9f ==== 
 * signature: int __stdcall FUN_10003b9f(undefined4 * param_1)
 * body: 10003b9f-10003c77
 */

int FUN_10003b9f(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_c;
  int *local_8;
  
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  iVar2 = param_1[1];
  *(undefined4 *)(iVar2 + 0x17c) = 0;
  *(int *)(param_1[1] + 0x180) =
       *(int *)(iVar2 + 0x60) * *(int *)(iVar2 + 0x40) * *(int *)(iVar2 + 100);
  piVar1 = (int *)param_1[4];
  iVar2 = (**(code **)*param_1)(param_1,&DAT_10017408,param_1 + 4);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(int **)(param_1[1] + 8) + 0xc))
                      (*(int **)(param_1[1] + 8),&DAT_10017428,&DAT_10017438,&local_8);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*local_8 + 0x1c))(local_8,param_1[1] + 0x18,piVar1,&local_c);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*(int *)param_1[4] + 0x34))((int *)param_1[4],local_c);
        if (iVar2 == 0) {
          iVar2 = (**(code **)(*(int *)param_1[4] + 0xc))((int *)param_1[4],0,2);
          iVar3 = 0;
          if (iVar2 == 0) goto LAB_10003c41;
        }
      }
    }
  }
  iVar3 = iVar2;
LAB_10003c41:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return iVar3;
}



/* ==== FUN_10003c78 @ 10003c78 ==== 
 * signature: int __stdcall FUN_10003c78(int * param_1, int * param_2, int * param_3)
 * body: 10003c78-10003f42
 */

int FUN_10003c78(int *param_1,int *param_2,int *param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  local_8 = param_1 + 1;
  local_c = (int *)0x0;
  *(undefined4 *)(*local_8 + 0x184) = 0;
  iVar2 = (**(code **)(*param_1 + 0x40))(param_1,param_1[3],&local_c);
  if ((((iVar2 == 0) && (iVar2 = (**(code **)(*local_c + 0xc))(local_c,0,2), iVar2 == 0)) &&
      (iVar2 = (**(code **)(*param_1 + 0x3c))(param_1,local_c,*local_8 + 0x18), iVar2 == 0)) &&
     (iVar2 = (**(code **)(*local_c + 0x10))(local_c), iVar2 == 0)) {
    *(undefined4 *)(*local_8 + 0x17c) = *(undefined4 *)(*local_8 + 0x18);
    *(undefined4 *)(*local_8 + 0x180) = *(undefined4 *)(*local_8 + 0x1c);
    iVar2 = *local_8;
    local_10 = *(undefined4 *)(iVar2 + 0x44);
    local_14 = *(undefined4 *)(iVar2 + 0x5c);
    local_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    local_44 = 0x6a5293a2;
    uStack_40 = 0x11d00810;
    uStack_3c = 0x5008ab2;
    uStack_38 = 0x1058e802;
    local_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    local_24 = *(undefined4 *)(iVar2 + 0x4c);
    uStack_20 = *(undefined4 *)(iVar2 + 0x50);
    uStack_1c = *(undefined4 *)(iVar2 + 0x54);
    uStack_18 = *(undefined4 *)(iVar2 + 0x58);
    iVar2 = (**(code **)(*param_2 + 0x14))
                      (param_2,1,&local_10,0,1,&local_14,2,&local_54,2,&local_34);
    if (iVar2 == 0) {
      iVar2 = FUN_1000260d(&local_54,&DAT_10017158);
      if (iVar2 == 0) {
        pbVar1 = (byte *)(*local_8 + 0x184);
        *pbVar1 = *pbVar1 | 2;
      }
      else {
        pbVar1 = (byte *)(*local_8 + 0x184);
        *pbVar1 = *pbVar1 & 0xfd;
      }
      iVar2 = FUN_1000260d(&local_34,&DAT_10017158);
      if (iVar2 == 0) {
        pbVar1 = (byte *)(*local_8 + 0x184);
        *pbVar1 = *pbVar1 | 1;
      }
      else {
        pbVar1 = (byte *)(*local_8 + 0x184);
        *pbVar1 = *pbVar1 & 0xfe;
      }
      iVar2 = *local_8;
      *(int *)(iVar2 + 0x6c) = local_54;
      *(undefined4 *)(iVar2 + 0x70) = uStack_50;
      *(undefined4 *)(iVar2 + 0x74) = uStack_4c;
      *(undefined4 *)(iVar2 + 0x78) = uStack_48;
      iVar2 = *local_8;
      *(int *)(iVar2 + 0x4c) = local_34;
      *(undefined4 *)(iVar2 + 0x50) = uStack_30;
      *(undefined4 *)(iVar2 + 0x54) = uStack_2c;
      *(undefined4 *)(iVar2 + 0x58) = uStack_28;
      if ((*(byte *)(*local_8 + 0x184) & 2) == 0) {
        *(undefined4 *)(*local_8 + 0x18) = 0;
      }
      iVar2 = (**(code **)(*param_2 + 0x18))(param_2,*local_8 + 0x18);
      if (iVar2 == 0) {
        piVar4 = param_1 + 4;
        iVar2 = (**(code **)*param_1)(param_1,&DAT_10017408,piVar4);
        if (iVar2 == 0) {
          (**(code **)(*(int *)*piVar4 + 0x34))((int *)*piVar4,local_c);
          iVar2 = (**(code **)(*(int *)*piVar4 + 0xc))((int *)*piVar4,0,2);
          if (((iVar2 == 0) &&
              (iVar2 = (**(code **)(*(int *)*piVar4 + 0x24))((int *)*piVar4,0), iVar2 == 0)) &&
             (((*(byte *)(*local_8 + 0x184) & 1) == 0 ||
              (iVar2 = (**(code **)(*param_1 + 0x48))(param_1), iVar2 == 0)))) {
            iVar2 = FUN_1000260d(param_3,&DAT_100173f8);
            if (iVar2 == 0) {
              iVar2 = FUN_1000260d(param_3,&DAT_10017418);
              if (iVar2 == 0) {
                iVar2 = -0x7ffbffff;
              }
              else {
                iVar3 = (**(code **)(*param_2 + 0x1c))(param_2,*piVar4);
                iVar2 = 0;
                if (iVar3 != 0) {
                  iVar2 = iVar3;
                }
              }
            }
            else {
              iVar2 = (**(code **)(*(int *)*piVar4 + 0x28))((int *)*piVar4,&local_8);
              if ((iVar2 == 0) &&
                 (iVar3 = (**(code **)(*param_1 + 0x44))(param_1,*piVar4,param_2,local_8), iVar2 = 0
                 , iVar3 != 0)) {
                iVar2 = iVar3;
              }
            }
          }
        }
      }
    }
  }
  piVar4 = (int *)param_1[4];
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
    param_1[4] = 0;
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return iVar2;
}



/* ==== FUN_10003f43 @ 10003f43 ==== 
 * signature: undefined __stdcall FUN_10003f43(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10003f43-10003f59
 */

void FUN_10003f43(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10003f5a @ 10003f5a ==== 
 * signature: undefined __stdcall FUN_10003f5a(int param_1)
 * body: 10003f5a-10003f72
 */

void FUN_10003f5a(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10003f73 @ 10003f73 ==== 
 * signature: int __stdcall FUN_10003f73(undefined4 * param_1)
 * body: 10003f73-10003fb3
 */

int FUN_10003f73(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000406a(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10003fb4 @ 10003fb4 ==== 
 * signature: int __stdcall FUN_10003fb4(int * param_1, undefined4 * param_2)
 * body: 10003fb4-10004030
 */

int FUN_10003fb4(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0x20,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10004031(this,&local_8);
      goto LAB_10004005;
    }
  }
  piVar2 = (int *)0x0;
LAB_10004005:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_10004031 @ 10004031 ==== 
 * signature: undefined4 * __thiscall FUN_10004031(void * this, undefined4 * param_1)
 * body: 10004031-10004069
 */

undefined4 * __thiscall FUN_10004031(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 4);
  *(undefined ***)this = &PTR_FUN_10017650;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(iVar1 + 0x17c);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(iVar1 + 0x180);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(iVar1 + 0x184);
  *param_1 = 0;
  return this;
}



/* ==== FUN_1000406a @ 1000406a ==== 
 * signature: undefined __fastcall FUN_1000406a(undefined4 * param_1)
 * body: 1000406a-10004090
 */

void __fastcall FUN_1000406a(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_10017650;
  if (piVar1 != (int *)0x0) {
    if (*(char *)(param_1 + 4) != '\0') {
      (**(code **)(*piVar1 + 0x10))(piVar1);
    }
    (**(code **)(*(int *)param_1[3] + 8))((int *)param_1[3]);
  }
  return;
}



/* ==== FUN_10004091 @ 10004091 ==== 
 * signature: undefined4 __stdcall FUN_10004091(int param_1, int * param_2)
 * body: 10004091-100040bd
 */

undefined4 FUN_10004091(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(int **)(param_1 + 0xc) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  return 0;
}



/* ==== FUN_100040be @ 100040be ==== 
 * signature: undefined4 __stdcall FUN_100040be(void)
 * body: 100040be-100040c2
 */

undefined4 FUN_100040be(void)

{
  return 0;
}



/* ==== FUN_100040c3 @ 100040c3 ==== 
 * signature: int __stdcall FUN_100040c3(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100040c3-10004106
 */

int FUN_100040c3(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar2 = -0x7ffbfff6;
  }
  else if (*(char *)(param_1 + 0x10) == '\0') {
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,param_2,param_3);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x10) = 1;
      iVar2 = 0;
    }
  }
  else {
    iVar2 = -0x7ffbffaf;
  }
  return iVar2;
}



/* ==== FUN_10004107 @ 10004107 ==== 
 * signature: int __stdcall FUN_10004107(int param_1)
 * body: 10004107-1000413e
 */

int FUN_10004107(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else if (*(char *)(param_1 + 0x10) == '\0') {
    iVar3 = -0x7ffbffb0;
  }
  else {
    *(undefined1 *)(param_1 + 0x10) = 0;
    iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_1000413f @ 1000413f ==== 
 * signature: undefined4 __stdcall FUN_1000413f(void)
 * body: 1000413f-10004253;10004266-10004291
 */

undefined4 FUN_1000413f(void)

{
  int *piVar1;
  undefined2 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int unaff_EBP;
  undefined2 *puVar9;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000d53c();
  iVar8 = *(int *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  piVar1 = (int *)(iVar8 + 0xc);
  piVar3 = (int *)*piVar1;
  if (piVar3 == (int *)0x0) {
    *(undefined4 *)(unaff_EBP + -0x10) = 0x8004000a;
    goto LAB_1000427c;
  }
  if ((*(byte *)(iVar8 + 0x1c) & 2) == 0) {
    iVar6 = (**(code **)(*piVar3 + 0x20))(piVar3,unaff_EBP + -0x14);
    if (iVar6 == 0) {
      *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) - *(int *)(iVar8 + 0x14);
      uVar4 = *(uint *)(iVar8 + 0x18);
      if (uVar4 <= *(uint *)(unaff_EBP + -0x14)) {
        *(undefined4 *)(unaff_EBP + -0x10) = 0x80040054;
        goto LAB_1000427c;
      }
      uVar7 = *(uint *)(unaff_EBP + 0x10);
      if (uVar4 < *(int *)(unaff_EBP + -0x14) + uVar7) {
        uVar7 = uVar4 - *(int *)(unaff_EBP + -0x14);
      }
      goto LAB_100041b6;
    }
  }
  else {
    uVar7 = *(uint *)(unaff_EBP + 0x10);
LAB_100041b6:
    if ((((*(uint *)(iVar8 + 0x1c) & 3) == 0) && (*(int *)(*(int *)(iVar8 + 4) + 0x5c) != 8)) &&
       (uVar7 != 1)) {
      piVar1 = (int *)*piVar1;
      (**(code **)(*piVar1 + 4))(piVar1);
      *(int **)(unaff_EBP + -0x18) = piVar1;
      *(undefined4 *)(unaff_EBP + -4) = 0;
      *(undefined1 *)(unaff_EBP + -0x14) = 0;
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + 0xc),
                         uVar7 & 0xfffffffe,*(undefined4 *)(unaff_EBP + 0x14));
      if (iVar8 == 0) {
        if ((*(char *)(unaff_EBP + -0x14) != '\0') && ((uVar7 & 0xfffffffe) != 0)) {
          uVar7 = uVar7 >> 1;
          puVar9 = *(undefined2 **)(unaff_EBP + 0xc);
          do {
            uVar2 = *puVar9;
            if (*(char *)(unaff_EBP + -0x14) == '\0') {
              *puVar9 = uVar2;
            }
            else {
              *puVar9 = CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8));
            }
            puVar9 = puVar9 + 1;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        FUN_1000425e();
      }
      else {
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        *(int *)(unaff_EBP + -0x10) = iVar8;
        FUN_1000425e();
      }
      goto LAB_1000427c;
    }
    iVar6 = (**(code **)(*(int *)*piVar1 + 0x14))
                      ((int *)*piVar1,*(undefined4 *)(unaff_EBP + 0xc),uVar7,
                       *(undefined4 *)(unaff_EBP + 0x14));
    if (iVar6 == 0) goto LAB_1000427c;
  }
  *(int *)(unaff_EBP + -0x10) = iVar6;
LAB_1000427c:
  uVar5 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar5;
}



/* ==== FUN_10004254 @ 10004254 ==== 
 * signature: undefined __cdecl FUN_10004254(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10004254-1000425d
 */

void __cdecl
FUN_10004254(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000425e @ 1000425e ==== 
 * signature: undefined __stdcall FUN_1000425e(void)
 * body: 1000425e-10004265
 */

void FUN_1000425e(void)

{
  int unaff_EBP;
  
  FUN_10003a65((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_10004292 @ 10004292 ==== 
 * signature: int __stdcall FUN_10004292(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10004292-100042ba
 */

int FUN_10004292(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x14))
                    (*(int **)(param_1 + 0xc),param_2,param_3,param_4);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_100042bb @ 100042bb ==== 
 * signature: undefined4 __stdcall FUN_100042bb(void)
 * body: 100042bb-100043d2;100043e5-10004410
 */

undefined4 FUN_100042bb(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  int unaff_EBP;
  uint uVar7;
  undefined2 *puVar8;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000d53c();
  iVar3 = *(int *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  piVar1 = *(int **)(iVar3 + 0xc);
  if (piVar1 == (int *)0x0) {
    *(undefined4 *)(unaff_EBP + -0x10) = 0x8004000a;
  }
  else if (((*(byte *)(iVar3 + 0x1c) & 2) == 0) && (*(int *)(*(int *)(iVar3 + 4) + 0x5c) != 8)) {
    (**(code **)(*piVar1 + 4))(piVar1);
    iVar3 = 0;
    *(int **)(unaff_EBP + -0x1c) = piVar1;
    *(undefined1 *)(unaff_EBP + -0x18) = 0;
    uVar7 = *(uint *)(unaff_EBP + 0x10) >> 1;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (*(char *)(unaff_EBP + -0x18) == '\0') {
      iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x1c))
                        (*(undefined4 *)(unaff_EBP + -0x1c),*(undefined4 *)(unaff_EBP + 0xc),
                         uVar7 * 2,*(undefined4 *)(unaff_EBP + 0x14));
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + 0xc);
      **(undefined4 **)(unaff_EBP + 0x14) = 0;
      do {
        if (uVar7 == 0) break;
        uVar4 = 0x400;
        if (uVar7 < 0x400) {
          uVar4 = uVar7;
        }
        if (uVar4 != 0) {
          puVar6 = (undefined2 *)(unaff_EBP + -0x828);
          puVar8 = *(undefined2 **)(unaff_EBP + -0x20);
          *(uint *)(unaff_EBP + -0x28) = uVar4;
          do {
            uVar5 = *puVar8;
            if (*(char *)(unaff_EBP + -0x18) != '\0') {
              *(undefined2 *)(unaff_EBP + -0x14) = uVar5;
              *(char *)(unaff_EBP + -0x13) = (char)uVar5;
              *(char *)(unaff_EBP + -0x14) = (char)((ushort)uVar5 >> 8);
              uVar5 = *(undefined2 *)(unaff_EBP + -0x14);
            }
            *puVar6 = uVar5;
            puVar8 = puVar8 + 1;
            puVar6 = puVar6 + 1;
            piVar1 = (int *)(unaff_EBP + -0x28);
            *piVar1 = *piVar1 + -1;
          } while (*piVar1 != 0);
        }
        uVar7 = uVar7 - uVar4;
        *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x20) + uVar4 * 2;
        iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x1c))
                          (*(undefined4 *)(unaff_EBP + -0x1c),unaff_EBP + -0x828,uVar4 * 2,
                           unaff_EBP + -0x24);
        **(int **)(unaff_EBP + 0x14) = **(int **)(unaff_EBP + 0x14) + *(int *)(unaff_EBP + -0x24);
      } while (iVar3 == 0);
    }
    if (iVar3 == 0) {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_100043dd();
    }
    else {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      *(int *)(unaff_EBP + -0x10) = iVar3;
      FUN_100043dd();
    }
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 0x1c))
                      (piVar1,*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10),
                       *(undefined4 *)(unaff_EBP + 0x14));
    if (iVar3 != 0) {
      *(int *)(unaff_EBP + -0x10) = iVar3;
    }
  }
  uVar2 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar2;
}



/* ==== FUN_100043d3 @ 100043d3 ==== 
 * signature: undefined __cdecl FUN_100043d3(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100043d3-100043dc
 */

void __cdecl
FUN_100043d3(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100043dd @ 100043dd ==== 
 * signature: undefined __stdcall FUN_100043dd(void)
 * body: 100043dd-100043e4
 */

void FUN_100043dd(void)

{
  int unaff_EBP;
  
  FUN_10003a65((undefined4 *)(unaff_EBP + -0x1c));
  return;
}



/* ==== FUN_10004411 @ 10004411 ==== 
 * signature: int __stdcall FUN_10004411(int param_1, int * param_2)
 * body: 10004411-10004469
 */

int FUN_10004411(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else if ((*(byte *)(param_1 + 0x1c) & 2) == 0) {
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,&local_8);
    if (iVar3 == 0) {
      *param_2 = local_8 - *(int *)(param_1 + 0x14);
      iVar3 = 0;
    }
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_2);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_1000446a @ 1000446a ==== 
 * signature: int __stdcall FUN_1000446a(int param_1, int param_2)
 * body: 1000446a-100044a4
 */

int FUN_1000446a(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else {
    if ((*(byte *)(param_1 + 0x1c) & 2) == 0) {
      param_2 = *(int *)(param_1 + 0x14) + param_2;
    }
    iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_2);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_100044a5 @ 100044a5 ==== 
 * signature: int __stdcall FUN_100044a5(int param_1, undefined4 * param_2)
 * body: 100044a5-100044e2
 */

int FUN_100044a5(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else if ((*(byte *)(param_1 + 0x1c) & 2) == 0) {
    *param_2 = *(undefined4 *)(param_1 + 0x18);
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,param_2);
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_100044e3 @ 100044e3 ==== 
 * signature: int __stdcall FUN_100044e3(int param_1)
 * body: 100044e3-10004509
 */

int FUN_100044e3(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_1000450a @ 1000450a ==== 
 * signature: int __stdcall FUN_1000450a(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000450a-10004538
 */

int FUN_1000450a(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,param_2,param_3);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_10004539 @ 10004539 ==== 
 * signature: int __stdcall FUN_10004539(int param_1, int * param_2)
 * body: 10004539-100045ec
 */

int FUN_10004539(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  double local_1c;
  uint local_14;
  undefined4 uStack_10;
  uint local_c;
  int *local_8;
  
  *param_2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017488,&DAT_10017548,&local_8);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*local_8 + 0xc))(local_8,param_2);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x20))(*(int **)(param_1 + 0xc),&local_c);
      if (iVar2 == 0) {
        local_14 = local_c / *(uint *)(*(int *)(param_1 + 4) + 0x48);
        uStack_10 = 0;
        local_1c = (double)local_14;
        iVar2 = (**(code **)(*(int *)*param_2 + 0x18))
                          ((int *)*param_2,10,&local_1c,8,s_Anchor_TimeStart_1001923c);
        iVar3 = 0;
        if (iVar2 == 0) goto LAB_100045d1;
      }
    }
  }
  piVar1 = (int *)*param_2;
  iVar3 = iVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
LAB_100045d1:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}



/* ==== FUN_100045ed @ 100045ed ==== 
 * signature: undefined4 __stdcall FUN_100045ed(int param_1, int * param_2)
 * body: 100045ed-10004663
 */

undefined4 FUN_100045ed(int param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined1 local_14 [12];
  int local_8;
  
  pcVar1 = *(code **)(*param_2 + 0x14);
  iVar2 = (*pcVar1)(param_2,10,local_14,8,s_Anchor_TimeStart_1001923c);
  if (iVar2 == 0) {
    lVar4 = __ftol();
    local_8 = (int)lVar4;
  }
  else {
    iVar2 = (*pcVar1)(param_2,3,&local_8,4,s_Anchor_FrameStart_10019250);
    if (iVar2 != 0) {
      return 0x80040001;
    }
  }
  uVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x24))
                    (*(int **)(param_1 + 0xc),
                     *(int *)(*(int *)(param_1 + 4) + 0x68) * local_8 + *(int *)(param_1 + 0x14));
  return uVar3;
}



/* ==== FUN_10004664 @ 10004664 ==== 
 * signature: undefined4 __stdcall FUN_10004664(undefined4 param_1, undefined4 * param_2)
 * body: 10004664-10004672
 */

undefined4 FUN_10004664(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0x10000;
  return 0;
}



/* ==== FUN_10004673 @ 10004673 ==== 
 * signature: undefined __stdcall FUN_10004673(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10004673-10004689
 */

void FUN_10004673(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1000468a @ 1000468a ==== 
 * signature: undefined __stdcall FUN_1000468a(int param_1)
 * body: 1000468a-100046a2
 */

void FUN_1000468a(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100046a3 @ 100046a3 ==== 
 * signature: int __stdcall FUN_100046a3(undefined4 * param_1)
 * body: 100046a3-100046e3
 */

int FUN_100046a3(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10004787(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100046e4 @ 100046e4 ==== 
 * signature: int __stdcall FUN_100046e4(int * param_1, undefined4 * param_2)
 * body: 100046e4-10004760
 */

int FUN_100046e4(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0x14,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10004761(this,&local_8);
      goto LAB_10004735;
    }
  }
  piVar2 = (int *)0x0;
LAB_10004735:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_10004761 @ 10004761 ==== 
 * signature: undefined4 * __thiscall FUN_10004761(void * this, int * param_1)
 * body: 10004761-10004786
 */

undefined4 * __thiscall FUN_10004761(void *this,int *param_1)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_10017698;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(int *)((int)this + 0x10) = 0;
  iVar1 = FUN_100048b9((int)this,(int *)((int)this + 0x10));
  *param_1 = iVar1;
  return this;
}



/* ==== FUN_10004787 @ 10004787 ==== 
 * signature: undefined __fastcall FUN_10004787(undefined4 * param_1)
 * body: 10004787-100047ab
 */

void __fastcall FUN_10004787(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_10017698;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_100047ac @ 100047ac ==== 
 * signature: undefined4 __stdcall FUN_100047ac(undefined4 param_1, undefined4 * param_2)
 * body: 100047ac-100047ba
 */

undefined4 FUN_100047ac(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 1;
  return 0;
}



/* ==== FUN_100047bb @ 100047bb ==== 
 * signature: undefined4 __stdcall FUN_100047bb(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 100047bb-100047dd
 */

undefined4 FUN_100047bb(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == 0) {
    *param_3 = 0xd28c804;
    param_3[1] = 0x11d01ad0;
    param_3[2] = 0x50029a4;
    param_3[3] = 0x1058e802;
  }
  else {
    uVar1 = 0x80040001;
  }
  return uVar1;
}



/* ==== FUN_100047de @ 100047de ==== 
 * signature: int __stdcall FUN_100047de(int param_1, int * param_2)
 * body: 100047de-10004878
 */

int FUN_100047de(int param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int local_1c [4];
  int local_c;
  int local_8;
  
  local_8 = 0;
  bVar2 = false;
  if (param_2 == (int *)0x0) {
    local_8 = -0x7ffbffff;
    iVar3 = local_8;
  }
  else {
    iVar3 = (**(code **)(*param_2 + 0xc))(param_2,&local_c);
    if (iVar3 == 0) {
      iVar3 = 0;
      do {
        if (local_c <= iVar3) break;
        iVar4 = (**(code **)(*param_2 + 0x10))(param_2,iVar3,local_1c);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar4 = FUN_1000260d(local_1c,&DAT_100173f8);
        if (iVar4 != 0) {
          bVar2 = true;
        }
        iVar3 = iVar3 + 1;
      } while (!bVar2);
      if (bVar2) {
        piVar1 = *(int **)(param_1 + 0xc);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
        }
        *(int **)(param_1 + 0xc) = param_2;
        (**(code **)(*param_2 + 4))(param_2);
        iVar3 = local_8;
      }
      else {
        local_8 = -0x7ffbed3d;
        iVar3 = local_8;
      }
    }
  }
  local_8 = iVar3;
  return local_8;
}



/* ==== FUN_10004879 @ 10004879 ==== 
 * signature: undefined4 __stdcall FUN_10004879(int param_1, int * param_2)
 * body: 10004879-1000489d
 */

undefined4 FUN_10004879(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)(param_1 + 0x10) = param_2;
  (**(code **)(*param_2 + 4))(param_2);
  return 0;
}



/* ==== FUN_1000489e @ 1000489e ==== 
 * signature: undefined4 __stdcall FUN_1000489e(int param_1, undefined4 * param_2)
 * body: 1000489e-100048b8
 */

undefined4 FUN_1000489e(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x10);
  (**(code **)(**(int **)(param_1 + 0x10) + 4))(*(int **)(param_1 + 0x10));
  return 0;
}



/* ==== FUN_100048b9 @ 100048b9 ==== 
 * signature: int __stdcall FUN_100048b9(int param_1, int * param_2)
 * body: 100048b9-1000492a
 */

int FUN_100048b9(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_8;
  
  local_8 = (int *)0x0;
  *param_2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017488,&DAT_10017548,&local_8);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*local_8 + 0xc))(local_8,param_2);
    iVar3 = 0;
    if (iVar2 == 0) goto LAB_1000490f;
  }
  piVar1 = (int *)*param_2;
  iVar3 = iVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
LAB_1000490f:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}



/* ==== FUN_1000492b @ 1000492b ==== 
 * signature: undefined4 __stdcall FUN_1000492b(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1000492b-10004939
 */

undefined4 FUN_1000492b(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  return 0;
}



/* ==== FUN_1000493a @ 1000493a ==== 
 * signature: undefined4 __stdcall FUN_1000493a(int param_1, undefined4 * param_2)
 * body: 1000493a-10004958
 */

undefined4 FUN_1000493a(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar1 = 0x80040001;
  }
  else {
    *param_2 = 0xffffffff;
  }
  return uVar1;
}



/* ==== FUN_10004959 @ 10004959 ==== 
 * signature: int __stdcall FUN_10004959(int * param_1, undefined4 param_2)
 * body: 10004959-100049da
 */

int FUN_10004959(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  iVar1 = (**(code **)(**(int **)(param_1[1] + 8) + 0xc))
                    (*(int **)(param_1[1] + 8),&DAT_10017488,&DAT_10017528,&local_8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_8 + 0x28))(local_8,param_2,&local_c);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*param_1 + 0x30))(param_1,local_c);
      iVar2 = 0;
      if (iVar1 == 0) goto LAB_100049af;
    }
  }
  iVar2 = iVar1;
LAB_100049af:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}



/* ==== FUN_100049db @ 100049db ==== 
 * signature: int __stdcall FUN_100049db(undefined4 * param_1, int * param_2)
 * body: 100049db-10004a62
 */

int FUN_100049db(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar1 = (**(code **)*param_1)(param_1,&DAT_100173f8,&local_8);
  if ((iVar1 == 0) &&
     (((iVar2 = (**(code **)(*local_8 + 0xc))(local_8,param_2), iVar2 != 0 ||
       (iVar2 = (**(code **)(*param_2 + 0xc))(param_2,2,0), iVar2 != 0)) ||
      (iVar2 = (**(code **)(*(int *)param_1[3] + 0x38))((int *)param_1[3],local_8,&DAT_100173f8),
      iVar1 = 0, iVar2 != 0)))) {
    iVar1 = iVar2;
  }
  iVar2 = *param_2;
  (**(code **)(iVar2 + 0x2c))(param_2);
  (**(code **)(iVar2 + 0x10))(param_2);
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar1;
}



/* ==== FUN_10004a63 @ 10004a63 ==== 
 * signature: undefined __stdcall FUN_10004a63(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10004a63-10004a79
 */

void FUN_10004a63(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10004a7a @ 10004a7a ==== 
 * signature: undefined __stdcall FUN_10004a7a(int param_1)
 * body: 10004a7a-10004a92
 */

void FUN_10004a7a(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10004a93 @ 10004a93 ==== 
 * signature: int __stdcall FUN_10004a93(undefined4 * param_1)
 * body: 10004a93-10004ad3
 */

int FUN_10004a93(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10004b70(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10004ad4 @ 10004ad4 ==== 
 * signature: int __stdcall FUN_10004ad4(int * param_1, undefined4 * param_2)
 * body: 10004ad4-10004b50
 */

int FUN_10004ad4(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0x1c,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10004b51(this,&local_8);
      goto LAB_10004b25;
    }
  }
  piVar2 = (int *)0x0;
LAB_10004b25:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_10004b51 @ 10004b51 ==== 
 * signature: undefined4 * __thiscall FUN_10004b51(void * this, undefined4 * param_1)
 * body: 10004b51-10004b6f
 */

undefined4 * __thiscall FUN_10004b51(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_100176d0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x18) = 0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10004b70 @ 10004b70 ==== 
 * signature: undefined __fastcall FUN_10004b70(undefined4 * param_1)
 * body: 10004b70-10004be4
 */

void __fastcall FUN_10004b70(undefined4 *param_1)

{
  int *piVar1;
  int *local_8;
  
  *param_1 = &PTR_FUN_100176d0;
  piVar1 = param_1 + 4;
  local_8 = (int *)0x0;
  if (*piVar1 != 0) {
    (**(code **)**(undefined4 **)(param_1[1] + 8))
              (*(undefined4 **)(param_1[1] + 8),&DAT_100171c8,&local_8);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 0x24))(local_8,*piVar1);
      (**(code **)(*local_8 + 0x14))(local_8,*piVar1);
    }
    *piVar1 = 0;
    (**(code **)(*local_8 + 8))(local_8);
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_10004be5 @ 10004be5 ==== 
 * signature: undefined4 __stdcall FUN_10004be5(undefined4 param_1, int * param_2)
 * body: 10004be5-10004c0b
 */

undefined4 FUN_10004be5(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int unaff_retaddr;
  
  (**(code **)(*param_2 + 4))(param_2);
  piVar1 = *(int **)(unaff_retaddr + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)(unaff_retaddr + 0xc) = param_2;
  return 0;
}



/* ==== FUN_10004c0c @ 10004c0c ==== 
 * signature: undefined4 __stdcall FUN_10004c0c(void)
 * body: 10004c0c-10004c10
 */

undefined4 FUN_10004c0c(void)

{
  return 0;
}



/* ==== FUN_10004c11 @ 10004c11 ==== 
 * signature: undefined4 __stdcall FUN_10004c11(int param_1)
 * body: 10004c11-10004cae
 */

undefined4 FUN_10004c11(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_stack_0000001c;
  int *in_stack_00000020;
  int in_stack_00000024;
  int *in_stack_00000028;
  int local_8;
  
  iVar2 = 0;
  piVar3 = in_stack_00000020;
  if (0 < in_stack_0000001c) {
    do {
      iVar1 = FUN_1000260d(piVar3,&DAT_10017158);
      if (iVar1 != 0) {
        piVar3 = in_stack_00000020 + iVar2 * 4;
        *in_stack_00000020 = *piVar3;
        in_stack_00000020[1] = piVar3[1];
        in_stack_00000020[2] = piVar3[2];
        in_stack_00000020[3] = piVar3[3];
        break;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 4;
    } while (iVar2 < in_stack_0000001c);
  }
  local_8 = 0;
  piVar3 = in_stack_00000028;
  if (0 < in_stack_00000024) {
    do {
      iVar2 = FUN_1000260d(piVar3,&DAT_100175c8);
      if (iVar2 != 0) {
        *in_stack_00000028 = 0;
        in_stack_00000028[1] = 0;
        in_stack_00000028[2] = 0;
        in_stack_00000028[3] = 0;
        *(undefined1 *)(param_1 + 0x18) = 1;
        return 0;
      }
      iVar2 = FUN_1000260d(piVar3,&DAT_10017158);
      if (iVar2 == 0) {
        *in_stack_00000028 = *piVar3;
        in_stack_00000028[1] = piVar3[1];
        in_stack_00000028[2] = piVar3[2];
        in_stack_00000028[3] = piVar3[3];
      }
      local_8 = local_8 + 1;
      piVar3 = piVar3 + 4;
    } while (local_8 < in_stack_00000024);
  }
  return 0;
}



/* ==== FUN_10004caf @ 10004caf ==== 
 * signature: undefined4 __stdcall FUN_10004caf(void)
 * body: 10004caf-10005055
 */

undefined4 FUN_10004caf(void)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_EBP;
  uint uVar8;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000d53c();
  iVar7 = *(int *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  piVar4 = *(int **)(iVar7 + 0xc);
  (**(code **)(*piVar4 + 4))(piVar4);
  *(int **)(unaff_EBP + -0x18) = piVar4;
  iVar5 = *(int *)(unaff_EBP + 0xc);
  *(undefined1 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar5 + 0x44);
  iVar7 = FUN_1000260d((int *)(iVar5 + 0x34),&DAT_10017158);
  if (iVar7 == 0) {
    uVar8 = *(int *)(iVar5 + 0x20) - *(int *)(iVar5 + 8);
  }
  else {
    uVar8 = *(uint *)(iVar5 + 4);
  }
  *(undefined4 *)(unaff_EBP + -0x10) = 0x46464952;
  if (*(char *)(unaff_EBP + -0x14) != '\0') {
    *(undefined4 *)(unaff_EBP + -0x10) = 0x52494646;
  }
  iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                    (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,unaff_EBP + -0x20);
  if (iVar7 == 0) {
    uVar1 = uVar8 + 0x26;
    *(uint *)(unaff_EBP + -0x10) = uVar1;
    if (*(char *)(unaff_EBP + -0x14) != '\0') {
      *(uint *)(unaff_EBP + -0x10) =
           (uVar1 & 0xff00 | uVar1 * 0x10000) << 8 |
           (*(uint *)(unaff_EBP + -0x10) & 0xff0000 | *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
    }
    iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                      (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,unaff_EBP + -0x20);
    if (iVar7 == 0) {
      *(undefined4 *)(unaff_EBP + -0x10) = 0x45564157;
      if (*(char *)(unaff_EBP + -0x14) != '\0') {
        *(undefined4 *)(unaff_EBP + -0x10) = 0x57415645;
      }
      iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                        (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,unaff_EBP + -0x20);
      if (iVar7 == 0) {
        uVar1 = *(uint *)(iVar5 + 0x2c);
        uVar2 = *(undefined2 *)(iVar5 + 0x44);
        uVar6 = *(undefined4 *)(iVar5 + 0x30);
        *(undefined2 *)(unaff_EBP + -0x32) = *(undefined2 *)(iVar5 + 0x4c);
        *(undefined4 *)(unaff_EBP + -0x2c) = uVar6;
        uVar3 = *(undefined2 *)(iVar5 + 0x50);
        *(undefined4 *)(unaff_EBP + -0x10) = 0x20746d66;
        *(undefined2 *)(unaff_EBP + -0x28) = uVar3;
        *(undefined2 *)(unaff_EBP + -0x26) = uVar2;
        if (*(char *)(unaff_EBP + -0x14) != '\0') {
          *(undefined4 *)(unaff_EBP + -0x10) = 0x666d7420;
        }
        iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,unaff_EBP + -0x20)
        ;
        if (iVar7 == 0) {
          *(undefined4 *)(unaff_EBP + -0x10) = 0x12;
          if (*(char *)(unaff_EBP + -0x14) != '\0') {
            *(undefined4 *)(unaff_EBP + -0x10) = 0x12000000;
          }
          iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                            (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                             unaff_EBP + -0x20);
          if (iVar7 == 0) {
            *(undefined2 *)(unaff_EBP + -0xe) = 1;
            if (*(char *)(unaff_EBP + -0x14) != '\0') {
              *(undefined2 *)(unaff_EBP + -0xe) = 0x100;
            }
            iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                              (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xe,2,
                               unaff_EBP + -0x20);
            if (iVar7 == 0) {
              *(undefined2 *)(unaff_EBP + -0xe) = *(undefined2 *)(unaff_EBP + -0x32);
              if (*(char *)(unaff_EBP + -0x14) != '\0') {
                *(ushort *)(unaff_EBP + -0xe) =
                     CONCAT11((char)*(undefined2 *)(unaff_EBP + -0x32),
                              *(undefined1 *)(unaff_EBP + -0x31));
              }
              iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                                (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xe,2,
                                 unaff_EBP + -0x20);
              if (iVar7 == 0) {
                *(uint *)(unaff_EBP + -0x10) = uVar1;
                if (*(char *)(unaff_EBP + -0x14) != '\0') {
                  *(uint *)(unaff_EBP + -0x10) =
                       (uVar1 & 0xff00 | uVar1 << 0x10) << 8 |
                       (uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8;
                }
                iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                                  (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                   unaff_EBP + -0x20);
                if (iVar7 == 0) {
                  uVar1 = *(uint *)(unaff_EBP + -0x2c);
                  *(uint *)(unaff_EBP + -0x10) = uVar1;
                  if (*(char *)(unaff_EBP + -0x14) != '\0') {
                    *(uint *)(unaff_EBP + -0x10) =
                         (uVar1 & 0xff00 | uVar1 << 0x10) << 8 |
                         (*(uint *)(unaff_EBP + -0x2c) & 0xff0000 |
                         *(uint *)(unaff_EBP + -0x2c) >> 0x10) >> 8;
                  }
                  iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                                    (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                     unaff_EBP + -0x20);
                  if (iVar7 == 0) {
                    *(undefined2 *)(unaff_EBP + -0xe) = *(undefined2 *)(unaff_EBP + -0x28);
                    if (*(char *)(unaff_EBP + -0x14) != '\0') {
                      *(ushort *)(unaff_EBP + -0xe) =
                           CONCAT11((char)*(undefined2 *)(unaff_EBP + -0x28),
                                    *(undefined1 *)(unaff_EBP + -0x27));
                    }
                    iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                                      (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xe,2,
                                       unaff_EBP + -0x20);
                    if (iVar7 == 0) {
                      *(undefined2 *)(unaff_EBP + -0xe) = *(undefined2 *)(unaff_EBP + -0x26);
                      if (*(char *)(unaff_EBP + -0x14) != '\0') {
                        *(ushort *)(unaff_EBP + -0xe) =
                             CONCAT11((char)*(undefined2 *)(unaff_EBP + -0x26),
                                      *(undefined1 *)(unaff_EBP + -0x25));
                      }
                      iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                                        (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xe,2,
                                         unaff_EBP + -0x20);
                      if (iVar7 == 0) {
                        *(undefined2 *)(unaff_EBP + -0xe) = 0;
                        iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xe,2,
                                           unaff_EBP + -0x20);
                        if (iVar7 == 0) {
                          *(undefined4 *)(unaff_EBP + -0x10) = 0x61746164;
                          if (*(char *)(unaff_EBP + -0x14) != '\0') {
                            *(undefined4 *)(unaff_EBP + -0x10) = 0x64617461;
                          }
                          iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                                            (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                             unaff_EBP + -0x20);
                          if (iVar7 == 0) {
                            *(uint *)(unaff_EBP + -0x10) = uVar8;
                            if (*(char *)(unaff_EBP + -0x14) != '\0') {
                              *(uint *)(unaff_EBP + -0x10) =
                                   (uVar8 & 0xff00 | uVar8 << 0x10) << 8 |
                                   (uVar8 & 0xff0000 | uVar8 >> 0x10) >> 8;
                            }
                            iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                                              (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,
                                               4,unaff_EBP + -0x20);
                            if (iVar7 == 0) goto LAB_10005034;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *(int *)(unaff_EBP + -0x1c) = iVar7;
LAB_10005034:
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10005060();
  uVar6 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar6;
}



/* ==== FUN_10005056 @ 10005056 ==== 
 * signature: undefined __cdecl FUN_10005056(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10005056-1000505f
 */

void __cdecl
FUN_10005056(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10005060 @ 10005060 ==== 
 * signature: undefined __stdcall FUN_10005060(void)
 * body: 10005060-10005067
 */

void FUN_10005060(void)

{
  int unaff_EBP;
  
  FUN_10003a65((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_10005068 @ 10005068 ==== 
 * signature: int __stdcall FUN_10005068(int param_1, int param_2, undefined4 * param_3, int * param_4)
 * body: 10005068-1000513c
 */

int FUN_10005068(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *local_8;
  
  local_8 = (int *)0x0;
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)*puVar1)(puVar1,&DAT_100171c8,&local_8);
  if (iVar2 == 0) {
    piVar4 = (int *)(param_1 + 0x10);
    if ((*piVar4 != 0) && (iVar2 = (**(code **)(*local_8 + 0x18))(local_8,*piVar4), iVar2 < param_2)
       ) {
      (**(code **)(*local_8 + 0x24))(local_8,*piVar4);
      (**(code **)(*local_8 + 0x14))(local_8,*piVar4);
      *piVar4 = 0;
    }
    iVar2 = *piVar4;
    for (; (iVar2 == 0 && (0 < param_2)); param_2 = param_2 / 2) {
      iVar2 = (**(code **)(*local_8 + 0xc))(local_8,param_2);
      *piVar4 = iVar2;
      *param_4 = param_2;
      iVar2 = *piVar4;
    }
    if (*piVar4 == 0) {
      iVar2 = -0x7ffbfffe;
    }
    else {
      uVar3 = (**(code **)(*local_8 + 0x20))(local_8,*piVar4);
      *param_3 = uVar3;
      iVar2 = 0;
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}



/* ==== FUN_1000513d @ 1000513d ==== 
 * signature: int __stdcall FUN_1000513d(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000513d-1000516b
 */

int FUN_1000513d(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_8 [4];
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x1c))
                    (*(int **)(param_1 + 0xc),param_2,param_3,local_8);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_1000516c @ 1000516c ==== 
 * signature: undefined4 __stdcall FUN_1000516c(int param_1)
 * body: 1000516c-100051aa
 */

undefined4 FUN_1000516c(int param_1)

{
  _memset((void *)(param_1 + 0x18),0,0x164);
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  return 0;
}



/* ==== FUN_100051ab @ 100051ab ==== 
 * signature: undefined __stdcall FUN_100051ab(int param_1)
 * body: 100051ab-100051c1
 */

void FUN_100051ab(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_100051c2 @ 100051c2 ==== 
 * signature: undefined4 * __thiscall FUN_100051c2(void * this, undefined4 * param_1)
 * body: 100051c2-100051d6
 */

undefined4 * __thiscall FUN_100051c2(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_100176f8;
  *param_1 = 0;
  return this;
}



/* ==== FUN_100051d7 @ 100051d7 ==== 
 * signature: undefined __fastcall FUN_100051d7(undefined4 * param_1)
 * body: 100051d7-100051dd
 */

void __fastcall FUN_100051d7(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100176f8;
  return;
}



/* ==== FUN_100051de @ 100051de ==== 
 * signature: undefined __stdcall FUN_100051de(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100051de-100051f4
 */

void FUN_100051de(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100051f5 @ 100051f5 ==== 
 * signature: undefined __stdcall FUN_100051f5(int param_1)
 * body: 100051f5-1000520d
 */

void FUN_100051f5(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_1000520e @ 1000520e ==== 
 * signature: int __stdcall FUN_1000520e(undefined4 * param_1)
 * body: 1000520e-1000524e
 */

int FUN_1000520e(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100051d7(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000524f @ 1000524f ==== 
 * signature: int __stdcall FUN_1000524f(int * param_1, undefined4 * param_2)
 * body: 1000524f-100052cb
 */

int FUN_1000524f(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_100051c2(this,&local_8);
      goto LAB_100052a0;
    }
  }
  piVar2 = (int *)0x0;
LAB_100052a0:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_100052cc @ 100052cc ==== 
 * signature: int __stdcall FUN_100052cc(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 100052cc-1000547d
 */

int FUN_100052cc(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  code *local_10;
  int *local_c;
  undefined1 local_5;
  
  local_5 = 1;
  local_10 = *(code **)(*param_2 + 0x1c);
  iVar1 = (*local_10)(param_2,param_3,&DAT_10017468,&DAT_10017388,&local_c);
  if ((((iVar1 == 0) &&
       (iVar1 = (**(code **)(*local_c + 0x18))(local_c,9,s_AIFF_Sound_100192b4,0,&DAT_10019234),
       iVar1 == 0)) &&
      (iVar1 = (**(code **)(*local_c + 0x18))
                         (local_c,9,s_kMoaCfFormat_AIFF_100192a0,0,s_Format_10019220), iVar1 == 0))
     && (((iVar1 = (**(code **)(*local_c + 0x18))(local_c,9,&DAT_100191f8,0,s_FileCreator_10019200),
          iVar1 == 0 &&
          (iVar1 = (**(code **)(*local_c + 0x18))
                             (local_c,9,s_AIFFAIFC_10019294,0,s_FileTypes_100191ec), iVar1 == 0)) &&
         ((iVar1 = (**(code **)(*local_c + 0x18))
                             (local_c,9,s_AIFFAIFC_10019294,0,s_MacScrapTypes_100191d4), iVar1 == 0
          && ((iVar1 = (**(code **)(*local_c + 0x18))
                                 (local_c,9,s___aif___aiff___aifc_10019280,0,s_FileExts_100191c8),
              iVar1 == 0 &&
              (iVar1 = (*local_10)(param_2,param_3,&DAT_10017468,&DAT_10017398,&local_c), iVar1 == 0
              )))))))) {
    local_30 = 0xd28c804;
    uStack_2c = 0x11d01ad0;
    uStack_28 = 0x50029a4;
    uStack_24 = 0x1058e802;
    local_20 = 0xd28ad06;
    uStack_1c = 0x11d01ad0;
    uStack_18 = 0x50029a4;
    uStack_14 = 0x1058e802;
    iVar1 = (**(code **)(*local_c + 0x18))(local_c,8,&local_30,0x20,s_UnderstoodReceptors_100191a4);
    if ((iVar1 == 0) &&
       (((iVar1 = (*local_10)(param_2,param_3,&DAT_10017468,&DAT_100173a8,&local_c), iVar1 == 0 &&
         (iVar1 = (**(code **)(*local_c + 0x18))
                            (local_c,8,&DAT_100173f8,0x10,s_ProvidedReceptors_10019190), iVar1 == 0)
         ) && (iVar1 = (**(code **)(*local_c + 0x18))(local_c,6,&local_5,1,s_HasUI_10019188),
              iVar1 == 0)))) {
      return 0;
    }
  }
  return iVar1;
}



/* ==== FUN_1000547e @ 1000547e ==== 
 * signature: undefined4 * __thiscall FUN_1000547e(void * this, undefined4 * param_1)
 * body: 1000547e-10005492
 */

undefined4 * __thiscall FUN_1000547e(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10017708;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10005493 @ 10005493 ==== 
 * signature: undefined __fastcall FUN_10005493(undefined4 * param_1)
 * body: 10005493-10005499
 */

void __fastcall FUN_10005493(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10017708;
  return;
}



/* ==== FUN_1000549a @ 1000549a ==== 
 * signature: undefined __stdcall FUN_1000549a(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000549a-100054b0
 */

void FUN_1000549a(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100054b1 @ 100054b1 ==== 
 * signature: undefined __stdcall FUN_100054b1(int param_1)
 * body: 100054b1-100054c9
 */

void FUN_100054b1(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100054ca @ 100054ca ==== 
 * signature: int __stdcall FUN_100054ca(undefined4 * param_1)
 * body: 100054ca-1000550a
 */

int FUN_100054ca(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10005493(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000550b @ 1000550b ==== 
 * signature: int __stdcall FUN_1000550b(int * param_1, undefined4 * param_2)
 * body: 1000550b-10005587
 */

int FUN_1000550b(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_1000547e(this,&local_8);
      goto LAB_1000555c;
    }
  }
  piVar2 = (int *)0x0;
LAB_1000555c:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_10005588 @ 10005588 ==== 
 * signature: undefined __stdcall FUN_10005588(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10005588-1000559e
 */

void FUN_10005588(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1000559f @ 1000559f ==== 
 * signature: undefined __stdcall FUN_1000559f(int param_1)
 * body: 1000559f-100055b7
 */

void FUN_1000559f(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100055b8 @ 100055b8 ==== 
 * signature: int __stdcall FUN_100055b8(undefined4 * param_1)
 * body: 100055b8-100055f8
 */

int FUN_100055b8(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000568f(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100055f9 @ 100055f9 ==== 
 * signature: int __stdcall FUN_100055f9(int * param_1, undefined4 * param_2)
 * body: 100055f9-10005675
 */

int FUN_100055f9(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0x14,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10005676(this,&local_8);
      goto LAB_1000564a;
    }
  }
  piVar2 = (int *)0x0;
LAB_1000564a:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_10005676 @ 10005676 ==== 
 * signature: undefined4 * __thiscall FUN_10005676(void * this, undefined4 * param_1)
 * body: 10005676-1000568e
 */

undefined4 * __thiscall FUN_10005676(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10017718;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_1000568f @ 1000568f ==== 
 * signature: undefined __fastcall FUN_1000568f(undefined4 * param_1)
 * body: 1000568f-100056b3
 */

void __fastcall FUN_1000568f(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_10017718;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_100056b4 @ 100056b4 ==== 
 * signature: undefined4 __stdcall FUN_100056b4(void)
 * body: 100056b4-100056b8
 */

undefined4 FUN_100056b4(void)

{
  return 0;
}



/* ==== FUN_100056b9 @ 100056b9 ==== 
 * signature: int __stdcall FUN_100056b9(int * param_1, undefined4 param_2)
 * body: 100056b9-100056d5
 */

int FUN_100056b9(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_100056d6 @ 100056d6 ==== 
 * signature: int __stdcall FUN_100056d6(int param_1, int * param_2)
 * body: 100056d6-10005747
 */

int FUN_100056d6(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_8;
  
  local_8 = (int *)0x0;
  *param_2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017488,&DAT_10017548,&local_8);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*local_8 + 0xc))(local_8,param_2);
    iVar3 = 0;
    if (iVar2 == 0) goto LAB_1000572c;
  }
  piVar1 = (int *)*param_2;
  iVar3 = iVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
LAB_1000572c:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}



/* ==== FUN_10005748 @ 10005748 ==== 
 * signature: undefined4 __stdcall FUN_10005748(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10005748-10005759
 */

undefined4 FUN_10005748(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  return 0x80040001;
}



/* ==== FUN_1000575a @ 1000575a ==== 
 * signature: undefined4 __stdcall FUN_1000575a(void)
 * body: 1000575a-10005761
 */

undefined4 FUN_1000575a(void)

{
  return 0x412c3;
}



/* ==== FUN_10005762 @ 10005762 ==== 
 * signature: undefined4 __stdcall FUN_10005762(int param_1, int * param_2)
 * body: 10005762-1000579e
 */

undefined4 FUN_10005762(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)(param_1 + 0xc) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return 0;
}



/* ==== FUN_1000579f @ 1000579f ==== 
 * signature: undefined4 __stdcall FUN_1000579f(undefined4 param_1, undefined4 * param_2)
 * body: 1000579f-100057b0
 */

undefined4 FUN_1000579f(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  return 0x80040001;
}



/* ==== FUN_100057b1 @ 100057b1 ==== 
 * signature: undefined4 __stdcall FUN_100057b1(undefined4 param_1, undefined4 param_2, undefined1 * param_3, undefined4 * param_4)
 * body: 100057b1-100057c6
 */

undefined4
FUN_100057b1(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 *param_4)

{
  *param_4 = 0;
  *param_3 = 0;
  return 0x80040001;
}



/* ==== FUN_100057c7 @ 100057c7 ==== 
 * signature: undefined4 __stdcall FUN_100057c7(void)
 * body: 100057c7-100057ce
 */

undefined4 FUN_100057c7(void)

{
  return 0x80040001;
}



/* ==== FUN_100057cf @ 100057cf ==== 
 * signature: undefined4 __stdcall FUN_100057cf(undefined4 param_1, undefined4 * param_2)
 * body: 100057cf-100057dd
 */

undefined4 FUN_100057cf(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 2;
  return 0;
}



/* ==== FUN_100057de @ 100057de ==== 
 * signature: undefined4 __stdcall FUN_100057de(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 100057de-10005816
 */

undefined4 FUN_100057de(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == 0) {
    *param_3 = 0xd28c804;
    param_3[1] = 0x11d01ad0;
    param_3[2] = 0x50029a4;
    param_3[3] = 0x1058e802;
  }
  else if (param_2 == 1) {
    *param_3 = 0xd28ad06;
    param_3[1] = 0x11d01ad0;
    param_3[2] = 0x50029a4;
    param_3[3] = 0x1058e802;
  }
  else {
    uVar1 = 0x80040001;
  }
  return uVar1;
}



/* ==== FUN_10005817 @ 10005817 ==== 
 * signature: int __stdcall FUN_10005817(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10005817-10005a34
 */

int FUN_10005817(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_154 [256];
  char local_54 [20];
  undefined1 local_40 [4];
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined1 local_20 [2];
  ushort local_1e;
  int *local_1c;
  uint local_18;
  int *local_14;
  int *local_10;
  ushort local_a;
  undefined2 local_8;
  undefined1 local_6;
  byte local_5;
  
  local_10 = (int *)0x0;
  local_14 = (int *)0x0;
  local_1c = (int *)0x0;
  iVar3 = 0;
  if (((param_3 != (undefined4 *)0x0) &&
      (piVar2 = *(int **)(*(int *)(param_1 + 4) + 8),
      iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_10017488,&DAT_10017548,&local_10), iVar3 == 0
      )) && (iVar3 = (**(code **)(*local_10 + 0xc))(local_10,&local_1c), iVar3 == 0)) {
    iVar3 = (**(code **)(*(int *)*param_2 + 0x14))((int *)*param_2,&local_8,2,local_20);
    if ((iVar3 == 0) && (*(char *)(param_2 + 1) != '\0')) {
      local_8 = CONCAT11((char)local_8,local_8._1_1_);
    }
    if (local_8 != 0) {
      local_28 = (uint)local_8;
      do {
        iVar3 = (**(code **)(*(int *)*param_2 + 0x14))((int *)*param_2,&local_8,2,local_30);
        if ((iVar3 == 0) && (local_1e = local_8, local_a = local_8, *(char *)(param_2 + 1) != '\0'))
        {
          local_1e = CONCAT11((undefined1)local_8,local_8._1_1_);
          local_a = local_1e;
        }
        iVar3 = (**(code **)(*(int *)*param_2 + 0x14))((int *)*param_2,&local_18,4,local_34);
        if (iVar3 == 0) {
          if (*(char *)(param_2 + 1) == '\0') {
            local_24 = local_18;
          }
          else {
            local_24 = (local_18 & 0xff00 | local_18 << 0x10) << 8 |
                       (local_18 & 0xff0000 | local_18 >> 0x10) >> 8;
          }
        }
        uVar4 = 0;
        (**(code **)(*(int *)*param_2 + 0x14))((int *)*param_2,&local_5,1,local_38);
        if (local_5 != 0) {
          do {
            puVar1 = local_154 + uVar4;
            uVar4 = uVar4 + 1;
            (**(code **)(*(int *)*param_2 + 0x14))((int *)*param_2,puVar1,1,local_3c);
          } while (uVar4 < local_5);
        }
        iVar3 = (int)(short)local_a;
        local_154[local_5] = 0;
        _sprintf(local_54,&DAT_100192d0,iVar3);
        local_2c = local_24;
        iVar3 = (**(code **)(*local_1c + 0x10))(local_1c,&local_14,local_54);
        if ((iVar3 == 0) &&
           (iVar3 = (**(code **)(*local_14 + 0x18))
                              (local_14,3,&local_2c,4,s_Anchor_FrameStart_10019250), iVar3 == 0)) {
          (**(code **)(*local_14 + 0x18))(local_14,9,local_154,0,s_Anchor_Label_100192c0);
        }
        if ((local_5 & 1) == 0) {
          (**(code **)(*(int *)*param_2 + 0x14))((int *)*param_2,&local_6,1,local_40);
        }
        local_28 = local_28 - 1;
      } while (local_28 != 0);
    }
    *param_3 = local_1c;
    iVar3 = 0;
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  return iVar3;
}



/* ==== FUN_10005a35 @ 10005a35 ==== 
 * signature: int __stdcall FUN_10005a35(undefined4 param_1, int * param_2, int * param_3)
 * body: 10005a35-10005acd
 */

int FUN_10005a35(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_60 [18];
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_60[0] = 0;
  iVar2 = (**(code **)(*param_2 + 0x14))(param_2,local_60,local_60);
  if (iVar2 == 0) {
    iVar1 = *param_3;
    iVar2 = (**(code **)(iVar1 + 0x20))(param_3,&local_8);
    if ((iVar2 == 0) && (uVar3 = 0, iVar2 = 0, local_8 != 0)) {
      while (iVar2 = (**(code **)(iVar1 + 0x24))(param_3,uVar3,&local_10,local_18,&local_14),
            iVar2 == 0) {
        iVar2 = (**(code **)(iVar1 + 0x14))(param_3,local_10,&local_c,4,local_14);
        if (((iVar2 != 0) || (iVar2 = (**(code **)(*param_2 + 0x18))(param_2,local_c), iVar2 != 0))
           || (uVar3 = uVar3 + 1, iVar2 = 0, local_8 <= uVar3)) break;
      }
    }
  }
  (**(code **)(*param_2 + 0x1c))(param_2);
  return iVar2;
}



/* ==== FUN_10005ace @ 10005ace ==== 
 * signature: undefined4 __stdcall FUN_10005ace(void)
 * body: 10005ace-100062b5
 */

undefined4 FUN_10005ace(void)

{
  undefined1 uVar1;
  short sVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined2 uVar9;
  int unaff_EBP;
  undefined1 *puVar10;
  uint uVar11;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar12;
  
  FUN_1000d53c();
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  *(undefined1 *)(unaff_EBP + -0xe) = 0;
  *(undefined1 *)(unaff_EBP + -0xd) = 0;
  *(undefined4 *)(unaff_EBP + -0x38) = 0;
  (**(code **)(**(int **)(unaff_EBP + 0xc) + 4))(*(undefined4 *)(unaff_EBP + 0xc));
  *(undefined2 *)(unaff_EBP + -0x22) = 0;
  *(undefined1 *)(unaff_EBP + -0x98) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -0x34) = 0;
  *(undefined4 *)(unaff_EBP + -0x9c) = *(undefined4 *)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -0x30) = 0;
  *(undefined2 *)(unaff_EBP + -0x12) = 0xffff;
  *(undefined2 *)(unaff_EBP + -0x10) = 0xffff;
  _memset((void *)(unaff_EBP + -0xa4),0,8);
  _memset((void *)(unaff_EBP + -0xd4),0,0x14);
  piVar3 = *(int **)(unaff_EBP + 0x10);
  while ((*(char *)(unaff_EBP + -0xd) == '\0' || (*(char *)(unaff_EBP + -0xe) == '\0'))) {
    *(int *)(unaff_EBP + -0x38) = *(int *)(unaff_EBP + -0x38) + *(int *)(unaff_EBP + -0xa0);
    pcVar4 = *(code **)(**(int **)(unaff_EBP + 0xc) + 0x24);
    iVar8 = (*pcVar4)(*(int **)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + -0x38));
    if (iVar8 != 0) goto LAB_10006280;
    iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x9c) + 0x14))
                      (*(undefined4 *)(unaff_EBP + -0x9c),unaff_EBP + -0x48,4,unaff_EBP + -0x70);
    if (iVar8 == 0) {
      if (*(char *)(unaff_EBP + -0x98) == '\0') {
        *(undefined4 *)(unaff_EBP + -0x60) = *(undefined4 *)(unaff_EBP + -0x48);
      }
      else {
        *(uint *)(unaff_EBP + -0x60) =
             (*(uint *)(unaff_EBP + -0x48) & 0xff00 | *(int *)(unaff_EBP + -0x48) << 0x10) << 8 |
             (*(uint *)(unaff_EBP + -0x48) & 0xff0000 | *(uint *)(unaff_EBP + -0x48) >> 0x10) >> 8;
      }
      *(undefined4 *)(unaff_EBP + -0xa4) = *(undefined4 *)(unaff_EBP + -0x60);
    }
    if (iVar8 != 0) goto LAB_10006280;
    iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x9c) + 0x14))
                      (*(undefined4 *)(unaff_EBP + -0x9c),unaff_EBP + -0x44,4,unaff_EBP + -0x74);
    if (iVar8 == 0) {
      if (*(char *)(unaff_EBP + -0x98) == '\0') {
        *(undefined4 *)(unaff_EBP + -0x5c) = *(undefined4 *)(unaff_EBP + -0x44);
      }
      else {
        *(uint *)(unaff_EBP + -0x5c) =
             (*(uint *)(unaff_EBP + -0x44) & 0xff00 | *(int *)(unaff_EBP + -0x44) << 0x10) << 8 |
             (*(uint *)(unaff_EBP + -0x44) & 0xff0000 | *(uint *)(unaff_EBP + -0x44) >> 0x10) >> 8;
      }
      *(undefined4 *)(unaff_EBP + -0xa0) = *(undefined4 *)(unaff_EBP + -0x5c);
    }
    if ((iVar8 != 0) ||
       (iVar8 = (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x20))
                          (*(undefined4 *)(unaff_EBP + 0xc),unaff_EBP + -0x38), iVar8 != 0))
    goto LAB_10006280;
    iVar8 = *(int *)(unaff_EBP + -0xa4);
    if (iVar8 == 0x434f4d4d) {
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x9c) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x9c),unaff_EBP + -0x1c,2,unaff_EBP + -0x78);
      if (iVar8 == 0) {
        uVar9 = *(undefined2 *)(unaff_EBP + -0x1c);
        if (*(char *)(unaff_EBP + -0x98) != '\0') {
          uVar9 = CONCAT11((char)uVar9,*(undefined1 *)(unaff_EBP + -0x1b));
        }
        *(undefined2 *)(unaff_EBP + -0x28) = uVar9;
        *(undefined2 *)(unaff_EBP + -0xd4) = *(undefined2 *)(unaff_EBP + -0x28);
      }
      if (iVar8 != 0) goto LAB_10006280;
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x9c) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x9c),unaff_EBP + -0x40,4,unaff_EBP + -0x7c);
      if (iVar8 == 0) {
        if (*(char *)(unaff_EBP + -0x98) == '\0') {
          *(undefined4 *)(unaff_EBP + -0x58) = *(undefined4 *)(unaff_EBP + -0x40);
        }
        else {
          *(uint *)(unaff_EBP + -0x58) =
               (*(uint *)(unaff_EBP + -0x40) & 0xff00 | *(int *)(unaff_EBP + -0x40) << 0x10) << 8 |
               (*(uint *)(unaff_EBP + -0x40) & 0xff0000 | *(uint *)(unaff_EBP + -0x40) >> 0x10) >> 8
          ;
        }
        *(undefined4 *)(unaff_EBP + -0xd0) = *(undefined4 *)(unaff_EBP + -0x58);
      }
      if (iVar8 != 0) goto LAB_10006280;
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x9c) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x9c),unaff_EBP + -0x1a,2,unaff_EBP + -0x80);
      if (iVar8 == 0) {
        uVar9 = *(undefined2 *)(unaff_EBP + -0x1a);
        if (*(char *)(unaff_EBP + -0x98) != '\0') {
          uVar9 = CONCAT11((char)uVar9,*(undefined1 *)(unaff_EBP + -0x19));
        }
        *(undefined2 *)(unaff_EBP + -0x26) = uVar9;
        *(undefined2 *)(unaff_EBP + -0xcc) = *(undefined2 *)(unaff_EBP + -0x26);
      }
      if ((iVar8 != 0) ||
         (iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x9c) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x9c),unaff_EBP + -0xca,10,
                             unaff_EBP + -0x84), iVar8 != 0)) goto LAB_10006280;
      if (*(char *)(unaff_EBP + -0x98) != '\0') {
        uVar11 = 0;
        do {
          uVar1 = *(undefined1 *)(unaff_EBP + -0xca + uVar11);
          puVar10 = (undefined1 *)((unaff_EBP + -0xc1) - uVar11);
          uVar11 = uVar11 + 1;
          *(undefined1 *)(unaff_EBP + -0xcb + uVar11) = *puVar10;
          *puVar10 = uVar1;
        } while (uVar11 < 5);
      }
      if (*(int *)(unaff_EBP + -0xa0) < 0x13) {
        *(undefined4 *)(unaff_EBP + -0x4c) = 0;
      }
      else {
        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x9c) + 0x14))
                          (*(undefined4 *)(unaff_EBP + -0x9c),unaff_EBP + -0x3c,4,unaff_EBP + -0x88)
        ;
        if (iVar8 == 0) {
          if (*(char *)(unaff_EBP + -0x98) == '\0') {
            *(undefined4 *)(unaff_EBP + -0x54) = *(undefined4 *)(unaff_EBP + -0x3c);
          }
          else {
            *(uint *)(unaff_EBP + -0x54) =
                 (*(uint *)(unaff_EBP + -0x3c) >> 0x10 | *(uint *)(unaff_EBP + -0x3c) & 0xff0000) >>
                 8 | (*(int *)(unaff_EBP + -0x3c) << 0x10 | *(uint *)(unaff_EBP + -0x3c) & 0xff00)
                     << 8;
          }
          *(undefined4 *)(unaff_EBP + -0x4c) = *(undefined4 *)(unaff_EBP + -0x54);
        }
        if (iVar8 != 0) goto LAB_10006280;
      }
      *(undefined1 *)(unaff_EBP + -0xe) = 1;
    }
    else if (iVar8 == 0x464f524d) {
      *(undefined4 *)(unaff_EBP + -0xa0) = 4;
    }
    else if (iVar8 == 0x494e5354) {
      iVar8 = (*pcVar4)(*(undefined4 *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + -0x38) + 8);
      if (iVar8 != 0) goto LAB_10006280;
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x9c) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x9c),unaff_EBP + -0x18,2,unaff_EBP + -0x8c);
      if (iVar8 == 0) {
        uVar9 = *(undefined2 *)(unaff_EBP + -0x18);
        if (*(char *)(unaff_EBP + -0x98) != '\0') {
          uVar9 = CONCAT11((char)uVar9,*(undefined1 *)(unaff_EBP + -0x17));
        }
        *(undefined2 *)(unaff_EBP + -0x24) = uVar9;
        *(undefined2 *)(unaff_EBP + -0x22) = *(undefined2 *)(unaff_EBP + -0x24);
      }
      if (iVar8 != 0) goto LAB_10006280;
      if (*(short *)(unaff_EBP + -0x22) != 0) {
        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x9c) + 0x14))
                          (*(undefined4 *)(unaff_EBP + -0x9c),unaff_EBP + -0x16,2,unaff_EBP + -0x90)
        ;
        if (iVar8 == 0) {
          uVar9 = *(undefined2 *)(unaff_EBP + -0x16);
          if (*(char *)(unaff_EBP + -0x98) != '\0') {
            uVar9 = CONCAT11((char)uVar9,*(undefined1 *)(unaff_EBP + -0x15));
          }
          *(undefined2 *)(unaff_EBP + -0x20) = uVar9;
          *(undefined2 *)(unaff_EBP + -0x12) = *(undefined2 *)(unaff_EBP + -0x20);
        }
        if (iVar8 == 0) {
          iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x9c) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x9c),unaff_EBP + -0x14,2,
                             unaff_EBP + -0x94);
          if (iVar8 == 0) {
            uVar9 = *(undefined2 *)(unaff_EBP + -0x14);
            if (*(char *)(unaff_EBP + -0x98) != '\0') {
              uVar9 = CONCAT11((char)uVar9,*(undefined1 *)(unaff_EBP + -0x13));
            }
            *(undefined2 *)(unaff_EBP + -0x1e) = uVar9;
            *(undefined2 *)(unaff_EBP + -0x10) = *(undefined2 *)(unaff_EBP + -0x1e);
          }
          goto joined_r0x10005fed;
        }
        goto LAB_10006280;
      }
    }
    else if (iVar8 == 0x4d41524b) {
      iVar8 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x4c))
                        (*(undefined4 *)(unaff_EBP + 8),unaff_EBP + -0x9c,
                         *(undefined4 *)(unaff_EBP + 0x14));
joined_r0x10005fed:
      if (iVar8 != 0) goto LAB_10006280;
    }
    else if (iVar8 == 0x53534e44) {
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      *piVar3 = *(int *)(unaff_EBP + -0x38) + 8;
      piVar3[1] = *(int *)(unaff_EBP + -0xa0) + -8;
    }
    if ((*(byte *)(unaff_EBP + -0xa0) & 1) != 0) {
      *(int *)(unaff_EBP + -0x38) = *(int *)(unaff_EBP + -0x38) + 1;
    }
  }
  if (**(int **)(unaff_EBP + 0x14) != 0) {
    if (*(short *)(unaff_EBP + -0x12) != -1) {
      _sprintf((char *)(unaff_EBP + -0xe8),&DAT_100192d0,(int)*(short *)(unaff_EBP + -0x12));
      iVar8 = (**(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0x14) + 0x14))
                        ((int *)**(undefined4 **)(unaff_EBP + 0x14),1,unaff_EBP + -0x34,4,
                         unaff_EBP + -0xe8);
      if ((iVar8 != 0) ||
         (iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x34) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x34),3,unaff_EBP + -0x50,4,
                             s_Anchor_FrameStart_10019250), iVar8 != 0)) goto LAB_10006280;
      puVar5 = *(undefined4 **)(unaff_EBP + 0x14);
      piVar3[5] = *(int *)(unaff_EBP + -0x50);
      iVar8 = (**(code **)(*(int *)*puVar5 + 0x1c))((int *)*puVar5,unaff_EBP + -0xe8);
      if (iVar8 != 0) goto LAB_10006280;
    }
    if (*(short *)(unaff_EBP + -0x10) != -1) {
      _sprintf((char *)(unaff_EBP + -0xe8),&DAT_100192d0,(int)*(short *)(unaff_EBP + -0x10));
      iVar8 = (**(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0x14) + 0x14))
                        ((int *)**(undefined4 **)(unaff_EBP + 0x14),1,unaff_EBP + -0x34,4,
                         unaff_EBP + -0xe8);
      if ((iVar8 != 0) ||
         (iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x34) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x34),3,unaff_EBP + -0x50,4,
                             s_Anchor_FrameStart_10019250), iVar8 != 0)) goto LAB_10006280;
      puVar5 = *(undefined4 **)(unaff_EBP + 0x14);
      piVar3[7] = *(int *)(unaff_EBP + -0x50);
      iVar8 = (**(code **)(*(int *)*puVar5 + 0x1c))((int *)*puVar5,unaff_EBP + -0xe8);
      if (iVar8 != 0) goto LAB_10006280;
    }
  }
  sVar2 = *(short *)(unaff_EBP + -0xd4);
  piVar3[0x11] = (int)*(short *)(unaff_EBP + -0xcc);
  piVar3[0x13] = (int)sVar2;
  *(double *)(unaff_EBP + -0xac) = (double)piVar3[0x11] * 0.125;
  lVar12 = __ftol();
  iVar8 = *(int *)(unaff_EBP + -0xd0);
  piVar3[0x14] = (int)lVar12;
  piVar3[10] = iVar8;
  FID_conflict__memcpy((void *)(unaff_EBP + -0xc0),(void *)(unaff_EBP + -0xca),10);
  *(double *)(unaff_EBP + -0xb4) = (double)*(float10 *)(unaff_EBP + -0xc0);
  lVar12 = __ftol();
  iVar8 = piVar3[0x14];
  piVar3[0xb] = (int)lVar12;
  piVar3[3] = 0;
  piVar3[2] = *piVar3;
  piVar3[4] = piVar3[5] * iVar8;
  piVar3[6] = piVar3[7] * iVar8;
  piVar3[9] = piVar3[10];
  piVar3[0xc] = (int)lVar12 * iVar8;
  piVar3[8] = piVar3[10] * iVar8 + *piVar3;
  piVar3[0xd] = 0;
  piVar3[0xe] = 0;
  piVar3[0xf] = 0;
  piVar3[0x10] = 0;
  lVar12 = __ftol();
  piVar3[0x12] = (int)lVar12;
  piVar3[0x15] = 0x6a528ef2;
  piVar3[0x16] = 0x11d00810;
  piVar3[0x17] = 0x5008ab2;
  piVar3[0x18] = 0x1058e802;
  _memset(piVar3 + 0x19,0,0x100);
  if (*(int *)(unaff_EBP + -0x4c) == 0) {
    piVar3[0xd] = 0;
    piVar3[0xe] = 0;
    piVar3[0xf] = 0;
    piVar3[0x10] = 0;
    goto LAB_10006283;
  }
  piVar6 = *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8);
  iVar8 = (**(code **)(*piVar6 + 0xc))(piVar6,&DAT_10017428,&DAT_10017438,unaff_EBP + -0x30);
  if ((iVar8 == 0) &&
     (iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x30) + 0x18))
                        (*(undefined4 *)(unaff_EBP + -0x30),0,*(undefined4 *)(unaff_EBP + -0x4c),
                         piVar3,piVar3 + 0xd), iVar8 == 0)) goto LAB_10006283;
LAB_10006280:
  *(int *)(unaff_EBP + -0x2c) = iVar8;
LAB_10006283:
  if (*(int *)(unaff_EBP + -0x30) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x30) + 8))(*(undefined4 *)(unaff_EBP + -0x30));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_100062c0();
  uVar7 = *(undefined4 *)(unaff_EBP + -0x2c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar7;
}



/* ==== FUN_100062b6 @ 100062b6 ==== 
 * signature: undefined __cdecl FUN_100062b6(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100062b6-100062bf
 */

void __cdecl
FUN_100062b6(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100062c0 @ 100062c0 ==== 
 * signature: undefined __stdcall FUN_100062c0(void)
 * body: 100062c0-100062ca
 */

void FUN_100062c0(void)

{
  int unaff_EBP;
  
  FUN_10003a65((undefined4 *)(unaff_EBP + -0x9c));
  return;
}



/* ==== FUN_100062cb @ 100062cb ==== 
 * signature: int __stdcall FUN_100062cb(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100062cb-10006396
 */

int FUN_100062cb(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 local_20 [2];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017488,&DAT_10017528,&local_8);
  if (iVar2 == 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017488,&DAT_100174e8,&local_c);
    if (iVar2 == 0) {
      local_20[0] = 0;
      local_1c = 0;
      local_18 = 1;
      local_14 = 0xffffffff;
      local_10 = 0x7fffffff;
      iVar2 = (**(code **)(*local_c + 0xc))(local_c,s_kMoaCfFormat_AIFF_100192a0,local_20);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*local_8 + 0x24))(local_8,param_2,local_20,param_3);
        iVar3 = 0;
        if (iVar2 == 0) goto LAB_1000636b;
      }
    }
  }
  iVar3 = iVar2;
LAB_1000636b:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}



/* ==== FUN_10006397 @ 10006397 ==== 
 * signature: int __stdcall FUN_10006397(undefined4 param_1, int * param_2, int * param_3, int param_4)
 * body: 10006397-100063fb
 */

int FUN_10006397(undefined4 param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  while ((((iVar1 = 0, param_4 != 0 &&
           (iVar1 = (**(code **)(*param_3 + 0x1c))(param_3,param_4,&local_c,&local_10), iVar1 == 0))
          && (iVar1 = (**(code **)(*param_2 + 0x14))(param_2,local_c,local_10,&local_8), iVar1 == 0)
          ) && (iVar1 = (**(code **)(*param_3 + 0x20))(param_3,local_c,local_8), iVar1 == 0))) {
    param_4 = param_4 - local_8;
  }
  return iVar1;
}



/* ==== FUN_100063fc @ 100063fc ==== 
 * signature: int __stdcall FUN_100063fc(undefined4 * param_1)
 * body: 100063fc-100064d4
 */

int FUN_100063fc(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_c;
  int *local_8;
  
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  iVar2 = param_1[1];
  *(undefined4 *)(iVar2 + 0x17c) = 0;
  *(int *)(param_1[1] + 0x180) =
       *(int *)(iVar2 + 0x60) * *(int *)(iVar2 + 0x40) * *(int *)(iVar2 + 100);
  piVar1 = (int *)param_1[4];
  iVar2 = (**(code **)*param_1)(param_1,&DAT_10017408,param_1 + 4);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(int **)(param_1[1] + 8) + 0xc))
                      (*(int **)(param_1[1] + 8),&DAT_10017428,&DAT_10017438,&local_8);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*local_8 + 0x1c))(local_8,param_1[1] + 0x18,piVar1,&local_c);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*(int *)param_1[4] + 0x34))((int *)param_1[4],local_c);
        if (iVar2 == 0) {
          iVar2 = (**(code **)(*(int *)param_1[4] + 0xc))((int *)param_1[4],0,2);
          iVar3 = 0;
          if (iVar2 == 0) goto LAB_1000649e;
        }
      }
    }
  }
  iVar3 = iVar2;
LAB_1000649e:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return iVar3;
}



/* ==== FUN_100064d5 @ 100064d5 ==== 
 * signature: int __stdcall FUN_100064d5(int * param_1, int * param_2, int * param_3)
 * body: 100064d5-1000681b
 */

int FUN_100064d5(int *param_1,int *param_2,int *param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  local_c = (int *)0x0;
  local_8 = param_1 + 1;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  *(undefined4 *)(*local_8 + 0x184) = 0;
  iVar2 = (**(code **)(*param_1 + 0x40))(param_1,param_1[3],&local_c);
  if ((((iVar2 == 0) && (iVar2 = (**(code **)(*local_c + 0xc))(local_c,0,2), iVar2 == 0)) &&
      (iVar2 = (**(code **)(*param_1 + 0x3c))(param_1,local_c,*local_8 + 0x18,&local_10), iVar2 == 0
      )) && (iVar2 = (**(code **)(*local_c + 0x10))(local_c), iVar2 == 0)) {
    if (local_10 != (int *)0x0) {
      iVar3 = (**(code **)*param_2)(param_2,&DAT_10017368,&local_14);
      if (iVar3 == 0) {
        iVar2 = (**(code **)(*param_1 + 0x50))(param_1,local_14,local_10);
        if (iVar2 != 0) goto LAB_100067c6;
      }
      else if (iVar3 == -0x7ffbfffc) {
        iVar3 = 0;
      }
      iVar2 = iVar3;
      if (iVar2 != 0) goto LAB_100067c6;
    }
    *(undefined4 *)(*local_8 + 0x17c) = *(undefined4 *)(*local_8 + 0x18);
    *(undefined4 *)(*local_8 + 0x180) = *(undefined4 *)(*local_8 + 0x1c);
    iVar2 = *local_8;
    local_18 = *(undefined4 *)(iVar2 + 0x44);
    local_1c = *(undefined4 *)(iVar2 + 0x5c);
    local_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    local_4c = 0x6a528ef2;
    uStack_48 = 0x11d00810;
    uStack_44 = 0x5008ab2;
    uStack_40 = 0x1058e802;
    local_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    local_2c = *(undefined4 *)(iVar2 + 0x4c);
    uStack_28 = *(undefined4 *)(iVar2 + 0x50);
    uStack_24 = *(undefined4 *)(iVar2 + 0x54);
    uStack_20 = *(undefined4 *)(iVar2 + 0x58);
    iVar2 = (**(code **)(*param_2 + 0x14))
                      (param_2,1,&local_18,0,1,&local_1c,2,&local_5c,2,&local_3c);
    if (iVar2 == 0) {
      iVar2 = FUN_1000260d(&local_5c,&DAT_10017158);
      if (iVar2 == 0) {
        pbVar1 = (byte *)(*local_8 + 0x184);
        *pbVar1 = *pbVar1 | 2;
      }
      else {
        pbVar1 = (byte *)(*local_8 + 0x184);
        *pbVar1 = *pbVar1 & 0xfd;
      }
      iVar2 = FUN_1000260d(&local_3c,&DAT_10017158);
      if (iVar2 == 0) {
        pbVar1 = (byte *)(*local_8 + 0x184);
        *pbVar1 = *pbVar1 | 1;
      }
      else {
        pbVar1 = (byte *)(*local_8 + 0x184);
        *pbVar1 = *pbVar1 & 0xfe;
      }
      iVar2 = *local_8;
      *(int *)(iVar2 + 0x6c) = local_5c;
      *(undefined4 *)(iVar2 + 0x70) = uStack_58;
      *(undefined4 *)(iVar2 + 0x74) = uStack_54;
      *(undefined4 *)(iVar2 + 0x78) = uStack_50;
      iVar2 = *local_8;
      *(int *)(iVar2 + 0x4c) = local_3c;
      *(undefined4 *)(iVar2 + 0x50) = uStack_38;
      *(undefined4 *)(iVar2 + 0x54) = uStack_34;
      *(undefined4 *)(iVar2 + 0x58) = uStack_30;
      if ((*(byte *)(*local_8 + 0x184) & 2) == 0) {
        *(undefined4 *)(*local_8 + 0x18) = 0;
      }
      iVar2 = (**(code **)(*param_2 + 0x18))(param_2,*local_8 + 0x18);
      if (iVar2 == 0) {
        piVar4 = param_1 + 4;
        iVar2 = (**(code **)*param_1)(param_1,&DAT_10017408,piVar4);
        if (iVar2 == 0) {
          (**(code **)(*(int *)*piVar4 + 0x34))((int *)*piVar4,local_c);
          iVar2 = (**(code **)(*(int *)*piVar4 + 0xc))((int *)*piVar4,0,2);
          if (((iVar2 == 0) &&
              (iVar2 = (**(code **)(*(int *)*piVar4 + 0x24))((int *)*piVar4,0), iVar2 == 0)) &&
             (((*(byte *)(*local_8 + 0x184) & 1) == 0 ||
              (iVar2 = (**(code **)(*param_1 + 0x48))(param_1), iVar2 == 0)))) {
            iVar2 = FUN_1000260d(param_3,&DAT_100173f8);
            if (iVar2 == 0) {
              iVar2 = FUN_1000260d(param_3,&DAT_10017418);
              if (iVar2 == 0) {
                iVar2 = -0x7ffbffff;
              }
              else {
                iVar3 = (**(code **)(*param_2 + 0x1c))(param_2,*piVar4);
                iVar2 = 0;
                if (iVar3 != 0) {
                  iVar2 = iVar3;
                }
              }
            }
            else {
              iVar2 = (**(code **)(*(int *)*piVar4 + 0x28))((int *)*piVar4,&local_8);
              if ((iVar2 == 0) &&
                 (iVar3 = (**(code **)(*param_1 + 0x44))(param_1,*piVar4,param_2,local_8), iVar2 = 0
                 , iVar3 != 0)) {
                iVar2 = iVar3;
              }
            }
          }
        }
      }
    }
  }
LAB_100067c6:
  piVar4 = (int *)param_1[4];
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
    param_1[4] = 0;
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return iVar2;
}



/* ==== FUN_1000681c @ 1000681c ==== 
 * signature: undefined __stdcall FUN_1000681c(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000681c-10006832
 */

void FUN_1000681c(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10006833 @ 10006833 ==== 
 * signature: undefined __stdcall FUN_10006833(int param_1)
 * body: 10006833-1000684b
 */

void FUN_10006833(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_1000684c @ 1000684c ==== 
 * signature: int __stdcall FUN_1000684c(undefined4 * param_1)
 * body: 1000684c-1000688c
 */

int FUN_1000684c(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10006943(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000688d @ 1000688d ==== 
 * signature: int __stdcall FUN_1000688d(int * param_1, undefined4 * param_2)
 * body: 1000688d-10006909
 */

int FUN_1000688d(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0x20,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_1000690a(this,&local_8);
      goto LAB_100068de;
    }
  }
  piVar2 = (int *)0x0;
LAB_100068de:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_1000690a @ 1000690a ==== 
 * signature: undefined4 * __thiscall FUN_1000690a(void * this, undefined4 * param_1)
 * body: 1000690a-10006942
 */

undefined4 * __thiscall FUN_1000690a(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 4);
  *(undefined ***)this = &PTR_FUN_10017778;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(iVar1 + 0x17c);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(iVar1 + 0x180);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(iVar1 + 0x184);
  *param_1 = 0;
  return this;
}



/* ==== FUN_10006943 @ 10006943 ==== 
 * signature: undefined __fastcall FUN_10006943(undefined4 * param_1)
 * body: 10006943-10006969
 */

void __fastcall FUN_10006943(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_10017778;
  if (piVar1 != (int *)0x0) {
    if (*(char *)(param_1 + 4) != '\0') {
      (**(code **)(*piVar1 + 0x10))(piVar1);
    }
    (**(code **)(*(int *)param_1[3] + 8))((int *)param_1[3]);
  }
  return;
}



/* ==== FUN_1000696a @ 1000696a ==== 
 * signature: undefined4 __stdcall FUN_1000696a(int param_1, int * param_2)
 * body: 1000696a-10006996
 */

undefined4 FUN_1000696a(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(int **)(param_1 + 0xc) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  return 0;
}



/* ==== FUN_10006997 @ 10006997 ==== 
 * signature: undefined4 __stdcall FUN_10006997(void)
 * body: 10006997-1000699b
 */

undefined4 FUN_10006997(void)

{
  return 0;
}



/* ==== FUN_1000699c @ 1000699c ==== 
 * signature: int __stdcall FUN_1000699c(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000699c-100069df
 */

int FUN_1000699c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar2 = -0x7ffbfff6;
  }
  else if (*(char *)(param_1 + 0x10) == '\0') {
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,param_2,param_3);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x10) = 1;
      iVar2 = 0;
    }
  }
  else {
    iVar2 = -0x7ffbffaf;
  }
  return iVar2;
}



/* ==== FUN_100069e0 @ 100069e0 ==== 
 * signature: int __stdcall FUN_100069e0(int param_1)
 * body: 100069e0-10006a17
 */

int FUN_100069e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else if (*(char *)(param_1 + 0x10) == '\0') {
    iVar3 = -0x7ffbffb0;
  }
  else {
    *(undefined1 *)(param_1 + 0x10) = 0;
    iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_10006a18 @ 10006a18 ==== 
 * signature: undefined4 __stdcall FUN_10006a18(void)
 * body: 10006a18-10006b82;10006b95-10006bac
 */

undefined4 FUN_10006a18(void)

{
  undefined2 uVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  char *pcVar9;
  int unaff_EBP;
  int *piVar10;
  undefined2 *puVar11;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000d53c();
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  piVar10 = (int *)(*(int *)(unaff_EBP + 8) + 0xc);
  piVar2 = (int *)*piVar10;
  if (piVar2 == (int *)0x0) {
    *(undefined4 *)(unaff_EBP + -0x10) = 0x8004000a;
    goto LAB_10006b6d;
  }
  pbVar8 = (byte *)(*(int *)(unaff_EBP + 8) + 0x1c);
  *(byte **)(unaff_EBP + -0x1c) = pbVar8;
  if ((*pbVar8 & 2) == 0) {
    iVar6 = (**(code **)(*piVar2 + 0x20))(piVar2,unaff_EBP + -0x14);
    if (iVar6 != 0) {
      *(int *)(unaff_EBP + -0x10) = iVar6;
      goto LAB_10006b6d;
    }
    *(int *)(unaff_EBP + -0x14) =
         *(int *)(unaff_EBP + -0x14) - *(int *)(*(int *)(unaff_EBP + 8) + 0x14);
    uVar3 = *(uint *)(*(int *)(unaff_EBP + 8) + 0x18);
    if (uVar3 <= *(uint *)(unaff_EBP + -0x14)) {
      *(undefined4 *)(unaff_EBP + -0x10) = 0x80040054;
      goto LAB_10006b6d;
    }
    uVar7 = *(uint *)(unaff_EBP + 0x10);
    if (uVar3 < *(int *)(unaff_EBP + -0x14) + uVar7) {
      uVar7 = uVar3 - *(int *)(unaff_EBP + -0x14);
    }
  }
  else {
    uVar7 = *(uint *)(unaff_EBP + 0x10);
  }
  if ((((**(uint **)(unaff_EBP + -0x1c) & 3) == 0) &&
      (*(int *)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x5c) != 8)) && (uVar7 != 1)) {
    piVar10 = (int *)*piVar10;
    (**(code **)(*piVar10 + 4))(piVar10);
    *(int **)(unaff_EBP + -0x18) = piVar10;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(undefined1 *)(unaff_EBP + -0x14) = 1;
    iVar6 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                      (*(undefined4 *)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + 0xc),
                       uVar7 & 0xfffffffe,*(undefined4 *)(unaff_EBP + 0x14));
    if (iVar6 != 0) {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      *(int *)(unaff_EBP + -0x10) = iVar6;
      FUN_10006b8d();
      goto LAB_10006b6d;
    }
    if ((*(char *)(unaff_EBP + -0x14) != '\0') && ((uVar7 & 0xfffffffe) != 0)) {
      uVar7 = uVar7 >> 1;
      puVar11 = *(undefined2 **)(unaff_EBP + 0xc);
      do {
        uVar1 = *puVar11;
        if (*(char *)(unaff_EBP + -0x14) == '\0') {
          *puVar11 = uVar1;
        }
        else {
          *puVar11 = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
        }
        puVar11 = puVar11 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_10006b8d();
  }
  else {
    iVar6 = (**(code **)(*(int *)*piVar10 + 0x14))
                      ((int *)*piVar10,*(undefined4 *)(unaff_EBP + 0xc),uVar7,
                       *(undefined4 *)(unaff_EBP + 0x14));
    if (iVar6 != 0) {
      *(int *)(unaff_EBP + -0x10) = iVar6;
      goto LAB_10006b6d;
    }
  }
  if (((**(uint **)(unaff_EBP + -0x1c) & 3) == 0) &&
     (*(int *)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x5c) == 8)) {
    pcVar9 = *(char **)(unaff_EBP + 0xc);
    uVar7 = 0;
    if (**(int **)(unaff_EBP + 0x14) != 0) {
      do {
        uVar7 = uVar7 + 1;
        puVar4 = *(uint **)(unaff_EBP + 0x14);
        *pcVar9 = *pcVar9 + -0x80;
        pcVar9 = pcVar9 + 1;
      } while (uVar7 < *puVar4);
    }
  }
LAB_10006b6d:
  uVar5 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar5;
}



/* ==== FUN_10006b83 @ 10006b83 ==== 
 * signature: undefined __cdecl FUN_10006b83(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10006b83-10006b8c
 */

void __cdecl
FUN_10006b83(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10006b8d @ 10006b8d ==== 
 * signature: undefined __stdcall FUN_10006b8d(void)
 * body: 10006b8d-10006b94
 */

void FUN_10006b8d(void)

{
  int unaff_EBP;
  
  FUN_10003a65((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_10006bad @ 10006bad ==== 
 * signature: int __stdcall FUN_10006bad(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10006bad-10006bd5
 */

int FUN_10006bad(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x14))
                    (*(int **)(param_1 + 0xc),param_2,param_3,param_4);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10006bd6 @ 10006bd6 ==== 
 * signature: undefined4 __stdcall FUN_10006bd6(void)
 * body: 10006bd6-10006cfe;10006d11-10006d9d
 */

undefined4 FUN_10006bd6(void)

{
  char *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 uVar7;
  uint uVar8;
  int iVar9;
  int unaff_EBP;
  uint uVar10;
  int iVar11;
  undefined2 *puVar12;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000d53c();
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  iVar4 = *(int *)(unaff_EBP + 8);
  piVar2 = *(int **)(iVar4 + 0xc);
  if (piVar2 == (int *)0x0) {
    *(undefined4 *)(unaff_EBP + -0x10) = 0x8004000a;
    goto LAB_10006d88;
  }
  if ((*(byte *)(iVar4 + 0x1c) & 2) == 0) {
    iVar11 = *(int *)(*(int *)(iVar4 + 4) + 0x5c);
    if (iVar11 == 0x10) {
      (**(code **)(*piVar2 + 4))(piVar2);
      iVar4 = 0;
      *(int **)(unaff_EBP + -0x1c) = piVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0;
      *(undefined1 *)(unaff_EBP + -0x18) = 1;
      uVar10 = *(uint *)(unaff_EBP + 0x10) >> 1;
      if (*(char *)(unaff_EBP + -0x18) == '\0') {
        iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x1c))
                          (*(undefined4 *)(unaff_EBP + -0x1c),*(undefined4 *)(unaff_EBP + 0xc),
                           uVar10 * 2,*(undefined4 *)(unaff_EBP + 0x14));
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + 0xc);
        **(undefined4 **)(unaff_EBP + 0x14) = 0;
        do {
          if (uVar10 == 0) break;
          uVar8 = 0x400;
          if (uVar10 < 0x400) {
            uVar8 = uVar10;
          }
          if (uVar8 != 0) {
            puVar12 = (undefined2 *)(unaff_EBP + -0xc24);
            puVar5 = *(undefined2 **)(unaff_EBP + -0x28);
            *(uint *)(unaff_EBP + -0x24) = uVar8;
            do {
              uVar7 = *puVar5;
              if (*(char *)(unaff_EBP + -0x18) != '\0') {
                *(undefined2 *)(unaff_EBP + -0x14) = uVar7;
                *(char *)(unaff_EBP + -0x13) = (char)uVar7;
                *(char *)(unaff_EBP + -0x14) = (char)((ushort)uVar7 >> 8);
                uVar7 = *(undefined2 *)(unaff_EBP + -0x14);
              }
              *puVar12 = uVar7;
              puVar5 = puVar5 + 1;
              puVar12 = puVar12 + 1;
              piVar2 = (int *)(unaff_EBP + -0x24);
              *piVar2 = *piVar2 + -1;
            } while (*piVar2 != 0);
          }
          uVar10 = uVar10 - uVar8;
          *(int *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + -0x28) + uVar8 * 2;
          iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x1c))
                            (*(undefined4 *)(unaff_EBP + -0x1c),unaff_EBP + -0xc24,uVar8 * 2,
                             unaff_EBP + -0x20);
          **(int **)(unaff_EBP + 0x14) = **(int **)(unaff_EBP + 0x14) + *(int *)(unaff_EBP + -0x20);
        } while (iVar4 == 0);
      }
      if (iVar4 == 0) {
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        FUN_10006d09();
      }
      else {
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        *(int *)(unaff_EBP + -0x10) = iVar4;
        FUN_10006d09();
      }
      goto LAB_10006d88;
    }
    if (iVar11 == 8) {
      iVar11 = *(int *)(unaff_EBP + 0xc);
      iVar9 = 0;
      iVar6 = *(int *)(unaff_EBP + 0x10);
      while (iVar6 != 0) {
        uVar10 = 0x400;
        if (*(uint *)(unaff_EBP + 0x10) < 0x400) {
          uVar10 = *(uint *)(unaff_EBP + 0x10);
        }
        uVar8 = 0;
        if (uVar10 != 0) {
          do {
            pcVar1 = (char *)(iVar11 + uVar8);
            uVar8 = uVar8 + 1;
            *(char *)(unaff_EBP + -0x425 + uVar8) = *pcVar1 + -0x80;
          } while (uVar8 < uVar10);
        }
        iVar11 = iVar11 + uVar10;
        piVar2 = *(int **)(iVar4 + 0xc);
        *(int *)(unaff_EBP + 0x10) = *(int *)(unaff_EBP + 0x10) - uVar10;
        iVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,unaff_EBP + -0x424,uVar10,unaff_EBP + -0x14);
        if (iVar6 != 0) goto LAB_10006d85;
        iVar9 = iVar9 + *(int *)(unaff_EBP + -0x14);
        iVar6 = *(int *)(unaff_EBP + 0x10);
      }
      **(int **)(unaff_EBP + 0x14) = iVar9;
      goto LAB_10006d88;
    }
  }
  iVar6 = (**(code **)(*piVar2 + 0x1c))
                    (piVar2,*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10),
                     *(undefined4 *)(unaff_EBP + 0x14));
  if (iVar6 != 0) {
LAB_10006d85:
    *(int *)(unaff_EBP + -0x10) = iVar6;
  }
LAB_10006d88:
  uVar3 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_10006cff @ 10006cff ==== 
 * signature: undefined __cdecl FUN_10006cff(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10006cff-10006d08
 */

void __cdecl
FUN_10006cff(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10006d09 @ 10006d09 ==== 
 * signature: undefined __stdcall FUN_10006d09(void)
 * body: 10006d09-10006d10
 */

void FUN_10006d09(void)

{
  int unaff_EBP;
  
  FUN_10003a65((undefined4 *)(unaff_EBP + -0x1c));
  return;
}



/* ==== FUN_10006d9e @ 10006d9e ==== 
 * signature: int __stdcall FUN_10006d9e(int param_1, int * param_2)
 * body: 10006d9e-10006df6
 */

int FUN_10006d9e(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else if ((*(byte *)(param_1 + 0x1c) & 2) == 0) {
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,&local_8);
    if (iVar3 == 0) {
      *param_2 = local_8 - *(int *)(param_1 + 0x14);
      iVar3 = 0;
    }
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_2);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_10006df7 @ 10006df7 ==== 
 * signature: int __stdcall FUN_10006df7(int param_1, int param_2)
 * body: 10006df7-10006e31
 */

int FUN_10006df7(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else {
    if ((*(byte *)(param_1 + 0x1c) & 2) == 0) {
      param_2 = *(int *)(param_1 + 0x14) + param_2;
    }
    iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_2);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_10006e32 @ 10006e32 ==== 
 * signature: int __stdcall FUN_10006e32(int param_1, undefined4 * param_2)
 * body: 10006e32-10006e6f
 */

int FUN_10006e32(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else if ((*(byte *)(param_1 + 0x1c) & 2) == 0) {
    *param_2 = *(undefined4 *)(param_1 + 0x18);
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,param_2);
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_10006e70 @ 10006e70 ==== 
 * signature: int __stdcall FUN_10006e70(int param_1)
 * body: 10006e70-10006e96
 */

int FUN_10006e70(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_10006e97 @ 10006e97 ==== 
 * signature: int __stdcall FUN_10006e97(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10006e97-10006ec5
 */

int FUN_10006e97(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,param_2,param_3);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_10006ec6 @ 10006ec6 ==== 
 * signature: int __stdcall FUN_10006ec6(int param_1, int * param_2)
 * body: 10006ec6-10006f79
 */

int FUN_10006ec6(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  double local_1c;
  uint local_14;
  undefined4 uStack_10;
  uint local_c;
  int *local_8;
  
  *param_2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017488,&DAT_10017548,&local_8);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*local_8 + 0xc))(local_8,param_2);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x20))(*(int **)(param_1 + 0xc),&local_c);
      if (iVar2 == 0) {
        local_14 = local_c / *(uint *)(*(int *)(param_1 + 4) + 0x48);
        uStack_10 = 0;
        local_1c = (double)local_14;
        iVar2 = (**(code **)(*(int *)*param_2 + 0x18))
                          ((int *)*param_2,10,&local_1c,8,s_Anchor_TimeStart_1001923c);
        iVar3 = 0;
        if (iVar2 == 0) goto LAB_10006f5e;
      }
    }
  }
  piVar1 = (int *)*param_2;
  iVar3 = iVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
LAB_10006f5e:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}



/* ==== FUN_10006f7a @ 10006f7a ==== 
 * signature: undefined4 __stdcall FUN_10006f7a(int param_1, int * param_2)
 * body: 10006f7a-10006ff0
 */

undefined4 FUN_10006f7a(int param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined1 local_14 [12];
  int local_8;
  
  pcVar1 = *(code **)(*param_2 + 0x14);
  iVar2 = (*pcVar1)(param_2,10,local_14,8,s_Anchor_TimeStart_1001923c);
  if (iVar2 == 0) {
    lVar4 = __ftol();
    local_8 = (int)lVar4;
  }
  else {
    iVar2 = (*pcVar1)(param_2,3,&local_8,4,s_Anchor_FrameStart_10019250);
    if (iVar2 != 0) {
      return 0x80040001;
    }
  }
  uVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x24))
                    (*(int **)(param_1 + 0xc),
                     *(int *)(*(int *)(param_1 + 4) + 0x68) * local_8 + *(int *)(param_1 + 0x14));
  return uVar3;
}



/* ==== FUN_10006ff1 @ 10006ff1 ==== 
 * signature: undefined4 __stdcall FUN_10006ff1(undefined4 param_1, undefined4 * param_2)
 * body: 10006ff1-10006fff
 */

undefined4 FUN_10006ff1(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0x10000;
  return 0;
}



/* ==== FUN_10007000 @ 10007000 ==== 
 * signature: undefined __stdcall FUN_10007000(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10007000-10007016
 */

void FUN_10007000(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10007017 @ 10007017 ==== 
 * signature: undefined __stdcall FUN_10007017(int param_1)
 * body: 10007017-1000702f
 */

void FUN_10007017(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10007030 @ 10007030 ==== 
 * signature: int __stdcall FUN_10007030(undefined4 * param_1)
 * body: 10007030-10007070
 */

int FUN_10007030(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10007114(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10007071 @ 10007071 ==== 
 * signature: int __stdcall FUN_10007071(int * param_1, undefined4 * param_2)
 * body: 10007071-100070ed
 */

int FUN_10007071(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0x14,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_100070ee(this,&local_8);
      goto LAB_100070c2;
    }
  }
  piVar2 = (int *)0x0;
LAB_100070c2:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_100070ee @ 100070ee ==== 
 * signature: undefined4 * __thiscall FUN_100070ee(void * this, int * param_1)
 * body: 100070ee-10007113
 */

undefined4 * __thiscall FUN_100070ee(void *this,int *param_1)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_100177c0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(int *)((int)this + 0x10) = 0;
  iVar1 = FUN_10007246((int)this,(int *)((int)this + 0x10));
  *param_1 = iVar1;
  return this;
}



/* ==== FUN_10007114 @ 10007114 ==== 
 * signature: undefined __fastcall FUN_10007114(undefined4 * param_1)
 * body: 10007114-10007138
 */

void __fastcall FUN_10007114(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_100177c0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_10007139 @ 10007139 ==== 
 * signature: undefined4 __stdcall FUN_10007139(undefined4 param_1, undefined4 * param_2)
 * body: 10007139-10007147
 */

undefined4 FUN_10007139(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 1;
  return 0;
}



/* ==== FUN_10007148 @ 10007148 ==== 
 * signature: undefined4 __stdcall FUN_10007148(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 10007148-1000716a
 */

undefined4 FUN_10007148(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == 0) {
    *param_3 = 0xd28c804;
    param_3[1] = 0x11d01ad0;
    param_3[2] = 0x50029a4;
    param_3[3] = 0x1058e802;
  }
  else {
    uVar1 = 0x80040001;
  }
  return uVar1;
}



/* ==== FUN_1000716b @ 1000716b ==== 
 * signature: int __stdcall FUN_1000716b(int param_1, int * param_2)
 * body: 1000716b-10007205
 */

int FUN_1000716b(int param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int local_1c [4];
  int local_c;
  int local_8;
  
  local_8 = 0;
  bVar2 = false;
  if (param_2 == (int *)0x0) {
    local_8 = -0x7ffbffff;
    iVar3 = local_8;
  }
  else {
    iVar3 = (**(code **)(*param_2 + 0xc))(param_2,&local_c);
    if (iVar3 == 0) {
      iVar3 = 0;
      do {
        if (local_c <= iVar3) break;
        iVar4 = (**(code **)(*param_2 + 0x10))(param_2,iVar3,local_1c);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar4 = FUN_1000260d(local_1c,&DAT_100173f8);
        if (iVar4 != 0) {
          bVar2 = true;
        }
        iVar3 = iVar3 + 1;
      } while (!bVar2);
      if (bVar2) {
        piVar1 = *(int **)(param_1 + 0xc);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
        }
        *(int **)(param_1 + 0xc) = param_2;
        (**(code **)(*param_2 + 4))(param_2);
        iVar3 = local_8;
      }
      else {
        local_8 = -0x7ffbed3d;
        iVar3 = local_8;
      }
    }
  }
  local_8 = iVar3;
  return local_8;
}



/* ==== FUN_10007206 @ 10007206 ==== 
 * signature: undefined4 __stdcall FUN_10007206(int param_1, int * param_2)
 * body: 10007206-1000722a
 */

undefined4 FUN_10007206(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)(param_1 + 0x10) = param_2;
  (**(code **)(*param_2 + 4))(param_2);
  return 0;
}



/* ==== FUN_1000722b @ 1000722b ==== 
 * signature: undefined4 __stdcall FUN_1000722b(int param_1, undefined4 * param_2)
 * body: 1000722b-10007245
 */

undefined4 FUN_1000722b(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x10);
  (**(code **)(**(int **)(param_1 + 0x10) + 4))(*(int **)(param_1 + 0x10));
  return 0;
}



/* ==== FUN_10007246 @ 10007246 ==== 
 * signature: int __stdcall FUN_10007246(int param_1, int * param_2)
 * body: 10007246-100072b7
 */

int FUN_10007246(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_8;
  
  local_8 = (int *)0x0;
  *param_2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017488,&DAT_10017548,&local_8);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*local_8 + 0xc))(local_8,param_2);
    iVar3 = 0;
    if (iVar2 == 0) goto LAB_1000729c;
  }
  piVar1 = (int *)*param_2;
  iVar3 = iVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
LAB_1000729c:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}



/* ==== FUN_100072b8 @ 100072b8 ==== 
 * signature: undefined4 __stdcall FUN_100072b8(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 100072b8-100072c6
 */

undefined4 FUN_100072b8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  return 0;
}



/* ==== FUN_100072c7 @ 100072c7 ==== 
 * signature: undefined4 __stdcall FUN_100072c7(int param_1, undefined4 * param_2)
 * body: 100072c7-100072e5
 */

undefined4 FUN_100072c7(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar1 = 0x80040001;
  }
  else {
    *param_2 = 0xffffffff;
  }
  return uVar1;
}



/* ==== FUN_100072e6 @ 100072e6 ==== 
 * signature: int __stdcall FUN_100072e6(int * param_1, undefined4 param_2)
 * body: 100072e6-10007367
 */

int FUN_100072e6(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  iVar1 = (**(code **)(**(int **)(param_1[1] + 8) + 0xc))
                    (*(int **)(param_1[1] + 8),&DAT_10017488,&DAT_10017528,&local_8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_8 + 0x28))(local_8,param_2,&local_c);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*param_1 + 0x30))(param_1,local_c);
      iVar2 = 0;
      if (iVar1 == 0) goto LAB_1000733c;
    }
  }
  iVar2 = iVar1;
LAB_1000733c:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}



/* ==== FUN_10007368 @ 10007368 ==== 
 * signature: int __stdcall FUN_10007368(undefined4 * param_1, int * param_2)
 * body: 10007368-100073ef
 */

int FUN_10007368(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar1 = (**(code **)*param_1)(param_1,&DAT_100173f8,&local_8);
  if ((iVar1 == 0) &&
     (((iVar2 = (**(code **)(*local_8 + 0xc))(local_8,param_2), iVar2 != 0 ||
       (iVar2 = (**(code **)(*param_2 + 0xc))(param_2,2,0), iVar2 != 0)) ||
      (iVar2 = (**(code **)(*(int *)param_1[3] + 0x38))((int *)param_1[3],local_8,&DAT_100173f8),
      iVar1 = 0, iVar2 != 0)))) {
    iVar1 = iVar2;
  }
  iVar2 = *param_2;
  (**(code **)(iVar2 + 0x2c))(param_2);
  (**(code **)(iVar2 + 0x10))(param_2);
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar1;
}



/* ==== FUN_100073f0 @ 100073f0 ==== 
 * signature: undefined __stdcall FUN_100073f0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100073f0-10007406
 */

void FUN_100073f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10007407 @ 10007407 ==== 
 * signature: undefined __stdcall FUN_10007407(int param_1)
 * body: 10007407-1000741f
 */

void FUN_10007407(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10007420 @ 10007420 ==== 
 * signature: int __stdcall FUN_10007420(undefined4 * param_1)
 * body: 10007420-10007460
 */

int FUN_10007420(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100074fd(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10007461 @ 10007461 ==== 
 * signature: int __stdcall FUN_10007461(int * param_1, undefined4 * param_2)
 * body: 10007461-100074dd
 */

int FUN_10007461(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0x1c,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_100074de(this,&local_8);
      goto LAB_100074b2;
    }
  }
  piVar2 = (int *)0x0;
LAB_100074b2:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_100074de @ 100074de ==== 
 * signature: undefined4 * __thiscall FUN_100074de(void * this, undefined4 * param_1)
 * body: 100074de-100074fc
 */

undefined4 * __thiscall FUN_100074de(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_100177f8;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x18) = 0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_100074fd @ 100074fd ==== 
 * signature: undefined __fastcall FUN_100074fd(undefined4 * param_1)
 * body: 100074fd-10007571
 */

void __fastcall FUN_100074fd(undefined4 *param_1)

{
  int *piVar1;
  int *local_8;
  
  *param_1 = &PTR_FUN_100177f8;
  piVar1 = param_1 + 4;
  local_8 = (int *)0x0;
  if (*piVar1 != 0) {
    (**(code **)**(undefined4 **)(param_1[1] + 8))
              (*(undefined4 **)(param_1[1] + 8),&DAT_100171c8,&local_8);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 0x24))(local_8,*piVar1);
      (**(code **)(*local_8 + 0x14))(local_8,*piVar1);
    }
    *piVar1 = 0;
    (**(code **)(*local_8 + 8))(local_8);
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_10007572 @ 10007572 ==== 
 * signature: undefined4 __stdcall FUN_10007572(undefined4 param_1, int * param_2)
 * body: 10007572-10007598
 */

undefined4 FUN_10007572(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int unaff_retaddr;
  
  (**(code **)(*param_2 + 4))(param_2);
  piVar1 = *(int **)(unaff_retaddr + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)(unaff_retaddr + 0xc) = param_2;
  return 0;
}



/* ==== FUN_10007599 @ 10007599 ==== 
 * signature: undefined4 __stdcall FUN_10007599(void)
 * body: 10007599-1000759d
 */

undefined4 FUN_10007599(void)

{
  return 0;
}



/* ==== FUN_1000759e @ 1000759e ==== 
 * signature: undefined4 __stdcall FUN_1000759e(int param_1)
 * body: 1000759e-1000763b
 */

undefined4 FUN_1000759e(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_stack_0000001c;
  int *in_stack_00000020;
  int in_stack_00000024;
  int *in_stack_00000028;
  int local_8;
  
  iVar2 = 0;
  piVar3 = in_stack_00000020;
  if (0 < in_stack_0000001c) {
    do {
      iVar1 = FUN_1000260d(piVar3,&DAT_10017158);
      if (iVar1 != 0) {
        piVar3 = in_stack_00000020 + iVar2 * 4;
        *in_stack_00000020 = *piVar3;
        in_stack_00000020[1] = piVar3[1];
        in_stack_00000020[2] = piVar3[2];
        in_stack_00000020[3] = piVar3[3];
        break;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 4;
    } while (iVar2 < in_stack_0000001c);
  }
  local_8 = 0;
  piVar3 = in_stack_00000028;
  if (0 < in_stack_00000024) {
    do {
      iVar2 = FUN_1000260d(piVar3,&DAT_10017478);
      if (iVar2 != 0) {
        *in_stack_00000028 = 0;
        in_stack_00000028[1] = 0;
        in_stack_00000028[2] = 0;
        in_stack_00000028[3] = 0;
        *(undefined1 *)(param_1 + 0x18) = 1;
        return 0;
      }
      iVar2 = FUN_1000260d(piVar3,&DAT_10017158);
      if (iVar2 == 0) {
        *in_stack_00000028 = *piVar3;
        in_stack_00000028[1] = piVar3[1];
        in_stack_00000028[2] = piVar3[2];
        in_stack_00000028[3] = piVar3[3];
      }
      local_8 = local_8 + 1;
      piVar3 = piVar3 + 4;
    } while (local_8 < in_stack_00000024);
  }
  return 0;
}



/* ==== FUN_1000763c @ 1000763c ==== 
 * signature: undefined4 __stdcall FUN_1000763c(void)
 * body: 1000763c-10008547
 */

undefined4 FUN_1000763c(void)

{
  undefined1 *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  size_t sVar7;
  undefined1 uVar9;
  uint uVar8;
  int unaff_EBP;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000d53c();
  piVar3 = *(int **)(*(int *)(unaff_EBP + 8) + 0xc);
  *(undefined4 *)(unaff_EBP + -0x38) = 0;
  *(undefined4 *)(unaff_EBP + -0x3c) = 0;
  (**(code **)(*piVar3 + 4))(piVar3);
  *(int **)(unaff_EBP + -0x174) = piVar3;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  uVar4 = *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + 0x44);
  cVar2 = *(char *)(*(int *)(unaff_EBP + 8) + 0x18);
  *(undefined1 *)(unaff_EBP + -0x170) = 1;
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x14) = uVar4;
  if (cVar2 == '\0') {
    uVar8 = 0x41494646;
    iVar10 = 0x1e;
  }
  else {
    uVar8 = 0x41494643;
    iVar10 = DAT_1001927c + 0x2e;
  }
  iVar5 = FUN_1000260d((int *)(*(int *)(unaff_EBP + 0xc) + 0x34),&DAT_10017158);
  iVar12 = *(int *)(unaff_EBP + 0xc);
  if (iVar5 == 0) {
    iVar12 = *(int *)(iVar12 + 0x20) - *(int *)(iVar12 + 8);
  }
  else {
    iVar12 = *(int *)(iVar12 + 4);
  }
  *(int *)(unaff_EBP + -0x40) = iVar12;
  *(int *)(unaff_EBP + -0x40) = *(int *)(unaff_EBP + -0x40) + 8;
  uVar11 = iVar10 + 8 + *(int *)(unaff_EBP + -0x40);
  if ((*(int *)(*(int *)(unaff_EBP + 0xc) + 0x10) != 0) ||
     (*(int *)(*(int *)(unaff_EBP + 0xc) + 0x18) != 0)) {
    uVar11 = uVar11 + 0x1c;
    iVar10 = *(int *)(*(int *)(unaff_EBP + 8) + 4);
    *(undefined4 *)(unaff_EBP + -0x3c) = 0x14;
    piVar3 = (int *)(iVar10 + 0x188);
    *piVar3 = *piVar3 + 0x20;
  }
  iVar10 = *(int *)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x188);
  if (iVar10 != 0) {
    uVar11 = iVar10 + 10 + uVar11;
  }
  *(undefined4 *)(unaff_EBP + -0xa0) = 0x464f524d;
  if (*(char *)(unaff_EBP + -0x170) != '\0') {
    *(undefined4 *)(unaff_EBP + -0xa0) = 0x4d524f46;
  }
  iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                     (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0xa0,4,unaff_EBP + -0xb4);
  if (iVar10 == 0) {
    *(uint *)(unaff_EBP + -0x9c) = uVar11;
    if (*(char *)(unaff_EBP + -0x170) != '\0') {
      *(uint *)(unaff_EBP + -0x9c) =
           (uVar11 & 0xff00 | uVar11 << 0x10) << 8 | (uVar11 & 0xff0000 | uVar11 >> 0x10) >> 8;
    }
    iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                       (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x9c,4,unaff_EBP + -0xb8);
    if (iVar10 == 0) {
      *(uint *)(unaff_EBP + -0x98) = uVar8;
      if (*(char *)(unaff_EBP + -0x170) != '\0') {
        *(uint *)(unaff_EBP + -0x98) =
             (uVar8 & 0xff00 | uVar8 << 0x10) << 8 | (uVar8 & 0xff0000 | uVar8 >> 0x10) >> 8;
      }
      iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                         (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x98,4,unaff_EBP + -0xbc)
      ;
      if (iVar10 == 0) {
        if (uVar8 == 0x41494643) {
          *(undefined4 *)(unaff_EBP + -0x94) = 0x46564552;
          if (*(char *)(unaff_EBP + -0x170) != '\0') {
            *(undefined4 *)(unaff_EBP + -0x94) = 0x52455646;
          }
          iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                             (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x94,4,
                              unaff_EBP + -0xc0);
          if (iVar10 == 0) {
            *(undefined4 *)(unaff_EBP + -0x90) = 4;
            if (*(char *)(unaff_EBP + -0x170) != '\0') {
              *(undefined4 *)(unaff_EBP + -0x90) = 0x4000000;
            }
            iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                               (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x90,4,
                                unaff_EBP + -0xc4);
            if (iVar10 == 0) {
              *(undefined4 *)(unaff_EBP + -0x8c) = 0xa2805140;
              if (*(char *)(unaff_EBP + -0x170) != '\0') {
                *(undefined4 *)(unaff_EBP + -0x8c) = 0x405180a2;
              }
              iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                 (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x8c,4,
                                  unaff_EBP + -200);
              if (iVar10 == 0) goto LAB_100078f0;
            }
          }
        }
        else {
LAB_100078f0:
          uVar11 = 0x12;
          if (uVar8 == 0x41494643) {
            uVar11 = (DAT_1001927c & 1) + 0x16 + DAT_1001927c;
          }
          iVar12 = *(int *)(unaff_EBP + 0xc);
          iVar10 = *(int *)(iVar12 + 0x2c);
          uVar4 = *(undefined4 *)(iVar12 + 0x28);
          *(short *)(unaff_EBP + -0x1b4) = (short)*(undefined4 *)(iVar12 + 0x4c);
          *(undefined4 *)(unaff_EBP + -0x1b0) = uVar4;
          *(double *)(unaff_EBP + -0x17c) = (double)iVar10;
          *(short *)(unaff_EBP + -0x1ac) = (short)*(undefined4 *)(iVar12 + 0x44);
          *(float10 *)(unaff_EBP + -0x1a0) = (float10)*(double *)(unaff_EBP + -0x17c);
          FID_conflict__memcpy((void *)(unaff_EBP + -0x1aa),(void *)(unaff_EBP + -0x1a0),10);
          *(undefined4 *)(unaff_EBP + -0x88) = 0x434f4d4d;
          if (*(char *)(unaff_EBP + -0x170) != '\0') {
            *(undefined4 *)(unaff_EBP + -0x88) = 0x4d4d4f43;
          }
          iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                             (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x88,4,
                              unaff_EBP + -0xcc);
          if (iVar10 == 0) {
            *(uint *)(unaff_EBP + -0x84) = uVar11;
            if (*(char *)(unaff_EBP + -0x170) != '\0') {
              *(uint *)(unaff_EBP + -0x84) =
                   (uVar11 & 0xff00 | uVar11 << 0x10) << 8 |
                   (uVar11 & 0xff0000 | uVar11 >> 0x10) >> 8;
            }
            iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                               (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x84,4,
                                unaff_EBP + -0xd0);
            if (iVar10 == 0) {
              *(undefined2 *)(unaff_EBP + -0x24) = *(undefined2 *)(unaff_EBP + -0x1b4);
              if (*(char *)(unaff_EBP + -0x170) != '\0') {
                *(ushort *)(unaff_EBP + -0x24) =
                     CONCAT11((char)*(undefined2 *)(unaff_EBP + -0x1b4),
                              *(undefined1 *)(unaff_EBP + -0x23));
              }
              iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                 (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x24,2,
                                  unaff_EBP + -0xd4);
              if (iVar10 == 0) {
                uVar11 = *(uint *)(unaff_EBP + -0x1b0);
                *(uint *)(unaff_EBP + -0x58) = uVar11;
                if (*(char *)(unaff_EBP + -0x170) != '\0') {
                  *(uint *)(unaff_EBP + -0x58) =
                       (uVar11 & 0xff00 | uVar11 << 0x10) << 8 |
                       (*(uint *)(unaff_EBP + -0x58) & 0xff0000 |
                       *(uint *)(unaff_EBP + -0x58) >> 0x10) >> 8;
                }
                iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                   (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x58,4,
                                    unaff_EBP + -0xd8);
                if (iVar10 == 0) {
                  *(undefined2 *)(unaff_EBP + -0x22) = *(undefined2 *)(unaff_EBP + -0x1ac);
                  if (*(char *)(unaff_EBP + -0x170) != '\0') {
                    *(ushort *)(unaff_EBP + -0x22) =
                         CONCAT11((char)*(undefined2 *)(unaff_EBP + -0x1ac),
                                  *(undefined1 *)(unaff_EBP + -0x21));
                  }
                  iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                     (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x22,2,
                                      unaff_EBP + -0xdc);
                  if (iVar10 == 0) {
                    *(undefined4 *)(unaff_EBP + -0x194) = *(undefined4 *)(unaff_EBP + -0x1aa);
                    *(undefined4 *)(unaff_EBP + -400) = *(undefined4 *)(unaff_EBP + -0x1a6);
                    *(undefined2 *)(unaff_EBP + -0x18c) = *(undefined2 *)(unaff_EBP + -0x1a2);
                    FID_conflict__memcpy
                              ((void *)(unaff_EBP + -0x188),(void *)(unaff_EBP + -0x194),10);
                    if (*(char *)(unaff_EBP + -0x170) != '\0') {
                      uVar11 = 0;
                      do {
                        puVar1 = (undefined1 *)(unaff_EBP + -0x188 + uVar11);
                        puVar6 = (undefined1 *)((unaff_EBP + -0x17f) - uVar11);
                        uVar9 = *puVar1;
                        uVar11 = uVar11 + 1;
                        *puVar1 = *puVar6;
                        *puVar6 = uVar9;
                      } while (uVar11 < 5);
                    }
                    iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                       (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x188,10,
                                        unaff_EBP + -0xe0);
                    if (iVar10 == 0) {
                      if (uVar8 != 0x41494643) goto LAB_10007c52;
                      *(undefined4 *)(unaff_EBP + -0x80) = 0x696d6134;
                      if (*(char *)(unaff_EBP + -0x170) != '\0') {
                        *(undefined4 *)(unaff_EBP + -0x80) = 0x34616d69;
                      }
                      iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                         (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x80,4,
                                          unaff_EBP + -0xe4);
                      if (iVar10 == 0) {
                        *(undefined1 *)(unaff_EBP + -0x18) = (undefined1)DAT_1001927c;
                        iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                           (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x18,1,
                                            unaff_EBP + -0xe8);
                        if (iVar10 == 0) {
                          iVar12 = 0;
                          if (DAT_1001927c != 1 && -1 < (int)(DAT_1001927c - 1)) {
                            do {
                              *(char *)(unaff_EBP + -0x17) = s_IMA_16_bit_4_to_1_10019268[iVar12];
                              iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                                 (*(undefined4 *)(unaff_EBP + -0x174),
                                                  unaff_EBP + -0x17,1,unaff_EBP + -0xec);
                              if (iVar10 != 0) goto LAB_10008523;
                              iVar12 = iVar12 + 1;
                            } while (iVar12 < (int)(DAT_1001927c - 1));
                          }
                          if ((DAT_1001927c & 1) != 0) {
                            *(undefined1 *)(unaff_EBP + -0x16) = 0;
                            iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                               (*(undefined4 *)(unaff_EBP + -0x174),
                                                unaff_EBP + -0x16,1,unaff_EBP + -0xf0);
                            if (iVar10 != 0) goto LAB_10008523;
                          }
LAB_10007c52:
                          if (*(int *)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x188) == 0) {
LAB_1000843f:
                            *(undefined4 *)(unaff_EBP + -0x70) = 0x53534e44;
                            if (*(char *)(unaff_EBP + -0x170) != '\0') {
                              *(undefined4 *)(unaff_EBP + -0x70) = 0x444e5353;
                            }
                            iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                               (*(undefined4 *)(unaff_EBP + -0x174),
                                                unaff_EBP + -0x70,4,unaff_EBP + -0x160);
                            if (iVar10 == 0) {
                              uVar8 = *(uint *)(unaff_EBP + -0x40);
                              *(uint *)(unaff_EBP + -0x6c) = uVar8;
                              if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                *(uint *)(unaff_EBP + -0x6c) =
                                     (uVar8 & 0xff00 | uVar8 << 0x10) << 8 |
                                     (*(uint *)(unaff_EBP + -0x40) & 0xff0000 |
                                     *(uint *)(unaff_EBP + -0x40) >> 0x10) >> 8;
                              }
                              iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                                 (*(undefined4 *)(unaff_EBP + -0x174),
                                                  unaff_EBP + -0x6c,4,unaff_EBP + -0x164);
                              if (iVar10 == 0) {
                                *(undefined4 *)(unaff_EBP + -0x68) = 0;
                                iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                                   (*(undefined4 *)(unaff_EBP + -0x174),
                                                    unaff_EBP + -0x68,4,unaff_EBP + -0x168);
                                if (iVar10 == 0) {
                                  *(undefined4 *)(unaff_EBP + -100) = 0;
                                  iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                                     (*(undefined4 *)(unaff_EBP + -0x174),
                                                      unaff_EBP + -100,4,unaff_EBP + -0x16c);
                                  if (iVar10 == 0) goto LAB_10008526;
                                }
                              }
                            }
                          }
                          else {
                            *(undefined4 *)(unaff_EBP + -0x7c) = 0x4d41524b;
                            if (*(char *)(unaff_EBP + -0x170) != '\0') {
                              *(undefined4 *)(unaff_EBP + -0x7c) = 0x4b52414d;
                            }
                            iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                               (*(undefined4 *)(unaff_EBP + -0x174),
                                                unaff_EBP + -0x7c,4,unaff_EBP + -0xf4);
                            if (iVar10 == 0) {
                              uVar8 = *(int *)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x188) + 2;
                              *(uint *)(unaff_EBP + -0x54) = uVar8;
                              if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                *(uint *)(unaff_EBP + -0x54) =
                                     (uVar8 >> 0x10 | uVar8 & 0xff0000) >> 8 |
                                     (*(int *)(unaff_EBP + -0x54) << 0x10 |
                                     *(uint *)(unaff_EBP + -0x54) & 0xff00) << 8;
                              }
                              iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                                 (*(undefined4 *)(unaff_EBP + -0x174),
                                                  unaff_EBP + -0x54,4,unaff_EBP + -0xf8);
                              if (iVar10 == 0) {
                                piVar3 = *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x18c);
                                if (piVar3 == (int *)0x0) {
                                  *(undefined4 *)(unaff_EBP + -0x4c) = 0;
                                }
                                else {
                                  iVar10 = (**(code **)(*piVar3 + 0x20))(piVar3,unaff_EBP + -0x4c);
                                  if (iVar10 != 0) goto LAB_10008523;
                                }
                                if (*(int *)(unaff_EBP + -0x3c) != 0) {
                                  *(int *)(unaff_EBP + -0x4c) = *(int *)(unaff_EBP + -0x4c) + 2;
                                }
                                *(short *)(unaff_EBP + -0x20) =
                                     (short)*(undefined4 *)(unaff_EBP + -0x4c);
                                if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                  *(short *)(unaff_EBP + -0x20) =
                                       (short)CONCAT31((int3)*(undefined4 *)(unaff_EBP + -0x4c),
                                                       *(undefined1 *)(unaff_EBP + -0x1f));
                                }
                                iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                                   (*(undefined4 *)(unaff_EBP + -0x174),
                                                    unaff_EBP + -0x20,2,unaff_EBP + -0xfc);
                                if (iVar10 == 0) {
                                  if (*(int *)(unaff_EBP + -0x3c) != 0) {
                                    *(int *)(unaff_EBP + -0x4c) = *(int *)(unaff_EBP + -0x4c) + -2;
                                  }
                                  uVar8 = 0;
                                  if (*(int *)(unaff_EBP + -0x4c) != 0) {
                                    do {
                                      piVar3 = *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) +
                                                        0x18c);
                                      iVar10 = (**(code **)(*piVar3 + 0x24))
                                                         (piVar3,uVar8,unaff_EBP + -0xa8,0,
                                                          unaff_EBP + -0xac);
                                      if ((((iVar10 != 0) ||
                                           (piVar3 = *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4)
                                                              + 0x18c),
                                           iVar10 = (**(code **)(*piVar3 + 0x14))
                                                              (piVar3,*(undefined4 *)
                                                                       (unaff_EBP + -0xa8),
                                                               unaff_EBP + -0x60,4,
                                                               *(undefined4 *)(unaff_EBP + -0xac)),
                                           iVar10 != 0)) ||
                                          (iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x60) +
                                                                0x14))(*(undefined4 *)
                                                                        (unaff_EBP + -0x60),3,
                                                                       unaff_EBP + -0xa4,4,
                                                                       s_Anchor_FrameStart_10019250)
                                          , iVar10 != 0)) ||
                                         (iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x60) + 0x14
                                                               ))(*(undefined4 *)(unaff_EBP + -0x60)
                                                                  ,9,unaff_EBP + -0x2b4,0x100,
                                                                  s_Anchor_Label_100192c0),
                                         iVar10 != 0)) goto LAB_10008523;
                                      *(short *)(unaff_EBP + -0x1e) = (short)(uVar8 + 1);
                                      if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                        *(short *)(unaff_EBP + -0x1e) =
                                             (short)CONCAT31((int3)(uVar8 + 1),
                                                             *(undefined1 *)(unaff_EBP + -0x1d));
                                      }
                                      iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                                         (*(undefined4 *)(unaff_EBP + -0x174),
                                                          unaff_EBP + -0x1e,2,unaff_EBP + -0x100);
                                      if (iVar10 != 0) goto LAB_10008523;
                                      uVar11 = *(uint *)(unaff_EBP + -0xa4);
                                      *(uint *)(unaff_EBP + -0x50) = uVar11;
                                      if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                        *(uint *)(unaff_EBP + -0x50) =
                                             (uVar11 & 0xff00 | uVar11 << 0x10) << 8 |
                                             (*(uint *)(unaff_EBP + -0x50) & 0xff0000 |
                                             *(uint *)(unaff_EBP + -0x50) >> 0x10) >> 8;
                                      }
                                      iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                                         (*(undefined4 *)(unaff_EBP + -0x174),
                                                          unaff_EBP + -0x50,4,unaff_EBP + -0x104);
                                      if (iVar10 != 0) goto LAB_10008523;
                                      sVar7 = _strlen((char *)(unaff_EBP + -0x2b4));
                                      *(size_t *)(unaff_EBP + -0x5c) = sVar7;
                                      *(char *)(unaff_EBP + -0x15) = (char)sVar7;
                                      iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                                         (*(undefined4 *)(unaff_EBP + -0x174),
                                                          unaff_EBP + -0x15,1,unaff_EBP + -0x108);
                                      if (iVar10 != 0) goto LAB_10008523;
                                      if ((*(byte *)(unaff_EBP + -0x5c) & 1) == 0) {
                                        *(int *)(unaff_EBP + -0x5c) =
                                             *(int *)(unaff_EBP + -0x5c) + 1;
                                      }
                                      piVar3 = *(int **)(*(int *)(unaff_EBP + 8) + 0xc);
                                      iVar10 = (**(code **)(*piVar3 + 0x1c))
                                                         (piVar3,unaff_EBP + -0x2b4,
                                                          *(undefined4 *)(unaff_EBP + -0x5c),
                                                          unaff_EBP + -0x5c);
                                      if (iVar10 != 0) goto LAB_10008523;
                                      uVar8 = uVar8 + 1;
                                    } while (uVar8 < *(uint *)(unaff_EBP + -0x4c));
                                  }
                                  iVar10 = *(int *)(unaff_EBP + 8);
                                  *(undefined4 *)(*(int *)(iVar10 + 4) + 0x188) = 0;
                                  piVar3 = *(int **)(*(int *)(iVar10 + 4) + 0x18c);
                                  if (piVar3 != (int *)0x0) {
                                    (**(code **)(*piVar3 + 8))(piVar3);
                                    *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x18c) =
                                         0;
                                  }
                                  if (*(int *)(unaff_EBP + -0x3c) == 0) goto LAB_1000843f;
                                  iVar10 = uVar8 + 1;
                                  *(short *)(unaff_EBP + -0x1c) = (short)iVar10;
                                  if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                    *(ushort *)(unaff_EBP + -0x1c) =
                                         CONCAT11((char)iVar10,(char)((uint)iVar10 >> 8));
                                  }
                                  iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                                     (*(undefined4 *)(unaff_EBP + -0x174),
                                                      unaff_EBP + -0x1c,2,unaff_EBP + -0x10c);
                                  if (iVar10 == 0) {
                                    uVar11 = *(uint *)(*(int *)(unaff_EBP + 0xc) + 0x14);
                                    *(uint *)(unaff_EBP + -0x48) = uVar11;
                                    if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                      *(uint *)(unaff_EBP + -0x48) =
                                           (uVar11 & 0xff00 | uVar11 << 0x10) << 8 |
                                           (uVar11 & 0xff0000 | uVar11 >> 0x10) >> 8;
                                    }
                                    iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                                       (*(undefined4 *)(unaff_EBP + -0x174),
                                                        unaff_EBP + -0x48,4,unaff_EBP + -0x110);
                                    if (iVar10 == 0) {
                                      *(undefined1 *)(unaff_EBP + -0x14) = 8;
                                      iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                                         (*(undefined4 *)(unaff_EBP + -0x174),
                                                          unaff_EBP + -0x14,1,unaff_EBP + -0x114);
                                      if ((iVar10 == 0) &&
                                         (piVar3 = *(int **)(*(int *)(unaff_EBP + 8) + 0xc),
                                         iVar10 = (**(code **)(*piVar3 + 0x1c))
                                                            (piVar3,s_beg_loop_100192e0,9,0),
                                         iVar10 == 0)) {
                                        iVar12 = uVar8 + 2;
                                        *(short *)(unaff_EBP + -0x32) = (short)iVar12;
                                        uVar9 = (undefined1)((uint)iVar12 >> 8);
                                        if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                          *(ushort *)(unaff_EBP + -0x32) =
                                               CONCAT11((char)iVar12,uVar9);
                                        }
                                        iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c)
                                                 )(*(undefined4 *)(unaff_EBP + -0x174),
                                                   unaff_EBP + -0x32,2,unaff_EBP + -0x118);
                                        if (iVar10 == 0) {
                                          uVar11 = *(uint *)(*(int *)(unaff_EBP + 0xc) + 0x1c);
                                          *(uint *)(unaff_EBP + -0x44) = uVar11;
                                          if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                            *(uint *)(unaff_EBP + -0x44) =
                                                 (uVar11 & 0xff00 | uVar11 << 0x10) << 8 |
                                                 (uVar11 & 0xff0000 | uVar11 >> 0x10) >> 8;
                                          }
                                          iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) +
                                                               0x1c))(*(undefined4 *)
                                                                       (unaff_EBP + -0x174),
                                                                      unaff_EBP + -0x44,4,
                                                                      unaff_EBP + -0x11c);
                                          if (iVar10 == 0) {
                                            *(undefined1 *)(unaff_EBP + -0x13) = 8;
                                            iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) +
                                                                 0x1c))(*(undefined4 *)
                                                                         (unaff_EBP + -0x174),
                                                                        unaff_EBP + -0x13,1,
                                                                        unaff_EBP + -0x120);
                                            if ((iVar10 == 0) &&
                                               (piVar3 = *(int **)(*(int *)(unaff_EBP + 8) + 0xc),
                                               iVar10 = (**(code **)(*piVar3 + 0x1c))
                                                                  (piVar3,s_end_loop_100192d4,9,0),
                                               iVar10 == 0)) {
                                              *(undefined4 *)(unaff_EBP + -0x78) = 0x494e5354;
                                              if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                                *(undefined4 *)(unaff_EBP + -0x78) = 0x54534e49;
                                              }
                                              iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) +
                                                                   0x1c))(*(undefined4 *)
                                                                           (unaff_EBP + -0x174),
                                                                          unaff_EBP + -0x78,4,
                                                                          unaff_EBP + -0x124);
                                              if (iVar10 == 0) {
                                                uVar11 = *(uint *)(unaff_EBP + -0x3c);
                                                *(uint *)(unaff_EBP + -0x74) = uVar11;
                                                if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                                  *(uint *)(unaff_EBP + -0x74) =
                                                       (uVar11 & 0xff00 | uVar11 << 0x10) << 8 |
                                                       (*(uint *)(unaff_EBP + -0x3c) & 0xff0000 |
                                                       *(uint *)(unaff_EBP + -0x3c) >> 0x10) >> 8;
                                                }
                                                iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174)
                                                                     + 0x1c))
                                                                   (*(undefined4 *)
                                                                     (unaff_EBP + -0x174),
                                                                    unaff_EBP + -0x74,4,
                                                                    unaff_EBP + -0x128);
                                                if (iVar10 == 0) {
                                                  *(undefined1 *)(unaff_EBP + -0x12) = 0x3c;
                                                  iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                  -0x174) + 0x1c))
                                                                     (*(undefined4 *)
                                                                       (unaff_EBP + -0x174),
                                                                      unaff_EBP + -0x12,1,
                                                                      unaff_EBP + -300);
                                                  if (iVar10 == 0) {
                                                    *(undefined1 *)(unaff_EBP + -0x11) = 0;
                                                    iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                    -0x174) + 0x1c))
                                                                       (*(undefined4 *)
                                                                         (unaff_EBP + -0x174),
                                                                        unaff_EBP + -0x11,1,
                                                                        unaff_EBP + -0x130);
                                                    if (iVar10 == 0) {
                                                      *(undefined1 *)(unaff_EBP + -0x10) = 0;
                                                      iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                      -0x174) + 0x1c
                                                                           ))(*(undefined4 *)
                                                                               (unaff_EBP + -0x174),
                                                                              unaff_EBP + -0x10,1,
                                                                              unaff_EBP + -0x134);
                                                      if (iVar10 == 0) {
                                                        *(undefined1 *)(unaff_EBP + -0xf) = 0x7f;
                                                        iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                        -0x174) +
                                                                             0x1c))(*(undefined4 *)
                                                                                     (unaff_EBP +
                                                                                     -0x174),
                                                  unaff_EBP + -0xf,1,unaff_EBP + -0x138);
                                                  if (iVar10 == 0) {
                                                    *(undefined1 *)(unaff_EBP + -0xe) = 0;
                                                    iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                    -0x174) + 0x1c))
                                                                       (*(undefined4 *)
                                                                         (unaff_EBP + -0x174),
                                                                        unaff_EBP + -0xe,1,
                                                                        unaff_EBP + -0x13c);
                                                    if (iVar10 == 0) {
                                                      *(undefined1 *)(unaff_EBP + -0xd) = 0x7f;
                                                      iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                      -0x174) + 0x1c
                                                                           ))(*(undefined4 *)
                                                                               (unaff_EBP + -0x174),
                                                                              unaff_EBP + -0xd,1,
                                                                              unaff_EBP + -0x140);
                                                      if (iVar10 == 0) {
                                                        *(undefined2 *)(unaff_EBP + -0x30) = 0;
                                                        iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                        -0x174) +
                                                                             0x1c))(*(undefined4 *)
                                                                                     (unaff_EBP +
                                                                                     -0x174),
                                                  unaff_EBP + -0x30,2,unaff_EBP + -0x144);
                                                  if (iVar10 == 0) {
                                                    *(undefined2 *)(unaff_EBP + -0x2e) = 1;
                                                    if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                                      *(undefined2 *)(unaff_EBP + -0x2e) = 0x100;
                                                    }
                                                    iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                    -0x174) + 0x1c))
                                                                       (*(undefined4 *)
                                                                         (unaff_EBP + -0x174),
                                                                        unaff_EBP + -0x2e,2,
                                                                        unaff_EBP + -0x148);
                                                    if (iVar10 == 0) {
                                                      *(short *)(unaff_EBP + -0x1a) =
                                                           (short)(uVar8 + 1);
                                                      if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                                        *(short *)(unaff_EBP + -0x1a) =
                                                             (short)CONCAT31((int3)(uVar8 + 1),
                                                                             *(undefined1 *)
                                                                              (unaff_EBP + -0x19));
                                                      }
                                                      iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                      -0x174) + 0x1c
                                                                           ))(*(undefined4 *)
                                                                               (unaff_EBP + -0x174),
                                                                              unaff_EBP + -0x1a,2,
                                                                              unaff_EBP + -0x14c);
                                                      if (iVar10 == 0) {
                                                        *(short *)(unaff_EBP + -0x2c) =
                                                             (short)iVar12;
                                                        if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                                          *(ushort *)(unaff_EBP + -0x2c) =
                                                               CONCAT11((char)iVar12,uVar9);
                                                        }
                                                        iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                        -0x174) +
                                                                             0x1c))(*(undefined4 *)
                                                                                     (unaff_EBP +
                                                                                     -0x174),
                                                  unaff_EBP + -0x2c,2,unaff_EBP + -0x150);
                                                  if (iVar10 == 0) {
                                                    *(undefined2 *)(unaff_EBP + -0x2a) = 0;
                                                    iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                    -0x174) + 0x1c))
                                                                       (*(undefined4 *)
                                                                         (unaff_EBP + -0x174),
                                                                        unaff_EBP + -0x2a,2,
                                                                        unaff_EBP + -0x154);
                                                    if (iVar10 == 0) {
                                                      *(undefined2 *)(unaff_EBP + -0x28) = 0;
                                                      iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                      -0x174) + 0x1c
                                                                           ))(*(undefined4 *)
                                                                               (unaff_EBP + -0x174),
                                                                              unaff_EBP + -0x28,2,
                                                                              unaff_EBP + -0x158);
                                                      if (iVar10 == 0) {
                                                        *(undefined2 *)(unaff_EBP + -0x26) = 0;
                                                        iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                        -0x174) +
                                                                             0x1c))(*(undefined4 *)
                                                                                     (unaff_EBP +
                                                                                     -0x174),
                                                  unaff_EBP + -0x26,2,unaff_EBP + -0x15c);
                                                  if (iVar10 == 0) goto LAB_1000843f;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_10008523:
  *(int *)(unaff_EBP + -0x38) = iVar10;
LAB_10008526:
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10008552();
  uVar4 = *(undefined4 *)(unaff_EBP + -0x38);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar4;
}



/* ==== FUN_10008548 @ 10008548 ==== 
 * signature: undefined __cdecl FUN_10008548(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10008548-10008551
 */

void __cdecl
FUN_10008548(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10008552 @ 10008552 ==== 
 * signature: undefined __stdcall FUN_10008552(void)
 * body: 10008552-1000855c
 */

void FUN_10008552(void)

{
  int unaff_EBP;
  
  FUN_10003a65((undefined4 *)(unaff_EBP + -0x174));
  return;
}



/* ==== FUN_1000855d @ 1000855d ==== 
 * signature: int __stdcall FUN_1000855d(int param_1, int param_2, undefined4 * param_3, int * param_4)
 * body: 1000855d-10008631
 */

int FUN_1000855d(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *local_8;
  
  local_8 = (int *)0x0;
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)*puVar1)(puVar1,&DAT_100171c8,&local_8);
  if (iVar2 == 0) {
    piVar4 = (int *)(param_1 + 0x10);
    if ((*piVar4 != 0) && (iVar2 = (**(code **)(*local_8 + 0x18))(local_8,*piVar4), iVar2 < param_2)
       ) {
      (**(code **)(*local_8 + 0x24))(local_8,*piVar4);
      (**(code **)(*local_8 + 0x14))(local_8,*piVar4);
      *piVar4 = 0;
    }
    iVar2 = *piVar4;
    for (; (iVar2 == 0 && (0 < param_2)); param_2 = param_2 / 2) {
      iVar2 = (**(code **)(*local_8 + 0xc))(local_8,param_2);
      *piVar4 = iVar2;
      *param_4 = param_2;
      iVar2 = *piVar4;
    }
    if (*piVar4 == 0) {
      iVar2 = -0x7ffbfffe;
    }
    else {
      uVar3 = (**(code **)(*local_8 + 0x20))(local_8,*piVar4);
      *param_3 = uVar3;
      iVar2 = 0;
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}



/* ==== FUN_10008632 @ 10008632 ==== 
 * signature: undefined4 __stdcall FUN_10008632(void)
 * body: 10008632-10008732;10008745-100087cf
 */

undefined4 FUN_10008632(void)

{
  char *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 *puVar8;
  uint uVar9;
  int unaff_EBP;
  uint uVar10;
  undefined2 *puVar11;
  int iVar12;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000d53c();
  iVar4 = *(int *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  if (*(int *)(iVar4 + 0x14) == 0x10) {
    piVar2 = *(int **)(iVar4 + 0xc);
    (**(code **)(*piVar2 + 4))(piVar2);
    iVar4 = 0;
    *(int **)(unaff_EBP + -0x1c) = piVar2;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(undefined1 *)(unaff_EBP + -0x18) = 1;
    uVar10 = *(uint *)(unaff_EBP + 0x10) >> 1;
    if (*(char *)(unaff_EBP + -0x18) == '\0') {
      iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x1c))
                        (*(undefined4 *)(unaff_EBP + -0x1c),*(undefined4 *)(unaff_EBP + 0xc),
                         uVar10 * 2,unaff_EBP + -0x14);
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x14) = 0;
      puVar11 = *(undefined2 **)(unaff_EBP + 0xc);
      do {
        if (uVar10 == 0) break;
        uVar9 = 0x400;
        if (uVar10 < 0x400) {
          uVar9 = uVar10;
        }
        if (uVar9 != 0) {
          puVar8 = (undefined2 *)(unaff_EBP + -0xc24);
          *(uint *)(unaff_EBP + -0x24) = uVar9;
          puVar5 = puVar11;
          do {
            uVar7 = *puVar5;
            if (*(char *)(unaff_EBP + -0x18) != '\0') {
              *(undefined2 *)(unaff_EBP + -0x28) = 0;
              *(char *)(unaff_EBP + -0x28) = (char)((ushort)uVar7 >> 8);
              *(char *)(unaff_EBP + -0x27) = (char)uVar7;
              uVar7 = *(undefined2 *)(unaff_EBP + -0x28);
            }
            *puVar8 = uVar7;
            puVar5 = puVar5 + 1;
            puVar8 = puVar8 + 1;
            piVar2 = (int *)(unaff_EBP + -0x24);
            *piVar2 = *piVar2 + -1;
          } while (*piVar2 != 0);
        }
        uVar10 = uVar10 - uVar9;
        puVar11 = puVar11 + uVar9;
        iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x1c))
                          (*(undefined4 *)(unaff_EBP + -0x1c),unaff_EBP + -0xc24,uVar9 * 2,
                           unaff_EBP + -0x20);
        *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x20);
      } while (iVar4 == 0);
    }
    if (iVar4 == 0) {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_1000873d();
    }
    else {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      *(int *)(unaff_EBP + -0x10) = iVar4;
      FUN_1000873d();
    }
  }
  else if (*(int *)(iVar4 + 0x14) == 8) {
    iVar12 = *(int *)(unaff_EBP + 0xc);
    iVar6 = *(int *)(unaff_EBP + 0x10);
    while (0 < iVar6) {
      uVar10 = 0x400;
      if (*(uint *)(unaff_EBP + 0x10) < 0x400) {
        uVar10 = *(uint *)(unaff_EBP + 0x10);
      }
      uVar9 = 0;
      if (uVar10 != 0) {
        do {
          pcVar1 = (char *)(iVar12 + uVar9);
          uVar9 = uVar9 + 1;
          *(char *)(unaff_EBP + -0x425 + uVar9) = *pcVar1 + -0x80;
        } while (uVar9 < uVar10);
      }
      iVar12 = iVar12 + uVar10;
      piVar2 = *(int **)(iVar4 + 0xc);
      *(int *)(unaff_EBP + 0x10) = *(int *)(unaff_EBP + 0x10) - uVar10;
      iVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,unaff_EBP + -0x424,uVar10,unaff_EBP + -0x14);
      if (iVar6 != 0) goto LAB_100087b7;
      iVar6 = *(int *)(unaff_EBP + 0x10);
    }
  }
  else {
    iVar6 = (**(code **)(**(int **)(iVar4 + 0xc) + 0x1c))
                      (*(int **)(iVar4 + 0xc),*(undefined4 *)(unaff_EBP + 0xc),
                       *(undefined4 *)(unaff_EBP + 0x10),unaff_EBP + -0x14);
    if (iVar6 != 0) {
LAB_100087b7:
      *(int *)(unaff_EBP + -0x10) = iVar6;
    }
  }
  uVar3 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_10008733 @ 10008733 ==== 
 * signature: undefined __cdecl FUN_10008733(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10008733-1000873c
 */

void __cdecl
FUN_10008733(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000873d @ 1000873d ==== 
 * signature: undefined __stdcall FUN_1000873d(void)
 * body: 1000873d-10008744
 */

void FUN_1000873d(void)

{
  int unaff_EBP;
  
  FUN_10003a65((undefined4 *)(unaff_EBP + -0x1c));
  return;
}



/* ==== FUN_100087d0 @ 100087d0 ==== 
 * signature: undefined4 * __thiscall FUN_100087d0(void * this, undefined4 * param_1)
 * body: 100087d0-100087e4
 */

undefined4 * __thiscall FUN_100087d0(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10017820;
  *param_1 = 0;
  return this;
}



/* ==== FUN_100087e5 @ 100087e5 ==== 
 * signature: undefined __fastcall FUN_100087e5(undefined4 * param_1)
 * body: 100087e5-100087eb
 */

void __fastcall FUN_100087e5(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10017820;
  return;
}



/* ==== FUN_100087ec @ 100087ec ==== 
 * signature: undefined __stdcall FUN_100087ec(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100087ec-10008802
 */

void FUN_100087ec(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10008803 @ 10008803 ==== 
 * signature: undefined __stdcall FUN_10008803(int param_1)
 * body: 10008803-1000881b
 */

void FUN_10008803(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_1000881c @ 1000881c ==== 
 * signature: int __stdcall FUN_1000881c(undefined4 * param_1)
 * body: 1000881c-1000885c
 */

int FUN_1000881c(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100087e5(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000885d @ 1000885d ==== 
 * signature: int __stdcall FUN_1000885d(int * param_1, undefined4 * param_2)
 * body: 1000885d-100088d9
 */

int FUN_1000885d(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_100087d0(this,&local_8);
      goto LAB_100088ae;
    }
  }
  piVar2 = (int *)0x0;
LAB_100088ae:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_100088da @ 100088da ==== 
 * signature: undefined4 __stdcall FUN_100088da(void)
 * body: 100088da-100088de
 */

undefined4 FUN_100088da(void)

{
  return 0;
}



/* ==== FUN_100088df @ 100088df ==== 
 * signature: undefined4 __stdcall FUN_100088df(void)
 * body: 100088df-100088e3
 */

undefined4 FUN_100088df(void)

{
  return 0;
}



/* ==== FUN_100088e4 @ 100088e4 ==== 
 * signature: int __stdcall FUN_100088e4(int param_1)
 * body: 100088e4-10008987
 */

int FUN_100088e4(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *local_c;
  int *local_8;
  
  piVar3 = (int *)(param_1 + 4);
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  iVar2 = (**(code **)(**(int **)(*piVar3 + 8) + 0xc))
                    (*(int **)(*piVar3 + 8),&DAT_10017488,&DAT_10017548,&local_8);
  if ((iVar2 == 0) && (iVar2 = (**(code **)(*local_8 + 0xc))(local_8,&local_c), iVar2 == 0)) {
    piVar1 = *(int **)(*piVar3 + 0x18c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *(undefined4 *)(*piVar3 + 0x188) = 0;
    *(int **)(*piVar3 + 0x18c) = local_c;
    local_c = (int *)0x0;
    iVar2 = 0;
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}



/* ==== FUN_10008988 @ 10008988 ==== 
 * signature: int __stdcall FUN_10008988(int param_1, int * param_2)
 * body: 10008988-10008a51
 */

int FUN_10008988(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  char local_20 [20];
  int local_c;
  uint local_8;
  
  if (param_2 == (int *)0x0) {
    iVar1 = -0x7ffbffff;
  }
  else {
    piVar2 = (int *)(param_1 + 4);
    if (*(int *)(*piVar2 + 0x18c) == 0) {
      iVar1 = -0x7ffbed34;
    }
    else {
      iVar1 = (**(code **)(*param_2 + 0x28))(param_2,0,&local_8,s_Anchor_Label_100192c0);
      if ((iVar1 == 0) &&
         (iVar1 = (**(code **)(**(int **)(*piVar2 + 0x18c) + 0x20))
                            (*(int **)(*piVar2 + 0x18c),&local_c), iVar1 == 0)) {
        _sprintf(local_20,&DAT_100192ec,local_c + 1);
        iVar1 = (**(code **)(**(int **)(*piVar2 + 0x18c) + 0x18))
                          (*(int **)(*piVar2 + 0x18c),1,&param_2,4,local_20);
        if ((iVar1 == 0) &&
           (*(int *)(*piVar2 + 0x188) = *(int *)(*piVar2 + 0x188) + local_8 + 6, iVar1 = 0,
           (local_8 & 1) != 0)) {
          *(int *)(*piVar2 + 0x188) = *(int *)(*piVar2 + 0x188) + 1;
        }
      }
    }
  }
  return iVar1;
}



/* ==== FUN_10008a52 @ 10008a52 ==== 
 * signature: undefined4 __stdcall FUN_10008a52(void)
 * body: 10008a52-10008a56
 */

undefined4 FUN_10008a52(void)

{
  return 0;
}



/* ==== FUN_10008a57 @ 10008a57 ==== 
 * signature: undefined4 __stdcall FUN_10008a57(int param_1)
 * body: 10008a57-10008a89
 */

undefined4 FUN_10008a57(int param_1)

{
  _memset((void *)(param_1 + 0x18),0,0x164);
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  return 0;
}



/* ==== FUN_10008a8a @ 10008a8a ==== 
 * signature: undefined __stdcall FUN_10008a8a(void)
 * body: 10008a8a-10008a8c
 */

void FUN_10008a8a(void)

{
  return;
}



/* ==== FUN_10008a8d @ 10008a8d ==== 
 * signature: undefined4 * __thiscall FUN_10008a8d(void * this, undefined4 * param_1)
 * body: 10008a8d-10008aa1
 */

undefined4 * __thiscall FUN_10008a8d(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10017840;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10008aa2 @ 10008aa2 ==== 
 * signature: undefined __fastcall FUN_10008aa2(undefined4 * param_1)
 * body: 10008aa2-10008aa8
 */

void __fastcall FUN_10008aa2(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10017840;
  return;
}



/* ==== FUN_10008aa9 @ 10008aa9 ==== 
 * signature: undefined __stdcall FUN_10008aa9(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10008aa9-10008abf
 */

void FUN_10008aa9(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10008ac0 @ 10008ac0 ==== 
 * signature: undefined __stdcall FUN_10008ac0(int param_1)
 * body: 10008ac0-10008ad8
 */

void FUN_10008ac0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10008ad9 @ 10008ad9 ==== 
 * signature: int __stdcall FUN_10008ad9(undefined4 * param_1)
 * body: 10008ad9-10008b19
 */

int FUN_10008ad9(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10008aa2(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10008b1a @ 10008b1a ==== 
 * signature: int __stdcall FUN_10008b1a(int * param_1, undefined4 * param_2)
 * body: 10008b1a-10008b96
 */

int FUN_10008b1a(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10008a8d(this,&local_8);
      goto LAB_10008b6b;
    }
  }
  piVar2 = (int *)0x0;
LAB_10008b6b:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_10008b97 @ 10008b97 ==== 
 * signature: int __stdcall FUN_10008b97(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10008b97-10008d48
 */

int FUN_10008b97(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  code *local_10;
  int *local_c;
  undefined1 local_5;
  
  local_5 = 1;
  local_10 = *(code **)(*param_2 + 0x1c);
  iVar1 = (*local_10)(param_2,param_3,&DAT_10017598,&DAT_10017388,&local_c);
  if ((((iVar1 == 0) &&
       (iVar1 = (**(code **)(*local_c + 0x18))
                          (local_c,9,s_snd_Resource_Sound_1001931c,0,&DAT_10019234), iVar1 == 0)) &&
      (iVar1 = (**(code **)(*local_c + 0x18))
                         (local_c,9,s_kMoaCfFormat_snd_10019308,0,s_Format_10019220), iVar1 == 0))
     && (((iVar1 = (**(code **)(*local_c + 0x18))(local_c,9,&DAT_100191f8,0,s_FileCreator_10019200),
          iVar1 == 0 &&
          (iVar1 = (**(code **)(*local_c + 0x18))(local_c,9,&DAT_10019300,0,s_FileTypes_100191ec),
          iVar1 == 0)) &&
         ((iVar1 = (**(code **)(*local_c + 0x18))
                             (local_c,9,&DAT_100192f8,0,s_MacScrapTypes_100191d4), iVar1 == 0 &&
          ((iVar1 = (**(code **)(*local_c + 0x18))(local_c,9,s___snd_100192f0,0,s_FileExts_100191c8)
           , iVar1 == 0 &&
           (iVar1 = (*local_10)(param_2,param_3,&DAT_10017598,&DAT_10017398,&local_c), iVar1 == 0)))
          ))))) {
    local_30 = 0xd28c804;
    uStack_2c = 0x11d01ad0;
    uStack_28 = 0x50029a4;
    uStack_24 = 0x1058e802;
    local_20 = 0xd28ad06;
    uStack_1c = 0x11d01ad0;
    uStack_18 = 0x50029a4;
    uStack_14 = 0x1058e802;
    iVar1 = (**(code **)(*local_c + 0x18))(local_c,8,&local_30,0x20,s_UnderstoodReceptors_100191a4);
    if ((iVar1 == 0) &&
       (((iVar1 = (*local_10)(param_2,param_3,&DAT_10017598,&DAT_100173a8,&local_c), iVar1 == 0 &&
         (iVar1 = (**(code **)(*local_c + 0x18))
                            (local_c,8,&DAT_100173f8,0x10,s_ProvidedReceptors_10019190), iVar1 == 0)
         ) && (iVar1 = (**(code **)(*local_c + 0x18))(local_c,6,&local_5,1,s_HasUI_10019188),
              iVar1 == 0)))) {
      return 0;
    }
  }
  return iVar1;
}



/* ==== FUN_10008d49 @ 10008d49 ==== 
 * signature: undefined4 * __thiscall FUN_10008d49(void * this, undefined4 * param_1)
 * body: 10008d49-10008d5d
 */

undefined4 * __thiscall FUN_10008d49(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10017850;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10008d5e @ 10008d5e ==== 
 * signature: undefined __fastcall FUN_10008d5e(undefined4 * param_1)
 * body: 10008d5e-10008d64
 */

void __fastcall FUN_10008d5e(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10017850;
  return;
}



/* ==== FUN_10008d65 @ 10008d65 ==== 
 * signature: undefined __stdcall FUN_10008d65(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10008d65-10008d7b
 */

void FUN_10008d65(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10008d7c @ 10008d7c ==== 
 * signature: undefined __stdcall FUN_10008d7c(int param_1)
 * body: 10008d7c-10008d94
 */

void FUN_10008d7c(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10008d95 @ 10008d95 ==== 
 * signature: int __stdcall FUN_10008d95(undefined4 * param_1)
 * body: 10008d95-10008dd5
 */

int FUN_10008d95(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10008d5e(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10008dd6 @ 10008dd6 ==== 
 * signature: int __stdcall FUN_10008dd6(int * param_1, undefined4 * param_2)
 * body: 10008dd6-10008e52
 */

int FUN_10008dd6(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10008d49(this,&local_8);
      goto LAB_10008e27;
    }
  }
  piVar2 = (int *)0x0;
LAB_10008e27:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_10008e53 @ 10008e53 ==== 
 * signature: undefined __stdcall FUN_10008e53(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10008e53-10008e69
 */

void FUN_10008e53(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10008e6a @ 10008e6a ==== 
 * signature: undefined __stdcall FUN_10008e6a(int param_1)
 * body: 10008e6a-10008e82
 */

void FUN_10008e6a(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10008e83 @ 10008e83 ==== 
 * signature: int __stdcall FUN_10008e83(undefined4 * param_1)
 * body: 10008e83-10008ec3
 */

int FUN_10008e83(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10008f64(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10008ec4 @ 10008ec4 ==== 
 * signature: int __stdcall FUN_10008ec4(int * param_1, undefined4 * param_2)
 * body: 10008ec4-10008f40
 */

int FUN_10008ec4(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0x1c,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10008f41(this,&local_8);
      goto LAB_10008f15;
    }
  }
  piVar2 = (int *)0x0;
LAB_10008f15:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_10008f41 @ 10008f41 ==== 
 * signature: undefined4 * __thiscall FUN_10008f41(void * this, undefined4 * param_1)
 * body: 10008f41-10008f63
 */

undefined4 * __thiscall FUN_10008f41(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10017860;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 1;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10008f64 @ 10008f64 ==== 
 * signature: undefined __fastcall FUN_10008f64(undefined4 * param_1)
 * body: 10008f64-10008f88
 */

void __fastcall FUN_10008f64(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_10017860;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_10008f89 @ 10008f89 ==== 
 * signature: undefined4 __stdcall FUN_10008f89(void)
 * body: 10008f89-10008f8d
 */

undefined4 FUN_10008f89(void)

{
  return 0;
}



/* ==== FUN_10008f8e @ 10008f8e ==== 
 * signature: int __stdcall FUN_10008f8e(int * param_1, undefined4 param_2)
 * body: 10008f8e-10008faa
 */

int FUN_10008f8e(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10008fab @ 10008fab ==== 
 * signature: int __stdcall FUN_10008fab(int param_1, int * param_2)
 * body: 10008fab-1000901c
 */

int FUN_10008fab(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_8;
  
  local_8 = (int *)0x0;
  *param_2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017488,&DAT_10017548,&local_8);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*local_8 + 0xc))(local_8,param_2);
    iVar3 = 0;
    if (iVar2 == 0) goto LAB_10009001;
  }
  piVar1 = (int *)*param_2;
  iVar3 = iVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
LAB_10009001:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}



/* ==== FUN_1000901d @ 1000901d ==== 
 * signature: undefined4 __stdcall FUN_1000901d(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1000901d-1000902e
 */

undefined4 FUN_1000901d(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  return 0x80040001;
}



/* ==== FUN_1000902f @ 1000902f ==== 
 * signature: undefined4 __stdcall FUN_1000902f(void)
 * body: 1000902f-10009036
 */

undefined4 FUN_1000902f(void)

{
  return 0x412c3;
}



/* ==== FUN_10009037 @ 10009037 ==== 
 * signature: undefined4 __stdcall FUN_10009037(int param_1, int * param_2)
 * body: 10009037-10009073
 */

undefined4 FUN_10009037(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)(param_1 + 0xc) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return 0;
}



/* ==== FUN_10009074 @ 10009074 ==== 
 * signature: undefined4 __stdcall FUN_10009074(undefined4 param_1, undefined4 * param_2)
 * body: 10009074-10009084
 */

undefined4 FUN_10009074(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}



/* ==== FUN_10009085 @ 10009085 ==== 
 * signature: int __stdcall FUN_10009085(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 10009085-100090fc
 */

int FUN_10009085(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *local_8;
  
  local_8 = (int *)0x0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017488,&DAT_10017548,&local_8);
  puVar2 = param_4;
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*local_8 + 0xc))(local_8,param_4);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*(int *)*puVar2 + 0x18))
                        ((int *)*puVar2,3,&param_2,4,s_kSndSelector_ID_10019330);
      iVar4 = 0;
      if (iVar3 == 0) goto LAB_100090e2;
    }
  }
  iVar4 = iVar3;
LAB_100090e2:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar4;
}



/* ==== FUN_100090fd @ 100090fd ==== 
 * signature: int __stdcall FUN_100090fd(int param_1, int * param_2)
 * body: 100090fd-10009126
 */

int FUN_100090fd(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_2 + 0x14))(param_2,3,param_1 + 0x18,4,s_kSndSelector_ID_10019330);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10009127 @ 10009127 ==== 
 * signature: undefined4 __stdcall FUN_10009127(undefined4 param_1, undefined4 * param_2)
 * body: 10009127-10009135
 */

undefined4 FUN_10009127(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 2;
  return 0;
}



/* ==== FUN_10009136 @ 10009136 ==== 
 * signature: undefined4 __stdcall FUN_10009136(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 10009136-1000916e
 */

undefined4 FUN_10009136(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == 0) {
    *param_3 = 0xd28c804;
    param_3[1] = 0x11d01ad0;
    param_3[2] = 0x50029a4;
    param_3[3] = 0x1058e802;
  }
  else if (param_2 == 1) {
    *param_3 = 0xd28ad06;
    param_3[1] = 0x11d01ad0;
    param_3[2] = 0x50029a4;
    param_3[3] = 0x1058e802;
  }
  else {
    uVar1 = 0x80040001;
  }
  return uVar1;
}



/* ==== FUN_1000916f @ 1000916f ==== 
 * signature: undefined4 __stdcall FUN_1000916f(void)
 * body: 1000916f-10009173
 */

undefined4 FUN_1000916f(void)

{
  return 0;
}



/* ==== FUN_10009174 @ 10009174 ==== 
 * signature: undefined4 __stdcall FUN_10009174(void)
 * body: 10009174-10009efb
 */

undefined4 FUN_10009174(void)

{
  undefined1 *puVar1;
  char cVar2;
  undefined1 uVar3;
  ushort uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  int *piVar12;
  int unaff_EBP;
  uint uVar13;
  undefined1 *puVar14;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000d53c();
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  (**(code **)(**(int **)(unaff_EBP + 0xc) + 4))(*(undefined4 *)(unaff_EBP + 0xc));
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -0x28) = 0;
  *(undefined1 *)(unaff_EBP + -0x14) = 1;
  iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                    (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xe,2,unaff_EBP + -0x20);
  if (iVar8 == 0) {
    iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                      (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xe,2,unaff_EBP + -0x20);
    if (iVar8 == 0) {
      uVar11 = *(undefined2 *)(unaff_EBP + -0xe);
      if (*(char *)(unaff_EBP + -0x14) != '\0') {
        uVar11 = CONCAT11((char)uVar11,*(undefined1 *)(unaff_EBP + -0xd));
      }
      *(undefined2 *)(unaff_EBP + -0xe) = uVar11;
      *(undefined2 *)(unaff_EBP + -0xe) = *(undefined2 *)(unaff_EBP + -0xe);
    }
    if (iVar8 == 0) {
      iVar8 = 1;
      if (0 < *(short *)(unaff_EBP + -0xe)) {
        do {
          iVar9 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x1e,2,
                             unaff_EBP + -0x70);
          if (iVar9 != 0) {
            *(int *)(unaff_EBP + -0x1c) = iVar9;
            goto LAB_10009ec9;
          }
          iVar9 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x78,4,
                             unaff_EBP + -0x74);
          if (iVar9 != 0) {
            *(int *)(unaff_EBP + -0x1c) = iVar9;
            goto LAB_10009ec9;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 <= *(short *)(unaff_EBP + -0xe));
      }
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xe,2,unaff_EBP + -0x20);
      if (iVar8 == 0) {
        uVar11 = *(undefined2 *)(unaff_EBP + -0xe);
        if (*(char *)(unaff_EBP + -0x14) != '\0') {
          uVar11 = CONCAT11((char)uVar11,*(undefined1 *)(unaff_EBP + -0xd));
        }
        *(undefined2 *)(unaff_EBP + -0xe) = uVar11;
        *(undefined2 *)(unaff_EBP + -0xe) = *(undefined2 *)(unaff_EBP + -0xe);
      }
      if (iVar8 == 0) {
        iVar8 = 1;
        if (0 < *(short *)(unaff_EBP + -0xe)) {
          do {
            iVar9 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                              (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x1e,2,
                               unaff_EBP + -0x74);
            if (iVar9 != 0) {
              *(int *)(unaff_EBP + -0x1c) = iVar9;
              goto LAB_10009ec9;
            }
            iVar9 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                              (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x6e,2,
                               unaff_EBP + -0x78);
            if (iVar9 != 0) {
              *(int *)(unaff_EBP + -0x1c) = iVar9;
              goto LAB_10009ec9;
            }
            iVar9 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                              (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x80,4,
                               unaff_EBP + -0x7c);
            if (iVar9 != 0) {
              *(int *)(unaff_EBP + -0x1c) = iVar9;
              goto LAB_10009ec9;
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 <= *(short *)(unaff_EBP + -0xe));
        }
        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,unaff_EBP + -0x20)
        ;
        if (iVar8 == 0) {
          if (*(char *)(unaff_EBP + -0x14) == '\0') {
            *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(unaff_EBP + -0x10);
          }
          else {
            *(uint *)(unaff_EBP + -0x10) =
                 (*(uint *)(unaff_EBP + -0x10) & 0xff00 | *(int *)(unaff_EBP + -0x10) << 0x10) << 8
                 | (*(uint *)(unaff_EBP + -0x10) & 0xff0000 | *(uint *)(unaff_EBP + -0x10) >> 0x10)
                   >> 8;
          }
          *(undefined4 *)(unaff_EBP + -0x6c) = *(undefined4 *)(unaff_EBP + -0x10);
        }
        if (iVar8 == 0) {
          iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                             unaff_EBP + -0x20);
          if (iVar8 == 0) {
            if (*(char *)(unaff_EBP + -0x14) == '\0') {
              *(undefined4 *)(unaff_EBP + -0x68) = *(undefined4 *)(unaff_EBP + -0x10);
            }
            else {
              *(uint *)(unaff_EBP + -0x68) =
                   (*(uint *)(unaff_EBP + -0x10) & 0xff00 | *(int *)(unaff_EBP + -0x10) << 0x10) <<
                   8 | (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                       *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
            }
            iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                              (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                               unaff_EBP + -0x20);
            if (iVar8 == 0) {
              if (*(char *)(unaff_EBP + -0x14) == '\0') {
                *(undefined4 *)(unaff_EBP + -100) = *(undefined4 *)(unaff_EBP + -0x10);
              }
              else {
                *(uint *)(unaff_EBP + -100) =
                     (*(uint *)(unaff_EBP + -0x10) & 0xff00 | *(int *)(unaff_EBP + -0x10) << 0x10)
                     << 8 | (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                            *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
              }
              iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                 unaff_EBP + -0x20);
              if (iVar8 == 0) {
                if (*(char *)(unaff_EBP + -0x14) == '\0') {
                  *(undefined4 *)(unaff_EBP + -0x60) = *(undefined4 *)(unaff_EBP + -0x10);
                }
                else {
                  *(uint *)(unaff_EBP + -0x60) =
                       (*(uint *)(unaff_EBP + -0x10) & 0xff00 | *(int *)(unaff_EBP + -0x10) << 0x10)
                       << 8 | (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                              *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                }
                iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                  (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                   unaff_EBP + -0x20);
                if (iVar8 == 0) {
                  if (*(char *)(unaff_EBP + -0x14) == '\0') {
                    *(undefined4 *)(unaff_EBP + -0x5c) = *(undefined4 *)(unaff_EBP + -0x10);
                  }
                  else {
                    *(uint *)(unaff_EBP + -0x5c) =
                         (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                         *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                         (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                         *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                  }
                  iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                    (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x58,1,
                                     unaff_EBP + -0x10);
                  if (iVar8 == 0) {
                    iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                      (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x57,1,
                                       unaff_EBP + -0x10);
                    if (iVar8 == 0) {
                      *(uint *)(unaff_EBP + -100) = *(uint *)(unaff_EBP + -100) >> 0x10;
                      cVar2 = *(char *)(unaff_EBP + -0x58);
                      if (cVar2 == '\0') {
                        iVar8 = (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x20))
                                          (*(undefined4 *)(unaff_EBP + 0xc),unaff_EBP + -0x24);
                        if (iVar8 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                          goto LAB_10009ec9;
                        }
                        iVar8 = *(int *)(unaff_EBP + -0x24);
                        piVar12 = *(int **)(unaff_EBP + 0x10);
                        *piVar12 = iVar8;
                        piVar12[0x11] = 8;
                        piVar12[0x12] = 1;
                        piVar12[0x13] = 1;
                        piVar12[0x14] = 1;
                        iVar9 = *(int *)(unaff_EBP + -0x68);
                        piVar12[1] = iVar9;
                        piVar12[2] = iVar8;
                        piVar12[3] = 0;
                        iVar6 = *(int *)(unaff_EBP + -0x60);
                        piVar12[4] = iVar6;
                        piVar12[5] = iVar6;
                        iVar6 = *(int *)(unaff_EBP + -0x5c);
                        piVar12[6] = iVar6;
                        piVar12[7] = iVar6;
                        piVar12[8] = iVar8 + iVar9;
                        piVar12[9] = iVar9;
                        piVar12[10] = iVar9;
                        iVar8 = *(int *)(unaff_EBP + -100);
                        piVar12[0xb] = iVar8;
                        piVar12[0xc] = iVar8;
                      }
                      else {
                        if (cVar2 == -2) {
                          iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                            (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                             unaff_EBP + -0x20);
                          if (iVar8 == 0) {
                            if (*(char *)(unaff_EBP + -0x14) == '\0') {
                              *(undefined4 *)(unaff_EBP + -0x54) =
                                   *(undefined4 *)(unaff_EBP + -0x10);
                            }
                            else {
                              *(uint *)(unaff_EBP + -0x54) =
                                   (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                                   *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                                   (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                                   *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                            }
                            iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                              (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x50,
                                               10,unaff_EBP + -0x10);
                            if (iVar8 == 0) {
                              if (*(char *)(unaff_EBP + -0x14) != '\0') {
                                uVar13 = 0;
                                do {
                                  puVar1 = (undefined1 *)(unaff_EBP + -0x50 + uVar13);
                                  puVar14 = (undefined1 *)((unaff_EBP + -0x47) - uVar13);
                                  uVar3 = *puVar1;
                                  uVar13 = uVar13 + 1;
                                  *puVar1 = *puVar14;
                                  *puVar14 = uVar3;
                                } while (uVar13 < 5);
                              }
                              iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                                (*(undefined4 *)(unaff_EBP + -0x18),
                                                 unaff_EBP + -0x10,4,unaff_EBP + -0x20);
                              if (iVar8 == 0) {
                                if (*(char *)(unaff_EBP + -0x14) == '\0') {
                                  *(undefined4 *)(unaff_EBP + -0x10) =
                                       *(undefined4 *)(unaff_EBP + -0x10);
                                }
                                else {
                                  *(uint *)(unaff_EBP + -0x10) =
                                       (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                                       *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                                       (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                                       *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                                }
                                *(undefined4 *)(unaff_EBP + -0x44) =
                                     *(undefined4 *)(unaff_EBP + -0x10);
                              }
                              if (iVar8 == 0) {
                                iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                                  (*(undefined4 *)(unaff_EBP + -0x18),
                                                   unaff_EBP + -0x10,4,unaff_EBP + -0x20);
                                if (iVar8 == 0) {
                                  if (*(char *)(unaff_EBP + -0x14) == '\0') {
                                    *(undefined4 *)(unaff_EBP + -0x40) =
                                         *(undefined4 *)(unaff_EBP + -0x10);
                                  }
                                  else {
                                    *(uint *)(unaff_EBP + -0x40) =
                                         (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                                         *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                                         (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                                         *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                                  }
                                  iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                                    (*(undefined4 *)(unaff_EBP + -0x18),
                                                     unaff_EBP + -0x10,4,unaff_EBP + -0x20);
                                  if (iVar8 == 0) {
                                    if (*(char *)(unaff_EBP + -0x14) == '\0') {
                                      *(undefined4 *)(unaff_EBP + -0x3c) =
                                           *(undefined4 *)(unaff_EBP + -0x10);
                                    }
                                    else {
                                      *(uint *)(unaff_EBP + -0x3c) =
                                           (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                                           *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                                           (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                                           *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                                    }
                                    iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                                      (*(undefined4 *)(unaff_EBP + -0x18),
                                                       unaff_EBP + -0x10,4,unaff_EBP + -0x20);
                                    if (iVar8 == 0) {
                                      if (*(char *)(unaff_EBP + -0x14) == '\0') {
                                        *(undefined4 *)(unaff_EBP + -0x10) =
                                             *(undefined4 *)(unaff_EBP + -0x10);
                                      }
                                      else {
                                        *(uint *)(unaff_EBP + -0x10) =
                                             (*(uint *)(unaff_EBP + -0x10) >> 0x10 |
                                             *(uint *)(unaff_EBP + -0x10) & 0xff0000) >> 8 |
                                             (*(int *)(unaff_EBP + -0x10) << 0x10 |
                                             *(uint *)(unaff_EBP + -0x10) & 0xff00) << 8;
                                      }
                                      *(undefined4 *)(unaff_EBP + -0x38) =
                                           *(undefined4 *)(unaff_EBP + -0x10);
                                    }
                                    if (iVar8 == 0) {
                                      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                                        (*(undefined4 *)(unaff_EBP + -0x18),
                                                         unaff_EBP + -0x10,4,unaff_EBP + -0x20);
                                      if (iVar8 == 0) {
                                        if (*(char *)(unaff_EBP + -0x14) == '\0') {
                                          *(undefined4 *)(unaff_EBP + -0x10) =
                                               *(undefined4 *)(unaff_EBP + -0x10);
                                        }
                                        else {
                                          *(uint *)(unaff_EBP + -0x10) =
                                               (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                                               *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                                               (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                                               *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                                        }
                                        *(undefined4 *)(unaff_EBP + -0x34) =
                                             *(undefined4 *)(unaff_EBP + -0x10);
                                      }
                                      if (iVar8 == 0) {
                                        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                                          (*(undefined4 *)(unaff_EBP + -0x18),
                                                           unaff_EBP + -0xe,2,unaff_EBP + -0x20);
                                        if (iVar8 == 0) {
                                          uVar11 = *(undefined2 *)(unaff_EBP + -0xe);
                                          if (*(char *)(unaff_EBP + -0x14) != '\0') {
                                            uVar11 = CONCAT11((char)uVar11,
                                                              *(undefined1 *)(unaff_EBP + -0xd));
                                          }
                                          *(undefined2 *)(unaff_EBP + -0x30) = uVar11;
                                          iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14)
                                                  )(*(undefined4 *)(unaff_EBP + -0x18),
                                                    unaff_EBP + -0xe,2,unaff_EBP + -0x20);
                                          if (iVar8 == 0) {
                                            uVar11 = *(undefined2 *)(unaff_EBP + -0xe);
                                            if (*(char *)(unaff_EBP + -0x14) != '\0') {
                                              uVar11 = CONCAT11((char)uVar11,
                                                                *(undefined1 *)(unaff_EBP + -0xd));
                                            }
                                            *(undefined2 *)(unaff_EBP + -0x2e) = uVar11;
                                            iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) +
                                                                0x14))(*(undefined4 *)
                                                                        (unaff_EBP + -0x18),
                                                                       unaff_EBP + -0xe,2,
                                                                       unaff_EBP + -0x20);
                                            if (iVar8 == 0) {
                                              if (*(char *)(unaff_EBP + -0x14) == '\0') {
                                                uVar11 = *(undefined2 *)(unaff_EBP + -0xe);
                                              }
                                              else {
                                                uVar11 = CONCAT11(*(undefined1 *)(unaff_EBP + -0xe),
                                                                  *(undefined1 *)(unaff_EBP + -0xd))
                                                ;
                                              }
                                              *(undefined2 *)(unaff_EBP + -0x2c) = uVar11;
                                              iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) +
                                                                  0x14))(*(undefined4 *)
                                                                          (unaff_EBP + -0x18),
                                                                         unaff_EBP + -0xe,2,
                                                                         unaff_EBP + -0x20);
                                              if (iVar8 == 0) {
                                                uVar11 = *(undefined2 *)(unaff_EBP + -0xe);
                                                if (*(char *)(unaff_EBP + -0x14) != '\0') {
                                                  uVar11 = CONCAT11((char)uVar11,
                                                                    *(undefined1 *)
                                                                     (unaff_EBP + -0xd));
                                                }
                                                *(undefined2 *)(unaff_EBP + -0x2a) = uVar11;
                                                iVar8 = (**(code **)(**(int **)(unaff_EBP + 0xc) +
                                                                    0x20))(*(undefined4 *)
                                                                            (unaff_EBP + 0xc),
                                                                           unaff_EBP + -0x24);
                                                if (iVar8 == 0) {
                                                  piVar12 = *(int **)(unaff_EBP + 0x10);
                                                  *piVar12 = *(int *)(unaff_EBP + -0x24);
                                                  piVar12[0x12] = 2;
                                                  piVar12[0x11] = 0x10;
                                                  iVar8 = *(int *)(unaff_EBP + -0x68);
                                                  piVar12[0x13] = iVar8;
                                                  piVar12[10] = *(int *)(unaff_EBP + -0x54);
                                                  piVar12[0x14] = iVar8 * 2;
                                                  piVar5 = *(int **)(unaff_EBP + 0xc);
                                                  piVar12[1] = *(int *)(unaff_EBP + -0x68) *
                                                               *(int *)(unaff_EBP + -0x54) * 0x22;
                                                  iVar8 = (**(code **)(*piVar5 + 0x28))
                                                                    (*(undefined4 *)
                                                                      (unaff_EBP + 0xc),
                                                                     unaff_EBP + -0x24);
                                                  if (iVar8 == 0) {
                                                    iVar8 = *piVar12;
                                                    *(int *)(unaff_EBP + -0x24) =
                                                         *(int *)(unaff_EBP + -0x24) - iVar8;
                                                    if ((int)*(uint *)(unaff_EBP + -0x24) <
                                                        piVar12[1]) {
                                                      uVar13 = piVar12[0x13] * 0x22;
                                                      iVar9 = (*(uint *)(unaff_EBP + -0x24) / uVar13
                                                              ) * piVar12[0x13] * 0x22;
                                                      piVar12[1] = iVar9;
                                                      piVar12[10] = iVar9 / (int)uVar13;
                                                    }
                                                    piVar12[2] = iVar8;
                                                    piVar12[3] = 0;
                                                    piVar12[4] = *(int *)(unaff_EBP + -0x60);
                                                    uVar13 = piVar12[0x14];
                                                    piVar12[5] = *(uint *)(unaff_EBP + -0x60) /
                                                                 uVar13;
                                                    piVar12[6] = *(int *)(unaff_EBP + -0x5c);
                                                    piVar12[7] = *(uint *)(unaff_EBP + -0x5c) /
                                                                 uVar13;
                                                    piVar12[8] = iVar8 + piVar12[1] / (int)uVar13;
                                                    piVar12[9] = piVar12[1] / (int)uVar13;
                                                    iVar8 = *(int *)(unaff_EBP + -100);
                                                    piVar12[0xb] = iVar8;
                                                    piVar12[0xc] = piVar12[0x12] * iVar8;
                                                    piVar12[0x15] = 0x73076740;
                                                    piVar12[0x16] = 0x11d04f99;
                                                    piVar12[0x17] = -0x5fff1580;
                                                    piVar12[0x18] = 0x566908c9;
                                                    piVar5 = *(int **)(*(int *)(*(int *)(unaff_EBP +
                                                                                        8) + 4) + 8)
                                                    ;
                                                    iVar8 = (**(code **)(*piVar5 + 0xc))
                                                                      (piVar5,&DAT_10017428,
                                                                       &DAT_10017438,
                                                                       unaff_EBP + -0x28);
                                                    if (iVar8 == 0) {
                                                      iVar8 = (**(code **)(**(int **)(unaff_EBP +
                                                                                     -0x28) + 0x18))
                                                                        (*(undefined4 *)
                                                                          (unaff_EBP + -0x28),0,
                                                                         *(undefined2 *)
                                                                          (unaff_EBP + -0x30),
                                                                         piVar12,piVar12 + 0xd);
                                                      if (iVar8 != 0) {
                                                        *(int *)(unaff_EBP + -0x1c) = iVar8;
                                                      }
                                                    }
                                                    else {
                                                      *(int *)(unaff_EBP + -0x1c) = iVar8;
                                                    }
                                                  }
                                                  else {
                                                    *(int *)(unaff_EBP + -0x1c) = iVar8;
                                                  }
                                                }
                                                else {
                                                  *(int *)(unaff_EBP + -0x1c) = iVar8;
                                                }
                                              }
                                              else {
                                                *(int *)(unaff_EBP + -0x1c) = iVar8;
                                              }
                                            }
                                            else {
                                              *(int *)(unaff_EBP + -0x1c) = iVar8;
                                            }
                                          }
                                          else {
                                            *(int *)(unaff_EBP + -0x1c) = iVar8;
                                          }
                                        }
                                        else {
                                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                                        }
                                      }
                                      else {
                                        *(int *)(unaff_EBP + -0x1c) = iVar8;
                                      }
                                    }
                                    else {
                                      *(int *)(unaff_EBP + -0x1c) = iVar8;
                                    }
                                  }
                                  else {
                                    *(int *)(unaff_EBP + -0x1c) = iVar8;
                                  }
                                }
                                else {
                                  *(int *)(unaff_EBP + -0x1c) = iVar8;
                                }
                              }
                              else {
                                *(int *)(unaff_EBP + -0x1c) = iVar8;
                              }
                            }
                            else {
                              *(int *)(unaff_EBP + -0x1c) = iVar8;
                            }
                          }
                          else {
                            *(int *)(unaff_EBP + -0x1c) = iVar8;
                          }
                          goto LAB_10009ec9;
                        }
                        if (cVar2 != -1) {
                          *(undefined4 *)(unaff_EBP + -0x1c) = 0x800412c2;
                          goto LAB_10009ec9;
                        }
                        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                           unaff_EBP + -0x20);
                        if (iVar8 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                          goto LAB_10009ec9;
                        }
                        if (*(char *)(unaff_EBP + -0x14) == '\0') {
                          *(undefined4 *)(unaff_EBP + -0x54) = *(undefined4 *)(unaff_EBP + -0x10);
                        }
                        else {
                          *(uint *)(unaff_EBP + -0x54) =
                               (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                               *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                               (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                               *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                        }
                        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x50,10,
                                           unaff_EBP + -0x10);
                        if (iVar8 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                          goto LAB_10009ec9;
                        }
                        if (*(char *)(unaff_EBP + -0x14) != '\0') {
                          uVar13 = 0;
                          do {
                            puVar1 = (undefined1 *)(unaff_EBP + -0x50 + uVar13);
                            puVar14 = (undefined1 *)((unaff_EBP + -0x47) - uVar13);
                            uVar3 = *puVar1;
                            uVar13 = uVar13 + 1;
                            *puVar1 = *puVar14;
                            *puVar14 = uVar3;
                          } while (uVar13 < 5);
                        }
                        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                           unaff_EBP + -0x20);
                        if (iVar8 == 0) {
                          if (*(char *)(unaff_EBP + -0x14) == '\0') {
                            *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(unaff_EBP + -0x10);
                          }
                          else {
                            *(uint *)(unaff_EBP + -0x10) =
                                 (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                                 *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8 |
                                 (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                                 *(int *)(unaff_EBP + -0x10) << 0x10) << 8;
                          }
                          *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + -0x10);
                        }
                        if (iVar8 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                          goto LAB_10009ec9;
                        }
                        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                           unaff_EBP + -0x20);
                        if (iVar8 == 0) {
                          if (*(char *)(unaff_EBP + -0x14) == '\0') {
                            *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(unaff_EBP + -0x10);
                          }
                          else {
                            *(uint *)(unaff_EBP + -0x10) =
                                 (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                                 *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                                 (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                                 *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                          }
                          *(undefined4 *)(unaff_EBP + -0x40) = *(undefined4 *)(unaff_EBP + -0x10);
                        }
                        if (iVar8 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                          goto LAB_10009ec9;
                        }
                        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                           unaff_EBP + -0x20);
                        if (iVar8 == 0) {
                          if (*(char *)(unaff_EBP + -0x14) == '\0') {
                            *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(unaff_EBP + -0x10);
                          }
                          else {
                            *(uint *)(unaff_EBP + -0x10) =
                                 (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                                 *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                                 (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                                 *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                          }
                          *(undefined4 *)(unaff_EBP + -0x3c) = *(undefined4 *)(unaff_EBP + -0x10);
                        }
                        if (iVar8 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                          goto LAB_10009ec9;
                        }
                        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xe,2,
                                           unaff_EBP + -0x20);
                        if (iVar8 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                          goto LAB_10009ec9;
                        }
                        uVar11 = *(undefined2 *)(unaff_EBP + -0xe);
                        if (*(char *)(unaff_EBP + -0x14) != '\0') {
                          uVar11 = CONCAT11((char)uVar11,*(undefined1 *)(unaff_EBP + -0xd));
                        }
                        *(undefined2 *)(unaff_EBP + -0x38) = uVar11;
                        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xe,2,
                                           unaff_EBP + -0x20);
                        if (iVar8 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                          goto LAB_10009ec9;
                        }
                        uVar11 = *(undefined2 *)(unaff_EBP + -0xe);
                        if (*(char *)(unaff_EBP + -0x14) != '\0') {
                          uVar11 = CONCAT11((char)uVar11,*(undefined1 *)(unaff_EBP + -0xd));
                        }
                        *(undefined2 *)(unaff_EBP + -0x36) = uVar11;
                        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                           unaff_EBP + -0x20);
                        if (iVar8 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                          goto LAB_10009ec9;
                        }
                        if (*(char *)(unaff_EBP + -0x14) == '\0') {
                          *(undefined4 *)(unaff_EBP + -0x34) = *(undefined4 *)(unaff_EBP + -0x10);
                        }
                        else {
                          *(uint *)(unaff_EBP + -0x34) =
                               (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                               *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                               (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                               *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                        }
                        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                           unaff_EBP + -0x20);
                        if (iVar8 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                          goto LAB_10009ec9;
                        }
                        if (*(char *)(unaff_EBP + -0x14) == '\0') {
                          *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + -0x10);
                        }
                        else {
                          *(uint *)(unaff_EBP + -0x30) =
                               (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                               *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                               (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                               *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                        }
                        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                           unaff_EBP + -0x20);
                        if (iVar8 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                          goto LAB_10009ec9;
                        }
                        if (*(char *)(unaff_EBP + -0x14) == '\0') {
                          *(undefined4 *)(unaff_EBP + -0x2c) = *(undefined4 *)(unaff_EBP + -0x10);
                        }
                        else {
                          *(uint *)(unaff_EBP + -0x2c) =
                               (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                               *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                               (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                               *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                        }
                        iVar8 = (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x20))
                                          (*(undefined4 *)(unaff_EBP + 0xc),unaff_EBP + -0x24);
                        if (iVar8 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                          goto LAB_10009ec9;
                        }
                        iVar8 = *(int *)(unaff_EBP + -0x24);
                        piVar12 = *(int **)(unaff_EBP + 0x10);
                        *piVar12 = iVar8;
                        uVar4 = *(ushort *)(unaff_EBP + -0x38);
                        piVar12[0x11] = (uint)uVar4;
                        iVar10 = (int)(uVar4 + 7) >> 3;
                        piVar12[0x12] = iVar10;
                        iVar10 = iVar10 * *(int *)(unaff_EBP + -0x68);
                        piVar12[0x13] = *(int *)(unaff_EBP + -0x68);
                        piVar12[0x14] = iVar10;
                        iVar9 = *(int *)(unaff_EBP + -0x54);
                        piVar12[1] = iVar10 * iVar9;
                        piVar12[2] = iVar8;
                        piVar12[3] = 0;
                        iVar6 = *(int *)(unaff_EBP + -0x60);
                        piVar12[4] = iVar10 * iVar6;
                        piVar12[5] = iVar6;
                        iVar6 = *(int *)(unaff_EBP + -0x5c);
                        piVar12[6] = iVar10 * iVar6;
                        piVar12[7] = iVar6;
                        piVar12[8] = iVar10 * iVar9 + iVar8;
                        piVar12[9] = iVar9;
                        piVar12[10] = iVar9;
                        iVar8 = *(int *)(unaff_EBP + -100);
                        piVar12[0xb] = iVar8;
                        piVar12[0xc] = iVar8 * iVar10;
                      }
                      piVar12[0xd] = 0;
                      piVar12[0xe] = 0;
                      piVar12[0xf] = 0;
                      piVar12[0x10] = 0;
                      piVar12[0x15] = 0x73076740;
                      piVar12[0x16] = 0x11d04f99;
                      piVar12[0x17] = -0x5fff1580;
                      piVar12[0x18] = 0x566908c9;
                    }
                    else {
                      *(int *)(unaff_EBP + -0x1c) = iVar8;
                    }
                  }
                  else {
                    *(int *)(unaff_EBP + -0x1c) = iVar8;
                  }
                }
                else {
                  *(int *)(unaff_EBP + -0x1c) = iVar8;
                }
              }
              else {
                *(int *)(unaff_EBP + -0x1c) = iVar8;
              }
            }
            else {
              *(int *)(unaff_EBP + -0x1c) = iVar8;
            }
          }
          else {
            *(int *)(unaff_EBP + -0x1c) = iVar8;
          }
        }
        else {
          *(int *)(unaff_EBP + -0x1c) = iVar8;
        }
      }
      else {
        *(int *)(unaff_EBP + -0x1c) = iVar8;
      }
    }
    else {
      *(int *)(unaff_EBP + -0x1c) = iVar8;
    }
  }
  else {
    *(int *)(unaff_EBP + -0x1c) = iVar8;
  }
LAB_10009ec9:
  if (*(int *)(unaff_EBP + -0x28) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x28) + 8))(*(undefined4 *)(unaff_EBP + -0x28));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10009f06();
  uVar7 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar7;
}



/* ==== FUN_10009efc @ 10009efc ==== 
 * signature: undefined __cdecl FUN_10009efc(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10009efc-10009f05
 */

void __cdecl
FUN_10009efc(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10009f06 @ 10009f06 ==== 
 * signature: undefined __stdcall FUN_10009f06(void)
 * body: 10009f06-10009f0d
 */

void FUN_10009f06(void)

{
  int unaff_EBP;
  
  FUN_10003a65((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_10009f0e @ 10009f0e ==== 
 * signature: int __stdcall FUN_10009f0e(int param_1, undefined4 param_2, int * param_3)
 * body: 10009f0e-10009ff4
 */

int FUN_10009f0e(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017488,&DAT_10017528,&local_c);
  if (iVar2 == 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017488,&DAT_100174e8,&local_8);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*local_8 + 0xc))(local_8,s_kMoaCfFormat_snd_10019308,local_20);
      if (iVar2 == 0) {
        local_1c = 0;
        local_18 = 1;
        local_14 = 0xffffffff;
        local_10 = 0x7fffffff;
        iVar2 = (**(code **)(*local_c + 0x24))(local_c,param_2,local_20,param_3);
        iVar3 = 0;
        if (iVar2 == 0) goto LAB_10009fc8;
      }
    }
  }
  iVar3 = iVar2;
  if ((param_3 != (int *)0x0) && (piVar1 = (int *)*param_3, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_3 = 0;
  }
LAB_10009fc8:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}



/* ==== FUN_10009ff5 @ 10009ff5 ==== 
 * signature: int __stdcall FUN_10009ff5(undefined4 param_1, int * param_2, int * param_3, int param_4)
 * body: 10009ff5-1000a05b
 */

int FUN_10009ff5(undefined4 param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (param_4 != 0) {
    iVar1 = *param_3;
    do {
      iVar2 = (**(code **)(iVar1 + 0x1c))(param_3,param_4,&local_c,&local_10);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(*param_2 + 0x14))(param_2,local_c,local_10,&local_8);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(iVar1 + 0x20))(param_3,local_c,local_8);
      if (iVar2 != 0) {
        return iVar2;
      }
      param_4 = param_4 - local_8;
    } while (param_4 != 0);
  }
  return 0;
}



/* ==== FUN_1000a05c @ 1000a05c ==== 
 * signature: int __stdcall FUN_1000a05c(undefined4 * param_1)
 * body: 1000a05c-1000a134
 */

int FUN_1000a05c(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_c;
  int *local_8;
  
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  iVar2 = param_1[1];
  *(undefined4 *)(iVar2 + 0x17c) = 0;
  *(int *)(param_1[1] + 0x180) =
       *(int *)(iVar2 + 0x60) * *(int *)(iVar2 + 0x40) * *(int *)(iVar2 + 100);
  piVar1 = (int *)param_1[4];
  iVar2 = (**(code **)*param_1)(param_1,&DAT_10017408,param_1 + 4);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(int **)(param_1[1] + 8) + 0xc))
                      (*(int **)(param_1[1] + 8),&DAT_10017428,&DAT_10017438,&local_8);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*local_8 + 0x1c))(local_8,param_1[1] + 0x18,piVar1,&local_c);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*(int *)param_1[4] + 0x34))((int *)param_1[4],local_c);
        if (iVar2 == 0) {
          iVar2 = (**(code **)(*(int *)param_1[4] + 0xc))((int *)param_1[4],0,2);
          iVar3 = 0;
          if (iVar2 == 0) goto LAB_1000a0fe;
        }
      }
    }
  }
  iVar3 = iVar2;
LAB_1000a0fe:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return iVar3;
}



/* ==== FUN_1000a135 @ 1000a135 ==== 
 * signature: int __stdcall FUN_1000a135(int * param_1, int * param_2, int * param_3)
 * body: 1000a135-1000a3ff
 */

int FUN_1000a135(int *param_1,int *param_2,int *param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  local_8 = param_1 + 1;
  local_c = (int *)0x0;
  *(undefined4 *)(*local_8 + 0x184) = 0;
  iVar2 = (**(code **)(*param_1 + 0x44))(param_1,param_1[3],&local_c);
  if ((((iVar2 == 0) && (iVar2 = (**(code **)(*local_c + 0xc))(local_c,0,2), iVar2 == 0)) &&
      (iVar2 = (**(code **)(*param_1 + 0x40))(param_1,local_c,*local_8 + 0x18), iVar2 == 0)) &&
     (iVar2 = (**(code **)(*local_c + 0x10))(local_c), iVar2 == 0)) {
    *(undefined4 *)(*local_8 + 0x17c) = *(undefined4 *)(*local_8 + 0x18);
    *(undefined4 *)(*local_8 + 0x180) = *(undefined4 *)(*local_8 + 0x1c);
    iVar2 = *local_8;
    local_10 = *(undefined4 *)(iVar2 + 0x44);
    local_14 = *(undefined4 *)(iVar2 + 0x5c);
    local_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    local_44 = 0x73076740;
    uStack_40 = 0x11d04f99;
    uStack_3c = 0xa000ea80;
    uStack_38 = 0x566908c9;
    local_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    local_24 = *(undefined4 *)(iVar2 + 0x4c);
    uStack_20 = *(undefined4 *)(iVar2 + 0x50);
    uStack_1c = *(undefined4 *)(iVar2 + 0x54);
    uStack_18 = *(undefined4 *)(iVar2 + 0x58);
    iVar2 = (**(code **)(*param_2 + 0x14))
                      (param_2,1,&local_10,0,1,&local_14,2,&local_54,2,&local_34);
    if (iVar2 == 0) {
      iVar2 = FUN_1000260d(&local_54,&DAT_10017158);
      if (iVar2 == 0) {
        pbVar1 = (byte *)(*local_8 + 0x184);
        *pbVar1 = *pbVar1 | 2;
      }
      else {
        pbVar1 = (byte *)(*local_8 + 0x184);
        *pbVar1 = *pbVar1 & 0xfd;
      }
      iVar2 = FUN_1000260d(&local_34,&DAT_10017158);
      if (iVar2 == 0) {
        pbVar1 = (byte *)(*local_8 + 0x184);
        *pbVar1 = *pbVar1 | 1;
      }
      else {
        pbVar1 = (byte *)(*local_8 + 0x184);
        *pbVar1 = *pbVar1 & 0xfe;
      }
      iVar2 = *local_8;
      *(int *)(iVar2 + 0x6c) = local_54;
      *(undefined4 *)(iVar2 + 0x70) = uStack_50;
      *(undefined4 *)(iVar2 + 0x74) = uStack_4c;
      *(undefined4 *)(iVar2 + 0x78) = uStack_48;
      iVar2 = *local_8;
      *(int *)(iVar2 + 0x4c) = local_34;
      *(undefined4 *)(iVar2 + 0x50) = uStack_30;
      *(undefined4 *)(iVar2 + 0x54) = uStack_2c;
      *(undefined4 *)(iVar2 + 0x58) = uStack_28;
      if ((*(byte *)(*local_8 + 0x184) & 2) == 0) {
        *(undefined4 *)(*local_8 + 0x18) = 0;
      }
      iVar2 = (**(code **)(*param_2 + 0x18))(param_2,*local_8 + 0x18);
      if (iVar2 == 0) {
        piVar4 = param_1 + 4;
        iVar2 = (**(code **)*param_1)(param_1,&DAT_10017408,piVar4);
        if (iVar2 == 0) {
          (**(code **)(*(int *)*piVar4 + 0x34))((int *)*piVar4,local_c);
          iVar2 = (**(code **)(*(int *)*piVar4 + 0xc))((int *)*piVar4,0,2);
          if (((iVar2 == 0) &&
              (iVar2 = (**(code **)(*(int *)*piVar4 + 0x24))((int *)*piVar4,0), iVar2 == 0)) &&
             (((*(byte *)(*local_8 + 0x184) & 1) == 0 ||
              (iVar2 = (**(code **)(*param_1 + 0x4c))(param_1), iVar2 == 0)))) {
            iVar2 = FUN_1000260d(param_3,&DAT_100173f8);
            if (iVar2 == 0) {
              iVar2 = FUN_1000260d(param_3,&DAT_10017418);
              if (iVar2 == 0) {
                iVar2 = -0x7ffbffff;
              }
              else {
                iVar3 = (**(code **)(*param_2 + 0x1c))(param_2,*piVar4);
                iVar2 = 0;
                if (iVar3 != 0) {
                  iVar2 = iVar3;
                }
              }
            }
            else {
              iVar2 = (**(code **)(*(int *)*piVar4 + 0x28))((int *)*piVar4,&local_8);
              if ((iVar2 == 0) &&
                 (iVar3 = (**(code **)(*param_1 + 0x48))(param_1,*piVar4,param_2,local_8), iVar2 = 0
                 , iVar3 != 0)) {
                iVar2 = iVar3;
              }
            }
          }
        }
      }
    }
  }
  piVar4 = (int *)param_1[4];
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
    param_1[4] = 0;
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return iVar2;
}



/* ==== FUN_1000a400 @ 1000a400 ==== 
 * signature: undefined __stdcall FUN_1000a400(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000a400-1000a416
 */

void FUN_1000a400(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1000a417 @ 1000a417 ==== 
 * signature: undefined __stdcall FUN_1000a417(int param_1)
 * body: 1000a417-1000a42f
 */

void FUN_1000a417(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_1000a430 @ 1000a430 ==== 
 * signature: int __stdcall FUN_1000a430(undefined4 * param_1)
 * body: 1000a430-1000a470
 */

int FUN_1000a430(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000a527(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000a471 @ 1000a471 ==== 
 * signature: int __stdcall FUN_1000a471(int * param_1, undefined4 * param_2)
 * body: 1000a471-1000a4ed
 */

int FUN_1000a471(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0x20,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_1000a4ee(this,&local_8);
      goto LAB_1000a4c2;
    }
  }
  piVar2 = (int *)0x0;
LAB_1000a4c2:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_1000a4ee @ 1000a4ee ==== 
 * signature: undefined4 * __thiscall FUN_1000a4ee(void * this, undefined4 * param_1)
 * body: 1000a4ee-1000a526
 */

undefined4 * __thiscall FUN_1000a4ee(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 4);
  *(undefined ***)this = &PTR_FUN_100178b0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(iVar1 + 0x17c);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(iVar1 + 0x180);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(iVar1 + 0x184);
  *param_1 = 0;
  return this;
}



/* ==== FUN_1000a527 @ 1000a527 ==== 
 * signature: undefined __fastcall FUN_1000a527(undefined4 * param_1)
 * body: 1000a527-1000a54d
 */

void __fastcall FUN_1000a527(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_100178b0;
  if (piVar1 != (int *)0x0) {
    if (*(char *)(param_1 + 4) != '\0') {
      (**(code **)(*piVar1 + 0x10))(piVar1);
    }
    (**(code **)(*(int *)param_1[3] + 8))((int *)param_1[3]);
  }
  return;
}



/* ==== FUN_1000a54e @ 1000a54e ==== 
 * signature: undefined4 __stdcall FUN_1000a54e(int param_1, int * param_2)
 * body: 1000a54e-1000a57a
 */

undefined4 FUN_1000a54e(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(int **)(param_1 + 0xc) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  return 0;
}



/* ==== FUN_1000a57b @ 1000a57b ==== 
 * signature: undefined4 __stdcall FUN_1000a57b(void)
 * body: 1000a57b-1000a57f
 */

undefined4 FUN_1000a57b(void)

{
  return 0;
}



/* ==== FUN_1000a580 @ 1000a580 ==== 
 * signature: int __stdcall FUN_1000a580(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000a580-1000a5c3
 */

int FUN_1000a580(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar2 = -0x7ffbfff6;
  }
  else if (*(char *)(param_1 + 0x10) == '\0') {
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,param_2,param_3);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x10) = 1;
      iVar2 = 0;
    }
  }
  else {
    iVar2 = -0x7ffbffaf;
  }
  return iVar2;
}



/* ==== FUN_1000a5c4 @ 1000a5c4 ==== 
 * signature: int __stdcall FUN_1000a5c4(int param_1)
 * body: 1000a5c4-1000a5fb
 */

int FUN_1000a5c4(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else if (*(char *)(param_1 + 0x10) == '\0') {
    iVar3 = -0x7ffbffb0;
  }
  else {
    *(undefined1 *)(param_1 + 0x10) = 0;
    iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_1000a5fc @ 1000a5fc ==== 
 * signature: undefined4 __stdcall FUN_1000a5fc(void)
 * body: 1000a5fc-1000a711;1000a724-1000a74f
 */

undefined4 FUN_1000a5fc(void)

{
  int *piVar1;
  undefined2 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int unaff_EBP;
  undefined2 *puVar9;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000d53c();
  iVar8 = *(int *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  piVar1 = (int *)(iVar8 + 0xc);
  piVar3 = (int *)*piVar1;
  if (piVar3 == (int *)0x0) {
    *(undefined4 *)(unaff_EBP + -0x10) = 0x8004000a;
    goto LAB_1000a73a;
  }
  if ((*(byte *)(iVar8 + 0x1c) & 2) == 0) {
    iVar6 = (**(code **)(*piVar3 + 0x20))(piVar3,unaff_EBP + -0x14);
    if (iVar6 == 0) {
      *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) - *(int *)(iVar8 + 0x14);
      uVar4 = *(uint *)(iVar8 + 0x18);
      if (uVar4 <= *(uint *)(unaff_EBP + -0x14)) {
        *(undefined4 *)(unaff_EBP + -0x10) = 0x80040054;
        goto LAB_1000a73a;
      }
      uVar7 = *(uint *)(unaff_EBP + 0x10);
      if (uVar4 < *(int *)(unaff_EBP + -0x14) + uVar7) {
        uVar7 = uVar4 - *(int *)(unaff_EBP + -0x14);
      }
      goto LAB_1000a673;
    }
  }
  else {
    uVar7 = *(uint *)(unaff_EBP + 0x10);
LAB_1000a673:
    if ((((*(uint *)(iVar8 + 0x1c) & 3) == 0) && (*(int *)(*(int *)(iVar8 + 4) + 0x5c) != 8)) &&
       (uVar7 != 1)) {
      piVar1 = (int *)*piVar1;
      (**(code **)(*piVar1 + 4))(piVar1);
      *(int **)(unaff_EBP + -0x18) = piVar1;
      *(undefined4 *)(unaff_EBP + -4) = 0;
      *(undefined1 *)(unaff_EBP + -0x14) = 1;
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + 0xc),
                         uVar7 & 0xfffffffe,*(undefined4 *)(unaff_EBP + 0x14));
      if (iVar8 == 0) {
        if ((*(char *)(unaff_EBP + -0x14) != '\0') && ((uVar7 & 0xfffffffe) != 0)) {
          uVar7 = uVar7 >> 1;
          puVar9 = *(undefined2 **)(unaff_EBP + 0xc);
          do {
            uVar2 = *puVar9;
            if (*(char *)(unaff_EBP + -0x14) == '\0') {
              *puVar9 = uVar2;
            }
            else {
              *puVar9 = CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8));
            }
            puVar9 = puVar9 + 1;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        FUN_1000a71c();
      }
      else {
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        *(int *)(unaff_EBP + -0x10) = iVar8;
        FUN_1000a71c();
      }
      goto LAB_1000a73a;
    }
    iVar6 = (**(code **)(*(int *)*piVar1 + 0x14))
                      ((int *)*piVar1,*(undefined4 *)(unaff_EBP + 0xc),uVar7,
                       *(undefined4 *)(unaff_EBP + 0x14));
    if (iVar6 == 0) goto LAB_1000a73a;
  }
  *(int *)(unaff_EBP + -0x10) = iVar6;
LAB_1000a73a:
  uVar5 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar5;
}



/* ==== FUN_1000a712 @ 1000a712 ==== 
 * signature: undefined __cdecl FUN_1000a712(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000a712-1000a71b
 */

void __cdecl
FUN_1000a712(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000a71c @ 1000a71c ==== 
 * signature: undefined __stdcall FUN_1000a71c(void)
 * body: 1000a71c-1000a723
 */

void FUN_1000a71c(void)

{
  int unaff_EBP;
  
  FUN_10003a65((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_1000a750 @ 1000a750 ==== 
 * signature: int __stdcall FUN_1000a750(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000a750-1000a778
 */

int FUN_1000a750(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x14))
                    (*(int **)(param_1 + 0xc),param_2,param_3,param_4);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_1000a779 @ 1000a779 ==== 
 * signature: undefined4 __stdcall FUN_1000a779(void)
 * body: 1000a779-1000a899;1000a8ac-1000a8d7
 */

undefined4 FUN_1000a779(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  uint uVar6;
  int unaff_EBP;
  uint uVar7;
  undefined2 *puVar8;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000d53c();
  iVar3 = *(int *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  piVar1 = *(int **)(iVar3 + 0xc);
  if (piVar1 == (int *)0x0) {
    *(undefined4 *)(unaff_EBP + -0x10) = 0x8004000a;
  }
  else if (((*(byte *)(iVar3 + 0x1c) & 2) == 0) && (*(int *)(*(int *)(iVar3 + 4) + 0x5c) == 0x10)) {
    (**(code **)(*piVar1 + 4))(piVar1);
    iVar3 = 0;
    *(int **)(unaff_EBP + -0x1c) = piVar1;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(undefined1 *)(unaff_EBP + -0x18) = 1;
    uVar7 = *(uint *)(unaff_EBP + 0x10) >> 1;
    if (*(char *)(unaff_EBP + -0x18) == '\0') {
      iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x1c))
                        (*(undefined4 *)(unaff_EBP + -0x1c),*(undefined4 *)(unaff_EBP + 0xc),
                         uVar7 * 2,*(undefined4 *)(unaff_EBP + 0x14));
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + 0xc);
      **(undefined4 **)(unaff_EBP + 0x14) = 0;
      do {
        if (uVar7 == 0) break;
        uVar6 = 0x400;
        if (uVar7 < 0x400) {
          uVar6 = uVar7;
        }
        if (uVar6 != 0) {
          puVar8 = (undefined2 *)(unaff_EBP + -0x828);
          puVar4 = *(undefined2 **)(unaff_EBP + -0x20);
          *(uint *)(unaff_EBP + -0x28) = uVar6;
          do {
            uVar5 = *puVar4;
            if (*(char *)(unaff_EBP + -0x18) != '\0') {
              *(undefined2 *)(unaff_EBP + -0x14) = uVar5;
              *(char *)(unaff_EBP + -0x13) = (char)uVar5;
              *(char *)(unaff_EBP + -0x14) = (char)((ushort)uVar5 >> 8);
              uVar5 = *(undefined2 *)(unaff_EBP + -0x14);
            }
            *puVar8 = uVar5;
            puVar4 = puVar4 + 1;
            puVar8 = puVar8 + 1;
            piVar1 = (int *)(unaff_EBP + -0x28);
            *piVar1 = *piVar1 + -1;
          } while (*piVar1 != 0);
        }
        uVar7 = uVar7 - uVar6;
        *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x20) + uVar6 * 2;
        iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x1c))
                          (*(undefined4 *)(unaff_EBP + -0x1c),unaff_EBP + -0x828,uVar6 * 2,
                           unaff_EBP + -0x24);
        **(int **)(unaff_EBP + 0x14) = **(int **)(unaff_EBP + 0x14) + *(int *)(unaff_EBP + -0x24);
      } while (iVar3 == 0);
    }
    if (iVar3 == 0) {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_1000a8a4();
    }
    else {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      *(int *)(unaff_EBP + -0x10) = iVar3;
      FUN_1000a8a4();
    }
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 0x1c))
                      (piVar1,*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10),
                       *(undefined4 *)(unaff_EBP + 0x14));
    if (iVar3 != 0) {
      *(int *)(unaff_EBP + -0x10) = iVar3;
    }
  }
  uVar2 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar2;
}



/* ==== FUN_1000a89a @ 1000a89a ==== 
 * signature: undefined __cdecl FUN_1000a89a(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000a89a-1000a8a3
 */

void __cdecl
FUN_1000a89a(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000a8a4 @ 1000a8a4 ==== 
 * signature: undefined __stdcall FUN_1000a8a4(void)
 * body: 1000a8a4-1000a8ab
 */

void FUN_1000a8a4(void)

{
  int unaff_EBP;
  
  FUN_10003a65((undefined4 *)(unaff_EBP + -0x1c));
  return;
}



/* ==== FUN_1000a8d8 @ 1000a8d8 ==== 
 * signature: int __stdcall FUN_1000a8d8(int param_1, int * param_2)
 * body: 1000a8d8-1000a930
 */

int FUN_1000a8d8(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else if ((*(byte *)(param_1 + 0x1c) & 2) == 0) {
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,&local_8);
    if (iVar3 == 0) {
      *param_2 = local_8 - *(int *)(param_1 + 0x14);
      iVar3 = 0;
    }
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_2);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_1000a931 @ 1000a931 ==== 
 * signature: int __stdcall FUN_1000a931(int param_1, int param_2)
 * body: 1000a931-1000a96b
 */

int FUN_1000a931(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else {
    if ((*(byte *)(param_1 + 0x1c) & 2) == 0) {
      param_2 = *(int *)(param_1 + 0x14) + param_2;
    }
    iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_2);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_1000a96c @ 1000a96c ==== 
 * signature: int __stdcall FUN_1000a96c(int param_1, undefined4 * param_2)
 * body: 1000a96c-1000a9a9
 */

int FUN_1000a96c(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else if ((*(byte *)(param_1 + 0x1c) & 2) == 0) {
    *param_2 = *(undefined4 *)(param_1 + 0x18);
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,param_2);
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_1000a9aa @ 1000a9aa ==== 
 * signature: int __stdcall FUN_1000a9aa(int param_1)
 * body: 1000a9aa-1000a9d0
 */

int FUN_1000a9aa(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_1000a9d1 @ 1000a9d1 ==== 
 * signature: int __stdcall FUN_1000a9d1(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000a9d1-1000a9ff
 */

int FUN_1000a9d1(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,param_2,param_3);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_1000aa00 @ 1000aa00 ==== 
 * signature: int __stdcall FUN_1000aa00(int param_1, int * param_2)
 * body: 1000aa00-1000aab3
 */

int FUN_1000aa00(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  double local_1c;
  uint local_14;
  undefined4 uStack_10;
  uint local_c;
  int *local_8;
  
  *param_2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017488,&DAT_10017548,&local_8);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*local_8 + 0xc))(local_8,param_2);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x20))(*(int **)(param_1 + 0xc),&local_c);
      if (iVar2 == 0) {
        local_14 = local_c / *(uint *)(*(int *)(param_1 + 4) + 0x48);
        uStack_10 = 0;
        local_1c = (double)local_14;
        iVar2 = (**(code **)(*(int *)*param_2 + 0x18))
                          ((int *)*param_2,10,&local_1c,8,s_Anchor_TimeStart_1001923c);
        iVar3 = 0;
        if (iVar2 == 0) goto LAB_1000aa98;
      }
    }
  }
  piVar1 = (int *)*param_2;
  iVar3 = iVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
LAB_1000aa98:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}



/* ==== FUN_1000aab4 @ 1000aab4 ==== 
 * signature: undefined4 __stdcall FUN_1000aab4(int param_1, int * param_2)
 * body: 1000aab4-1000ab2a
 */

undefined4 FUN_1000aab4(int param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined1 local_14 [12];
  int local_8;
  
  pcVar1 = *(code **)(*param_2 + 0x14);
  iVar2 = (*pcVar1)(param_2,10,local_14,8,s_Anchor_TimeStart_1001923c);
  if (iVar2 == 0) {
    lVar4 = __ftol();
    local_8 = (int)lVar4;
  }
  else {
    iVar2 = (*pcVar1)(param_2,3,&local_8,4,s_Anchor_FrameStart_10019250);
    if (iVar2 != 0) {
      return 0x80040001;
    }
  }
  uVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x24))
                    (*(int **)(param_1 + 0xc),
                     *(int *)(*(int *)(param_1 + 4) + 0x68) * local_8 + *(int *)(param_1 + 0x14));
  return uVar3;
}



/* ==== FUN_1000ab2b @ 1000ab2b ==== 
 * signature: undefined4 __stdcall FUN_1000ab2b(undefined4 param_1, undefined4 * param_2)
 * body: 1000ab2b-1000ab39
 */

undefined4 FUN_1000ab2b(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0x10000;
  return 0;
}



/* ==== FUN_1000ab3a @ 1000ab3a ==== 
 * signature: undefined __stdcall FUN_1000ab3a(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000ab3a-1000ab50
 */

void FUN_1000ab3a(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1000ab51 @ 1000ab51 ==== 
 * signature: undefined __stdcall FUN_1000ab51(int param_1)
 * body: 1000ab51-1000ab69
 */

void FUN_1000ab51(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_1000ab6a @ 1000ab6a ==== 
 * signature: int __stdcall FUN_1000ab6a(undefined4 * param_1)
 * body: 1000ab6a-1000abaa
 */

int FUN_1000ab6a(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000ac4e(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000abab @ 1000abab ==== 
 * signature: int __stdcall FUN_1000abab(int * param_1, undefined4 * param_2)
 * body: 1000abab-1000ac27
 */

int FUN_1000abab(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0x14,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_1000ac28(this,&local_8);
      goto LAB_1000abfc;
    }
  }
  piVar2 = (int *)0x0;
LAB_1000abfc:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_1000ac28 @ 1000ac28 ==== 
 * signature: undefined4 * __thiscall FUN_1000ac28(void * this, int * param_1)
 * body: 1000ac28-1000ac4d
 */

undefined4 * __thiscall FUN_1000ac28(void *this,int *param_1)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_100178f8;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(int *)((int)this + 0x10) = 0;
  iVar1 = FUN_1000ad80((int)this,(int *)((int)this + 0x10));
  *param_1 = iVar1;
  return this;
}



/* ==== FUN_1000ac4e @ 1000ac4e ==== 
 * signature: undefined __fastcall FUN_1000ac4e(undefined4 * param_1)
 * body: 1000ac4e-1000ac72
 */

void __fastcall FUN_1000ac4e(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_100178f8;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_1000ac73 @ 1000ac73 ==== 
 * signature: undefined4 __stdcall FUN_1000ac73(undefined4 param_1, undefined4 * param_2)
 * body: 1000ac73-1000ac81
 */

undefined4 FUN_1000ac73(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 1;
  return 0;
}



/* ==== FUN_1000ac82 @ 1000ac82 ==== 
 * signature: undefined4 __stdcall FUN_1000ac82(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 1000ac82-1000aca4
 */

undefined4 FUN_1000ac82(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == 0) {
    *param_3 = 0xd28c804;
    param_3[1] = 0x11d01ad0;
    param_3[2] = 0x50029a4;
    param_3[3] = 0x1058e802;
  }
  else {
    uVar1 = 0x80040001;
  }
  return uVar1;
}



/* ==== FUN_1000aca5 @ 1000aca5 ==== 
 * signature: int __stdcall FUN_1000aca5(int param_1, int * param_2)
 * body: 1000aca5-1000ad3f
 */

int FUN_1000aca5(int param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int local_1c [4];
  int local_c;
  int local_8;
  
  local_8 = 0;
  bVar2 = false;
  if (param_2 == (int *)0x0) {
    local_8 = -0x7ffbffff;
    iVar3 = local_8;
  }
  else {
    iVar3 = (**(code **)(*param_2 + 0xc))(param_2,&local_c);
    if (iVar3 == 0) {
      iVar3 = 0;
      do {
        if (local_c <= iVar3) break;
        iVar4 = (**(code **)(*param_2 + 0x10))(param_2,iVar3,local_1c);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar4 = FUN_1000260d(local_1c,&DAT_100173f8);
        if (iVar4 != 0) {
          bVar2 = true;
        }
        iVar3 = iVar3 + 1;
      } while (!bVar2);
      if (bVar2) {
        piVar1 = *(int **)(param_1 + 0xc);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
        }
        *(int **)(param_1 + 0xc) = param_2;
        (**(code **)(*param_2 + 4))(param_2);
        iVar3 = local_8;
      }
      else {
        local_8 = -0x7ffbed3d;
        iVar3 = local_8;
      }
    }
  }
  local_8 = iVar3;
  return local_8;
}



/* ==== FUN_1000ad40 @ 1000ad40 ==== 
 * signature: undefined4 __stdcall FUN_1000ad40(int param_1, int * param_2)
 * body: 1000ad40-1000ad64
 */

undefined4 FUN_1000ad40(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)(param_1 + 0x10) = param_2;
  (**(code **)(*param_2 + 4))(param_2);
  return 0;
}



/* ==== FUN_1000ad65 @ 1000ad65 ==== 
 * signature: undefined4 __stdcall FUN_1000ad65(int param_1, undefined4 * param_2)
 * body: 1000ad65-1000ad7f
 */

undefined4 FUN_1000ad65(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x10);
  (**(code **)(**(int **)(param_1 + 0x10) + 4))(*(int **)(param_1 + 0x10));
  return 0;
}



/* ==== FUN_1000ad80 @ 1000ad80 ==== 
 * signature: int __stdcall FUN_1000ad80(int param_1, int * param_2)
 * body: 1000ad80-1000adf1
 */

int FUN_1000ad80(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_8;
  
  local_8 = (int *)0x0;
  *param_2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017488,&DAT_10017548,&local_8);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*local_8 + 0xc))(local_8,param_2);
    iVar3 = 0;
    if (iVar2 == 0) goto LAB_1000add6;
  }
  piVar1 = (int *)*param_2;
  iVar3 = iVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
LAB_1000add6:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}



/* ==== FUN_1000adf2 @ 1000adf2 ==== 
 * signature: undefined4 __stdcall FUN_1000adf2(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1000adf2-1000ae00
 */

undefined4 FUN_1000adf2(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  return 0;
}



/* ==== FUN_1000ae01 @ 1000ae01 ==== 
 * signature: undefined4 __stdcall FUN_1000ae01(int param_1, undefined4 * param_2)
 * body: 1000ae01-1000ae1f
 */

undefined4 FUN_1000ae01(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar1 = 0x80040001;
  }
  else {
    *param_2 = 0xffffffff;
  }
  return uVar1;
}



/* ==== FUN_1000ae20 @ 1000ae20 ==== 
 * signature: int __stdcall FUN_1000ae20(int * param_1, undefined4 param_2)
 * body: 1000ae20-1000aea1
 */

int FUN_1000ae20(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  iVar1 = (**(code **)(**(int **)(param_1[1] + 8) + 0xc))
                    (*(int **)(param_1[1] + 8),&DAT_10017488,&DAT_10017528,&local_8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_8 + 0x28))(local_8,param_2,&local_c);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*param_1 + 0x30))(param_1,local_c);
      iVar2 = 0;
      if (iVar1 == 0) goto LAB_1000ae76;
    }
  }
  iVar2 = iVar1;
LAB_1000ae76:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}



/* ==== FUN_1000aea2 @ 1000aea2 ==== 
 * signature: int __stdcall FUN_1000aea2(undefined4 * param_1, int * param_2)
 * body: 1000aea2-1000af29
 */

int FUN_1000aea2(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar1 = (**(code **)*param_1)(param_1,&DAT_100173f8,&local_8);
  if ((iVar1 == 0) &&
     (((iVar2 = (**(code **)(*local_8 + 0xc))(local_8,param_2), iVar2 != 0 ||
       (iVar2 = (**(code **)(*param_2 + 0xc))(param_2,2,0), iVar2 != 0)) ||
      (iVar2 = (**(code **)(*(int *)param_1[3] + 0x38))((int *)param_1[3],local_8,&DAT_100173f8),
      iVar1 = 0, iVar2 != 0)))) {
    iVar1 = iVar2;
  }
  iVar2 = *param_2;
  (**(code **)(iVar2 + 0x2c))(param_2);
  (**(code **)(iVar2 + 0x10))(param_2);
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar1;
}



/* ==== FUN_1000af2a @ 1000af2a ==== 
 * signature: undefined __stdcall FUN_1000af2a(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000af2a-1000af40
 */

void FUN_1000af2a(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1000af41 @ 1000af41 ==== 
 * signature: undefined __stdcall FUN_1000af41(int param_1)
 * body: 1000af41-1000af59
 */

void FUN_1000af41(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_1000af5a @ 1000af5a ==== 
 * signature: int __stdcall FUN_1000af5a(undefined4 * param_1)
 * body: 1000af5a-1000af9a
 */

int FUN_1000af5a(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000b037(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000af9b @ 1000af9b ==== 
 * signature: int __stdcall FUN_1000af9b(int * param_1, undefined4 * param_2)
 * body: 1000af9b-1000b017
 */

int FUN_1000af9b(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0x1c,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_1000b018(this,&local_8);
      goto LAB_1000afec;
    }
  }
  piVar2 = (int *)0x0;
LAB_1000afec:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_1000b018 @ 1000b018 ==== 
 * signature: undefined4 * __thiscall FUN_1000b018(void * this, undefined4 * param_1)
 * body: 1000b018-1000b036
 */

undefined4 * __thiscall FUN_1000b018(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10017930;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x18) = 0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_1000b037 @ 1000b037 ==== 
 * signature: undefined __fastcall FUN_1000b037(undefined4 * param_1)
 * body: 1000b037-1000b0ab
 */

void __fastcall FUN_1000b037(undefined4 *param_1)

{
  int *piVar1;
  int *local_8;
  
  *param_1 = &PTR_FUN_10017930;
  piVar1 = param_1 + 4;
  local_8 = (int *)0x0;
  if (*piVar1 != 0) {
    (**(code **)**(undefined4 **)(param_1[1] + 8))
              (*(undefined4 **)(param_1[1] + 8),&DAT_100171c8,&local_8);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 0x24))(local_8,*piVar1);
      (**(code **)(*local_8 + 0x14))(local_8,*piVar1);
    }
    *piVar1 = 0;
    (**(code **)(*local_8 + 8))(local_8);
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_1000b0ac @ 1000b0ac ==== 
 * signature: undefined4 __stdcall FUN_1000b0ac(undefined4 param_1, int * param_2)
 * body: 1000b0ac-1000b0d2
 */

undefined4 FUN_1000b0ac(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int unaff_retaddr;
  
  (**(code **)(*param_2 + 4))(param_2);
  piVar1 = *(int **)(unaff_retaddr + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)(unaff_retaddr + 0xc) = param_2;
  return 0;
}



/* ==== FUN_1000b0d3 @ 1000b0d3 ==== 
 * signature: undefined4 __stdcall FUN_1000b0d3(void)
 * body: 1000b0d3-1000b0d7
 */

undefined4 FUN_1000b0d3(void)

{
  return 0;
}



/* ==== FUN_1000b0d8 @ 1000b0d8 ==== 
 * signature: undefined4 __stdcall FUN_1000b0d8(int param_1)
 * body: 1000b0d8-1000b175
 */

undefined4 FUN_1000b0d8(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_stack_0000001c;
  int *in_stack_00000020;
  int in_stack_00000024;
  int *in_stack_00000028;
  int local_8;
  
  iVar2 = 0;
  piVar3 = in_stack_00000020;
  if (0 < in_stack_0000001c) {
    do {
      iVar1 = FUN_1000260d(piVar3,&DAT_10017158);
      if (iVar1 != 0) {
        piVar3 = in_stack_00000020 + iVar2 * 4;
        *in_stack_00000020 = *piVar3;
        in_stack_00000020[1] = piVar3[1];
        in_stack_00000020[2] = piVar3[2];
        in_stack_00000020[3] = piVar3[3];
        break;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 4;
    } while (iVar2 < in_stack_0000001c);
  }
  local_8 = 0;
  piVar3 = in_stack_00000028;
  if (0 < in_stack_00000024) {
    do {
      iVar2 = FUN_1000260d(piVar3,&DAT_10017478);
      if (iVar2 != 0) {
        *in_stack_00000028 = 0;
        in_stack_00000028[1] = 0;
        in_stack_00000028[2] = 0;
        in_stack_00000028[3] = 0;
        *(undefined1 *)(param_1 + 0x18) = 1;
        return 0;
      }
      iVar2 = FUN_1000260d(piVar3,&DAT_10017158);
      if (iVar2 == 0) {
        *in_stack_00000028 = *piVar3;
        in_stack_00000028[1] = piVar3[1];
        in_stack_00000028[2] = piVar3[2];
        in_stack_00000028[3] = piVar3[3];
      }
      local_8 = local_8 + 1;
      piVar3 = piVar3 + 4;
    } while (local_8 < in_stack_00000024);
  }
  return 0;
}



/* ==== FUN_1000b176 @ 1000b176 ==== 
 * signature: undefined4 __stdcall FUN_1000b176(void)
 * body: 1000b176-1000bf12
 */

undefined4 FUN_1000b176(void)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_EBP;
  undefined1 *puVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar8;
  int iVar9;
  
  FUN_1000d53c();
  iVar6 = *(int *)(unaff_EBP + 8);
  piVar3 = *(int **)(iVar6 + 0xc);
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  (**(code **)(*piVar3 + 4))(piVar3);
  *(int **)(unaff_EBP + -0x178) = piVar3;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar9 = *(int *)(unaff_EBP + 0xc);
  *(undefined1 *)(unaff_EBP + -0x174) = 1;
  *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar9 + 0x44);
  iVar4 = (**(code **)(**(int **)(iVar6 + 0xc) + 0x20))(*(int **)(iVar6 + 0xc),unaff_EBP + -0xb0);
  if (iVar4 == 0) {
    *(undefined2 *)(unaff_EBP + -0x28) = 2;
    if (*(char *)(unaff_EBP + -0x174) != '\0') {
      *(undefined2 *)(unaff_EBP + -0x28) = 0x200;
    }
    iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                      (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x28,2,unaff_EBP + -0xb4);
    if (iVar4 == 0) {
      *(undefined2 *)(unaff_EBP + -0x26) = 0;
      iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                        (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x26,2,unaff_EBP + -0xb8);
      if (iVar4 == 0) {
        *(undefined2 *)(unaff_EBP + -0x24) = 1;
        if (*(char *)(unaff_EBP + -0x174) != '\0') {
          *(undefined2 *)(unaff_EBP + -0x24) = 0x100;
        }
        iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                          (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x24,2,unaff_EBP + -0xbc
                          );
        if (iVar4 == 0) {
          *(undefined2 *)(unaff_EBP + -0x22) = 0x8051;
          if (*(char *)(unaff_EBP + -0x174) != '\0') {
            *(undefined2 *)(unaff_EBP + -0x22) = 0x5180;
          }
          iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                            (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x22,2,
                             unaff_EBP + -0xc0);
          if (iVar4 == 0) {
            *(undefined2 *)(unaff_EBP + -0x20) = 0;
            iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                              (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x20,2,
                               unaff_EBP + -0xc4);
            if (iVar4 == 0) {
              iVar4 = (**(code **)(**(int **)(iVar6 + 0xc) + 0x20))
                                (*(int **)(iVar6 + 0xc),unaff_EBP + -0x6c);
              if (iVar4 == 0) {
                *(int *)(unaff_EBP + -0x6c) =
                     *(int *)(unaff_EBP + -0x6c) - *(int *)(unaff_EBP + -0xb0);
                *(int *)(unaff_EBP + -0x6c) = *(int *)(unaff_EBP + -0x6c) + 4;
                *(uint *)(unaff_EBP + -0x68) = *(uint *)(unaff_EBP + -0x6c);
                uVar5 = FUN_1000bf28((void *)(unaff_EBP + -0x178),*(uint *)(unaff_EBP + -0x6c));
                *(uint *)(unaff_EBP + -0x68) = uVar5;
                iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                  (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x68,4,
                                   unaff_EBP + -200);
                if (iVar4 == 0) {
                  if (*(char *)(iVar6 + 0x18) == '\0') {
                    if ((*(int *)(iVar9 + 0x4c) == 1) && (*(int *)(iVar9 + 0x44) == 8)) {
                      *(undefined4 *)(unaff_EBP + -0x8c) = 0;
                      uVar5 = FUN_1000bf28((void *)(unaff_EBP + -0x178),0);
                      *(uint *)(unaff_EBP + -0x8c) = uVar5;
                      iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                        (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x8c,4,
                                         unaff_EBP + -0x114);
                      if (iVar4 == 0) {
                        uVar5 = *(uint *)(iVar9 + 4);
                        *(uint *)(unaff_EBP + -0x50) = uVar5;
                        if (*(char *)(unaff_EBP + -0x174) != '\0') {
                          *(uint *)(unaff_EBP + -0x50) =
                               (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                               (*(uint *)(unaff_EBP + -0x50) & 0xff0000 |
                               *(uint *)(unaff_EBP + -0x50) >> 0x10) >> 8;
                        }
                        iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                          (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x50,4,
                                           unaff_EBP + -0x118);
                        if (iVar4 == 0) {
                          *(int *)(unaff_EBP + -0x4c) = *(int *)(iVar9 + 0x2c) << 0x10;
                          if (*(char *)(unaff_EBP + -0x174) != '\0') {
                            *(uint *)(unaff_EBP + -0x4c) =
                                 (*(uint *)(unaff_EBP + -0x4c) & 0xff0000 |
                                 *(uint *)(unaff_EBP + -0x4c) >> 0x10) >> 8;
                          }
                          iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                            (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x4c,4
                                             ,unaff_EBP + -0x11c);
                          if (iVar4 == 0) {
                            uVar5 = *(uint *)(iVar9 + 0x10);
                            *(uint *)(unaff_EBP + -0x48) = uVar5;
                            if (*(char *)(unaff_EBP + -0x174) != '\0') {
                              *(uint *)(unaff_EBP + -0x48) =
                                   (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                                   (*(uint *)(unaff_EBP + -0x48) & 0xff0000 |
                                   *(uint *)(unaff_EBP + -0x48) >> 0x10) >> 8;
                            }
                            iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                              (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x48
                                               ,4,unaff_EBP + -0x120);
                            if (iVar4 == 0) {
                              uVar5 = *(uint *)(iVar9 + 0x18);
                              *(uint *)(unaff_EBP + -0x44) = uVar5;
                              if (*(char *)(unaff_EBP + -0x174) != '\0') {
                                *(uint *)(unaff_EBP + -0x44) =
                                     (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                                     (*(uint *)(unaff_EBP + -0x44) & 0xff0000 |
                                     *(uint *)(unaff_EBP + -0x44) >> 0x10) >> 8;
                              }
                              iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                (*(undefined4 *)(unaff_EBP + -0x178),
                                                 unaff_EBP + -0x44,4,unaff_EBP + -0x124);
                              if (iVar4 == 0) {
                                *(undefined1 *)(unaff_EBP + -0x10) = 0;
                                iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                  (*(undefined4 *)(unaff_EBP + -0x178),
                                                   unaff_EBP + -0x10,1,unaff_EBP + -0x128);
                                if (iVar4 == 0) {
                                  iVar9 = unaff_EBP + -300;
                                  iVar6 = unaff_EBP + -0xf;
                                  *(undefined1 *)(unaff_EBP + -0xf) = 0x3c;
                                  uVar8 = 1;
LAB_1000bed8:
                                  iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                    (*(undefined4 *)(unaff_EBP + -0x178),iVar6,uVar8
                                                     ,iVar9);
                                  if (iVar4 == 0) goto LAB_1000bef1;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    else {
                      *(undefined4 *)(unaff_EBP + -0x88) = 0;
                      uVar5 = FUN_1000bf28((void *)(unaff_EBP + -0x178),0);
                      *(uint *)(unaff_EBP + -0x88) = uVar5;
                      iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                        (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x88,4,
                                         unaff_EBP + -0x130);
                      if (iVar4 == 0) {
                        uVar5 = *(uint *)(iVar9 + 0x4c);
                        *(uint *)(unaff_EBP + -0x40) = uVar5;
                        if (*(char *)(unaff_EBP + -0x174) != '\0') {
                          *(uint *)(unaff_EBP + -0x40) =
                               (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                               (*(uint *)(unaff_EBP + -0x40) & 0xff0000 |
                               *(uint *)(unaff_EBP + -0x40) >> 0x10) >> 8;
                        }
                        iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                          (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x40,4,
                                           unaff_EBP + -0x134);
                        if (iVar4 == 0) {
                          *(int *)(unaff_EBP + -0x3c) = *(int *)(iVar9 + 0x2c) << 0x10;
                          if (*(char *)(unaff_EBP + -0x174) != '\0') {
                            *(uint *)(unaff_EBP + -0x3c) =
                                 (*(uint *)(unaff_EBP + -0x3c) & 0xff0000 |
                                 *(uint *)(unaff_EBP + -0x3c) >> 0x10) >> 8;
                          }
                          iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                            (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x3c,4
                                             ,unaff_EBP + -0x138);
                          if (iVar4 == 0) {
                            uVar5 = *(uint *)(iVar9 + 0x10);
                            *(uint *)(unaff_EBP + -0x38) = uVar5;
                            if (*(char *)(unaff_EBP + -0x174) != '\0') {
                              *(uint *)(unaff_EBP + -0x38) =
                                   (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                                   (*(uint *)(unaff_EBP + -0x38) & 0xff0000 |
                                   *(uint *)(unaff_EBP + -0x38) >> 0x10) >> 8;
                            }
                            iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                              (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x38
                                               ,4,unaff_EBP + -0x13c);
                            if (iVar4 == 0) {
                              uVar5 = *(uint *)(iVar9 + 0x18);
                              *(uint *)(unaff_EBP + -0x34) = uVar5;
                              if (*(char *)(unaff_EBP + -0x174) != '\0') {
                                *(uint *)(unaff_EBP + -0x34) =
                                     (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8 |
                                     (*(uint *)(unaff_EBP + -0x34) & 0xff00 |
                                     *(int *)(unaff_EBP + -0x34) << 0x10) << 8;
                              }
                              iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                (*(undefined4 *)(unaff_EBP + -0x178),
                                                 unaff_EBP + -0x34,4,unaff_EBP + -0x140);
                              if (iVar4 == 0) {
                                *(undefined1 *)(unaff_EBP + -0xe) = 0xff;
                                iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                  (*(undefined4 *)(unaff_EBP + -0x178),
                                                   unaff_EBP + -0xe,1,unaff_EBP + -0x144);
                                if (iVar4 == 0) {
                                  *(undefined1 *)(unaff_EBP + -0xd) = 0x3c;
                                  iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                    (*(undefined4 *)(unaff_EBP + -0x178),
                                                     unaff_EBP + -0xd,1,unaff_EBP + -0x148);
                                  if (iVar4 == 0) {
                                    uVar5 = *(uint *)(iVar9 + 0x28);
                                    *(uint *)(unaff_EBP + -0x30) = uVar5;
                                    if (*(char *)(unaff_EBP + -0x174) != '\0') {
                                      *(uint *)(unaff_EBP + -0x30) =
                                           (uVar5 >> 0x10 | uVar5 & 0xff0000) >> 8 |
                                           (*(int *)(unaff_EBP + -0x30) << 0x10 |
                                           *(uint *)(unaff_EBP + -0x30) & 0xff00) << 8;
                                    }
                                    iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                      (*(undefined4 *)(unaff_EBP + -0x178),
                                                       unaff_EBP + -0x30,4,unaff_EBP + -0x14c);
                                    if (iVar4 == 0) {
                                      *(double *)(unaff_EBP + -0x180) =
                                           (double)*(int *)(iVar9 + 0x2c);
                                      *(float10 *)(unaff_EBP + -0x1c4) =
                                           (float10)*(double *)(unaff_EBP + -0x180);
                                      FID_conflict__memcpy
                                                ((void *)(unaff_EBP + -0x1a0),
                                                 (void *)(unaff_EBP + -0x1c4),10);
                                      *(undefined4 *)(unaff_EBP + -0x1b8) =
                                           *(undefined4 *)(unaff_EBP + -0x1a0);
                                      *(undefined4 *)(unaff_EBP + -0x1b4) =
                                           *(undefined4 *)(unaff_EBP + -0x19c);
                                      *(undefined2 *)(unaff_EBP + -0x1b0) =
                                           *(undefined2 *)(unaff_EBP + -0x198);
                                      FID_conflict__memcpy
                                                ((void *)(unaff_EBP + -0x194),
                                                 (void *)(unaff_EBP + -0x1b8),10);
                                      if (*(char *)(unaff_EBP + -0x174) != '\0') {
                                        uVar5 = 0;
                                        do {
                                          puVar1 = (undefined1 *)(unaff_EBP + -0x194 + uVar5);
                                          puVar7 = (undefined1 *)((unaff_EBP + -0x18b) - uVar5);
                                          uVar2 = *puVar1;
                                          uVar5 = uVar5 + 1;
                                          *puVar1 = *puVar7;
                                          *puVar7 = uVar2;
                                        } while (uVar5 < 5);
                                      }
                                      iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                        (*(undefined4 *)(unaff_EBP + -0x178),
                                                         unaff_EBP + -0x194,10,unaff_EBP + -0x150);
                                      if (iVar4 == 0) {
                                        *(undefined4 *)(unaff_EBP + -0x84) = 0;
                                        uVar5 = FUN_1000bf28((void *)(unaff_EBP + -0x178),0);
                                        *(uint *)(unaff_EBP + -0x84) = uVar5;
                                        iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                          (*(undefined4 *)(unaff_EBP + -0x178),
                                                           unaff_EBP + -0x84,4,unaff_EBP + -0x154);
                                        if (iVar4 == 0) {
                                          *(undefined4 *)(unaff_EBP + -0x80) = 0;
                                          uVar5 = FUN_1000bf28((void *)(unaff_EBP + -0x178),0);
                                          *(uint *)(unaff_EBP + -0x80) = uVar5;
                                          iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c
                                                              ))(*(undefined4 *)(unaff_EBP + -0x178)
                                                                 ,unaff_EBP + -0x80,4,
                                                                 unaff_EBP + -0x158);
                                          if (iVar4 == 0) {
                                            *(undefined4 *)(unaff_EBP + -0x7c) = 0;
                                            iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) +
                                                                0x1c))(*(undefined4 *)
                                                                        (unaff_EBP + -0x178),
                                                                       unaff_EBP + -0x7c,4,
                                                                       unaff_EBP + -0x15c);
                                            if (iVar4 == 0) {
                                              uVar8 = *(undefined4 *)(iVar9 + 0x44);
                                              *(short *)(unaff_EBP + -0x14) = (short)uVar8;
                                              if (*(char *)(unaff_EBP + -0x174) != '\0') {
                                                *(short *)(unaff_EBP + -0x14) =
                                                     (short)CONCAT31((int3)uVar8,
                                                                     *(undefined1 *)
                                                                      (unaff_EBP + -0x13));
                                              }
                                              iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) +
                                                                  0x1c))(*(undefined4 *)
                                                                          (unaff_EBP + -0x178),
                                                                         unaff_EBP + -0x14,2,
                                                                         unaff_EBP + -0x160);
                                              if (iVar4 == 0) {
                                                *(undefined2 *)(unaff_EBP + -0x16) = 0;
                                                iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178)
                                                                    + 0x1c))
                                                                  (*(undefined4 *)
                                                                    (unaff_EBP + -0x178),
                                                                   unaff_EBP + -0x16,2,
                                                                   unaff_EBP + -0x164);
                                                if (iVar4 == 0) {
                                                  *(undefined4 *)(unaff_EBP + -0x78) = 0;
                                                  iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178
                                                                                 ) + 0x1c))
                                                                    (*(undefined4 *)
                                                                      (unaff_EBP + -0x178),
                                                                     unaff_EBP + -0x78,4,
                                                                     unaff_EBP + -0x168);
                                                  if (iVar4 == 0) {
                                                    *(undefined4 *)(unaff_EBP + -0x74) = 0;
                                                    iVar4 = (**(code **)(**(int **)(unaff_EBP +
                                                                                   -0x178) + 0x1c))
                                                                      (*(undefined4 *)
                                                                        (unaff_EBP + -0x178),
                                                                       unaff_EBP + -0x74,4,
                                                                       unaff_EBP + -0x16c);
                                                    if (iVar4 == 0) {
                                                      iVar6 = unaff_EBP + -0x70;
                                                      *(undefined4 *)(unaff_EBP + -0x70) = 0;
                                                      iVar9 = unaff_EBP + -0x170;
                                                      uVar8 = 4;
                                                      goto LAB_1000bed8;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  else {
                    *(undefined4 *)(unaff_EBP + -0xa4) = 0;
                    uVar5 = FUN_1000bf28((void *)(unaff_EBP + -0x178),0);
                    *(uint *)(unaff_EBP + -0xa4) = uVar5;
                    iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                      (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0xa4,4,
                                       unaff_EBP + -0xcc);
                    if (iVar4 == 0) {
                      uVar5 = *(uint *)(iVar9 + 0x4c);
                      *(uint *)(unaff_EBP + -100) = uVar5;
                      if (*(char *)(unaff_EBP + -0x174) != '\0') {
                        *(uint *)(unaff_EBP + -100) =
                             (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8 |
                             (*(uint *)(unaff_EBP + -100) & 0xff00 |
                             *(int *)(unaff_EBP + -100) << 0x10) << 8;
                      }
                      iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                        (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -100,4,
                                         unaff_EBP + -0xd0);
                      if (iVar4 == 0) {
                        *(int *)(unaff_EBP + -0x60) = *(int *)(iVar9 + 0x2c) << 0x10;
                        if (*(char *)(unaff_EBP + -0x174) != '\0') {
                          *(uint *)(unaff_EBP + -0x60) =
                               (*(uint *)(unaff_EBP + -0x60) >> 0x10 |
                               *(uint *)(unaff_EBP + -0x60) & 0xff0000) >> 8;
                        }
                        iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                          (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x60,4,
                                           unaff_EBP + -0xd4);
                        if (iVar4 == 0) {
                          uVar5 = *(uint *)(iVar9 + 0x10);
                          *(uint *)(unaff_EBP + -0x5c) = uVar5;
                          if (*(char *)(unaff_EBP + -0x174) != '\0') {
                            *(uint *)(unaff_EBP + -0x5c) =
                                 (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                                 (*(uint *)(unaff_EBP + -0x5c) & 0xff0000 |
                                 *(uint *)(unaff_EBP + -0x5c) >> 0x10) >> 8;
                          }
                          iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                            (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x5c,4
                                             ,unaff_EBP + -0xd8);
                          if (iVar4 == 0) {
                            uVar5 = *(uint *)(iVar9 + 0x18);
                            *(uint *)(unaff_EBP + -0x58) = uVar5;
                            if (*(char *)(unaff_EBP + -0x174) != '\0') {
                              *(uint *)(unaff_EBP + -0x58) =
                                   (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                                   (*(uint *)(unaff_EBP + -0x58) & 0xff0000 |
                                   *(uint *)(unaff_EBP + -0x58) >> 0x10) >> 8;
                            }
                            iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                              (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x58
                                               ,4,unaff_EBP + -0xdc);
                            if (iVar4 == 0) {
                              *(undefined1 *)(unaff_EBP + -0x12) = 0xfe;
                              iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                (*(undefined4 *)(unaff_EBP + -0x178),
                                                 unaff_EBP + -0x12,1,unaff_EBP + -0xe0);
                              if (iVar4 == 0) {
                                *(undefined1 *)(unaff_EBP + -0x11) = 0x3c;
                                iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                  (*(undefined4 *)(unaff_EBP + -0x178),
                                                   unaff_EBP + -0x11,1,unaff_EBP + -0xe4);
                                if (iVar4 == 0) {
                                  uVar5 = *(uint *)(iVar9 + 0x28) >> 6;
                                  *(uint *)(unaff_EBP + -0x54) = uVar5;
                                  if (*(char *)(unaff_EBP + -0x174) != '\0') {
                                    *(uint *)(unaff_EBP + -0x54) =
                                         (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                                         (*(uint *)(unaff_EBP + -0x54) & 0xff0000 |
                                         *(uint *)(unaff_EBP + -0x54) >> 0x10) >> 8;
                                  }
                                  iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                    (*(undefined4 *)(unaff_EBP + -0x178),
                                                     unaff_EBP + -0x54,4,unaff_EBP + -0xe8);
                                  if (iVar4 == 0) {
                                    *(double *)(unaff_EBP + -0x188) = (double)*(int *)(iVar9 + 0x2c)
                                    ;
                                    *(float10 *)(unaff_EBP + -0x1dc) =
                                         (float10)*(double *)(unaff_EBP + -0x188);
                                    FID_conflict__memcpy
                                              ((void *)(unaff_EBP + -0x1a0),
                                               (void *)(unaff_EBP + -0x1dc),10);
                                    *(undefined4 *)(unaff_EBP + -0x1d0) =
                                         *(undefined4 *)(unaff_EBP + -0x1a0);
                                    *(undefined4 *)(unaff_EBP + -0x1cc) =
                                         *(undefined4 *)(unaff_EBP + -0x19c);
                                    *(undefined2 *)(unaff_EBP + -0x1c8) =
                                         *(undefined2 *)(unaff_EBP + -0x198);
                                    FID_conflict__memcpy
                                              ((void *)(unaff_EBP + -0x1ac),
                                               (void *)(unaff_EBP + -0x1d0),10);
                                    if (*(char *)(unaff_EBP + -0x174) != '\0') {
                                      uVar5 = 0;
                                      do {
                                        puVar1 = (undefined1 *)(unaff_EBP + -0x1ac + uVar5);
                                        puVar7 = (undefined1 *)((unaff_EBP + -0x1a3) - uVar5);
                                        uVar2 = *puVar1;
                                        uVar5 = uVar5 + 1;
                                        *puVar1 = *puVar7;
                                        *puVar7 = uVar2;
                                      } while (uVar5 < 5);
                                    }
                                    iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                      (*(undefined4 *)(unaff_EBP + -0x178),
                                                       unaff_EBP + -0x1ac,10,unaff_EBP + -0xec);
                                    if (iVar4 == 0) {
                                      *(undefined4 *)(unaff_EBP + -0xa0) = 0;
                                      uVar5 = FUN_1000bf28((void *)(unaff_EBP + -0x178),0);
                                      *(uint *)(unaff_EBP + -0xa0) = uVar5;
                                      iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                        (*(undefined4 *)(unaff_EBP + -0x178),
                                                         unaff_EBP + -0xa0,4,unaff_EBP + -0xf0);
                                      if (iVar4 == 0) {
                                        *(undefined4 *)(unaff_EBP + -0x9c) = 0x696d6134;
                                        if (*(char *)(unaff_EBP + -0x174) != '\0') {
                                          *(undefined4 *)(unaff_EBP + -0x9c) = 0x34616d69;
                                        }
                                        iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                          (*(undefined4 *)(unaff_EBP + -0x178),
                                                           unaff_EBP + -0x9c,4,unaff_EBP + -0xf4);
                                        if (iVar4 == 0) {
                                          *(undefined4 *)(unaff_EBP + -0x98) = 0;
                                          iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c
                                                              ))(*(undefined4 *)(unaff_EBP + -0x178)
                                                                 ,unaff_EBP + -0x98,4,
                                                                 unaff_EBP + -0xf8);
                                          if (iVar4 == 0) {
                                            *(undefined4 *)(unaff_EBP + -0x94) = 0;
                                            uVar5 = FUN_1000bf28((void *)(unaff_EBP + -0x178),0);
                                            *(uint *)(unaff_EBP + -0x94) = uVar5;
                                            iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) +
                                                                0x1c))(*(undefined4 *)
                                                                        (unaff_EBP + -0x178),
                                                                       unaff_EBP + -0x94,4,
                                                                       unaff_EBP + -0xfc);
                                            if (iVar4 == 0) {
                                              *(undefined4 *)(unaff_EBP + -0x90) = 0;
                                              uVar5 = FUN_1000bf28((void *)(unaff_EBP + -0x178),0);
                                              *(uint *)(unaff_EBP + -0x90) = uVar5;
                                              iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) +
                                                                  0x1c))(*(undefined4 *)
                                                                          (unaff_EBP + -0x178),
                                                                         unaff_EBP + -0x90,4,
                                                                         unaff_EBP + -0x100);
                                              if (iVar4 == 0) {
                                                *(undefined2 *)(unaff_EBP + -0x1e) = 0xffff;
                                                if (*(char *)(unaff_EBP + -0x174) != '\0') {
                                                  *(undefined2 *)(unaff_EBP + -0x1e) = 0xffff;
                                                }
                                                iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178)
                                                                    + 0x1c))
                                                                  (*(undefined4 *)
                                                                    (unaff_EBP + -0x178),
                                                                   unaff_EBP + -0x1e,2,
                                                                   unaff_EBP + -0x104);
                                                if (iVar4 == 0) {
                                                  *(undefined2 *)(unaff_EBP + -0x1c) = 0;
                                                  iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178
                                                                                 ) + 0x1c))
                                                                    (*(undefined4 *)
                                                                      (unaff_EBP + -0x178),
                                                                     unaff_EBP + -0x1c,2,
                                                                     unaff_EBP + -0x108);
                                                  if (iVar4 == 0) {
                                                    *(undefined2 *)(unaff_EBP + -0x1a) = 0;
                                                    iVar4 = (**(code **)(**(int **)(unaff_EBP +
                                                                                   -0x178) + 0x1c))
                                                                      (*(undefined4 *)
                                                                        (unaff_EBP + -0x178),
                                                                       unaff_EBP + -0x1a,2,
                                                                       unaff_EBP + -0x10c);
                                                    if (iVar4 == 0) {
                                                      *(undefined2 *)(unaff_EBP + -0x18) = 2;
                                                      if (*(char *)(unaff_EBP + -0x174) != '\0') {
                                                        *(undefined2 *)(unaff_EBP + -0x18) = 0x200;
                                                      }
                                                      iVar9 = unaff_EBP + -0x110;
                                                      iVar6 = unaff_EBP + -0x18;
                                                      uVar8 = 2;
                                                      goto LAB_1000bed8;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *(int *)(unaff_EBP + -0x2c) = iVar4;
LAB_1000bef1:
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000bf1d();
  uVar8 = *(undefined4 *)(unaff_EBP + -0x2c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar8;
}



/* ==== FUN_1000bf13 @ 1000bf13 ==== 
 * signature: undefined __cdecl FUN_1000bf13(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000bf13-1000bf1c
 */

void __cdecl
FUN_1000bf13(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000bf1d @ 1000bf1d ==== 
 * signature: undefined __stdcall FUN_1000bf1d(void)
 * body: 1000bf1d-1000bf27
 */

void FUN_1000bf1d(void)

{
  int unaff_EBP;
  
  FUN_10003a65((undefined4 *)(unaff_EBP + -0x178));
  return;
}



/* ==== FUN_1000bf28 @ 1000bf28 ==== 
 * signature: uint __thiscall FUN_1000bf28(void * this, uint param_1)
 * body: 1000bf28-1000bf5e
 */

uint __thiscall FUN_1000bf28(void *this,uint param_1)

{
  if (*(char *)((int)this + 4) != '\0') {
    param_1 = (param_1 & 0xff00 | param_1 << 0x10) << 8 |
              (param_1 & 0xff0000 | param_1 >> 0x10) >> 8;
  }
  return param_1;
}



/* ==== FUN_1000bf5f @ 1000bf5f ==== 
 * signature: int __stdcall FUN_1000bf5f(int param_1, int param_2, undefined4 * param_3, int * param_4)
 * body: 1000bf5f-1000c033
 */

int FUN_1000bf5f(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *local_8;
  
  local_8 = (int *)0x0;
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)*puVar1)(puVar1,&DAT_100171c8,&local_8);
  if (iVar2 == 0) {
    piVar4 = (int *)(param_1 + 0x10);
    if ((*piVar4 != 0) && (iVar2 = (**(code **)(*local_8 + 0x18))(local_8,*piVar4), iVar2 < param_2)
       ) {
      (**(code **)(*local_8 + 0x24))(local_8,*piVar4);
      (**(code **)(*local_8 + 0x14))(local_8,*piVar4);
      *piVar4 = 0;
    }
    iVar2 = *piVar4;
    for (; (iVar2 == 0 && (0 < param_2)); param_2 = param_2 / 2) {
      iVar2 = (**(code **)(*local_8 + 0xc))(local_8,param_2);
      *piVar4 = iVar2;
      *param_4 = param_2;
      iVar2 = *piVar4;
    }
    if (*piVar4 == 0) {
      iVar2 = -0x7ffbfffe;
    }
    else {
      uVar3 = (**(code **)(*local_8 + 0x20))(local_8,*piVar4);
      *param_3 = uVar3;
      iVar2 = 0;
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}



/* ==== FUN_1000c034 @ 1000c034 ==== 
 * signature: undefined4 __stdcall FUN_1000c034(void)
 * body: 1000c034-1000c12a;1000c13d-1000c16c
 */

undefined4 FUN_1000c034(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  int unaff_EBP;
  uint uVar8;
  undefined2 *puVar9;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000d53c();
  iVar4 = *(int *)(unaff_EBP + 8);
  iVar1 = *(int *)(iVar4 + 0x14);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  if (iVar1 == 0x10) {
    piVar2 = *(int **)(iVar4 + 0xc);
    (**(code **)(*piVar2 + 4))(piVar2);
    iVar4 = 0;
    *(int **)(unaff_EBP + -0x18) = piVar2;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(undefined1 *)(unaff_EBP + -0x14) = 1;
    uVar8 = *(uint *)(unaff_EBP + 0x10) >> 1;
    if (*(char *)(unaff_EBP + -0x14) == '\0') {
      iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                        (*(undefined4 *)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + 0xc),
                         uVar8 * 2,unaff_EBP + -0x20);
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x20) = 0;
      *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + 0xc);
      do {
        if (uVar8 == 0) break;
        uVar5 = 0x400;
        if (uVar8 < 0x400) {
          uVar5 = uVar8;
        }
        if (uVar5 != 0) {
          puVar7 = (undefined2 *)(unaff_EBP + -0x82c);
          puVar9 = *(undefined2 **)(unaff_EBP + -0x24);
          *(uint *)(unaff_EBP + -0x2c) = uVar5;
          do {
            uVar6 = *puVar9;
            if (*(char *)(unaff_EBP + -0x14) != '\0') {
              *(undefined2 *)(unaff_EBP + -0x10) = uVar6;
              *(char *)(unaff_EBP + -0xf) = (char)uVar6;
              *(char *)(unaff_EBP + -0x10) = (char)((ushort)uVar6 >> 8);
              uVar6 = *(undefined2 *)(unaff_EBP + -0x10);
            }
            *puVar7 = uVar6;
            puVar9 = puVar9 + 1;
            puVar7 = puVar7 + 1;
            piVar2 = (int *)(unaff_EBP + -0x2c);
            *piVar2 = *piVar2 + -1;
          } while (*piVar2 != 0);
        }
        uVar8 = uVar8 - uVar5;
        *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x24) + uVar5 * 2;
        iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x82c,uVar5 * 2,
                           unaff_EBP + -0x28);
        *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x28);
      } while (iVar4 == 0);
    }
    if (iVar4 == 0) {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_1000c135();
    }
    else {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      *(int *)(unaff_EBP + -0x1c) = iVar4;
      FUN_1000c135();
    }
  }
  else {
    iVar4 = (**(code **)(**(int **)(iVar4 + 0xc) + 0x1c))
                      (*(int **)(iVar4 + 0xc),*(undefined4 *)(unaff_EBP + 0xc),
                       *(undefined4 *)(unaff_EBP + 0x10),unaff_EBP + -0x20);
    if (iVar4 != 0) {
      *(int *)(unaff_EBP + -0x1c) = iVar4;
    }
  }
  uVar3 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_1000c12b @ 1000c12b ==== 
 * signature: undefined __cdecl FUN_1000c12b(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000c12b-1000c134
 */

void __cdecl
FUN_1000c12b(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000c135 @ 1000c135 ==== 
 * signature: undefined __stdcall FUN_1000c135(void)
 * body: 1000c135-1000c13c
 */

void FUN_1000c135(void)

{
  int unaff_EBP;
  
  FUN_10003a65((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_1000c16d @ 1000c16d ==== 
 * signature: int __stdcall FUN_1000c16d(undefined4 param_1, int * param_2, int * param_3, int * param_4)
 * body: 1000c16d-1000c1e6
 */

int FUN_1000c16d(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_8;
  
  iVar3 = 0;
  local_8 = (int *)0x0;
  iVar2 = iVar3;
  if (((*param_4 != 0) && (iVar1 = FUN_1000260d(param_4 + 6,param_3), iVar1 != 0)) &&
     (iVar2 = (**(code **)(*(int *)param_4[10] + 0xc))((int *)param_4[10],param_2,param_3,&local_8),
     iVar2 == 0)) {
    iVar1 = (**(code **)(*local_8 + 0xc))(local_8,param_4[1]);
    *param_4 = iVar1;
    iVar2 = iVar3;
    if (iVar1 == 0) {
      param_4[2] = *param_2;
      param_4[3] = param_2[1];
      param_4[4] = param_2[2];
      param_4[5] = param_2[3];
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}



/* ==== FUN_1000c1e7 @ 1000c1e7 ==== 
 * signature: undefined4 __stdcall FUN_1000c1e7(void)
 * body: 1000c1e7-1000c1eb
 */

undefined4 FUN_1000c1e7(void)

{
  return 0;
}



/* ==== FUN_1000c1ec @ 1000c1ec ==== 
 * signature: undefined __stdcall FUN_1000c1ec(void)
 * body: 1000c1ec-1000c1ee
 */

void FUN_1000c1ec(void)

{
  return;
}



/* ==== FUN_1000c1ef @ 1000c1ef ==== 
 * signature: undefined4 * __thiscall FUN_1000c1ef(void * this, undefined4 * param_1)
 * body: 1000c1ef-1000c203
 */

undefined4 * __thiscall FUN_1000c1ef(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10017958;
  *param_1 = 0;
  return this;
}



/* ==== FUN_1000c204 @ 1000c204 ==== 
 * signature: undefined __fastcall FUN_1000c204(undefined4 * param_1)
 * body: 1000c204-1000c20a
 */

void __fastcall FUN_1000c204(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10017958;
  return;
}



/* ==== FUN_1000c20b @ 1000c20b ==== 
 * signature: undefined __stdcall FUN_1000c20b(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000c20b-1000c221
 */

void FUN_1000c20b(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1000c222 @ 1000c222 ==== 
 * signature: undefined __stdcall FUN_1000c222(int param_1)
 * body: 1000c222-1000c23a
 */

void FUN_1000c222(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_1000c23b @ 1000c23b ==== 
 * signature: int __stdcall FUN_1000c23b(undefined4 * param_1)
 * body: 1000c23b-1000c27b
 */

int FUN_1000c23b(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000c204(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000c27c @ 1000c27c ==== 
 * signature: int __stdcall FUN_1000c27c(int * param_1, undefined4 * param_2)
 * body: 1000c27c-1000c2f8
 */

int FUN_1000c27c(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_1000c1ef(this,&local_8);
      goto LAB_1000c2cd;
    }
  }
  piVar2 = (int *)0x0;
LAB_1000c2cd:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_1000c2f9 @ 1000c2f9 ==== 
 * signature: int __stdcall FUN_1000c2f9(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 1000c2f9-1000c32d
 */

int FUN_1000c2f9(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_10017428,&DAT_10017438,&local_8);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_1000c32e @ 1000c32e ==== 
 * signature: undefined4 * __thiscall FUN_1000c32e(void * this, undefined4 * param_1)
 * body: 1000c32e-1000c342
 */

undefined4 * __thiscall FUN_1000c32e(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10017968;
  *param_1 = 0;
  return this;
}



/* ==== FUN_1000c343 @ 1000c343 ==== 
 * signature: undefined __fastcall FUN_1000c343(undefined4 * param_1)
 * body: 1000c343-1000c349
 */

void __fastcall FUN_1000c343(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10017968;
  return;
}



/* ==== FUN_1000c34a @ 1000c34a ==== 
 * signature: undefined __stdcall FUN_1000c34a(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000c34a-1000c360
 */

void FUN_1000c34a(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1000c361 @ 1000c361 ==== 
 * signature: undefined __stdcall FUN_1000c361(int param_1)
 * body: 1000c361-1000c379
 */

void FUN_1000c361(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_1000c37a @ 1000c37a ==== 
 * signature: int __stdcall FUN_1000c37a(undefined4 * param_1)
 * body: 1000c37a-1000c3ba
 */

int FUN_1000c37a(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000c343(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000c3bb @ 1000c3bb ==== 
 * signature: int __stdcall FUN_1000c3bb(int * param_1, undefined4 * param_2)
 * body: 1000c3bb-1000c437
 */

int FUN_1000c3bb(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_1000c32e(this,&local_8);
      goto LAB_1000c40c;
    }
  }
  piVar2 = (int *)0x0;
LAB_1000c40c:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_1000c438 @ 1000c438 ==== 
 * signature: int __stdcall FUN_1000c438(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1000c438-1000c46c
 */

int FUN_1000c438(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == (undefined4 *)0x0) {
    iVar2 = -0x7ffbffff;
  }
  else {
    *param_3 = 0;
    iVar1 = (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}



/* ==== FUN_1000c46d @ 1000c46d ==== 
 * signature: int __stdcall FUN_1000c46d(int param_1, int param_2, int * param_3)
 * body: 1000c46d-1000c715
 */

int FUN_1000c46d(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_c;
  char local_5;
  
  iVar2 = 0;
  local_c = (int *)0x0;
  local_5 = '\0';
  if ((param_2 == 0) || (param_3 == (int *)0x0)) {
    iVar3 = -0x7ffbffff;
  }
  else {
    if (*param_3 == 0) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
      iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10017488,&DAT_10017548,&local_c);
      if ((iVar3 != 0) || (iVar3 = (**(code **)(*local_c + 0xc))(local_c,param_3), iVar3 != 0))
      goto LAB_1000c6e6;
      local_5 = '\x01';
    }
    iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                      ((int *)*param_3,3,param_2,4,s_SoundHeader_iOffset_100194c4);
    if (((((((iVar3 == 0) &&
            (iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                               ((int *)*param_3,3,param_2 + 4,4,s_SoundHeader_iSize_10019154),
            iVar3 == 0)) &&
           (iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                              ((int *)*param_3,3,param_2 + 8,4,s_SoundHeader_iPlaybackStart_100194a8
                              ), iVar3 == 0)) &&
          ((iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                              ((int *)*param_3,3,param_2 + 0xc,4,
                               s_SoundHeader_iPlaybackStartFrame_10019488), iVar3 == 0 &&
           (iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                              ((int *)*param_3,3,param_2 + 0x10,4,s_SoundHeader_iLoopStart_10019470)
           , iVar3 == 0)))) &&
         ((iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                             ((int *)*param_3,3,param_2 + 0x14,4,
                              s_SoundHeader_iLoopStartFrame_10019454), iVar3 == 0 &&
          ((iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                              ((int *)*param_3,3,param_2 + 0x18,4,s_SoundHeader_iLoopEnd_1001943c),
           iVar3 == 0 &&
           (iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                              ((int *)*param_3,3,param_2 + 0x1c,4,
                               s_SoundHeader_iLoopEndFrame_10019420), iVar3 == 0)))))) &&
        (iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                           ((int *)*param_3,3,param_2 + 0x20,4,s_SoundHeader_iPlaybackEnd_10019404),
        iVar3 == 0)) &&
       (((((iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                              ((int *)*param_3,3,param_2 + 0x24,4,
                               s_SoundHeader_iPlaybackEndFrame_100193e4), iVar3 == 0 &&
           (iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                              ((int *)*param_3,3,param_2 + 0x28,4,s_SoundHeader_iNumFrames_100193cc)
           , iVar3 == 0)) &&
          (iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                             ((int *)*param_3,3,param_2 + 0x2c,4,s_SoundHeader_iFrameRate_10019168),
          iVar3 == 0)) &&
         (((iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                              ((int *)*param_3,3,param_2 + 0x30,4,s_SoundHeader_iByteRate_100193b4),
           iVar3 == 0 &&
           (iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                              ((int *)*param_3,3,param_2 + 0x44,4,
                               s_SoundHeader_iBitsPerSample_10019398), iVar3 == 0)) &&
          ((iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                              ((int *)*param_3,3,param_2 + 0x48,4,
                               s_SoundHeader_iBytesPerSample_1001937c), iVar3 == 0 &&
           ((iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                               ((int *)*param_3,3,param_2 + 0x4c,4,
                                s_SoundHeader_iNumChannels_10019138), iVar3 == 0 &&
            (iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                               ((int *)*param_3,3,param_2 + 0x50,4,
                                s_SoundHeader_iBytesPerFrame_10019360), iVar3 == 0)))))))) &&
        ((iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                            ((int *)*param_3,7,param_2 + 0x34,0x10,
                             s_SoundHeader_iCompressionType_10019340), iVar3 == 0 &&
         (iVar3 = (**(code **)(*(int *)*param_3 + 0x18))
                            ((int *)*param_3,7,param_2 + 0x54,0x10,s_SoundHeader_SampleType_10019120
                            ), iVar3 == 0)))))) goto LAB_1000c6fa;
  }
LAB_1000c6e6:
  iVar2 = iVar3;
  if (local_5 != '\0') {
    (**(code **)(*(int *)*param_3 + 8))((int *)*param_3);
    *param_3 = 0;
  }
LAB_1000c6fa:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return iVar2;
}



/* ==== FUN_1000c716 @ 1000c716 ==== 
 * signature: int __stdcall FUN_1000c716(undefined4 param_1, int * param_2, int param_3)
 * body: 1000c716-1000c8ee
 */

int FUN_1000c716(undefined4 param_1,int *param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  
  if ((param_2 == (int *)0x0) || (param_3 == 0)) {
    iVar2 = -0x7ffbffff;
  }
  else {
    pcVar1 = *(code **)(*param_2 + 0x14);
    iVar2 = (*pcVar1)(param_2,3,param_3,4,s_SoundHeader_iOffset_100194c4);
    if (((((((iVar2 == 0) &&
            (iVar2 = (*pcVar1)(param_2,3,param_3 + 4,4,s_SoundHeader_iSize_10019154), iVar2 == 0))
           && (iVar2 = (*pcVar1)(param_2,3,param_3 + 8,4,s_SoundHeader_iPlaybackStart_100194a8),
              iVar2 == 0)) &&
          ((iVar2 = (*pcVar1)(param_2,3,param_3 + 0xc,4,s_SoundHeader_iPlaybackStartFrame_10019488),
           iVar2 == 0 &&
           (iVar2 = (*pcVar1)(param_2,3,param_3 + 0x10,4,s_SoundHeader_iLoopStart_10019470),
           iVar2 == 0)))) &&
         ((iVar2 = (*pcVar1)(param_2,3,param_3 + 0x14,4,s_SoundHeader_iLoopStartFrame_10019454),
          iVar2 == 0 &&
          ((iVar2 = (*pcVar1)(param_2,3,param_3 + 0x18,4,s_SoundHeader_iLoopEnd_1001943c),
           iVar2 == 0 &&
           (iVar2 = (*pcVar1)(param_2,3,param_3 + 0x1c,4,s_SoundHeader_iLoopEndFrame_10019420),
           iVar2 == 0)))))) &&
        (iVar2 = (*pcVar1)(param_2,3,param_3 + 0x20,4,s_SoundHeader_iPlaybackEnd_10019404),
        iVar2 == 0)) &&
       (((((iVar2 = (*pcVar1)(param_2,3,param_3 + 0x24,4,s_SoundHeader_iPlaybackEndFrame_100193e4),
           iVar2 == 0 &&
           (iVar2 = (*pcVar1)(param_2,3,param_3 + 0x28,4,s_SoundHeader_iNumFrames_100193cc),
           iVar2 == 0)) &&
          (iVar2 = (*pcVar1)(param_2,3,param_3 + 0x2c,4,s_SoundHeader_iFrameRate_10019168),
          iVar2 == 0)) &&
         (((iVar2 = (*pcVar1)(param_2,3,param_3 + 0x30,4,s_SoundHeader_iByteRate_100193b4),
           iVar2 == 0 &&
           (iVar2 = (*pcVar1)(param_2,3,param_3 + 0x44,4,s_SoundHeader_iBitsPerSample_10019398),
           iVar2 == 0)) &&
          ((iVar2 = (*pcVar1)(param_2,3,param_3 + 0x48,4,s_SoundHeader_iBytesPerSample_1001937c),
           iVar2 == 0 &&
           ((iVar2 = (*pcVar1)(param_2,3,param_3 + 0x4c,4,s_SoundHeader_iNumChannels_10019138),
            iVar2 == 0 &&
            (iVar2 = (*pcVar1)(param_2,3,param_3 + 0x50,4,s_SoundHeader_iBytesPerFrame_10019360),
            iVar2 == 0)))))))) &&
        ((iVar2 = (*pcVar1)(param_2,7,param_3 + 0x34,0x10,s_SoundHeader_iCompressionType_10019340),
         iVar2 == 0 &&
         (iVar2 = (*pcVar1)(param_2,7,param_3 + 0x54,0x10,s_SoundHeader_SampleType_10019120),
         iVar2 == 0)))))) {
      return 0;
    }
  }
  return iVar2;
}



/* ==== FUN_1000c8ef @ 1000c8ef ==== 
 * signature: int __stdcall FUN_1000c8ef(int * param_1, int param_2, undefined4 param_3, int param_4, undefined4 * param_5)
 * body: 1000c8ef-1000ca1c
 */

int FUN_1000c8ef(int *param_1,int param_2,undefined4 param_3,int param_4,undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_38;
  int *local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  if ((param_4 == 0) || (param_5 == (undefined4 *)0x0)) {
    iVar3 = -0x7ffbffff;
    goto LAB_1000c9f0;
  }
  iVar2 = (**(code **)(*param_1 + 0xc))(param_1,param_4,&local_8);
  if (iVar2 == 0) {
    local_34 = local_8;
    local_38 = -0x7ffbfbb3;
    local_30 = 0xaf107ce0;
    uStack_2c = 0x101c31ea;
    uStack_28 = 0x9f9a;
    uStack_24 = 0x4baaddc0;
    local_20 = 0x94729f20;
    uStack_1c = 0x11d080ff;
    uStack_18 = 0xa000eb80;
    uStack_14 = 0x566908c9;
    local_10 = *(undefined4 *)(param_1[1] + 8);
    piVar1 = *(int **)(param_1[1] + 8);
    local_c = (int *)(**(code **)(*piVar1 + 0x10))(piVar1);
    if ((local_c == (int *)0x0) ||
       ((((param_2 == 0 ||
          (iVar2 = (**(code **)(*local_8 + 0x18))
                             (local_8,9,param_2,0,s_SoundHeader_OutputFormatStr_100194d8),
          iVar2 == 0)) &&
         (iVar2 = (**(code **)(*local_8 + 0x18))
                            (local_8,3,&param_3,4,s_SoundHeader_OutputFormatID_10019104), iVar2 == 0
         )) && (iVar2 = (**(code **)(*local_c + 0x14))(local_c,FUN_1000c16d,&local_38), iVar2 == 0))
       )) {
      iVar3 = local_38;
      if (local_38 != 0) goto LAB_1000c9f0;
      *param_5 = local_30;
      param_5[1] = uStack_2c;
      param_5[2] = uStack_28;
      param_5[3] = uStack_24;
      iVar2 = (**(code **)(*param_1 + 0x14))(param_1,local_8,param_4);
      iVar3 = 0;
      if (iVar2 == 0) goto LAB_1000c9f0;
    }
  }
  iVar3 = iVar2;
LAB_1000c9f0:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return iVar3;
}



/* ==== FUN_1000ca1d @ 1000ca1d ==== 
 * signature: int __stdcall FUN_1000ca1d(int * param_1, int param_2, undefined4 param_3, int * param_4)
 * body: 1000ca1d-1000cad7
 */

int FUN_1000ca1d(int *param_1,int param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_c;
  int *local_8;
  
  iVar2 = 0;
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  if ((param_2 == 0) || (param_4 == (int *)0x0)) {
    iVar3 = -0x7ffbffff;
  }
  else {
    iVar3 = (**(code **)(**(int **)(param_1[1] + 8) + 0xc))
                      (*(int **)(param_1[1] + 8),param_2 + 0x34,&DAT_10017458,&local_c);
    if ((((iVar3 == 0) &&
         (iVar3 = (**(code **)(*param_1 + 0xc))(param_1,param_2,&local_8), iVar3 == 0)) &&
        (iVar3 = (**(code **)*param_1)(param_1,&DAT_10017218,param_4), iVar3 == 0)) &&
       (iVar3 = (**(code **)(*(int *)*param_4 + 0x34))((int *)*param_4,local_c,param_3,local_8),
       iVar3 == 0)) goto LAB_1000caab;
  }
  piVar1 = (int *)*param_4;
  iVar2 = iVar3;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_4 = 0;
  }
LAB_1000caab:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}



/* ==== FUN_1000cad8 @ 1000cad8 ==== 
 * signature: undefined __stdcall FUN_1000cad8(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000cad8-1000caee
 */

void FUN_1000cad8(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_1000caef @ 1000caef ==== 
 * signature: undefined __stdcall FUN_1000caef(int param_1)
 * body: 1000caef-1000cb07
 */

void FUN_1000caef(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_1000cb08 @ 1000cb08 ==== 
 * signature: int __stdcall FUN_1000cb08(undefined4 * param_1)
 * body: 1000cb08-1000cb48
 */

int FUN_1000cb08(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000cbf8(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_1000cb49 @ 1000cb49 ==== 
 * signature: int __stdcall FUN_1000cb49(int * param_1, undefined4 * param_2)
 * body: 1000cb49-1000cbc5
 */

int FUN_1000cb49(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0x30,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_1000cbc6(this,&local_8);
      goto LAB_1000cb9a;
    }
  }
  piVar2 = (int *)0x0;
LAB_1000cb9a:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_1000cbc6 @ 1000cbc6 ==== 
 * signature: undefined4 * __thiscall FUN_1000cbc6(void * this, undefined4 * param_1)
 * body: 1000cbc6-1000cbf7
 */

undefined4 * __thiscall FUN_1000cbc6(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10017988;
  *param_1 = 0;
  *(undefined2 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x22) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  return this;
}



/* ==== FUN_1000cbf8 @ 1000cbf8 ==== 
 * signature: undefined __fastcall FUN_1000cbf8(undefined4 * param_1)
 * body: 1000cbf8-1000cc3c
 */

void __fastcall FUN_1000cbf8(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_10017988;
  if (*(char *)((int)param_1 + 0x22) != '\0') {
    (**(code **)(*(int *)param_1[10] + 0x18))((int *)param_1[10],param_1[0xb],param_1);
  }
  piVar1 = (int *)param_1[10];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[0xb];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[9];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_1000cc3d @ 1000cc3d ==== 
 * signature: int __stdcall FUN_1000cc3d(int param_1)
 * body: 1000cc3d-1000cc7f
 */

int FUN_1000cc3d(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 == (int *)0x0) {
    iVar2 = -0x7ffbfff6;
  }
  else if (*(char *)(param_1 + 0x22) == '\0') {
    iVar2 = (**(code **)(*piVar1 + 0x10))
                      (piVar1,*(undefined4 *)(param_1 + 0x2c),param_1,
                       *(undefined4 *)(param_1 + 0x24));
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x22) = 1;
      iVar2 = 0;
    }
  }
  else {
    iVar2 = -0x7ffbffaf;
  }
  return iVar2;
}



/* ==== FUN_1000cc80 @ 1000cc80 ==== 
 * signature: int __stdcall FUN_1000cc80(int param_1)
 * body: 1000cc80-1000ccbb
 */

int FUN_1000cc80(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else if (*(char *)(param_1 + 0x22) == '\0') {
    iVar3 = -0x7ffbffb0;
  }
  else {
    *(undefined1 *)(param_1 + 0x22) = 0;
    iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,*(undefined4 *)(param_1 + 0x2c),param_1);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_1000ccbc @ 1000ccbc ==== 
 * signature: int __stdcall FUN_1000ccbc(int param_1, undefined4 param_2, int param_3, int * param_4)
 * body: 1000ccbc-1000cd5c
 */

int FUN_1000ccbc(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = 0;
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar2 = -0x7ffbfff6;
  }
  else if (*(char *)(param_1 + 0x22) == '\0') {
    iVar2 = -0x7ffbffb0;
  }
  else {
    piVar1 = (int *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0xc) = param_2;
    *piVar1 = param_3;
    if (*(char *)(param_1 + 0x14) == '\0') {
      iVar2 = iVar3;
      if (param_3 != 0) {
        do {
          iVar2 = (**(code **)(**(int **)(param_1 + 0x28) + 0x14))
                            (*(int **)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),param_1);
          if ((iVar2 != -0x7ffbffa8) || (bVar4 = *piVar1 == 0, !bVar4)) {
            if (iVar2 != -0x7ffbffec) {
              if (iVar2 == -0x7ffbfbb4) {
                *(undefined1 *)(param_1 + 0x14) = 1;
                iVar2 = iVar3;
                break;
              }
              if (iVar2 != 0) break;
            }
            bVar4 = *piVar1 == 0;
          }
          iVar2 = iVar3;
        } while (!bVar4);
      }
    }
    else {
      iVar2 = -0x7ffbffac;
    }
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar3 = param_3 - *(int *)(param_1 + 0x10);
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + iVar3;
  if (param_4 != (int *)0x0) {
    *param_4 = iVar3;
  }
  return iVar2;
}



/* ==== FUN_1000cd5d @ 1000cd5d ==== 
 * signature: undefined4 __stdcall FUN_1000cd5d(void)
 * body: 1000cd5d-1000cd6d
 */

undefined4 FUN_1000cd5d(void)

{
  undefined4 *in_stack_00000010;
  
  if (in_stack_00000010 != (undefined4 *)0x0) {
    *in_stack_00000010 = 0;
  }
  return 0;
}



/* ==== FUN_1000cd6e @ 1000cd6e ==== 
 * signature: undefined4 __stdcall FUN_1000cd6e(int param_1, void * param_2, uint param_3, size_t * param_4)
 * body: 1000cd6e-1000cdd5
 */

undefined4 FUN_1000cd6e(int param_1,void *param_2,uint param_3,size_t *param_4)

{
  uint uVar1;
  uint _Size;
  undefined4 local_8;
  
  local_8 = 0;
  _Size = 0;
  if (*(void **)(param_1 + 0xc) == (void *)0x0) {
    local_8 = 0x80040053;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x10);
    if (uVar1 == 0) {
      local_8 = 0x80040058;
    }
    else {
      _Size = uVar1;
      if (param_3 <= uVar1) {
        _Size = param_3;
      }
      FID_conflict__memcpy(*(void **)(param_1 + 0xc),param_2,_Size);
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - _Size;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + _Size;
    }
  }
  if (param_4 != (size_t *)0x0) {
    *param_4 = _Size;
  }
  return local_8;
}



/* ==== FUN_1000cdd6 @ 1000cdd6 ==== 
 * signature: undefined4 __stdcall FUN_1000cdd6(undefined4 param_1, undefined4 * param_2)
 * body: 1000cdd6-1000cde6
 */

undefined4 FUN_1000cdd6(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}



/* ==== FUN_1000cde7 @ 1000cde7 ==== 
 * signature: undefined4 __stdcall FUN_1000cde7(void)
 * body: 1000cde7-1000cdeb
 */

undefined4 FUN_1000cde7(void)

{
  return 0;
}



/* ==== FUN_1000cdec @ 1000cdec ==== 
 * signature: undefined4 __stdcall FUN_1000cdec(undefined4 param_1, undefined4 * param_2)
 * body: 1000cdec-1000cdfc
 */

undefined4 FUN_1000cdec(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}



/* ==== FUN_1000cdfd @ 1000cdfd ==== 
 * signature: undefined4 __stdcall FUN_1000cdfd(void)
 * body: 1000cdfd-1000ce01
 */

undefined4 FUN_1000cdfd(void)

{
  return 0;
}



/* ==== FUN_1000ce02 @ 1000ce02 ==== 
 * signature: undefined4 __stdcall FUN_1000ce02(undefined4 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1000ce02-1000ce1e
 */

undefined4 FUN_1000ce02(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  return 0;
}



/* ==== FUN_1000ce1f @ 1000ce1f ==== 
 * signature: undefined4 __stdcall FUN_1000ce1f(int param_1, int * param_2, int * param_3, int * param_4)
 * body: 1000ce1f-1000ce83
 */

undefined4 FUN_1000ce1f(int param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)(param_1 + 0x28) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)(param_1 + 0x2c) = param_3;
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))(param_3);
  }
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)(param_1 + 0x24) = param_4;
  if (param_4 != (int *)0x0) {
    (**(code **)(*param_4 + 4))(param_4);
  }
  return 0;
}



/* ==== FID_conflict:_memcpy @ 1000ce90 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 1000ce90-1000cec6;1000ced8-1000ceea;1000ceec-1000cef8;1000cf08-1000cf2c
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
switchD_1000cf59_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_1000cf59_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_1000cf59_caseD_3:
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
        goto switchD_1000cf59_caseD_1;
      case 2:
        goto switchD_1000cf59_caseD_2;
      case 3:
        goto switchD_1000cf59_caseD_3;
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
switchD_1000cec0_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_1000cec0_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_1000cec0_caseD_3:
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
      goto switchD_1000cec0_caseD_1;
    case 2:
      goto switchD_1000cec0_caseD_2;
    case 3:
      goto switchD_1000cec0_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_1000cef9 @ 1000cef9 ==== 
 * signature: undefined4 __stdcall FUN_1000cef9(void)
 * body: 1000cef9-1000cf06
 */

undefined4 FUN_1000cef9(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000cf2d @ 1000cf2d ==== 
 * signature: undefined4 __fastcall FUN_1000cf2d(int param_1)
 * body: 1000cf2d-1000cf38
 */

undefined4 __fastcall FUN_1000cf2d(int param_1)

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



/* ==== FUN_1000cf39 @ 1000cf39 ==== 
 * signature: undefined4 __fastcall FUN_1000cf39(uint param_1, int param_2)
 * body: 1000cf39-1000cf5f;1000cf70-1000cf85;1000cf98-1000cfa5
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_1000cf39(uint param_1,int param_2)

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
switchD_1000cf59_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_1000cf59_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_1000cf59_caseD_3:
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
      goto switchD_1000cf59_caseD_0;
    case 2:
      goto switchD_1000cf59_caseD_2;
    case 3:
      goto switchD_1000cf59_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_1000cf59_caseD_0;
}



/* ==== FUN_1000cf86 @ 1000cf86 ==== 
 * signature: undefined4 __stdcall FUN_1000cf86(void)
 * body: 1000cf86-1000cf97
 */

undefined4 FUN_1000cf86(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000cfa6 @ 1000cfa6 ==== 
 * signature: undefined4 __fastcall FUN_1000cfa6(uint param_1, int param_2)
 * body: 1000cfa6-1000cfd2;1000cfd4-1000cfdd
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_1000cfa6(uint param_1,int param_2)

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



/* ==== __ftol @ 1000cfe0 ==== 
 * signature: longlong __stdcall __ftol(void)
 * body: 1000cfe0-1000d006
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



/* ==== __fpmath @ 1000d010 ==== 
 * signature: void __cdecl __fpmath(int param_1)
 * body: 1000d010-1000d026
 * note: Library Function - Single Match  __fpmath  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_1000d040();
  _DAT_1001950c = __ms_p5_mp_test_fdiv();
  __setdefaultprecision();
  return;
}



/* ==== FUN_1000d030 @ 1000d030 ==== 
 * signature: undefined __stdcall FUN_1000d030(void)
 * body: 1000d030-1000d030
 */

void FUN_1000d030(void)

{
  return;
}



/* ==== FUN_1000d040 @ 1000d040 ==== 
 * signature: undefined __stdcall FUN_1000d040(void)
 * body: 1000d040-1000d077
 */

void FUN_1000d040(void)

{
  PTR___fptrap_1001954c = FUN_1000db10;
  PTR___fptrap_10019550 = FUN_1000db90;
  PTR___fptrap_10019554 = FUN_1000daa0;
  PTR___fptrap_10019558 = FUN_1000db70;
  PTR___fptrap_10019548 = FUN_1000df30;
  PTR___fptrap_1001955c = FUN_1000df30;
  return;
}



/* ==== FUN_1000d080 @ 1000d080 ==== 
 * signature: undefined4 __cdecl FUN_1000d080(undefined4 param_1)
 * body: 1000d080-1000d0a7
 */

undefined4 __cdecl FUN_1000d080(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_1001b750;
  DAT_1001b750 = param_1;
  FUN_1000e0e0(9);
  return uVar1;
}



/* ==== __callnewh @ 1000d0b0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 1000d0b0-1000d0ed
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_1001b750 != (code *)0x0) {
    iVar1 = (*DAT_1001b750)(_Size);
    if (iVar1 != 0) {
      FUN_1000e0e0(9);
      return 1;
    }
  }
  FUN_1000e0e0(9);
  return 0;
}



/* ==== _memset @ 1000d0f0 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 1000d0f0-1000d147
 * note: Library Function - Single Match  _memset  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _memset
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  uint *puVar4;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  puVar4 = _Dst;
  if (3 < _Size) {
    uVar2 = -(int)_Dst & 3;
    sVar3 = _Size;
    if (uVar2 != 0) {
      sVar3 = _Size - uVar2;
      do {
        *(undefined1 *)puVar4 = (undefined1)_Val;
        puVar4 = (uint *)((int)puVar4 + 1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar3 & 3;
    uVar2 = sVar3 >> 2;
    if (uVar2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar4 = (char)uVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}



/* ==== _JumpToContinuation @ 1000d150 ==== 
 * signature: void __stdcall _JumpToContinuation(void * param_1, EHRegistrationNode * param_2)
 * body: 1000d150-1000d17d
 * note: Library Function - Single Match  void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void _JumpToContinuation(void *param_1,EHRegistrationNode *param_2)

{
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)*unaff_FS_OFFSET;
                    /* WARNING: Could not recover jumptable at 0x1000d17c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_1)();
  return;
}



/* ==== FUN_1000d17e @ 1000d17e ==== 
 * signature: undefined __stdcall FUN_1000d17e(void)
 * body: 1000d17e-1000d184
 */

void FUN_1000d17e(void)

{
  return;
}



/* ==== FUN_1000d185 @ 1000d185 ==== 
 * signature: undefined FUN_1000d185(void)
 * body: 1000d185-1000d185
 */

void FUN_1000d185(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d186 @ 1000d186 ==== 
 * signature: undefined FUN_1000d186(void)
 * body: 1000d186-1000d186
 */

void FUN_1000d186(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d187 @ 1000d187 ==== 
 * signature: undefined FUN_1000d187(void)
 * body: 1000d187-1000d187
 */

void FUN_1000d187(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d188 @ 1000d188 ==== 
 * signature: undefined FUN_1000d188(void)
 * body: 1000d188-1000d188
 */

void FUN_1000d188(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d189 @ 1000d189 ==== 
 * signature: undefined FUN_1000d189(void)
 * body: 1000d189-1000d189
 */

void FUN_1000d189(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d18a @ 1000d18a ==== 
 * signature: undefined FUN_1000d18a(void)
 * body: 1000d18a-1000d18a
 */

void FUN_1000d18a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d18b @ 1000d18b ==== 
 * signature: undefined FUN_1000d18b(void)
 * body: 1000d18b-1000d18b
 */

void FUN_1000d18b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d18c @ 1000d18c ==== 
 * signature: undefined FUN_1000d18c(void)
 * body: 1000d18c-1000d18c
 */

void FUN_1000d18c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d18d @ 1000d18d ==== 
 * signature: undefined FUN_1000d18d(void)
 * body: 1000d18d-1000d18d
 */

void FUN_1000d18d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d18e @ 1000d18e ==== 
 * signature: undefined FUN_1000d18e(void)
 * body: 1000d18e-1000d18e
 */

void FUN_1000d18e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d18f @ 1000d18f ==== 
 * signature: undefined FUN_1000d18f(void)
 * body: 1000d18f-1000d18f
 */

void FUN_1000d18f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _CallMemberFunction0 @ 1000d190 ==== 
 * signature: void __stdcall _CallMemberFunction0(void * param_1, void * param_2)
 * body: 1000d190-1000d196
 * note: Library Function - Single Match  void __stdcall _CallMemberFunction0(void *,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _CallMemberFunction0(void *,void *)
   
   Library: Visual Studio 1998 Release */

void _CallMemberFunction0(void *param_1,void *param_2)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x1000d195. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_2)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 1000d1a0 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 1000d1a0-1000d1a6
 * note: Library Function - Multiple Matches With Different Base Names  void __stdcall _CallMemberFunction1(void *,void *,void *)  void __stdcall _CallMemberFunction2(void *,void *,void *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    void __stdcall _CallMemberFunction1(void *,void *,void *)
    void __stdcall _CallMemberFunction2(void *,void *,void *,int)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CallMemberFunction1(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x1000d1a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 1000d1b0 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 1000d1b0-1000d1b6
 * note: Library Function - Multiple Matches With Different Base Names  void __stdcall _CallMemberFunction1(void *,void *,void *)  void __stdcall _CallMemberFunction2(void *,void *,void *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    void __stdcall _CallMemberFunction1(void *,void *,void *)
    void __stdcall _CallMemberFunction2(void *,void *,void *,int)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CallMemberFunction1(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x1000d1b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== _UnwindNestedFrames @ 1000d1c0 ==== 
 * signature: void __stdcall _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
 * body: 1000d1c0-1000d210
 * note: Library Function - Single Match  void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)
   
   Library: Visual Studio 1998 Release */

void _UnwindNestedFrames(EHRegistrationNode *param_1,EHExceptionRecord *param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  
  puVar1 = (undefined4 *)*unaff_FS_OFFSET;
  RtlUnwind(param_1,(PVOID)0x1000d1ec,(PEXCEPTION_RECORD)param_2,(PVOID)0x0);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd;
  *puVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = puVar1;
  return;
}



/* ==== ___CxxFrameHandler @ 1000d220 ==== 
 * signature: undefined4 __cdecl ___CxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000d220-1000d25b
 * note: Library Function - Single Match  ___CxxFrameHandler  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___CxxFrameHandler
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
___CxxFrameHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,
                  void *param_4)

{
  _s_FuncInfo *in_EAX;
  undefined4 uVar1;
  
  uVar1 = ___InternalCxxFrameHandler
                    (param_1,param_2,param_3,param_4,in_EAX,0,(EHRegistrationNode *)0x0,0);
  return uVar1;
}



/* ==== _CallCatchBlock2 @ 1000d260 ==== 
 * signature: void * __cdecl _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)
 * body: 1000d260-1000d2c1
 * note: Library Function - Single Match  void * __cdecl _CallCatchBlock2(struct EHRegistrationNode *,struct _s_FuncInfo const *,void *,int,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl _CallCatchBlock2(struct EHRegistrationNode *,struct _s_FuncInfo const *,void
   *,int,unsigned long)
   
   Library: Visual Studio 1998 Release */

void * __cdecl
_CallCatchBlock2(EHRegistrationNode *param_1,_s_FuncInfo *param_2,void *param_3,int param_4,
                ulong param_5)

{
  void *pvVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *local_10;
  _s_FuncInfo *local_c;
  EHRegistrationNode *local_8;
  int local_4;
  
  local_c = param_2;
  local_8 = param_1;
  local_10 = FUN_1000d2d0;
  local_4 = param_4 + 1;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  pvVar1 = (void *)__CallSettingFrame_12(param_3,param_1,param_5);
  *unaff_FS_OFFSET = local_14;
  return pvVar1;
}



/* ==== FUN_1000d2d0 @ 1000d2d0 ==== 
 * signature: undefined __cdecl FUN_1000d2d0(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3)
 * body: 1000d2d0-1000d2f8
 */

void __cdecl FUN_1000d2d0(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3)

{
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),param_2,0);
  return;
}



/* ==== _CallSETranslator @ 1000d300 ==== 
 * signature: int __cdecl _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)
 * body: 1000d300-1000d3d2
 * note: Library Function - Single Match  int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void
   *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

int __cdecl
_CallSETranslator(EHExceptionRecord *param_1,EHRegistrationNode *param_2,void *param_3,void *param_4
                 ,_s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7)

{
  _ptiddata p_Var1;
  int *unaff_FS_OFFSET;
  undefined4 uVar2;
  EHExceptionRecord **ppEVar3;
  EHExceptionRecord *local_34;
  void *local_30;
  undefined4 *local_2c;
  code *local_28;
  _s_FuncInfo *local_24;
  EHRegistrationNode *local_20;
  int local_1c;
  EHRegistrationNode *local_18;
  undefined4 local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  int local_8;
  
  local_c = &stack0xfffffffc;
  local_10 = &stack0xffffffbc;
  local_28 = TranslatorGuardHandler;
  local_24 = param_5;
  local_20 = param_2;
  local_1c = param_6;
  local_18 = param_7;
  local_8 = 0;
  local_14 = 0x1000d399;
  local_2c = (undefined4 *)*unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_2c;
  local_34 = param_1;
  local_30 = param_3;
  ppEVar3 = &local_34;
  uVar2 = *(undefined4 *)param_1;
  p_Var1 = __getptd();
  (*(code *)p_Var1->ptmbcinfo)(uVar2,ppEVar3);
  if (local_8 == 0) {
    *unaff_FS_OFFSET = (int)local_2c;
  }
  else {
    *local_2c = *(undefined4 *)*unaff_FS_OFFSET;
    *unaff_FS_OFFSET = (int)local_2c;
  }
  return 0;
}



/* ==== TranslatorGuardHandler @ 1000d3e0 ==== 
 * signature: _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)
 * body: 1000d3e0-1000d441
 * note: Library Function - Single Match  enum _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(struct EHExceptionRecord *,struct TranslatorGuardRN *,void *,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    enum _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(struct EHExceptionRecord *,struct
   TranslatorGuardRN *,void *,void *)
   
   Library: Visual Studio 1998 Release */

_EXCEPTION_DISPOSITION __cdecl
TranslatorGuardHandler
          (EHExceptionRecord *param_1,TranslatorGuardRN *param_2,void *param_3,void *param_4)

{
  _EXCEPTION_DISPOSITION _Var1;
  
  if (((byte)param_1[4] & 0x66) != 0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    return 1;
  }
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),
             *(EHRegistrationNode **)(param_2 + 0x14),1);
  if (*(int *)(param_2 + 0x24) == 0) {
    _UnwindNestedFrames((EHRegistrationNode *)param_2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x1000d43f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = (**(code **)(param_2 + 0x18))();
  return _Var1;
}



/* ==== FUN_1000d442 @ 1000d442 ==== 
 * signature: undefined4 __stdcall FUN_1000d442(void)
 * body: 1000d442-1000d44a
 */

undefined4 FUN_1000d442(void)

{
  return 1;
}



/* ==== FUN_1000d44b @ 1000d44b ==== 
 * signature: undefined FUN_1000d44b(void)
 * body: 1000d44b-1000d44b
 */

void FUN_1000d44b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __global_unwind2 @ 1000d44c ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 1000d44c-1000d46b
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x1000d464,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_1000d46c @ 1000d46c ==== 
 * signature: undefined4 __cdecl FUN_1000d46c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 1000d46c-1000d48d
 */

undefined4 __cdecl
FUN_1000d46c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 1000d48e ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 1000d48e-1000d4f5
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
  pcStack_18 = FUN_1000d46c;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_1000d522();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== __abnormal_termination @ 1000d4f6 ==== 
 * signature: int __cdecl __abnormal_termination(void)
 * body: 1000d4f6-1000d518
 * note: Library Function - Single Match  __abnormal_termination  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __abnormal_termination
   
   Library: Visual Studio 1998 Release */

int __cdecl __abnormal_termination(void)

{
  int iVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  
  iVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_1000d46c) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    iVar2 = 1;
  }
  return iVar2;
}



/* ==== FUN_1000d519 @ 1000d519 ==== 
 * signature: undefined __fastcall FUN_1000d519(undefined4 param_1)
 * body: 1000d519-1000d521
 */

void __fastcall FUN_1000d519(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_10019528 = param_1;
  DAT_10019524 = in_EAX;
  DAT_1001952c = unaff_EBP;
  return;
}



/* ==== FUN_1000d522 @ 1000d522 ==== 
 * signature: undefined __stdcall FUN_1000d522(void)
 * body: 1000d522-1000d539
 */

void FUN_1000d522(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_10019528 = *(undefined4 *)(unaff_EBP + 8);
  DAT_10019524 = in_EAX;
  DAT_1001952c = unaff_EBP;
  return;
}



/* ==== FUN_1000d53c @ 1000d53c ==== 
 * signature: undefined __stdcall FUN_1000d53c(void)
 * body: 1000d53c-1000d55a
 */

void FUN_1000d53c(void)

{
  undefined4 unaff_FS_OFFSET;
  undefined1 auStack_c [12];
  
  *(undefined1 **)unaff_FS_OFFSET = auStack_c;
  return;
}



/* ==== _sprintf @ 1000d560 ==== 
 * signature: int __cdecl _sprintf(char * _Dest, char * _Format, ...)
 * body: 1000d560-1000d5c6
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



/* ==== _strlen @ 1000d5d0 ==== 
 * signature: size_t __cdecl _strlen(char * _Str)
 * body: 1000d5d0-1000d64a
 * note: Library Function - Single Match  _strlen  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strlen
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_1000d5f0;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_1000d623:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_1000d5f0:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_1000d623;
}



/* ==== FID_conflict:_memcpy @ 1000d650 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 1000d650-1000d686;1000d698-1000d6aa;1000d6ac-1000d6b8;1000d6c8-1000d6ec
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
switchD_1000d719_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_1000d719_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_1000d719_caseD_3:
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
        goto switchD_1000d719_caseD_1;
      case 2:
        goto switchD_1000d719_caseD_2;
      case 3:
        goto switchD_1000d719_caseD_3;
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
switchD_1000d680_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_1000d680_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_1000d680_caseD_3:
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
      goto switchD_1000d680_caseD_1;
    case 2:
      goto switchD_1000d680_caseD_2;
    case 3:
      goto switchD_1000d680_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_1000d6b9 @ 1000d6b9 ==== 
 * signature: undefined4 __stdcall FUN_1000d6b9(void)
 * body: 1000d6b9-1000d6c6
 */

undefined4 FUN_1000d6b9(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000d6ed @ 1000d6ed ==== 
 * signature: undefined4 __fastcall FUN_1000d6ed(int param_1)
 * body: 1000d6ed-1000d6f8
 */

undefined4 __fastcall FUN_1000d6ed(int param_1)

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



/* ==== FUN_1000d6f9 @ 1000d6f9 ==== 
 * signature: undefined4 __fastcall FUN_1000d6f9(uint param_1, int param_2)
 * body: 1000d6f9-1000d71f;1000d730-1000d745;1000d758-1000d765
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_1000d6f9(uint param_1,int param_2)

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
switchD_1000d719_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_1000d719_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_1000d719_caseD_3:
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
      goto switchD_1000d719_caseD_0;
    case 2:
      goto switchD_1000d719_caseD_2;
    case 3:
      goto switchD_1000d719_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_1000d719_caseD_0;
}



/* ==== FUN_1000d746 @ 1000d746 ==== 
 * signature: undefined4 __stdcall FUN_1000d746(void)
 * body: 1000d746-1000d757
 */

undefined4 FUN_1000d746(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000d766 @ 1000d766 ==== 
 * signature: undefined4 __fastcall FUN_1000d766(uint param_1, int param_2)
 * body: 1000d766-1000d792;1000d794-1000d79d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_1000d766(uint param_1,int param_2)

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



/* ==== __CRT_INIT@12 @ 1000d7a0 ==== 
 * signature: undefined4 __stdcall __CRT_INIT@12(undefined4 param_1, int param_2)
 * body: 1000d7a0-1000d8fa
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
  
  if (param_2 != 1) {
    if (param_2 != 0) {
      if (param_2 == 3) {
        __freeptd((_ptiddata)0x0);
      }
      return 1;
    }
    if (0 < DAT_10019530) {
      DAT_10019530 = DAT_10019530 + -1;
      if (DAT_10019678 == 0) {
        __cexit();
      }
      __ioterm();
      __mtterm();
      __heap_term();
      return 1;
    }
    return 0;
  }
  DAT_10019640 = GetVersion();
  if (DAT_10019544 == 0) {
    if (((char)DAT_10019640 == '\x03') && ((DAT_10019640 & 0x80000000) != 0)) {
      FUN_100106b0(2);
    }
    hModule = GetModuleHandleA("kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsTNT");
      if (pFVar1 != (FARPROC)0x0) {
        FUN_100106b0(1);
      }
    }
  }
  iVar2 = __heap_init();
  if (iVar2 == 0) {
    return 0;
  }
  _DAT_1001964c = DAT_10019640 >> 8 & 0xff;
  _DAT_10019648 = DAT_10019640 & 0xff;
  _DAT_10019644 = _DAT_10019648 * 0x100 + _DAT_1001964c;
  DAT_10019640 = DAT_10019640 >> 0x10;
  iVar2 = __mtinit();
  if (iVar2 == 0) {
    __heap_term();
    return 0;
  }
  DAT_1001cab0 = GetCommandLineA();
  DAT_10019534 = ___crtGetEnvironmentStringsA();
  if ((DAT_1001cab0 != (LPSTR)0x0) && (DAT_10019534 != (LPVOID)0x0)) {
    __ioinit();
    ___initmbctable();
    __setargv();
    __setenvp();
    __cinit(unaff_retaddr);
    DAT_10019530 = DAT_10019530 + 1;
    return 1;
  }
  __mtterm();
  __heap_term();
  return 0;
}



/* ==== entry @ 1000d900 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 1000d900-1000d9be
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if ((param_2 == 0) && (DAT_10019530 == 0)) {
    return 0;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_1001cab4 != (code *)0x0) {
      iVar1 = (*DAT_1001cab4)(param_1,param_2,param_3);
    }
    if ((iVar1 == 0) || (iVar1 = __CRT_INIT_12(param_1,param_2), iVar1 == 0)) {
      return 0;
    }
  }
  iVar1 = FUN_100025fc(param_1);
  if ((param_2 == 1) && (iVar1 == 0)) {
    __CRT_INIT_12(param_1,0);
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = __CRT_INIT_12(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_1001cab4 != (code *)0x0)) {
      iVar1 = (*DAT_1001cab4)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 1000d9c0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 1000d9c0-1000d9f3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000d9f4-1000d9f7
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10019540 == 1) || ((DAT_10019540 == 0 && (DAT_10019544 == 1)))) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_1001953c)(0xff);
  return;
}



/* ==== __setdefaultprecision @ 1000da00 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 1000da00-1000da12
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



/* ==== __ms_p5_test_fdiv @ 1000da20 ==== 
 * signature: undefined1 __stdcall __ms_p5_test_fdiv(void)
 * body: 1000da20-1000da6e
 * note: Library Function - Single Match  __ms_p5_test_fdiv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ms_p5_test_fdiv
   
   Library: Visual Studio 1998 Release */

undefined1 __ms_p5_test_fdiv(void)

{
  return 0;
}



/* ==== __ms_p5_mp_test_fdiv @ 1000da70 ==== 
 * signature: undefined __stdcall __ms_p5_mp_test_fdiv(void)
 * body: 1000da70-1000da98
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



/* ==== FUN_1000daa0 @ 1000daa0 ==== 
 * signature: undefined __cdecl FUN_1000daa0(char * param_1)
 * body: 1000daa0-1000db04
 */

void __cdecl FUN_1000daa0(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  
  iVar2 = _tolower((int)*param_1);
  if (iVar2 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_10019964 < 2) {
        uVar3 = *(ushort *)(PTR_DAT_10019970 + *param_1 * 2) & 4;
      }
      else {
        uVar3 = __isctype((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = DAT_10019968;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}



/* ==== FUN_1000db10 @ 1000db10 ==== 
 * signature: undefined __cdecl FUN_1000db10(char * param_1)
 * body: 1000db10-1000db68
 */

void __cdecl FUN_1000db10(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (*param_1 != DAT_10019968))) {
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
    if (*pcVar3 == DAT_10019968) {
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



/* ==== FUN_1000db70 @ 1000db70 ==== 
 * signature: bool __cdecl FUN_1000db70(double * param_1)
 * body: 1000db70-1000db86
 */

bool __cdecl FUN_1000db70(double *param_1)

{
  return 0.0 <= *param_1;
}



/* ==== FUN_1000db90 @ 1000db90 ==== 
 * signature: undefined __cdecl FUN_1000db90(int param_1, float * param_2, char * param_3)
 * body: 1000db90-1000dbdb
 */

void __cdecl FUN_1000db90(int param_1,float *param_2,char *param_3)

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



/* ==== __cftoe @ 1000dbe0 ==== 
 * signature: errno_t __cdecl __cftoe(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec, int _Caps)
 * body: 1000dbe0-1000dc56
 * note: Library Function - Single Match  __cftoe  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftoe
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftoe(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec,int _Caps)

{
  STRFLT unaff_EDI;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*_Value,&local_28,local_18,(size_t)unaff_EDI);
  __fptostr(_Buf + (uint)(0 < (int)_SizeInBytes) + (uint)(local_28.sign == 0x2d),_SizeInBytes + 1,
            (int)&local_28,unaff_EDI);
  __cftoe2(_Buf,_SizeInBytes,_Dec,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== __cftoe2 @ 1000dc60 ==== 
 * signature: undefined1 * __cdecl __cftoe2(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
 * body: 1000dc60-1000dd42
 * note: Library Function - Single Match  __cftoe2  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftoe2
   
   Library: Visual Studio 1998 Release */

undefined1 * __cdecl __cftoe2(undefined1 *param_1,int param_2,int param_3,int *param_4,char param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_5 != '\0') {
    __shift(param_1 + (*param_4 == 0x2d),(uint)(0 < param_2));
  }
  puVar1 = param_1;
  if (*param_4 == 0x2d) {
    puVar1 = param_1 + 1;
    *param_1 = 0x2d;
  }
  puVar2 = puVar1;
  if (0 < param_2) {
    puVar2 = puVar1 + 1;
    *puVar1 = *puVar2;
    *puVar2 = DAT_10019968;
  }
  puVar4 = (undefined4 *)(puVar2 + param_2 + (uint)(param_5 == '\0'));
  *puVar4 = 0x30302b65;
  *(undefined2 *)(puVar4 + 1) = 0x30;
  if (param_3 != 0) {
    *(undefined1 *)puVar4 = 0x45;
  }
  if (*(char *)param_4[3] != '0') {
    iVar3 = param_4[1] + -1;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
      *(undefined1 *)((int)puVar4 + 1) = 0x2d;
    }
    if (99 < iVar3) {
      *(char *)((int)puVar4 + 2) = *(char *)((int)puVar4 + 2) + (char)(iVar3 / 100);
      iVar3 = iVar3 % 100;
    }
    if (9 < iVar3) {
      *(char *)((int)puVar4 + 3) = *(char *)((int)puVar4 + 3) + (char)(iVar3 / 10);
      iVar3 = iVar3 % 10;
    }
    *(char *)(puVar4 + 1) = *(char *)(puVar4 + 1) + (char)iVar3;
  }
  return param_1;
}



/* ==== __cftof @ 1000dd50 ==== 
 * signature: errno_t __cdecl __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)
 * body: 1000dd50-1000ddb7
 * note: Library Function - Single Match  __cftof  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftof
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftof(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec)

{
  STRFLT unaff_EDI;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*_Value,&local_28,local_18,(size_t)unaff_EDI);
  __fptostr(_Buf + (local_28.sign == 0x2d),local_28.decpt + _SizeInBytes,(int)&local_28,unaff_EDI);
  __cftof2(_Buf,_SizeInBytes,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== __cftof2 @ 1000ddc0 ==== 
 * signature: char * __cdecl __cftof2(char * param_1, uint param_2, int * param_3, char param_4)
 * body: 1000ddc0-1000de7d
 * note: Library Function - Single Match  __cftof2  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftof2
   
   Library: Visual Studio 1998 Release */

char * __cdecl __cftof2(char *param_1,uint param_2,int *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar1 = param_3[1];
  if ((param_4 != '\0') && (iVar2 = *param_3, param_2 == iVar1 - 1U)) {
    param_1[(iVar1 - 1U) + (uint)(iVar2 == 0x2d)] = '0';
    (param_1 + (iVar1 - 1U) + (uint)(iVar2 == 0x2d))[1] = '\0';
  }
  pcVar6 = param_1;
  if (*param_3 == 0x2d) {
    pcVar6 = param_1 + 1;
    *param_1 = '-';
  }
  if (param_3[1] < 1) {
    pcVar5 = pcVar6 + 1;
    __shift(pcVar6,1);
    *pcVar6 = '0';
  }
  else {
    pcVar5 = pcVar6 + param_3[1];
  }
  if (0 < (int)param_2) {
    __shift(pcVar5,1);
    *pcVar5 = DAT_10019968;
    iVar1 = param_3[1];
    if (iVar1 < 0) {
      if (param_4 == '\0') {
        uVar4 = -iVar1;
        if ((int)param_2 <= -iVar1) {
          uVar4 = param_2;
        }
      }
      else {
        uVar4 = -iVar1;
      }
      __shift(pcVar5 + 1,uVar4);
      uVar3 = uVar4 >> 2;
      pcVar6 = pcVar5 + 1;
      while (uVar3 != 0) {
        uVar3 = uVar3 - 1;
        builtin_strncpy(pcVar6,"0000",4);
        pcVar6 = pcVar6 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = '0';
        pcVar6 = pcVar6 + 1;
      }
    }
  }
  return param_1;
}



/* ==== __cftog @ 1000de80 ==== 
 * signature: undefined __cdecl __cftog(double * param_1, char * param_2, size_t param_3, int param_4)
 * body: 1000de80-1000df2a
 * note: Library Function - Single Match  __cftog  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftog
   
   Library: Visual Studio 1998 Release */

void __cdecl __cftog(double *param_1,char *param_2,size_t param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  STRFLT unaff_EBP;
  char *pcVar3;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*param_1,&local_28,local_18,(size_t)unaff_EBP);
  iVar2 = local_28.decpt + -1;
  __fptostr(param_2 + (local_28.sign == 0x2d),param_3,(int)&local_28,unaff_EBP);
  local_28.decpt = local_28.decpt + -1;
  if ((-5 < local_28.decpt) && (local_28.decpt < (int)param_3)) {
    pcVar1 = param_2 + (local_28.sign == 0x2d);
    if (iVar2 < local_28.decpt) {
      do {
        pcVar3 = pcVar1;
        pcVar1 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    __cftof2(param_2,param_3,&local_28.sign,'\x01');
    return;
  }
  __cftoe2(param_2,param_3,param_4,&local_28.sign,'\x01');
  return;
}



/* ==== FUN_1000df30 @ 1000df30 ==== 
 * signature: undefined __cdecl FUN_1000df30(double * param_1, char * param_2, int param_3, size_t param_4, int param_5)
 * body: 1000df30-1000df94
 */

void __cdecl FUN_1000df30(double *param_1,char *param_2,int param_3,size_t param_4,int param_5)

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



/* ==== __shift @ 1000dfa0 ==== 
 * signature: undefined __cdecl __shift(char * param_1, int param_2)
 * body: 1000dfa0-1000dfca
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



/* ==== __mtinitlocks @ 1000dfd0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 1000dfd0-1000dff9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100195a4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019594);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019584);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019564);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 1000e000 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 1000e000-1000e063
 * note: Library Function - Single Match  __mtdeletelocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtdeletelocks
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtdeletelocks(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10019560)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      _free((void *)(&DAT_10019560)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019584);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019594);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100195a4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019564);
  return;
}



/* ==== __lock @ 1000e070 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 1000e070-1000e0d7
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_10019560 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = _malloc(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      _free(lpCriticalSection);
    }
    FUN_1000e0e0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_1000e0e0 @ 1000e0e0 ==== 
 * signature: undefined __cdecl FUN_1000e0e0(int param_1)
 * body: 1000e0e0-1000e0f6
 */

void __cdecl FUN_1000e0e0(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_10019560)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 1000e100 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 1000e100-1000e135
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x10019baf < _File) && (_File < (FILE *)0x10019e11)) {
    __lock(((int)&_File[-0x800cde]._file >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 1000e140 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 1000e140-1000e167
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    __lock(_Index + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== FID_conflict:__lock_file @ 1000e170 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 1000e170-1000e1a5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x10019baf < _File) && (_File < (FILE *)0x10019e11)) {
    FUN_1000e0e0(((int)&_File[-0x800cde]._file >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 1000e1b0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 1000e1b0-1000e1d7
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    FUN_1000e0e0(_Index + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== ___InternalCxxFrameHandler @ 1000e1e0 ==== 
 * signature: undefined4 __cdecl ___InternalCxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7, undefined4 param_8)
 * body: 1000e1e0-1000e29b
 * note: Library Function - Single Match  ___InternalCxxFrameHandler  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___InternalCxxFrameHandler
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
___InternalCxxFrameHandler
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  if (*(int *)param_5 != 0x19930520) {
    _inconsistency();
  }
  if (((byte)param_1[4] & 0x66) != 0) {
    if ((*(int *)(param_5 + 4) != 0) && (param_6 == 0)) {
      ___FrameUnwindToState((int)param_2,param_4,(int)param_5,-1);
    }
    return 1;
  }
  if (*(int *)(param_5 + 0xc) != 0) {
    if (((*(int *)param_1 == -0x1f928c9d) && (0x19930520 < *(uint *)(param_1 + 0x14))) &&
       (*(code **)(*(int *)(param_1 + 0x1c) + 8) != (code *)0x0)) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x1c) + 8))
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return uVar1;
    }
    FindHandler(param_1,param_2,param_3,param_4,param_5,(uchar)param_8,param_6,param_7);
  }
  return 1;
}



/* ==== FindHandler @ 1000e2a0 ==== 
 * signature: void __cdecl FindHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, uchar param_6, int param_7, EHRegistrationNode * param_8)
 * body: 1000e2a0-1000e53d
 * note: Library Function - Single Match  void __cdecl FindHandler(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,unsigned char,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl FindHandler(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
   *,void *,struct _s_FuncInfo const *,unsigned char,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
FindHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
           _s_FuncInfo *param_5,uchar param_6,int param_7,EHRegistrationNode *param_8)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  _ptiddata p_Var4;
  int iVar5;
  _s_HandlerType *p_Var6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  bool bVar12;
  _s_TryBlockMapEntry *local_18;
  uint local_c;
  uint local_8;
  uint *local_4;
  
  iVar2 = *(int *)(param_2 + 8);
  if ((iVar2 < -1) || (*(int *)(param_5 + 4) <= iVar2)) {
    _inconsistency();
  }
  if ((((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
      (*(int *)(param_1 + 0x14) == 0x19930520)) && (*(int *)(param_1 + 0x1c) == 0)) {
    p_Var4 = __getptd();
    if (p_Var4->ptlocinfo == (pthreadlocinfo)0x0) {
      return;
    }
    p_Var4 = __getptd();
    param_1 = (EHExceptionRecord *)p_Var4->ptlocinfo;
    p_Var4 = __getptd();
    param_3 = (_CONTEXT *)p_Var4->_ownlocale;
    iVar5 = _ValidateRead(param_1,1);
    if (iVar5 == 0) {
      _inconsistency();
    }
    if (((((pthreadlocinfo)param_1)->refcount == -0x1f928c9d) &&
        (((pthreadlocinfo)param_1)->lc_category[0].locale == (char *)0x3)) &&
       ((((pthreadlocinfo)param_1)->lc_category[0].wlocale == (wchar_t *)0x19930520 &&
        (((pthreadlocinfo)param_1)->lc_category[0].wrefcount == (int *)0x0)))) {
      _inconsistency();
    }
  }
  if (((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
     (*(int *)(param_1 + 0x14) == 0x19930520)) {
    local_18 = GetRangeOfTrysToCheck(param_5,param_7,iVar2,&local_c,&local_8);
    if (local_c < local_8) {
      do {
        if ((*(int *)local_18 <= iVar2) && (iVar2 <= *(int *)(local_18 + 4))) {
          p_Var6 = *(_s_HandlerType **)(local_18 + 0x10);
          for (iVar5 = *(int *)(local_18 + 0xc); iVar5 != 0; iVar5 = iVar5 + -1) {
            piVar8 = *(int **)(*(int *)(param_1 + 0x1c) + 0xc);
            for (iVar7 = *piVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
              piVar8 = piVar8 + 1;
              iVar10 = *(int *)(p_Var6 + 4);
              local_4 = *(uint **)(param_1 + 0x1c);
              pbVar3 = (byte *)*piVar8;
              if ((iVar10 == 0) || (*(char *)(iVar10 + 8) == '\0')) {
LAB_1000e45f:
                bVar12 = true;
              }
              else {
                if (iVar10 == *(int *)(pbVar3 + 4)) {
LAB_1000e439:
                  if (((((*pbVar3 & 2) == 0) || (((byte)*p_Var6 & 8) != 0)) &&
                      (((*local_4 & 1) == 0 || (((byte)*p_Var6 & 1) != 0)))) &&
                     (((*local_4 & 2) == 0 || (((byte)*p_Var6 & 2) != 0)))) goto LAB_1000e45f;
                }
                else {
                  pbVar9 = (byte *)(iVar10 + 8);
                  pbVar11 = (byte *)(*(int *)(pbVar3 + 4) + 8);
                  do {
                    bVar1 = *pbVar9;
                    bVar12 = bVar1 < *pbVar11;
                    if (bVar1 != *pbVar11) {
LAB_1000e430:
                      iVar10 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                      goto LAB_1000e435;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar9[1];
                    bVar12 = bVar1 < pbVar11[1];
                    if (bVar1 != pbVar11[1]) goto LAB_1000e430;
                    pbVar9 = pbVar9 + 2;
                    pbVar11 = pbVar11 + 2;
                  } while (bVar1 != 0);
                  iVar10 = 0;
LAB_1000e435:
                  if (iVar10 == 0) goto LAB_1000e439;
                }
                bVar12 = false;
              }
              if (bVar12) {
                CatchIt(param_1,param_2,param_3,param_4,param_5,p_Var6,(_s_CatchableType *)*piVar8,
                        local_18,param_7,param_8);
                goto LAB_1000e4bd;
              }
            }
            p_Var6 = p_Var6 + 0x10;
          }
        }
LAB_1000e4bd:
        local_18 = local_18 + 0x14;
        local_c = local_c + 1;
      } while (local_c < local_8);
    }
    if (param_6 != '\0') {
      DestructExceptionObject(param_1,'\x01');
      return;
    }
  }
  else {
    if (param_6 == '\0') {
      FindHandlerForForeignException(param_1,param_2,param_3,param_4,param_5,iVar2,param_7,param_8);
      return;
    }
    terminate();
  }
  return;
}



/* ==== FindHandlerForForeignException @ 1000e540 ==== 
 * signature: void __cdecl FindHandlerForForeignException(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
 * body: 1000e540-1000e616
 * note: Library Function - Single Match  void __cdecl FindHandlerForForeignException(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,int,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl FindHandlerForForeignException(struct EHExceptionRecord *,struct EHRegistrationNode
   *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,int,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
FindHandlerForForeignException
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,int param_7,EHRegistrationNode *param_8)

{
  _ptiddata p_Var1;
  int iVar2;
  _s_TryBlockMapEntry *p_Var3;
  int iVar4;
  uint local_8;
  uint local_4;
  
  p_Var1 = __getptd();
  if (((p_Var1->ptmbcinfo == (pthreadmbcinfo)0x0) ||
      (iVar2 = _CallSETranslator(param_1,param_2,param_3,param_4,param_5,param_7,param_8),
      iVar2 == 0)) &&
     (p_Var3 = GetRangeOfTrysToCheck(param_5,param_7,param_6,&local_8,&local_4), local_8 < local_4))
  {
    do {
      if ((*(int *)p_Var3 <= param_6) && (param_6 <= *(int *)(p_Var3 + 4))) {
        iVar4 = *(int *)(p_Var3 + 0xc) * 0x10 + *(int *)(p_Var3 + 0x10);
        iVar2 = *(int *)(iVar4 + -0xc);
        if ((iVar2 == 0) || (*(char *)(iVar2 + 8) == '\0')) {
          CatchIt(param_1,param_2,param_3,param_4,param_5,(_s_HandlerType *)(iVar4 + -0x10),
                  (_s_CatchableType *)0x0,p_Var3,param_7,param_8);
        }
      }
      p_Var3 = p_Var3 + 0x14;
      local_8 = local_8 + 1;
    } while (local_8 < local_4);
  }
  return;
}



/* ==== GetRangeOfTrysToCheck @ 1000e620 ==== 
 * signature: _s_TryBlockMapEntry * __cdecl GetRangeOfTrysToCheck(_s_FuncInfo * param_1, int param_2, int param_3, uint * param_4, uint * param_5)
 * body: 1000e620-1000e6be
 * note: Library Function - Single Match  struct _s_TryBlockMapEntry const * __cdecl GetRangeOfTrysToCheck(struct _s_FuncInfo const *,int,int,unsigned int *,unsigned int *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    struct _s_TryBlockMapEntry const * __cdecl GetRangeOfTrysToCheck(struct _s_FuncInfo const
   *,int,int,unsigned int *,unsigned int *)
   
   Library: Visual Studio 1998 Release */

_s_TryBlockMapEntry * __cdecl
GetRangeOfTrysToCheck(_s_FuncInfo *param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint local_c;
  uint local_8;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = *(uint *)(param_1 + 0xc);
  local_c = uVar3;
  if (-1 < param_2) {
    piVar2 = (int *)(uVar3 * 0x14 + 4 + iVar1);
    local_8 = uVar3;
    do {
      if (uVar3 == 0xffffffff) {
        _inconsistency();
      }
      uVar3 = uVar3 - 1;
      if (((piVar2[-5] < param_3) && (param_3 <= piVar2[-4])) || (uVar3 == 0xffffffff)) {
        param_2 = param_2 + -1;
        local_c = local_8;
        local_8 = uVar3;
      }
      piVar2 = piVar2 + -5;
    } while (-1 < param_2);
  }
  uVar3 = uVar3 + 1;
  *param_4 = uVar3;
  *param_5 = local_c;
  if ((*(uint *)(param_1 + 0xc) < local_c) || (local_c < uVar3)) {
    _inconsistency();
  }
  return (_s_TryBlockMapEntry *)(iVar1 + uVar3 * 0x14);
}



/* ==== ___FrameUnwindToState @ 1000e6c0 ==== 
 * signature: undefined __cdecl ___FrameUnwindToState(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 1000e6c0-1000e73d
 * note: Library Function - Single Match  ___FrameUnwindToState  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___FrameUnwindToState
   
   Library: Visual Studio 1998 Release */

void __cdecl ___FrameUnwindToState(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10017a28;
  pcStack_10 = FUN_100117e4;
  *unaff_FS_OFFSET = &local_14;
  for (iVar1 = *(int *)(param_1 + 8); iVar1 != param_4;
      iVar1 = *(int *)(*(int *)(param_3 + 8) + iVar1 * 8)) {
    local_8 = 0xffffffff;
    if ((iVar1 < 0) || (*(int *)(param_3 + 4) <= iVar1)) {
      _inconsistency();
    }
    local_8 = 0;
    iVar2 = *(int *)(*(int *)(param_3 + 8) + 4 + iVar1 * 8);
    if (iVar2 != 0) {
      __CallSettingFrame_12(iVar2,param_1,0x103);
    }
  }
  local_8 = 0xffffffff;
  if (iVar1 != param_4) {
    _inconsistency();
  }
  *(int *)(param_1 + 8) = iVar1;
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1000e73e @ 1000e73e ==== 
 * signature: undefined __stdcall FUN_1000e73e(void)
 * body: 1000e73e-1000e74a
 */

void FUN_1000e73e(void)

{
  int unaff_EBP;
  
  FUN_1000e790(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_1000e74b @ 1000e74b ==== 
 * signature: undefined __stdcall FUN_1000e74b(void)
 * body: 1000e74b-1000e78d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000e74b(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  while( true ) {
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    iVar2 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 8) + *(int *)(unaff_EBP + -0x1c) * 8);
    *(int *)(unaff_EBP + -0x1c) = iVar2;
    if (iVar2 == *(int *)(unaff_EBP + 0x14)) break;
    if ((*(int *)(unaff_EBP + -0x1c) < 0) ||
       (*(int *)(*(int *)(unaff_EBP + 0x10) + 4) <= *(int *)(unaff_EBP + -0x1c))) {
      *(undefined4 *)(iVar1 + -4) = 0x1000e70f;
      _inconsistency();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iVar2 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 8) + 4 + *(int *)(unaff_EBP + -0x1c) * 8)
    ;
    *(int *)(unaff_EBP + -0x24) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar1 + -4) = 0x103;
      *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(unaff_EBP + 8);
      *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(iVar1 + -0x10) = 0x1000e73c;
      __CallSettingFrame_12
                (*(undefined4 *)(iVar1 + -0xc),*(undefined4 *)(iVar1 + -8),
                 *(undefined4 *)(iVar1 + -4));
    }
  }
  if (*(int *)(unaff_EBP + -0x1c) != *(int *)(unaff_EBP + 0x14)) {
    *(undefined4 *)(iVar1 + -4) = 0x1000e776;
    _inconsistency();
  }
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000e790 @ 1000e790 ==== 
 * signature: undefined4 __cdecl FUN_1000e790(undefined4 * param_1)
 * body: 1000e790-1000e7a5
 */

undefined4 __cdecl FUN_1000e790(undefined4 *param_1)

{
  if (*(int *)*param_1 == -0x1f928c9d) {
    terminate();
  }
  return 0;
}



/* ==== CatchIt @ 1000e7b0 ==== 
 * signature: void __cdecl CatchIt(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, _s_TryBlockMapEntry * param_8, int param_9, EHRegistrationNode * param_10)
 * body: 1000e7b0-1000e843
 * note: Library Function - Single Match  void __cdecl CatchIt(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,struct _s_HandlerType const *,struct _s_CatchableType const *,struct _s_TryBlockMapEntry const *,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl CatchIt(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
   *,void *,struct _s_FuncInfo const *,struct _s_HandlerType const *,struct _s_CatchableType const
   *,struct _s_TryBlockMapEntry const *,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
CatchIt(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
       _s_FuncInfo *param_5,_s_HandlerType *param_6,_s_CatchableType *param_7,
       _s_TryBlockMapEntry *param_8,int param_9,EHRegistrationNode *param_10)

{
  void *pvVar1;
  
  if (param_7 != (_s_CatchableType *)0x0) {
    BuildCatchObject(param_1,param_2,param_6,param_7);
  }
  if (param_10 == (EHRegistrationNode *)0x0) {
    param_10 = param_2;
  }
  _UnwindNestedFrames(param_10,param_1);
  ___FrameUnwindToState((int)param_2,param_4,(int)param_5,*(int *)param_8);
  *(int *)(param_2 + 8) = *(int *)(param_8 + 4) + 1;
  pvVar1 = CallCatchBlock(param_1,param_2,param_3,param_5,*(void **)(param_6 + 0xc),param_9,0x100);
  if (pvVar1 != (void *)0x0) {
    _JumpToContinuation(pvVar1,param_2);
  }
  return;
}



/* ==== CallCatchBlock @ 1000e850 ==== 
 * signature: void * __cdecl CallCatchBlock(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
 * body: 1000e850-1000e8f5
 * note: Library Function - Single Match  void * __cdecl CallCatchBlock(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,struct _s_FuncInfo const *,void *,int,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl CallCatchBlock(struct EHExceptionRecord *,struct EHRegistrationNode *,struct
   _CONTEXT *,struct _s_FuncInfo const *,void *,int,unsigned long)
   
   Library: Visual Studio 1998 Release */

void * __cdecl
CallCatchBlock(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,
              _s_FuncInfo *param_4,void *param_5,int param_6,ulong param_7)

{
  _ptiddata p_Var1;
  void *pvVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_10017a38;
  pcStack_10 = FUN_100117e4;
  *unaff_FS_OFFSET = &local_14;
  __getptd();
  __getptd();
  p_Var1 = __getptd();
  p_Var1->ptlocinfo = (pthreadlocinfo)param_1;
  p_Var1 = __getptd();
  p_Var1->_ownlocale = (int)param_3;
  local_8 = 1;
  pvVar2 = _CallCatchBlock2(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_1000e91d();
  *unaff_FS_OFFSET = local_14;
  return pvVar2;
}



/* ==== FUN_1000e8f6 @ 1000e8f6 ==== 
 * signature: undefined __stdcall FUN_1000e8f6(void)
 * body: 1000e8f6-1000e902
 */

void FUN_1000e8f6(void)

{
  int unaff_EBP;
  
  FUN_1000e970(*(int **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_1000e903 @ 1000e903 ==== 
 * signature: undefined4 __stdcall FUN_1000e903(void)
 * body: 1000e903-1000e91c
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_1000e903(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  *(int *)(iVar1 + -8) = unaff_EBP + -0x10;
  *(undefined4 *)(iVar1 + -0xc) = 0x1000e916;
  __local_unwind2(*(int *)(iVar1 + -8),*(int *)(iVar1 + -4));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_1000e91d @ 1000e91d ==== 
 * signature: undefined __stdcall FUN_1000e91d(void)
 * body: 1000e91d-1000e96d
 */

void FUN_1000e91d(void)

{
  int *piVar1;
  _ptiddata p_Var2;
  int iVar3;
  int unaff_EBP;
  
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x2c);
  p_Var2 = __getptd();
  p_Var2->ptlocinfo = *(pthreadlocinfo *)(unaff_EBP + -0x28);
  p_Var2 = __getptd();
  p_Var2->_ownlocale = *(int *)(unaff_EBP + -0x24);
  piVar1 = *(int **)(unaff_EBP + 8);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (*(int *)(unaff_EBP + -0x1c) != 0)) {
    iVar3 = __abnormal_termination();
    DestructExceptionObject(*(EHExceptionRecord **)(unaff_EBP + 8),(uchar)iVar3);
  }
  return;
}



/* ==== FUN_1000e970 @ 1000e970 ==== 
 * signature: undefined4 __cdecl FUN_1000e970(int * param_1)
 * body: 1000e970-1000e99b
 */

undefined4 __cdecl FUN_1000e970(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (piVar1[7] == 0)) {
    return 1;
  }
  return 0;
}



/* ==== BuildCatchObject @ 1000e9a0 ==== 
 * signature: void __cdecl BuildCatchObject(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
 * body: 1000e9a0-1000eb78
 * note: Library Function - Single Match  void __cdecl BuildCatchObject(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _s_HandlerType const *,struct _s_CatchableType const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl BuildCatchObject(struct EHExceptionRecord *,struct EHRegistrationNode *,struct
   _s_HandlerType const *,struct _s_CatchableType const *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
BuildCatchObject(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_s_HandlerType *param_3,
                _s_CatchableType *param_4)

{
  EHRegistrationNode *_Dst;
  int iVar1;
  void *pvVar2;
  undefined4 *unaff_FS_OFFSET;
  size_t _Size;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10017a50;
  pcStack_10 = FUN_100117e4;
  *unaff_FS_OFFSET = &local_14;
  if (((*(int *)(param_3 + 4) != 0) && (*(char *)(*(int *)(param_3 + 4) + 8) != '\0')) &&
     (*(int *)(param_3 + 8) != 0)) {
    _Dst = param_2 + *(int *)(param_3 + 8) + 0xc;
    local_8 = 0;
    if (((byte)*param_3 & 8) == 0) {
      if (((byte)*param_4 & 1) == 0) {
        if (*(int *)(param_4 + 0x18) == 0) {
          iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
          if ((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) {
            _Size = *(size_t *)(param_4 + 0x14);
            pvVar2 = AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
            FID_conflict__memcpy(_Dst,pvVar2,_Size);
            goto LAB_1000eb8e;
          }
        }
        else {
          iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
          if (((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) &&
             (iVar1 = _ValidateExecute(*(_func_int **)(param_4 + 0x18)), iVar1 != 0)) {
            if (((byte)*param_4 & 4) == 0) {
              AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
              FID_conflict__CallMemberFunction1(_Dst,*(undefined **)(param_4 + 0x18));
            }
            else {
              AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
              FID_conflict__CallMemberFunction1(_Dst,*(undefined **)(param_4 + 0x18));
            }
            goto LAB_1000eb8e;
          }
        }
      }
      else {
        iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
        if ((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) {
          FID_conflict__memcpy(_Dst,*(void **)(param_1 + 0x18),*(size_t *)(param_4 + 0x14));
          if ((*(int *)(param_4 + 0x14) == 4) && (*(void **)_Dst != (void *)0x0)) {
            pvVar2 = AdjustPointer(*(void **)_Dst,(PMD *)(param_4 + 8));
            *(void **)_Dst = pvVar2;
          }
          goto LAB_1000eb8e;
        }
      }
    }
    else {
      iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
      if ((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) {
        pvVar2 = *(void **)(param_1 + 0x18);
        *(void **)_Dst = pvVar2;
        pvVar2 = AdjustPointer(pvVar2,(PMD *)(param_4 + 8));
        *(void **)_Dst = pvVar2;
        goto LAB_1000eb8e;
      }
    }
    _inconsistency();
  }
LAB_1000eb8e:
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1000eb79 @ 1000eb79 ==== 
 * signature: undefined4 __stdcall FUN_1000eb79(void)
 * body: 1000eb79-1000eb7e
 */

undefined4 FUN_1000eb79(void)

{
  return 1;
}



/* ==== FUN_1000eb7f @ 1000eb7f ==== 
 * signature: undefined __stdcall FUN_1000eb7f(void)
 * body: 1000eb7f-1000eb9d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000eb7f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000eb87;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== DestructExceptionObject @ 1000eba0 ==== 
 * signature: void __cdecl DestructExceptionObject(EHExceptionRecord * param_1, uchar param_2)
 * body: 1000eba0-1000ebe9
 * note: Library Function - Single Match  void __cdecl DestructExceptionObject(struct EHExceptionRecord *,unsigned char)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl DestructExceptionObject(struct EHExceptionRecord *,unsigned char)
   
   Library: Visual Studio 1998 Release */

void __cdecl DestructExceptionObject(EHExceptionRecord *param_1,uchar param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10017a60;
  pcStack_10 = FUN_100117e4;
  *unaff_FS_OFFSET = &local_14;
  if ((param_1 != (EHExceptionRecord *)0x0) &&
     (*(void **)(*(int *)(param_1 + 0x1c) + 4) != (void *)0x0)) {
    local_8 = 0;
    _CallMemberFunction0(*(void **)(param_1 + 0x18),*(void **)(*(int *)(param_1 + 0x1c) + 4));
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1000ebea @ 1000ebea ==== 
 * signature: bool __stdcall FUN_1000ebea(void)
 * body: 1000ebea-1000ebf1
 */

bool FUN_1000ebea(void)

{
  int unaff_EBP;
  
  return (bool)('\x01' - (*(char *)(unaff_EBP + 0xc) == '\0'));
}



/* ==== FUN_1000ebf2 @ 1000ebf2 ==== 
 * signature: undefined __stdcall FUN_1000ebf2(void)
 * body: 1000ebf2-1000ec10
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000ebf2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000ebfa;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== AdjustPointer @ 1000ec20 ==== 
 * signature: void * __cdecl AdjustPointer(void * param_1, PMD * param_2)
 * body: 1000ec20-1000ec40
 * note: Library Function - Single Match  void * __cdecl AdjustPointer(void *,struct PMD const &)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl AdjustPointer(void *,struct PMD const &)
   
   Library: Visual Studio 1998 Release */

void * __cdecl AdjustPointer(void *param_1,PMD *param_2)

{
  int iVar1;
  void *pvVar2;
  
  pvVar2 = (void *)(*(int *)param_2 + (int)param_1);
  iVar1 = *(int *)(param_2 + 4);
  if (-1 < iVar1) {
    pvVar2 = (void *)((int)pvVar2 +
                     iVar1 + *(int *)(*(int *)((int)param_1 + iVar1) + *(int *)(param_2 + 8)));
  }
  return pvVar2;
}



/* ==== __CallSettingFrame@12 @ 1000ec50 ==== 
 * signature: undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000ec50-1000ec97
 * note: Library Function - Single Match  __CallSettingFrame@12  Library: Visual Studio 1998 Release
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Library Function - Single Match
    __CallSettingFrame@12
   
   Library: Visual Studio 1998 Release */

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_1000d519(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  FUN_1000d519(param_3);
  return;
}



/* ==== __mtinit @ 1000eca0 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 1000eca0-1000ecff
 * note: Library Function - Single Match  __mtinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinit(void)

{
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_ESI;
  
  __mtinitlocks();
  DAT_10019630 = TlsAlloc();
  if (DAT_10019630 == 0xffffffff) {
    return 0;
  }
  _Ptd = _calloc(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_10019630,_Ptd);
    if (BVar1 != 0) {
      __initptd(_Ptd,unaff_ESI);
      DVar2 = GetCurrentThreadId();
      _Ptd->_tid = DVar2;
      _Ptd->_thandle = 0xffffffff;
      return 1;
    }
  }
  return 0;
}



/* ==== __mtterm @ 1000ed00 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 1000ed00-1000ed20
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_10019630 != 0xffffffff) {
    TlsFree(DAT_10019630);
    DAT_10019630 = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 1000ed30 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 1000ed30-1000ed42
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_10019e38;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 1000ed50 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 1000ed50-1000edbe
 * note: Library Function - Single Match  __getptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 1998 Release */

_ptiddata __cdecl __getptd(void)

{
  DWORD dwErrCode;
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_EDI;
  
  dwErrCode = GetLastError();
  _Ptd = TlsGetValue(DAT_10019630);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = _calloc(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_10019630,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_1000edb3;
      }
    }
    __amsg_exit(0x10);
  }
LAB_1000edb3:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 1000edc0 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 1000edc0-1000ee60
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_10019630 != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_10019630), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        _free(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        _free(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        _free(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        _free(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        _free(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (void *)0x0) {
        _free(_Ptd->_gmtimebuf);
      }
      _free(_Ptd);
    }
    TlsSetValue(DAT_10019630,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== __flsbuf @ 1000ee70 ==== 
 * signature: int __cdecl __flsbuf(int _Ch, FILE * _File)
 * body: 1000ee70-1000efbc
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
    if ((_File == (FILE *)&DAT_10019bd0) || (_File == (FILE *)&DAT_10019bf0)) {
      iVar1 = __isatty(_FileHandle);
      if (iVar1 != 0) goto LAB_1000eef4;
    }
    __getbuf(_File_00);
  }
LAB_1000eef4:
  if ((_File_00->_flag & 0x108U) == 0) {
    uVar3 = 1;
    uVar4 = __write(_FileHandle,&_Ch,1);
  }
  else {
    uVar3 = (int)_File_00->_ptr - (int)_File_00->_base;
    _File_00->_ptr = _File_00->_base + 1;
    _File_00->_cnt = _File_00->_bufsiz + -1;
    if ((int)uVar3 < 1) {
      puVar2 = &DAT_10019688;
      if (_FileHandle != 0xffffffff) {
        puVar2 = (undefined *)
                 (*(int *)((int)&DAT_1001c9a0 + ((int)(_FileHandle & 0xffffffe7) >> 3)) +
                 (_FileHandle & 0x1f) * 0x24);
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



/* ==== __output @ 1000efc0 ==== 
 * signature: int __cdecl __output(FILE * param_1, byte * param_2, undefined4 * param_3)
 * body: 1000efc0-1000f856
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
      uVar4 = *(byte *)((int)&PTR_FUN_10017a68 + (int)(char)bVar10) & 0xf;
    }
    local_21c = (int)((char)(&DAT_10017a88)[uVar4 * 8 + local_21c] >> 4);
    switch(local_21c) {
    case 0:
switchD_1000f045_caseD_0:
      local_220 = 0;
      if ((PTR_DAT_10019970[(uint)bVar10 * 2 + 1] & 0x80) != 0) {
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
          goto switchD_1000f045_caseD_0;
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
        (*(code *)PTR___fptrap_10019548)(&local_208,&local_200,(int)(char)bVar10,puVar5,local_20c);
        if ((((uint)puVar14 & 0x80) != 0) && (puVar5 == (undefined1 *)0x0)) {
          (*(code *)PTR___fptrap_10019554)(&local_200);
        }
        if ((bVar10 == 0x67) && (((uint)puVar14 & 0x80) == 0)) {
          (*(code *)PTR___fptrap_1001954c)(&local_200);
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
            local_240 = (wchar_t *)PTR_DAT_10019634;
            pwVar12 = (wchar_t *)PTR_DAT_10019634;
          }
          for (; (puVar11 != (undefined1 *)0x0 && (puVar11 = puVar11 + -1, (char)*pwVar12 != '\0'));
              pwVar12 = (wchar_t *)((int)pwVar12 + 1)) {
          }
          puVar11 = (undefined1 *)((int)pwVar12 - (int)local_240);
          pwVar12 = local_240;
        }
        else {
          if (local_240 == (wchar_t *)0x0) {
            local_240 = (wchar_t *)PTR_DAT_10019638;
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
          local_240 = (wchar_t *)PTR_DAT_10019634;
          pcVar15 = PTR_DAT_10019634;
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
        goto LAB_1000f427;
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
        goto LAB_1000f427;
      case 0x70:
        puVar5 = (undefined1 *)0x8;
      case 0x58:
        local_214 = 7;
        goto LAB_1000f400;
      case 0x75:
        local_218 = 10;
        goto LAB_1000f427;
      case 0x78:
        local_214 = 0x27;
LAB_1000f400:
        local_218 = 0x10;
        puVar13 = puVar5;
        if (((uint)puVar14 & 0x80) != 0) {
          local_246 = '0';
          local_224 = 2;
          local_245 = (char)local_214 + 'Q';
        }
LAB_1000f427:
        if (((uint)puVar14 & 0x8000) == 0) {
          if (((uint)puVar14 & 0x20) == 0) {
            if (((uint)puVar14 & 0x40) == 0) {
              uVar4 = get_int_arg((int *)&param_3);
              goto LAB_1000f4c6;
            }
            iVar9 = get_int_arg((int *)&param_3);
            local_23c = (ulonglong)iVar9;
          }
          else if (((uint)puVar14 & 0x40) == 0) {
            uVar4 = get_int_arg((int *)&param_3);
            uVar4 = uVar4 & 0xffff;
LAB_1000f4c6:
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
              if (((uint)puVar14 & 2) == 0) goto LAB_1000f739;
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
LAB_1000f739:
        iVar9 = (local_228 - local_224) - (int)puVar11;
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



/* ==== FUN_1000f8a1 @ 1000f8a1 ==== 
 * signature: undefined __fastcall FUN_1000f8a1(undefined4 param_1, undefined2 param_2)
 * body: 1000f8a1-1000f8a3
 */

void __fastcall FUN_1000f8a1(undefined4 param_1,undefined2 param_2)

{
  byte bVar1;
  code *pcVar2;
  byte *in_EAX;
  byte bVar3;
  
  bVar1 = *in_EAX;
  bVar3 = (byte)param_2;
  *in_EAX = *in_EAX + bVar3;
  *in_EAX = *in_EAX + bVar3;
  *in_EAX = *in_EAX + bVar3;
  out(CONCAT11(((char)((ushort)param_2 >> 8) - bVar3) - CARRY1(bVar1,bVar3),bVar3),(char)in_EAX);
  pcVar2 = (code *)swi(1);
  (*pcVar2)();
  return;
}



/* ==== write_char @ 1000f970 ==== 
 * signature: undefined __cdecl write_char(int param_1, FILE * param_2, int * param_3)
 * body: 1000f970-1000f9b0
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



/* ==== write_multi_char @ 1000f9c0 ==== 
 * signature: undefined __cdecl write_multi_char(int param_1, int param_2, FILE * param_3, int * param_4)
 * body: 1000f9c0-1000f9f0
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



/* ==== write_string @ 1000fa00 ==== 
 * signature: undefined __cdecl write_string(char * param_1, int param_2, FILE * param_3, int * param_4)
 * body: 1000fa00-1000fa36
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



/* ==== get_int_arg @ 1000fa40 ==== 
 * signature: undefined4 __cdecl get_int_arg(int * param_1)
 * body: 1000fa40-1000fa4e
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



/* ==== get_int64_arg @ 1000fa50 ==== 
 * signature: undefined8 __cdecl get_int64_arg(int * param_1)
 * body: 1000fa50-1000fa64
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



/* ==== get_short_arg @ 1000fa70 ==== 
 * signature: undefined2 __cdecl get_short_arg(undefined4 * param_1)
 * body: 1000fa70-1000fa7f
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



/* ==== __cinit @ 1000fa80 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 1000fa80-1000faaf
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (PTR___fpmath_10019510 != (undefined *)0x0) {
    (*(code *)PTR___fpmath_10019510)();
  }
  __initterm((undefined4 *)&DAT_1001900c,(undefined4 *)&DAT_10019018);
  iVar1 = __initterm((undefined4 *)&DAT_10019000,(undefined4 *)&DAT_10019008);
  return iVar1;
}



/* ==== __exit @ 1000fab0 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 1000fab0-1000fac1
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  doexit(_Code,1,0);
  return;
}



/* ==== __cexit @ 1000fad0 ==== 
 * signature: void __cdecl __cexit(void)
 * body: 1000fad0-1000fade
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



/* ==== doexit @ 1000fae0 ==== 
 * signature: undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
 * body: 1000fae0-1000fb8c
 * note: Library Function - Single Match  _doexit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000fb8d-1000fb90
 */

/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 1998 Release */

void __cdecl doexit(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FID_conflict___lockexit();
  if (DAT_1001967c == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10019678 = 1;
  DAT_10019674 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1001caac != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_1001caa8 + -4), DAT_1001caac <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1001caac <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1001901c,(undefined4 *)&DAT_10019024);
  }
  __initterm((undefined4 *)&DAT_10019028,(undefined4 *)&DAT_1001902c);
  if (param_3 != 0) {
    FID_conflict___lockexit();
    return;
  }
  DAT_1001967c = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FID_conflict:__lockexit @ 1000fba0 ==== 
 * signature: void __cdecl FID_conflict:__lockexit(void)
 * body: 1000fba0-1000fbaa
 * note: Library Function - Multiple Matches With Different Base Names  __lockexit  __unlockexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lockexit
    __unlockexit
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lockexit(void)

{
  __lock(0xd);
  return;
}



/* ==== FID_conflict:__lockexit @ 1000fbb0 ==== 
 * signature: void __cdecl FID_conflict:__lockexit(void)
 * body: 1000fbb0-1000fbba
 * note: Library Function - Multiple Matches With Different Base Names  __lockexit  __unlockexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lockexit
    __unlockexit
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lockexit(void)

{
  FUN_1000e0e0(0xd);
  return;
}



/* ==== __initterm @ 1000fbc0 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 1000fbc0-1000fbdf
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



/* ==== __heap_init @ 1000fbe0 ==== 
 * signature: int __cdecl __heap_init(void)
 * body: 1000fbe0-1000fc18
 * note: Library Function - Single Match  __heap_init  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_init
   
   Library: Visual Studio 1998 Release */

int __cdecl __heap_init(void)

{
  undefined **ppuVar1;
  
  DAT_1001caa4 = HeapCreate(0,0x1000,0);
  if (DAT_1001caa4 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = ___sbh_new_region();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_1001caa4);
    return 0;
  }
  return 1;
}



/* ==== __heap_term @ 1000fc20 ==== 
 * signature: void __cdecl __heap_term(void)
 * body: 1000fc20-1000fc59
 * note: Library Function - Single Match  __heap_term  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_term
   
   Library: Visual Studio 1998 Release */

void __cdecl __heap_term(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = &PTR_LOOP_10019ec0;
  do {
    if (ppuVar1[0x204] != (undefined *)0x0) {
      VirtualFree(ppuVar1[0x204],0,0x8000);
    }
    ppuVar1 = (undefined **)*ppuVar1;
  } while (ppuVar1 != &PTR_LOOP_10019ec0);
  HeapDestroy(DAT_1001caa4);
  return;
}



/* ==== __ioinit @ 1000fc60 ==== 
 * signature: int __cdecl __ioinit(void)
 * body: 1000fc60-1000fe3f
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
  UINT *pUVar3;
  UINT UVar4;
  UINT UVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  _STARTUPINFOA local_44;
  
  puVar1 = _malloc(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_1001caa0 = 0x20;
  DAT_1001c9a0 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_1001c9a0 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar4 = *(UINT *)local_44.lpReserved2;
    pUVar3 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar7 = (byte *)(UVar4 + (int)pUVar3);
    if (0x7ff < (int)UVar4) {
      UVar4 = 0x800;
    }
    UVar5 = UVar4;
    if ((int)DAT_1001caa0 < (int)UVar4) {
      piVar9 = &DAT_1001c9a4;
      do {
        puVar1 = _malloc(0x480);
        UVar5 = DAT_1001caa0;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar9 = (int)puVar1;
        DAT_1001caa0 = DAT_1001caa0 + 0x20;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar9 + 0x480));
        }
        piVar9 = piVar9 + 1;
        UVar5 = UVar4;
      } while ((int)DAT_1001caa0 < (int)UVar4);
    }
    uVar10 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar7 != (HANDLE)0xffffffff) && ((*pUVar3 & 1) != 0)) &&
           (((*pUVar3 & 8) != 0 || (DVar2 = GetFileType(*(HANDLE *)pbVar7), DVar2 != 0)))) {
          puVar1 = (undefined4 *)
                   ((uVar10 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_1001c9a0 + ((int)(uVar10 & 0xffffffe7) >> 3)));
          *puVar1 = *(undefined4 *)pbVar7;
          *(byte *)(puVar1 + 1) = (byte)*pUVar3;
        }
        uVar10 = uVar10 + 1;
        pUVar3 = (UINT *)((int)pUVar3 + 1);
        pbVar7 = pbVar7 + 4;
      } while ((int)uVar10 < (int)UVar5);
    }
  }
  iVar8 = 0;
  iVar11 = 0;
  do {
    piVar9 = (int *)((int)DAT_1001c9a0 + iVar8);
    if (*piVar9 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar9 + 1) = 0x81;
      if (iVar8 != 0) {
        DVar2 = (iVar11 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 0x40;
      }
      else {
        *piVar9 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 0x80;
    }
    iVar8 = iVar8 + 0x24;
    iVar11 = iVar11 + 1;
  } while (iVar8 < 0x6c);
  UVar4 = SetHandleCount(DAT_1001caa0);
  return UVar4;
}



/* ==== __ioterm @ 1000fe40 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 1000fe40-1000fe94
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_1001c9a0;
  do {
    uVar1 = *puVar2;
    if (uVar1 != 0) {
      if (uVar1 < uVar1 + 0x480) {
        do {
          if (*(int *)(uVar1 + 8) != 0) {
            DeleteCriticalSection((LPCRITICAL_SECTION)(uVar1 + 0xc));
          }
          uVar1 = uVar1 + 0x24;
        } while (uVar1 < *puVar2 + 0x480);
      }
      _free((void *)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_1001caa0);
  return;
}



/* ==== __setenvp @ 1000fea0 ==== 
 * signature: int __cdecl __setenvp(void)
 * body: 1000fea0-1000ff84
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
  cVar1 = *DAT_10019534;
  pcVar7 = DAT_10019534;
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
  _DAT_1001965c = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_10019534;
  pcVar7 = DAT_10019534;
  do {
    if (cVar1 == '\0') {
      _free(DAT_10019534);
      DAT_10019534 = (char *)0x0;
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



/* ==== __setargv @ 1000ff90 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 1000ff90-1001002a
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_1001b7b8,0x104);
  _DAT_1001966c = &DAT_1001b7b8;
  pbVar2 = &DAT_1001b7b8;
  if (*DAT_1001cab0 != 0) {
    pbVar2 = DAT_1001cab0;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = _malloc(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_10019654 = puVar1;
  _DAT_10019650 = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 10010030 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 10010030-100101ff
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
      if (((*(byte *)((int)&DAT_100196b0 + *pbVar6 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_100196b0 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_100100a0;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_100100a0:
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
          if ((*(byte *)((int)&DAT_100196b0 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_100101cf;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_100196b0 + bVar1 + 1) & 4) != 0) {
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
LAB_100101cf:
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



/* ==== __setmbcp @ 10010200 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 10010200-10010422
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
  uint uVar5;
  int iVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  __lock(0x19);
  CodePage = getSystemCP(_CodePage);
  if (DAT_100197b4 == CodePage) {
    FUN_1000e0e0(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_1000e0e0(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_100197d8;
  do {
    if (*pUVar3 == CodePage) {
      uVar5 = 0;
      puVar10 = &DAT_100196b0;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_100197e8 + (local_18 * 6 + uVar5) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_100197d0)[uVar5];
            do {
              pbVar1 = (byte *)((int)&DAT_100196b0 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      DAT_100197b4 = CodePage;
      _DAT_100197b8 = _CPtoLCID(CodePage);
      DAT_100197c4 = *(undefined4 *)(&DAT_100197e0 + local_18 * 0x30);
      DAT_100197c0 = *(undefined4 *)(&DAT_100197dc + local_18 * 0x30);
      DAT_100197c8 = *(undefined4 *)(local_18 * 0x30 + 0x100197e4);
      FUN_1000e0e0(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_100198c8);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_100196b0;
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_100197b8 = 0;
      DAT_100197b4 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar5 = (uint)*pBVar8;
        if (uVar5 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_100196b0 + uVar5 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar5 = uVar5 + 1;
          } while (uVar5 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar5 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_100196b0 + uVar5 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0xff);
      DAT_100197b4 = CodePage;
      _DAT_100197b8 = _CPtoLCID(CodePage);
    }
    DAT_100197c0 = 0;
    DAT_100197c4 = 0;
    DAT_100197c8 = 0;
    FUN_1000e0e0(0x19);
    return 0;
  }
  if (DAT_100197cc == 0) {
    FUN_1000e0e0(0x19);
    return -1;
  }
  setSBCS();
  FUN_1000e0e0(0x19);
  return 0;
}



/* ==== getSystemCP @ 10010430 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 10010430-1001047c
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
    DAT_100197cc = 1;
                    /* WARNING: Could not recover jumptable at 0x1001044d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_100197cc = 1;
                    /* WARNING: Could not recover jumptable at 0x10010462. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_1001a6f8;
  }
  DAT_100197cc = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 10010480 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 10010480-100104b7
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



/* ==== setSBCS @ 100104e0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 100104e0-1001050b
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
  
  puVar2 = &DAT_100196b0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100197c0 = 0;
  DAT_100197b4 = 0;
  _DAT_100197b8 = 0;
  DAT_100197c4 = 0;
  DAT_100197c8 = 0;
  return;
}



/* ==== ___initmbctable @ 10010510 ==== 
 * signature: undefined __stdcall ___initmbctable(void)
 * body: 10010510-1001051a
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



/* ==== ___crtGetEnvironmentStringsA @ 10010520 ==== 
 * signature: LPVOID __cdecl ___crtGetEnvironmentStringsA(void)
 * body: 10010520-100106ab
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
  if (DAT_100198cc == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar5 = GetEnvironmentStrings();
      if (pCVar5 == (LPCH)0x0) {
        return (LPVOID)0x0;
      }
      DAT_100198cc = 2;
    }
    else {
      DAT_100198cc = 1;
    }
  }
  if (DAT_100198cc != 1) {
    if (DAT_100198cc != 2) {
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



/* ==== FUN_100106b0 @ 100106b0 ==== 
 * signature: undefined __cdecl FUN_100106b0(undefined4 param_1)
 * body: 100106b0-100106b9
 */

void __cdecl FUN_100106b0(undefined4 param_1)

{
  DAT_10019544 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 100106c0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 100106c0-100106fc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10019540 == 1) || ((DAT_10019540 == 0 && (DAT_10019544 == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_10019960 != (code *)0x0) {
      (*DAT_10019960)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}



/* ==== __NMSG_WRITE @ 10010700 ==== 
 * signature: void __cdecl __NMSG_WRITE(int param_1)
 * body: 10010700-100108f5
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
  piVar2 = &DAT_100198d0;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_10019960);
  if ((&DAT_100198d0)[iVar4 * 2] == param_1) {
    if ((DAT_10019540 == 1) || ((DAT_10019540 == 0 && (DAT_10019544 == 1)))) {
      if ((DAT_1001c9a0 == 0) ||
         (hFile = *(HANDLE *)(DAT_1001c9a0 + 0x48), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x100198d4);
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
      pcVar8 = *(char **)(iVar4 * 8 + 0x100198d4);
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



/* ==== __control87 @ 10010900 ==== 
 * signature: uint __cdecl __control87(uint _NewValue, uint _Mask)
 * body: 10010900-1001093e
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
  return ~_Mask & uVar1 | _Mask & _NewValue;
}



/* ==== __controlfp @ 10010940 ==== 
 * signature: uint __cdecl __controlfp(uint _NewValue, uint _Mask)
 * body: 10010940-10010957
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



/* ==== __abstract_cw @ 10010960 ==== 
 * signature: uint __cdecl __abstract_cw(ushort param_1)
 * body: 10010960-10010a00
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



/* ==== __hw_cw @ 10010a10 ==== 
 * signature: undefined __stdcall __hw_cw(void)
 * body: 10010a10-10010a9c
 * note: Library Function - Single Match  __hw_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __hw_cw
   
   Library: Visual Studio 1998 Release */

void __hw_cw(void)

{
  return;
}



/* ==== __fptrap @ 10010aa0 ==== 
 * signature: void __cdecl __fptrap(void)
 * body: 10010aa0-10010aaa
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



/* ==== __isctype @ 10010ab0 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 10010ab0-10010b40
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
    return (uint)*(ushort *)(PTR_DAT_10019970 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_10019970[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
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



/* ==== _tolower @ 10010b50 ==== 
 * signature: int __cdecl _tolower(int _C)
 * body: 10010b50-10010bbd
 * note: Library Function - Single Match  _tolower  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl _tolower(int _C)

{
  bool bVar1;
  
  if (DAT_1001a6e8 == 0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      return _C + 0x20;
    }
  }
  else {
    bVar1 = DAT_1001b97c == 0;
    if (bVar1) {
      _DAT_1001b980 = _DAT_1001b980 + 1;
    }
    else {
      __lock(0x13);
    }
    _C = __tolower_lk(_C);
    if (!bVar1) {
      FUN_1000e0e0(0x13);
      return _C;
    }
    _DAT_1001b980 = _DAT_1001b980 + -1;
  }
  return _C;
}



/* ==== __tolower_lk @ 10010bc0 ==== 
 * signature: uint __cdecl __tolower_lk(uint param_1)
 * body: 10010bc0-10010ca4
 * note: Library Function - Single Match  __tolower_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __tolower_lk
   
   Library: Visual Studio 1998 Release */

uint __cdecl __tolower_lk(uint param_1)

{
  uint uVar1;
  LPCSTR _LpSrcStr;
  int iVar2;
  int unaff_EBX;
  uint in_stack_fffffff8;
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_1001a6e8 == (_locale_t)0x0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      param_1 = param_1 + 0x20;
    }
    return param_1;
  }
  if ((int)param_1 < 0x100) {
    if (DAT_10019964 < 2) {
      uVar1 = *(ushort *)(PTR_DAT_10019970 + param_1 * 2) & 1;
    }
    else {
      uVar1 = __isctype(param_1,1);
    }
    if (uVar1 == 0) {
      return param_1;
    }
  }
  local_4 = (byte)(param_1 >> 8);
  if ((PTR_DAT_10019970[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_3 = 0;
    local_4 = (byte)param_1;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_2 = 0;
    local_3 = (byte)param_1;
  }
  iVar2 = ___crtLCMapStringA(DAT_1001a6e8,(LPCWSTR)0x100,(DWORD)&local_4,_LpSrcStr,
                             (int)&stack0xfffffff8,(LPSTR)0x3,0,unaff_EBX,in_stack_fffffff8);
  if (iVar2 == 0) {
    return param_1;
  }
  if (iVar2 == 1) {
    return in_stack_fffffff8 & 0xff;
  }
  return in_stack_fffffff8 & 0xffff;
}



/* ==== __ZeroTail @ 10010cb0 ==== 
 * signature: undefined4 __cdecl __ZeroTail(int param_1, int param_2)
 * body: 10010cb0-10010d13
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



/* ==== __IncMan @ 10010d20 ==== 
 * signature: undefined __cdecl __IncMan(int param_1, int param_2)
 * body: 10010d20-10010d82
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



/* ==== __RoundMan @ 10010d90 ==== 
 * signature: undefined4 __cdecl __RoundMan(int param_1, int param_2)
 * body: 10010d90-10010e3b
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



/* ==== __CopyMan @ 10010e40 ==== 
 * signature: undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
 * body: 10010e40-10010e5c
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



/* ==== __FillZeroMan @ 10010e60 ==== 
 * signature: undefined __cdecl __FillZeroMan(undefined4 * param_1)
 * body: 10010e60-10010e6e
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



/* ==== __IsZeroMan @ 10010e70 ==== 
 * signature: undefined4 __cdecl __IsZeroMan(int * param_1)
 * body: 10010e70-10010e8c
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



/* ==== __ShrMan @ 10010e90 ==== 
 * signature: undefined __cdecl __ShrMan(uint * param_1, int param_2)
 * body: 10010e90-10010f3c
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



/* ==== __ld12cvt @ 10010f40 ==== 
 * signature: undefined4 __cdecl __ld12cvt(ushort * param_1, uint * param_2, int * param_3)
 * body: 10010f40-1001110a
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



/* ==== FID_conflict:__ld12tod @ 10011110 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 10011110-10011127
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_10019b80);
  return IVar1;
}



/* ==== FID_conflict:__ld12tod @ 10011130 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 10011130-10011147
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_10019b98);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 10011150 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 10011150-10011184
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



/* ==== FID_conflict:__atodbl @ 10011190 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 10011190-100111c4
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



/* ==== __fptostr @ 100111d0 ==== 
 * signature: errno_t __cdecl __fptostr(char * _Buf, size_t _SizeInBytes, int _Digits, STRFLT _PtFlt)
 * body: 100111d0-10011250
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



/* ==== __fltout2 @ 10011260 ==== 
 * signature: STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl, STRFLT _Flt, char * _ResultStr, size_t _SizeInBytes)
 * body: 10011260-100112e0
 * note: Library Function - Single Match  __fltout2  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fltout2
   
   Library: Visual Studio 1998 Release */

STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl,STRFLT _Flt,char *_ResultStr,size_t _SizeInBytes)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint local_28;
  uint local_24;
  ushort local_20;
  short local_1c;
  char local_1a;
  char local_18 [24];
  
  ___dtold(&local_28,(uint *)&_Dbl);
  iVar2 = _I10_OUTPUT(local_28,local_24,local_20,0x11,0,&local_1c);
  _Flt->flag = iVar2;
  _Flt->sign = (int)local_1a;
  _Flt->decpt = (int)local_1c;
  uVar3 = 0xffffffff;
  pcVar5 = local_18;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = _ResultStr;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  _Flt->mantissa = _ResultStr;
  return _Flt;
}



/* ==== ___dtold @ 100112f0 ==== 
 * signature: undefined __cdecl ___dtold(uint * param_1, uint * param_2)
 * body: 100112f0-100113ab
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



/* ==== _free @ 100113b0 ==== 
 * signature: void __cdecl _free(void * _Memory)
 * body: 100113b0-1001141c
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
    __lock(9);
    pcVar1 = (char *)___sbh_find_block(_Memory,&local_4,&local_8);
    if (pcVar1 != (char *)0x0) {
      ___sbh_free_block(local_4,local_8,pcVar1);
      FUN_1000e0e0(9);
      return;
    }
    FUN_1000e0e0(9);
    HeapFree(DAT_1001caa4,0,_Memory);
  }
  return;
}



/* ==== _malloc @ 10011420 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 10011420-10011433
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_1001a8a4);
  return pvVar1;
}



/* ==== __nh_malloc @ 10011440 ==== 
 * signature: void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
 * body: 10011440-10011489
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



/* ==== __heap_alloc @ 10011490 ==== 
 * signature: void * __cdecl __heap_alloc(size_t _Size)
 * body: 10011490-100114e2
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
  if (dwBytes <= DAT_1001a6dc) {
    __lock(9);
    puVar1 = ___sbh_alloc_block(_Size + 0xf >> 4);
    FUN_1000e0e0(9);
    if (puVar1 != (undefined *)0x0) {
      return puVar1;
    }
  }
  pvVar2 = HeapAlloc(DAT_1001caa4,0,dwBytes);
  return pvVar2;
}



/* ==== FUN_100114f0 @ 100114f0 ==== 
 * signature: undefined __stdcall FUN_100114f0(void)
 * body: 100114f0-100115b6
 */

void FUN_100114f0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_1001c990 == 0) {
    DAT_1001c990 = 0x200;
  }
  else if ((int)DAT_1001c990 < 0x14) {
    DAT_1001c990 = 0x14;
  }
  DAT_1001b984 = _calloc(DAT_1001c990,4);
  if (DAT_1001b984 == (void *)0x0) {
    DAT_1001c990 = 0x14;
    DAT_1001b984 = _calloc(0x14,4);
    if (DAT_1001b984 == (void *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10019bb0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_1001b984 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_10019bc0;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_1001c9a0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_10019c20);
  return;
}



/* ==== FUN_100115c0 @ 100115c0 ==== 
 * signature: undefined __stdcall FUN_100115c0(void)
 * body: 100115c0-100115d3
 */

void FUN_100115c0(void)

{
  FUN_10013f10();
  if (DAT_10019674 != '\0') {
    __fcloseall();
    return;
  }
  return;
}



/* ==== FUN_100115d4 @ 100115d4 ==== 
 * signature: undefined FUN_100115d4(void)
 * body: 100115d4-100115d4
 */

void FUN_100115d4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100115d5 @ 100115d5 ==== 
 * signature: undefined FUN_100115d5(void)
 * body: 100115d5-100115d5
 */

void FUN_100115d5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100115d6 @ 100115d6 ==== 
 * signature: undefined FUN_100115d6(void)
 * body: 100115d6-100115d6
 */

void FUN_100115d6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100115d7 @ 100115d7 ==== 
 * signature: undefined FUN_100115d7(void)
 * body: 100115d7-100115d7
 */

void FUN_100115d7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100115d8 @ 100115d8 ==== 
 * signature: undefined FUN_100115d8(void)
 * body: 100115d8-100115d8
 */

void FUN_100115d8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100115d9 @ 100115d9 ==== 
 * signature: undefined FUN_100115d9(void)
 * body: 100115d9-100115d9
 */

void FUN_100115d9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100115da @ 100115da ==== 
 * signature: undefined FUN_100115da(void)
 * body: 100115da-100115da
 */

void FUN_100115da(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100115db @ 100115db ==== 
 * signature: undefined FUN_100115db(void)
 * body: 100115db-100115db
 */

void FUN_100115db(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100115dc @ 100115dc ==== 
 * signature: undefined FUN_100115dc(void)
 * body: 100115dc-100115dc
 */

void FUN_100115dc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100115dd @ 100115dd ==== 
 * signature: undefined FUN_100115dd(void)
 * body: 100115dd-100115dd
 */

void FUN_100115dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100115de @ 100115de ==== 
 * signature: undefined FUN_100115de(void)
 * body: 100115de-100115de
 */

void FUN_100115de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100115df @ 100115df ==== 
 * signature: undefined FUN_100115df(void)
 * body: 100115df-100115df
 */

void FUN_100115df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== thunk_FUN_100115f0 @ 100115e0 ==== 
 * signature: undefined thunk_FUN_100115f0(void)
 * body: 100115e0-100115e4
 * thunk to: FUN_100115f0
 */

void thunk_FUN_100115f0(void)

{
  FUN_10014080(FUN_10011670);
  DAT_1001b8bc = SetUnhandledExceptionFilter(FUN_10011610);
  return;
}



/* ==== FUN_100115e5 @ 100115e5 ==== 
 * signature: undefined FUN_100115e5(void)
 * body: 100115e5-100115e5
 */

void FUN_100115e5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100115e6 @ 100115e6 ==== 
 * signature: undefined FUN_100115e6(void)
 * body: 100115e6-100115e6
 */

void FUN_100115e6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100115e7 @ 100115e7 ==== 
 * signature: undefined FUN_100115e7(void)
 * body: 100115e7-100115e7
 */

void FUN_100115e7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100115e8 @ 100115e8 ==== 
 * signature: undefined FUN_100115e8(void)
 * body: 100115e8-100115e8
 */

void FUN_100115e8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100115e9 @ 100115e9 ==== 
 * signature: undefined FUN_100115e9(void)
 * body: 100115e9-100115e9
 */

void FUN_100115e9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100115ea @ 100115ea ==== 
 * signature: undefined FUN_100115ea(void)
 * body: 100115ea-100115ea
 */

void FUN_100115ea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100115eb @ 100115eb ==== 
 * signature: undefined FUN_100115eb(void)
 * body: 100115eb-100115eb
 */

void FUN_100115eb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100115ec @ 100115ec ==== 
 * signature: undefined FUN_100115ec(void)
 * body: 100115ec-100115ec
 */

void FUN_100115ec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100115ed @ 100115ed ==== 
 * signature: undefined FUN_100115ed(void)
 * body: 100115ed-100115ed
 */

void FUN_100115ed(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100115ee @ 100115ee ==== 
 * signature: undefined FUN_100115ee(void)
 * body: 100115ee-100115ee
 */

void FUN_100115ee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100115ef @ 100115ef ==== 
 * signature: undefined FUN_100115ef(void)
 * body: 100115ef-100115ef
 */

void FUN_100115ef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100115f0 @ 100115f0 ==== 
 * signature: undefined FUN_100115f0(void)
 * body: 100115f0-1001160d
 */

void FUN_100115f0(void)

{
  FUN_10014080(FUN_10011670);
  DAT_1001b8bc = SetUnhandledExceptionFilter(FUN_10011610);
  return;
}



/* ==== FUN_1001160e @ 1001160e ==== 
 * signature: undefined FUN_1001160e(void)
 * body: 1001160e-1001160e
 */

void FUN_1001160e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001160f @ 1001160f ==== 
 * signature: undefined FUN_1001160f(void)
 * body: 1001160f-1001160f
 */

void FUN_1001160f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011610 @ 10011610 ==== 
 * signature: int __stdcall FUN_10011610(int * param_1)
 * body: 10011610-10011667
 */

int FUN_10011610(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    terminate();
    return 1;
  }
  if (DAT_1001b8bc != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_1001b8bc);
    if (iVar2 != 0) {
      iVar2 = (*DAT_1001b8bc)(param_1);
      return iVar2;
    }
  }
  return 0;
}



/* ==== FUN_10011668 @ 10011668 ==== 
 * signature: undefined FUN_10011668(void)
 * body: 10011668-10011668
 */

void FUN_10011668(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011669 @ 10011669 ==== 
 * signature: undefined FUN_10011669(void)
 * body: 10011669-10011669
 */

void FUN_10011669(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001166a @ 1001166a ==== 
 * signature: undefined FUN_1001166a(void)
 * body: 1001166a-1001166a
 */

void FUN_1001166a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001166b @ 1001166b ==== 
 * signature: undefined FUN_1001166b(void)
 * body: 1001166b-1001166b
 */

void FUN_1001166b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001166c @ 1001166c ==== 
 * signature: undefined FUN_1001166c(void)
 * body: 1001166c-1001166c
 */

void FUN_1001166c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001166d @ 1001166d ==== 
 * signature: undefined FUN_1001166d(void)
 * body: 1001166d-1001166d
 */

void FUN_1001166d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001166e @ 1001166e ==== 
 * signature: undefined FUN_1001166e(void)
 * body: 1001166e-1001166e
 */

void FUN_1001166e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001166f @ 1001166f ==== 
 * signature: undefined FUN_1001166f(void)
 * body: 1001166f-1001166f
 */

void FUN_1001166f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011670 @ 10011670 ==== 
 * signature: undefined FUN_10011670(void)
 * body: 10011670-1001167c
 */

void FUN_10011670(void)

{
  SetUnhandledExceptionFilter(DAT_1001b8bc);
  return;
}



/* ==== FUN_1001167d @ 1001167d ==== 
 * signature: undefined FUN_1001167d(void)
 * body: 1001167d-1001167d
 */

void FUN_1001167d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001167e @ 1001167e ==== 
 * signature: undefined FUN_1001167e(void)
 * body: 1001167e-1001167e
 */

void FUN_1001167e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001167f @ 1001167f ==== 
 * signature: undefined FUN_1001167f(void)
 * body: 1001167f-1001167f
 */

void FUN_1001167f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== terminate @ 10011680 ==== 
 * signature: void __cdecl terminate(void)
 * body: 10011680-100116c8
 * note: Library Function - Single Match  void __cdecl terminate(void)  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100116e5-100116f4
 */

/* Library Function - Single Match
    void __cdecl terminate(void)
   
   Library: Visual Studio 1998 Release */

void __cdecl terminate(void)

{
  _ptiddata p_Var1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10017dd8;
  pcStack_10 = FUN_100117e4;
  *unaff_FS_OFFSET = &uStack_14;
  local_8 = 0;
  p_Var1 = __getptd();
  if (p_Var1->_tpxcptinfoptrs != (void *)0x0) {
    local_8 = 1;
    p_Var1 = __getptd();
    (*p_Var1->_tpxcptinfoptrs)();
    FUN_100116d2();
    return;
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_100116c9 @ 100116c9 ==== 
 * signature: undefined4 __stdcall FUN_100116c9(void)
 * body: 100116c9-100116ce
 */

undefined4 FUN_100116c9(void)

{
  return 1;
}



/* ==== FUN_100116cf @ 100116cf ==== 
 * signature: undefined __stdcall FUN_100116cf(void)
 * body: 100116cf-100116d1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_100116cf(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x100116e5;
  _abort();
}



/* ==== FUN_100116d2 @ 100116d2 ==== 
 * signature: undefined __stdcall FUN_100116d2(void)
 * body: 100116d2-100116e4
 */

void FUN_100116d2(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== _abort @ 100116f5 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 100116f5-100116f9
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  __NMSG_WRITE(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== FUN_100116fa @ 100116fa ==== 
 * signature: undefined __stdcall FUN_100116fa(void)
 * body: 100116fa-100116fa
 */

void FUN_100116fa(void)

{
  return;
}



/* ==== FUN_100116fb @ 100116fb ==== 
 * signature: undefined FUN_100116fb(void)
 * body: 100116fb-100116fb
 */

void FUN_100116fb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100116fc @ 100116fc ==== 
 * signature: undefined FUN_100116fc(void)
 * body: 100116fc-100116fc
 */

void FUN_100116fc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100116fd @ 100116fd ==== 
 * signature: undefined FUN_100116fd(void)
 * body: 100116fd-100116fd
 */

void FUN_100116fd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100116fe @ 100116fe ==== 
 * signature: undefined FUN_100116fe(void)
 * body: 100116fe-100116fe
 */

void FUN_100116fe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100116ff @ 100116ff ==== 
 * signature: undefined FUN_100116ff(void)
 * body: 100116ff-100116ff
 */

void FUN_100116ff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _inconsistency @ 10011700 ==== 
 * signature: void __cdecl _inconsistency(void)
 * body: 10011700-10011740
 * note: Library Function - Single Match  void __cdecl _inconsistency(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl _inconsistency(void)
   
   Library: Visual Studio 1998 Release */

void __cdecl _inconsistency(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10017df0;
  pcStack_10 = FUN_100117e4;
  *unaff_FS_OFFSET = &local_14;
  if (PTR_terminate_10019e34 != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_terminate_10019e34)();
  }
  local_8 = 0xffffffff;
  terminate();
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10011741 @ 10011741 ==== 
 * signature: undefined4 __stdcall FUN_10011741(void)
 * body: 10011741-10011746
 */

undefined4 FUN_10011741(void)

{
  return 1;
}



/* ==== FUN_10011747 @ 10011747 ==== 
 * signature: undefined __stdcall FUN_10011747(void)
 * body: 10011747-1001176c
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10011747(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1001175d;
  terminate();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== terminate @ 1001176d ==== 
 * signature: void __cdecl terminate(void)
 * body: 1001176d-10011771
 * thunk to: terminate
 */

void __cdecl terminate(void)

{
  _ptiddata p_Var1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10017dd8;
  pcStack_10 = FUN_100117e4;
  *unaff_FS_OFFSET = &uStack_14;
  uStack_8 = 0;
  p_Var1 = __getptd();
  if (p_Var1->_tpxcptinfoptrs != (void *)0x0) {
    uStack_8 = 1;
    p_Var1 = __getptd();
    (*p_Var1->_tpxcptinfoptrs)();
    FUN_100116d2();
    return;
  }
  uStack_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_10011772 @ 10011772 ==== 
 * signature: undefined __stdcall FUN_10011772(void)
 * body: 10011772-10011772
 */

void FUN_10011772(void)

{
  return;
}



/* ==== FUN_10011773 @ 10011773 ==== 
 * signature: undefined FUN_10011773(void)
 * body: 10011773-10011773
 */

void FUN_10011773(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011774 @ 10011774 ==== 
 * signature: undefined FUN_10011774(void)
 * body: 10011774-10011774
 */

void FUN_10011774(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011775 @ 10011775 ==== 
 * signature: undefined FUN_10011775(void)
 * body: 10011775-10011775
 */

void FUN_10011775(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011776 @ 10011776 ==== 
 * signature: undefined FUN_10011776(void)
 * body: 10011776-10011776
 */

void FUN_10011776(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011777 @ 10011777 ==== 
 * signature: undefined FUN_10011777(void)
 * body: 10011777-10011777
 */

void FUN_10011777(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011778 @ 10011778 ==== 
 * signature: undefined FUN_10011778(void)
 * body: 10011778-10011778
 */

void FUN_10011778(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011779 @ 10011779 ==== 
 * signature: undefined FUN_10011779(void)
 * body: 10011779-10011779
 */

void FUN_10011779(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001177a @ 1001177a ==== 
 * signature: undefined FUN_1001177a(void)
 * body: 1001177a-1001177a
 */

void FUN_1001177a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001177b @ 1001177b ==== 
 * signature: undefined FUN_1001177b(void)
 * body: 1001177b-1001177b
 */

void FUN_1001177b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001177c @ 1001177c ==== 
 * signature: undefined FUN_1001177c(void)
 * body: 1001177c-1001177c
 */

void FUN_1001177c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001177d @ 1001177d ==== 
 * signature: undefined FUN_1001177d(void)
 * body: 1001177d-1001177d
 */

void FUN_1001177d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001177e @ 1001177e ==== 
 * signature: undefined FUN_1001177e(void)
 * body: 1001177e-1001177e
 */

void FUN_1001177e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001177f @ 1001177f ==== 
 * signature: undefined FUN_1001177f(void)
 * body: 1001177f-1001177f
 */

void FUN_1001177f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _ValidateRead @ 10011780 ==== 
 * signature: int __cdecl _ValidateRead(void * param_1, uint param_2)
 * body: 10011780-1001179f
 * note: Library Function - Single Match  int __cdecl _ValidateRead(void const *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _ValidateRead(void const *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateRead(void *param_1,uint param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return (uint)(BVar1 == 0);
}



/* ==== _ValidateWrite @ 100117a0 ==== 
 * signature: int __cdecl _ValidateWrite(void * param_1, uint param_2)
 * body: 100117a0-100117bf
 * note: Library Function - Multiple Matches With Different Base Names  int __cdecl _ValidateRead(void const *,unsigned int)  int __cdecl _ValidateWrite(void *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    int __cdecl _ValidateRead(void const *,unsigned int)
    int __cdecl _ValidateWrite(void *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateWrite(void *param_1,uint param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return (uint)(BVar1 == 0);
}



/* ==== _ValidateExecute @ 100117c0 ==== 
 * signature: int __cdecl _ValidateExecute(_func_int * param_1)
 * body: 100117c0-100117da
 * note: Library Function - Single Match  int __cdecl _ValidateExecute(int (__stdcall*)(void))  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _ValidateExecute(int (__stdcall*)(void))
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateExecute(_func_int *param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr((FARPROC)param_1);
  return (uint)(BVar1 == 0);
}



/* ==== FUN_100117e4 @ 100117e4 ==== 
 * signature: undefined4 __cdecl FUN_100117e4(int param_1, PVOID param_2, undefined4 param_3)
 * body: 100117e4-100118a0
 */

undefined4 __cdecl FUN_100117e4(int param_1,PVOID param_2,undefined4 param_3)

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
          FUN_1000d522();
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



/* ==== FUN_100118a1 @ 100118a1 ==== 
 * signature: undefined __stdcall FUN_100118a1(int param_1)
 * body: 100118a1-100118bb
 */

void FUN_100118a1(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== _calloc @ 100118c0 ==== 
 * signature: void * __cdecl _calloc(size_t _Count, size_t _Size)
 * body: 100118c0-1001196a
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
      if (DAT_1001a6dc < dwBytes) {
LAB_10011932:
        if (puVar3 != (undefined4 *)0x0) {
          return puVar3;
        }
      }
      else {
        __lock(9);
        puVar3 = (undefined4 *)___sbh_alloc_block(dwBytes >> 4);
        FUN_1000e0e0(9);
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
          goto LAB_10011932;
        }
      }
      puVar3 = HeapAlloc(DAT_1001caa4,8,dwBytes);
    }
    if ((puVar3 != (undefined4 *)0x0) || (DAT_1001a8a4 == 0)) {
      return puVar3;
    }
    iVar1 = __callnewh(dwBytes);
    if (iVar1 == 0) {
      return (void *)0x0;
    }
  } while( true );
}



/* ==== __write @ 10011970 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 10011970-100119e7
 * note: Library Function - Single Match  __write  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_1001caa0) &&
     ((*(byte *)(*(int *)((int)&DAT_1001c9a0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10014180();
  *piVar2 = 9;
  puVar3 = FUN_10014190();
  *puVar3 = 0;
  return -1;
}



/* ==== __write_lk @ 100119f0 ==== 
 * signature: int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
 * body: 100119f0-10011bea
 * note: Library Function - Single Match  __write_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __write_lk(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  int *piVar3;
  ulong *puVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  ulong local_418;
  DWORD local_414;
  int *local_410;
  int local_40c;
  DWORD local_408;
  char local_404 [1028];
  
  iVar7 = 0;
  local_408 = 0;
  if (param_3 == 0) {
    return 0;
  }
  local_410 = (int *)((int)&DAT_1001c9a0 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_10011b24:
      local_418 = GetLastError();
    }
    else {
      local_418 = 0;
      local_408 = local_414;
    }
  }
  else {
    local_418 = 0;
    pcVar5 = param_2;
    do {
      if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
      pcVar6 = local_404;
      do {
        if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        if (cVar1 == '\n') {
          *pcVar6 = '\r';
          iVar7 = iVar7 + 1;
          pcVar6 = pcVar6 + 1;
        }
        *pcVar6 = cVar1;
        pcVar6 = pcVar6 + 1;
      } while ((int)pcVar6 - (int)local_404 < 0x400);
      BVar2 = WriteFile(*(HANDLE *)(*local_410 + local_40c),local_404,(int)pcVar6 - (int)local_404,
                        &local_414,(LPOVERLAPPED)0x0);
      if (BVar2 == 0) goto LAB_10011b24;
      local_408 = local_408 + local_414;
    } while ((int)pcVar6 - (int)local_404 <= (int)local_414);
  }
  if (local_408 != 0) {
    return local_408 - iVar7;
  }
  if (local_418 == 0) {
    if (((*(byte *)(*local_410 + 4 + local_40c) & 0x40) != 0) && (*param_2 == '\x1a')) {
      return 0;
    }
    piVar3 = FUN_10014180();
    *piVar3 = 0x1c;
    puVar4 = FUN_10014190();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_10014180();
  *piVar3 = 9;
  puVar4 = FUN_10014190();
  *puVar4 = 5;
  return -1;
}



/* ==== __lseek @ 10011bf0 ==== 
 * signature: long __cdecl __lseek(int _FileHandle, long _Offset, int _Origin)
 * body: 10011bf0-10011c67
 * note: Library Function - Single Match  __lseek  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lseek
   
   Library: Visual Studio 1998 Release */

long __cdecl __lseek(int _FileHandle,long _Offset,int _Origin)

{
  DWORD DVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_1001caa0) &&
     ((*(byte *)(*(int *)((int)&DAT_1001c9a0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    DVar1 = __lseek_lk(_FileHandle,_Offset,_Origin);
    __unlock_fhandle(_FileHandle);
    return DVar1;
  }
  piVar2 = FUN_10014180();
  *piVar2 = 9;
  puVar3 = FUN_10014190();
  *puVar3 = 0;
  return -1;
}



/* ==== __lseek_lk @ 10011c70 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 10011c70-10011cf1
 * note: Library Function - Single Match  __lseek_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lseek_lk
   
   Library: Visual Studio 1998 Release */

DWORD __cdecl __lseek_lk(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  int *piVar2;
  DWORD DVar3;
  ulong uVar4;
  
  hFile = (HANDLE)__get_osfhandle(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_10014180();
    *piVar2 = 9;
    return 0xffffffff;
  }
  DVar3 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  uVar4 = 0;
  if (DVar3 == 0xffffffff) {
    uVar4 = GetLastError();
  }
  if (uVar4 != 0) {
    __dosmaperr(uVar4);
    return 0xffffffff;
  }
  pbVar1 = (byte *)(*(int *)((int)&DAT_1001c9a0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== __getbuf @ 10011d00 ==== 
 * signature: void __cdecl __getbuf(FILE * _File)
 * body: 10011d00-10011d4a
 * note: Library Function - Single Match  __getbuf  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __getbuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __getbuf(FILE *_File)

{
  char *pcVar1;
  
  _DAT_10019e30 = _DAT_10019e30 + 1;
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



/* ==== __isatty @ 10011d50 ==== 
 * signature: int __cdecl __isatty(int _FileHandle)
 * body: 10011d50-10011d7f
 * note: Library Function - Single Match  __isatty  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 1998 Release */

int __cdecl __isatty(int _FileHandle)

{
  if (DAT_1001caa0 <= (uint)_FileHandle) {
    return 0;
  }
  return *(byte *)(*(int *)((int)&DAT_1001c9a0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                  (_FileHandle & 0x1fU) * 0x24) & 0x40;
}



/* ==== _wctomb @ 10011d80 ==== 
 * signature: int __cdecl _wctomb(char * _MbCh, wchar_t _WCh)
 * body: 10011d80-10011dd5
 * note: Library Function - Single Match  _wctomb  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _wctomb
   
   Library: Visual Studio 1998 Release */

int __cdecl _wctomb(char *_MbCh,wchar_t _WCh)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = DAT_1001b97c == 0;
  if (bVar2) {
    _DAT_1001b980 = _DAT_1001b980 + 1;
  }
  else {
    __lock(0x13);
  }
  iVar1 = __wctomb_lk(_MbCh,_WCh);
  if (!bVar2) {
    FUN_1000e0e0(0x13);
    return iVar1;
  }
  _DAT_1001b980 = _DAT_1001b980 + -1;
  return iVar1;
}



/* ==== __wctomb_lk @ 10011de0 ==== 
 * signature: int __cdecl __wctomb_lk(LPSTR param_1, WCHAR param_2)
 * body: 10011de0-10011e73
 * note: Library Function - Single Match  __wctomb_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __wctomb_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __wctomb_lk(LPSTR param_1,WCHAR param_2)

{
  int *piVar1;
  int iVar2;
  BOOL local_4;
  
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_1001a6e8 == 0) {
    if (0xff < (ushort)param_2) {
      piVar1 = FUN_10014180();
      *piVar1 = 0x2a;
      return -1;
    }
    *param_1 = (CHAR)param_2;
    return 1;
  }
  local_4 = 0;
  iVar2 = WideCharToMultiByte(DAT_1001a6f8,0x220,&param_2,1,param_1,DAT_10019964,(LPCSTR)0x0,
                              &local_4);
  if ((iVar2 == 0) || (local_4 != 0)) {
    piVar1 = FUN_10014180();
    *piVar1 = 0x2a;
    iVar2 = -1;
  }
  return iVar2;
}



/* ==== __aulldiv @ 10011e80 ==== 
 * signature: undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 10011e80-10011ee7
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



/* ==== __aullrem @ 10011ef0 ==== 
 * signature: undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 10011ef0-10011f64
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



/* ==== ___sbh_new_region @ 10011f70 ==== 
 * signature: undefined * * __stdcall ___sbh_new_region(void)
 * body: 10011f70-100120df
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
  
  if (DAT_1001a6d0 == 0) {
    lpMem = &PTR_LOOP_10019ec0;
  }
  else {
    lpMem = HeapAlloc(DAT_1001caa4,0,0x814);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar1 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar1 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_10019ec0) {
        if (PTR_LOOP_10019ec0 == (undefined *)0x0) {
          PTR_LOOP_10019ec0 = (undefined *)&PTR_LOOP_10019ec0;
        }
        if (PTR_LOOP_10019ec4 == (undefined *)0x0) {
          PTR_LOOP_10019ec4 = (undefined *)&PTR_LOOP_10019ec0;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_10019ec0;
        lpMem[1] = PTR_LOOP_10019ec4;
        PTR_LOOP_10019ec4 = (undefined *)lpMem;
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
  if (lpMem != &PTR_LOOP_10019ec0) {
    HeapFree(DAT_1001caa4,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== ___sbh_release_region @ 100120e0 ==== 
 * signature: undefined __cdecl ___sbh_release_region(undefined * * param_1)
 * body: 100120e0-1001213d
 * note: Library Function - Single Match  ___sbh_release_region  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_release_region
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_release_region(undefined **param_1)

{
  VirtualFree(param_1[0x204],0,0x8000);
  if ((undefined **)PTR_LOOP_1001a6d4 == param_1) {
    PTR_LOOP_1001a6d4 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_10019ec0) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_1001caa4,0,param_1);
    return;
  }
  DAT_1001a6d0 = 0;
  return;
}



/* ==== ___sbh_decommit_pages @ 10012140 ==== 
 * signature: undefined __cdecl ___sbh_decommit_pages(int param_1)
 * body: 10012140-10012216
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
  
  ppuVar4 = (undefined **)PTR_LOOP_10019ec4;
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
            DAT_1001a6d8 = DAT_1001a6d8 + -1;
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
    if ((ppuVar5 == (undefined **)PTR_LOOP_10019ec4) || (ppuVar4 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== ___sbh_find_block @ 10012220 ==== 
 * signature: int __cdecl ___sbh_find_block(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 10012220-10012270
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
  
  ppuVar2 = &PTR_LOOP_10019ec0;
  while (((puVar1 = ppuVar2[0x204], puVar1 == (undefined *)0x0 || (param_1 <= puVar1)) ||
         (puVar1 + 0x400000 <= param_1))) {
    ppuVar2 = (undefined **)*ppuVar2;
    if (ppuVar2 == &PTR_LOOP_10019ec0) {
      return 0;
    }
  }
  *param_2 = ppuVar2;
  uVar3 = (uint)param_1 & 0xfffff000;
  *param_3 = uVar3;
  return ((int)(param_1 + (-0x100 - uVar3)) >> 4) + 8 + uVar3;
}



/* ==== ___sbh_free_block @ 10012280 ==== 
 * signature: undefined __cdecl ___sbh_free_block(int param_1, int param_2, char * param_3)
 * body: 10012280-100122c5
 * note: Library Function - Single Match  ___sbh_free_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_free_block
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_free_block(int param_1,int param_2,char *param_3)

{
  int iVar1;
  
  iVar1 = param_1 + (param_2 - *(int *)(param_1 + 0x810) >> 0xc);
  *(char *)(iVar1 + 0x10) = *(char *)(iVar1 + 0x10) + *param_3;
  *param_3 = '\0';
  *(undefined1 *)(iVar1 + 0x410) = 0xf1;
  if ((*(char *)(iVar1 + 0x10) == -0x10) && (DAT_1001a6d8 = DAT_1001a6d8 + 1, DAT_1001a6d8 == 0x20))
  {
    ___sbh_decommit_pages(0x10);
  }
  return;
}



/* ==== ___sbh_alloc_block @ 100122d0 ==== 
 * signature: undefined * __cdecl ___sbh_alloc_block(uint param_1)
 * body: 100122d0-10012549
 * note: Library Function - Single Match  ___sbh_alloc_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_alloc_block
   
   Library: Visual Studio 1998 Release */

undefined * __cdecl ___sbh_alloc_block(uint param_1)

{
  undefined *puVar1;
  char *pcVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  undefined **ppuVar11;
  int iVar12;
  undefined *puVar13;
  
  piVar10 = (int *)PTR_LOOP_1001a6d4;
  do {
    cVar8 = (char)param_1;
    if (piVar10[0x204] != 0) {
      iVar12 = piVar10[2];
      if (iVar12 < 0x400) {
        iVar9 = iVar12 << 0xc;
        do {
          bVar3 = *(byte *)(iVar12 + 0x10 + (int)piVar10);
          if (((param_1 <= bVar3) && (bVar3 != 0xff)) &&
             (param_1 < *(byte *)(iVar12 + 0x410 + (int)piVar10))) {
            puVar6 = (undefined *)
                     ___sbh_alloc_block_from_page
                               ((int *)(piVar10[0x204] + iVar9),(uint)bVar3,param_1);
            if (puVar6 != (undefined *)0x0) {
              pcVar2 = (char *)(iVar12 + 0x10 + (int)piVar10);
              PTR_LOOP_1001a6d4 = (undefined *)piVar10;
              *pcVar2 = *pcVar2 - cVar8;
              piVar10[2] = iVar12;
              return puVar6;
            }
            *(char *)(iVar12 + 0x410 + (int)piVar10) = cVar8;
          }
          iVar9 = iVar9 + 0x1000;
          iVar12 = iVar12 + 1;
        } while (iVar9 < 0x400000);
      }
      iVar12 = 0;
      iVar9 = 0;
      if (0 < piVar10[2]) {
        do {
          bVar3 = *(byte *)(iVar9 + 0x10 + (int)piVar10);
          if (((param_1 <= bVar3) && (bVar3 != 0xff)) &&
             (param_1 < *(byte *)(iVar9 + 0x410 + (int)piVar10))) {
            puVar6 = (undefined *)
                     ___sbh_alloc_block_from_page
                               ((int *)(piVar10[0x204] + iVar12),(uint)bVar3,param_1);
            if (puVar6 != (undefined *)0x0) {
              pcVar2 = (char *)(iVar9 + 0x10 + (int)piVar10);
              PTR_LOOP_1001a6d4 = (undefined *)piVar10;
              *pcVar2 = *pcVar2 - cVar8;
              piVar10[2] = iVar9;
              return puVar6;
            }
            *(char *)(iVar9 + 0x410 + (int)piVar10) = cVar8;
          }
          iVar12 = iVar12 + 0x1000;
          iVar9 = iVar9 + 1;
        } while (iVar9 < piVar10[2]);
      }
    }
    piVar10 = (int *)*piVar10;
  } while (piVar10 != (int *)PTR_LOOP_1001a6d4);
  ppuVar11 = &PTR_LOOP_10019ec0;
  while ((ppuVar11[0x204] == (undefined *)0x0 || (ppuVar11[3] == (undefined *)0xffffffff))) {
    ppuVar11 = (undefined **)*ppuVar11;
    if (ppuVar11 == &PTR_LOOP_10019ec0) {
      ppuVar11 = ___sbh_new_region();
      if (ppuVar11 == (undefined **)0x0) {
        return (undefined *)0x0;
      }
      puVar7 = (undefined4 *)ppuVar11[0x204];
      *(char *)(puVar7 + 2) = cVar8;
      PTR_LOOP_1001a6d4 = (undefined *)ppuVar11;
      *puVar7 = (undefined *)((int)puVar7 + param_1 + 8);
      puVar7[1] = 0xf0 - param_1;
      *(char *)(ppuVar11 + 4) = *(char *)(ppuVar11 + 4) - cVar8;
      return ppuVar11[0x204] + 0x100;
    }
  }
  puVar4 = ppuVar11[3];
  puVar6 = puVar4 + 0x10;
  puVar5 = puVar4;
  if (0x3ff < (int)puVar6) {
    puVar6 = (undefined *)0x400;
  }
  do {
    puVar13 = puVar5 + 1;
    if ((int)puVar6 <= (int)puVar13) break;
    puVar1 = puVar5 + 0x11;
    puVar5 = puVar13;
  } while (puVar1[(int)ppuVar11] == -1);
  puVar6 = VirtualAlloc(ppuVar11[0x204] + (int)puVar4 * 0x1000,((int)puVar13 - (int)puVar4) * 0x1000
                        ,0x1000,4);
  if (puVar6 != ppuVar11[0x204] + (int)puVar4 * 0x1000) {
    return (undefined *)0x0;
  }
  puVar6 = ppuVar11[3];
  piVar10 = (int *)(ppuVar11[0x204] + (int)puVar6 * 0x1000);
  for (; (int)puVar6 < (int)puVar13; puVar6 = puVar6 + 1) {
    *piVar10 = (int)(piVar10 + 2);
    piVar10[1] = 0xf0;
    *(undefined1 *)(piVar10 + 0x3e) = 0xff;
    *(undefined1 *)((int)ppuVar11 + (int)(puVar6 + 0x10)) = 0xf0;
    *(undefined1 *)((int)ppuVar11 + (int)(puVar6 + 0x410)) = 0xf1;
    piVar10 = piVar10 + 0x400;
  }
  for (; ((int)puVar13 < 0x400 && ((puVar13 + 0x10)[(int)ppuVar11] != -1)); puVar13 = puVar13 + 1) {
  }
  puVar6 = ppuVar11[3];
  PTR_LOOP_1001a6d4 = (undefined *)ppuVar11;
  ppuVar11[3] = (undefined *)0xffffffff;
  if ((int)puVar13 < 0x400) {
    ppuVar11[3] = puVar13;
  }
  puVar7 = (undefined4 *)(ppuVar11[0x204] + (int)puVar6 * 0x1000);
  *(char *)(puVar7 + 2) = cVar8;
  ppuVar11[2] = puVar6;
  (puVar6 + 0x10)[(int)ppuVar11] = (puVar6 + 0x10)[(int)ppuVar11] - cVar8;
  *puVar7 = (undefined *)((int)puVar7 + param_1 + 8);
  puVar7[1] = puVar7[1] - param_1;
  return ppuVar11[0x204] + (int)puVar6 * 0x1000 + 0x100;
}



/* ==== ___sbh_alloc_block_from_page @ 10012550 ==== 
 * signature: int __cdecl ___sbh_alloc_block_from_page(int * param_1, uint param_2, uint param_3)
 * body: 10012550-100126cb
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



/* ==== ___sbh_resize_block @ 100126d0 ==== 
 * signature: undefined4 __cdecl ___sbh_resize_block(int param_1, int * param_2, byte * param_3, uint param_4)
 * body: 100126d0-10012797
 * note: Library Function - Single Match  ___sbh_resize_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_resize_block
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl ___sbh_resize_block(int param_1,int *param_2,byte *param_3,uint param_4)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  uVar4 = 0;
  bVar2 = *param_3;
  uVar7 = (uint)bVar2;
  bVar6 = (byte)param_4;
  if (uVar7 <= param_4) {
    if ((uVar7 < param_4) && (pbVar9 = param_3 + param_4, pbVar9 <= param_2 + 0x3e)) {
      for (pbVar8 = param_3 + uVar7; (pbVar8 < pbVar9 && (*pbVar8 == 0)); pbVar8 = pbVar8 + 1) {
      }
      if (pbVar8 == pbVar9) {
        *param_3 = bVar6;
        if ((param_3 <= (byte *)*param_2) && ((byte *)*param_2 < pbVar9)) {
          if (pbVar9 < param_2 + 0x3e) {
            iVar5 = 0;
            *param_2 = (int)pbVar9;
            bVar3 = *pbVar9;
            while (bVar3 == 0) {
              iVar5 = iVar5 + 1;
              pbVar9 = pbVar9 + 1;
              bVar3 = *pbVar9;
            }
            param_2[1] = iVar5;
          }
          else {
            param_2[1] = 0;
            *param_2 = (int)(param_2 + 2);
          }
        }
        pcVar1 = (char *)(((int)param_2 - *(int *)(param_1 + 0x810) >> 0xc) + 0x10 + param_1);
        *pcVar1 = *pcVar1 + (bVar2 - bVar6);
        uVar4 = 1;
      }
    }
    return uVar4;
  }
  *param_3 = bVar6;
  pcVar1 = (char *)(((int)param_2 - *(int *)(param_1 + 0x810) >> 0xc) + 0x10 + param_1);
  *pcVar1 = *pcVar1 + (bVar2 - bVar6);
  *(undefined1 *)(((int)param_2 - *(int *)(param_1 + 0x810) >> 0xc) + 0x410 + param_1) = 0xf1;
  return 1;
}



/* ==== ___crtMessageBoxA @ 100127a0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 100127a0-10012831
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
  if (DAT_1001a6fc != (FARPROC)0x0) {
LAB_100127ef:
    if (DAT_1001a700 != (FARPROC)0x0) {
      iVar1 = (*DAT_1001a700)();
    }
    if ((iVar1 != 0) && (DAT_1001a704 != (FARPROC)0x0)) {
      iVar1 = (*DAT_1001a704)(iVar1);
    }
    iVar1 = (*DAT_1001a6fc)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1001a6fc = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1001a6fc != (FARPROC)0x0) {
      DAT_1001a700 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1001a704 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_100127ef;
    }
  }
  return 0;
}



/* ==== _strncpy @ 10012840 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 10012840-1001293d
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
        goto joined_r0x1001287e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_100128bb;
        goto LAB_10012929;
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
joined_r0x10012925:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_10012929:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_100128bb;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x10012925;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x10012925;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x10012925;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x1001287e:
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
LAB_100128bb:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== _raise @ 10012940 ==== 
 * signature: int __cdecl _raise(int _SigNum)
 * body: 10012940-10012a1b;10012a1f-10012ae7
 * note: Library Function - Single Match  _raise  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10012a1c-10012a1e
 */

/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 1998 Release */

int __cdecl _raise(int _SigNum)

{
  bool bVar1;
  _ptiddata p_Var2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined4 *local_c;
  _ptiddata local_8;
  void *local_4;
  
  bVar1 = false;
  switch(_SigNum) {
  case 2:
    local_c = &DAT_1001a710;
    pcVar6 = DAT_1001a710;
    break;
  default:
    return -1;
  case 4:
  case 8:
  case 0xb:
    p_Var2 = __getptd();
    uVar3 = siglookup(_SigNum,*(uint *)(p_Var2->_con_ch_buf + 4));
    pcVar6 = *(code **)(uVar3 + 8);
    local_c = (undefined4 *)(uVar3 + 8);
    goto LAB_100129d8;
  case 0xf:
    local_c = &DAT_1001a71c;
    pcVar6 = DAT_1001a71c;
    break;
  case 0x15:
    local_c = &DAT_1001a714;
    pcVar6 = DAT_1001a714;
    break;
  case 0x16:
    local_c = &DAT_1001a718;
    pcVar6 = DAT_1001a718;
  }
  bVar1 = true;
  p_Var2 = local_8;
LAB_100129d8:
  if (bVar1) {
    __lock(1);
  }
  if (pcVar6 == (code *)0x1) {
    if (bVar1) {
      FUN_1000e0e0(1);
    }
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
    if (bVar1) {
      FUN_1000e0e0(1);
    }
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
    local_8 = p_Var2->_initaddr;
    p_Var2->_initaddr = (void *)0x0;
    if (_SigNum == 8) {
      local_4 = p_Var2->_initarg;
      p_Var2->_initarg = (void *)0x8c;
      goto LAB_10012a4f;
    }
  }
  else {
LAB_10012a4f:
    if (_SigNum == 8) {
      if (DAT_10019eb0 < DAT_10019eb4 + DAT_10019eb0) {
        iVar4 = DAT_10019eb0 * 0xc;
        iVar5 = DAT_10019eb0;
        do {
          iVar4 = iVar4 + 0xc;
          iVar5 = iVar5 + 1;
          *(undefined4 *)(*(int *)(p_Var2->_con_ch_buf + 4) + -4 + iVar4) = 0;
        } while (iVar5 < DAT_10019eb4 + DAT_10019eb0);
      }
      goto LAB_10012a96;
    }
  }
  *local_c = 0;
LAB_10012a96:
  if (bVar1) {
    FUN_1000e0e0(1);
  }
  if (_SigNum == 8) {
    (*pcVar6)(8,p_Var2->_initarg);
  }
  else {
    (*pcVar6)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  p_Var2->_initaddr = local_8;
  if (_SigNum == 8) {
    p_Var2->_initarg = local_4;
  }
  return 0;
}



/* ==== siglookup @ 10012b20 ==== 
 * signature: uint __cdecl siglookup(int param_1, uint param_2)
 * body: 10012b20-10012b50
 * note: Library Function - Single Match  _siglookup  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _siglookup
   
   Library: Visual Studio 1998 Release */

uint __cdecl siglookup(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2;
  do {
    if (*(int *)(uVar1 + 4) == param_1) break;
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < param_2 + DAT_10019ebc * 0xc);
  return -(uint)(*(int *)(uVar1 + 4) == param_1) & uVar1;
}



/* ==== ___crtGetStringTypeW @ 10012b60 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeW(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
 * body: 10012b60-10012d13
 * note: Library Function - Single Match  ___crtGetStringTypeW  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeW
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeW
          (DWORD param_1,LPCWSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6)

{
  LPWORD pWVar1;
  BOOL in_EAX;
  BOOL BVar2;
  size_t _Size;
  LPCSTR lpMultiByteStr;
  int iVar3;
  LPWORD lpCharType;
  BOOL local_4;
  
  local_4 = in_EAX;
  if (DAT_1001a724 == 0) {
    local_4 = GetStringTypeW(1,L"",1,(LPWORD)&local_4);
    if (local_4 == 0) {
      local_4 = GetStringTypeA(0,1,"",1,(LPWORD)&local_4);
      if (local_4 == 0) {
        return 0;
      }
      DAT_1001a724 = 2;
    }
    else {
      DAT_1001a724 = 1;
    }
  }
  if (DAT_1001a724 != 1) {
    if (DAT_1001a724 == 2) {
      lpCharType = (LPWORD)0x0;
      local_4 = 0;
      if (param_5 == 0) {
        param_5 = DAT_1001a6f8;
      }
      _Size = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0
                                 );
      if (_Size == 0) {
        return 0;
      }
      lpMultiByteStr = _calloc(1,_Size);
      if (lpMultiByteStr == (LPCSTR)0x0) {
        return 0;
      }
      iVar3 = WideCharToMultiByte(param_5,0x220,param_2,param_3,lpMultiByteStr,_Size,(LPCSTR)0x0,
                                  (LPBOOL)0x0);
      if ((iVar3 != 0) && (lpCharType = _malloc(_Size * 2 + 2), lpCharType != (LPWORD)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_1001a6e8;
        }
        pWVar1 = lpCharType + param_3;
        *pWVar1 = 0xffff;
        pWVar1[-1] = 0xffff;
        local_4 = GetStringTypeA(param_6,param_1,lpMultiByteStr,_Size,lpCharType);
        if ((pWVar1[-1] == 0xffff) || (*pWVar1 != 0xffff)) {
          local_4 = 0;
        }
        else {
          FID_conflict__memcpy(param_4,lpCharType,param_3 * 2);
        }
      }
      _free(lpMultiByteStr);
      _free(lpCharType);
    }
    return local_4;
  }
  BVar2 = GetStringTypeW(param_1,param_2,param_3,param_4);
  return BVar2;
}



/* ==== ___crtGetStringTypeA @ 10012d20 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 10012d20-10012e42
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
  
  iVar2 = DAT_1001a728;
  if (DAT_1001a728 == 0) {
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
  DAT_1001a728 = iVar2;
  if (iVar2 != 2) {
    if (iVar2 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_1001a6f8;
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
    _Code_page = DAT_1001a6e8;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== FUN_10012e50 @ 10012e50 ==== 
 * signature: undefined4 __stdcall FUN_10012e50(void)
 * body: 10012e50-10012e52
 */

undefined4 FUN_10012e50(void)

{
  return 0;
}



/* ==== ___crtLCMapStringA @ 10012e60 ==== 
 * signature: int __cdecl ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)
 * body: 10012e60-1001308a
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
  
  if (DAT_1001a8a0 == 0) {
    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_1001a8a0 = 1;
    }
    else {
      DAT_1001a8a0 = 2;
    }
  }
  if (0 < (int)_LpSrcStr) {
    _LpSrcStr = (LPCSTR)_strncnt((char *)_DwMapFlag,(size_t)_LpSrcStr);
  }
  if (DAT_1001a8a0 == 2) {
    iVar1 = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,
                         (LPSTR)_CchSrc,(int)_LpDestStr);
    return iVar1;
  }
  if (DAT_1001a8a0 != 1) {
    return DAT_1001a8a0;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (_CchDest == 0) {
    _CchDest = DAT_1001a6f8;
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
                               iVar2), iVar1 == 0)) goto LAB_10012fdb;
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
      if (_LpDestStr == (LPSTR)0x0) goto LAB_10013072;
      if ((int)_LpDestStr < iVar2) goto LAB_10012fdb;
      iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)_CchSrc,
                           (int)_LpDestStr);
    }
    if (iVar1 != 0) {
LAB_10013072:
      _free(lpWideCharStr);
      _free(lpDestStr);
      return iVar2;
    }
  }
LAB_10012fdb:
  _free(lpWideCharStr);
  _free(lpDestStr);
  return 0;
}



/* ==== _strncnt @ 10013090 ==== 
 * signature: size_t __cdecl _strncnt(char * _String, size_t _Cnt)
 * body: 10013090-100130bb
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
    if (*pcVar2 == '\0') goto LAB_100130b5;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_100130b5:
    _Cnt = (int)pcVar2 - (int)_String;
  }
  return _Cnt;
}



/* ==== ___addl @ 100130c0 ==== 
 * signature: undefined4 __cdecl ___addl(uint param_1, uint param_2, uint * param_3)
 * body: 100130c0-100130e2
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



/* ==== ___add_12 @ 100130f0 ==== 
 * signature: undefined __cdecl ___add_12(uint * param_1, uint * param_2)
 * body: 100130f0-10013155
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



/* ==== ___shl_12 @ 10013160 ==== 
 * signature: undefined __cdecl ___shl_12(uint * param_1)
 * body: 10013160-1001319d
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



/* ==== ___shr_12 @ 100131a0 ==== 
 * signature: undefined __cdecl ___shr_12(uint * param_1)
 * body: 100131a0-100131d5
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



/* ==== ___mtold12 @ 100131e0 ==== 
 * signature: undefined __cdecl ___mtold12(char * param_1, int param_2, uint * param_3)
 * body: 100131e0-100132c7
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



/* ==== ___strgtold12 @ 100132d0 ==== 
 * signature: uint __cdecl ___strgtold12(_LDBL12 * pld12, char * * p_end_ptr, char * str, int mult12, int scale, int decpt, int implicit_E)
 * body: 100132d0-100138f9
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
        if (DAT_10019968 == bVar8) {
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
          if (bVar8 != 0x30) goto switchD_10013580_caseD_2c;
          iVar7 = 1;
        }
        break;
      }
      iVar7 = 3;
      goto LAB_10013784;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_10013784;
      }
      if (DAT_10019968 == bVar8) {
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
          goto switchD_10013580_caseD_2c;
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
        goto LAB_10013784;
      }
      if (DAT_10019968 == bVar8) {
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
        if (DAT_10019964 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_10019970 + (uint)bVar8 * 2) & 4;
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
      if (DAT_10019968 == bVar8) {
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
          goto switchD_10013580_caseD_2c;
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
        if (DAT_10019964 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_10019970 + (uint)bVar8 * 2) & 4;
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
        goto switchD_10013580_caseD_2c;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
        iVar7 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_10019964 < 2) {
        uVar13 = *(ushort *)(PTR_DAT_10019970 + (uint)bVar8 * 2) & 4;
      }
      else {
        uVar13 = __isctype((uint)bVar8,4);
      }
      if (uVar13 != 0) {
        iVar7 = 4;
        goto LAB_10013784;
      }
      iVar7 = 10;
      pbVar11 = local_4c;
      break;
    case 6:
      local_4c = (byte *)(str + -1);
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_10013784;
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
        goto LAB_10013784;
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
        goto LAB_10013784;
      }
      goto switchD_10013580_caseD_2c;
    case 9:
      bVar3 = true;
      iVar12 = 0;
      while( true ) {
        if (DAT_10019964 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_10019970 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) goto LAB_1001370a;
        iVar12 = (char)bVar8 + -0x30 + iVar12 * 10;
        if (0x1450 < iVar12) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      iVar12 = 0x1451;
LAB_1001370a:
      while( true ) {
        if (DAT_10019964 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_10019970 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
switchD_10013580_caseD_2c:
      iVar7 = 10;
LAB_10013784:
      pbVar11 = pbVar11 + -1;
      break;
    case 0xb:
      if (implicit_E == 0) goto switchD_10013580_caseD_2c;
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
      goto LAB_10013882;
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
        goto LAB_10013882;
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
LAB_10013882:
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
  *(undefined4 *)(pld12->ld12 + 2) = local_28[0];
  *(ushort *)pld12->ld12 = local_c;
  *(undefined4 *)(pld12->ld12 + 6) = local_6;
  *(ushort *)(pld12->ld12 + 10) = local_52 | local_2;
  return local_40;
}



/* ==== FUN_100138fa @ 100138fa ==== 
 * signature: undefined __fastcall FUN_100138fa(uint * param_1, int param_2)
 * body: 100138fa-100138fb
 */

void __fastcall FUN_100138fa(uint *param_1,int param_2)

{
  char *pcVar1;
  byte bVar2;
  code *pcVar3;
  int *in_EAX;
  char *pcVar4;
  int *piVar5;
  undefined3 uVar8;
  uint uVar6;
  int iVar7;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  byte in_AF;
  
  *in_EAX = *in_EAX + param_2;
  *unaff_EDI = *unaff_ESI;
  pcVar4 = (char *)((uint)in_EAX ^ *param_1);
  *pcVar4 = *pcVar4 + (char)param_2;
  piVar5 = (int *)((uint)pcVar4 ^ 1);
  *(char *)(unaff_ESI + 0xe) = *(char *)(unaff_ESI + 0xe) + (char)param_2;
  *piVar5 = *piVar5 + param_2;
  uVar8 = (undefined3)((uint)pcVar4 >> 8);
  piVar5 = (int *)(CONCAT31(uVar8,(char)piVar5) ^ 1);
  pcVar1 = (char *)((int)unaff_ESI + unaff_EBP + 0x35ed1005);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  *piVar5 = *piVar5 + param_2;
  *piVar5 = *piVar5 + param_2;
  *(byte *)((int)unaff_ESI + 3) = *(byte *)((int)unaff_ESI + 3) ^ 1;
  *(char *)(unaff_EBX + -0x7aeffeca) =
       *(char *)(unaff_EBX + -0x7aeffeca) + (char)((uint)param_2 >> 8);
  bVar2 = 9 < ((byte)piVar5 & 0xf) | in_AF;
  uVar6 = CONCAT31(uVar8,(byte)piVar5 + bVar2 * '\x06') & 0xffffff0f;
  piVar5 = (int *)CONCAT22((short)(uVar6 >> 0x10),
                           CONCAT11((char)((uint)pcVar4 >> 8) + bVar2,(char)uVar6));
  *piVar5 = *piVar5 + param_2;
  iVar7 = (int)piVar5 + 1;
  bVar2 = 9 < ((byte)iVar7 & 0xf) | bVar2;
  uVar6 = CONCAT31((int3)((uint)iVar7 >> 8),(byte)iVar7 + bVar2 * '\x06') & 0xffffff0f;
  piVar5 = (int *)CONCAT22((short)(uVar6 >> 0x10),
                           CONCAT11((char)((uint)iVar7 >> 8) + bVar2,(char)uVar6));
  *piVar5 = *piVar5 + param_2;
  pcVar3 = (code *)swi(1);
  (*pcVar3)();
  return;
}



/* ==== $I10_OUTPUT @ 10013a20 ==== 
 * signature: undefined4 __cdecl $I10_OUTPUT(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
 * body: 10013a20-10013dba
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
LAB_10013d99:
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
    if (psVar7 < psVar1) goto LAB_10013d99;
    goto LAB_10013d6b;
  }
  if (psVar7 < psVar1) {
LAB_10013d65:
    *param_6 = *param_6 + 1;
    psVar7 = (short *)((int)psVar7 + 1);
  }
  else {
    do {
      if ((char)*psVar7 != '9') break;
      *(char *)psVar7 = '0';
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_10013d65;
  }
  *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_10013d6b:
  cVar3 = ((char)psVar7 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar3;
  *(undefined1 *)(cVar3 + 4 + (int)param_6) = 0;
  return local_1c;
}



/* ==== __fcloseall @ 10013dc0 ==== 
 * signature: int __cdecl __fcloseall(void)
 * body: 10013dc0-10013e57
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
  
  iVar2 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_1001c990) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_1001b984 + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_1001b984 + iVar4) + 0x20));
          _free(*(void **)(DAT_1001b984 + iVar4));
          *(undefined4 *)(DAT_1001b984 + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_1001c990);
  }
  FUN_1000e0e0(2);
  return iVar2;
}



/* ==== __fflush_lk @ 10013e60 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 10013e60-10013e9b
 * note: Library Function - Single Match  __fflush_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fflush_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fflush_lk(FILE *param_1)

{
  int iVar1;
  
  iVar1 = __flush(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1->_flag & 0x4000) != 0) {
    iVar1 = __commit(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 10013ea0 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 10013ea0-10013f03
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



/* ==== FUN_10013f10 @ 10013f10 ==== 
 * signature: undefined __stdcall FUN_10013f10(void)
 * body: 10013f10-10013f10
 */

void FUN_10013f10(void)

{
  flsall(1);
  return;
}



/* ==== FUN_10013f12 @ 10013f12 ==== 
 * signature: undefined FUN_10013f12(void)
 * body: 10013f12-10013f1a
 */

void FUN_10013f12(void)

{
  int unaff_retaddr;
  
  flsall(unaff_retaddr);
  return;
}



/* ==== FUN_10013f1b @ 10013f1b ==== 
 * signature: undefined FUN_10013f1b(void)
 * body: 10013f1b-10013f1b
 */

void FUN_10013f1b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013f1c @ 10013f1c ==== 
 * signature: undefined FUN_10013f1c(void)
 * body: 10013f1c-10013f1c
 */

void FUN_10013f1c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013f1d @ 10013f1d ==== 
 * signature: undefined FUN_10013f1d(void)
 * body: 10013f1d-10013f1d
 */

void FUN_10013f1d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013f1e @ 10013f1e ==== 
 * signature: undefined FUN_10013f1e(void)
 * body: 10013f1e-10013f1e
 */

void FUN_10013f1e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013f1f @ 10013f1f ==== 
 * signature: undefined FUN_10013f1f(void)
 * body: 10013f1f-10013f1f
 */

void FUN_10013f1f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== flsall @ 10013f20 ==== 
 * signature: int __cdecl flsall(int param_1)
 * body: 10013f20-10013fea
 * note: Library Function - Single Match  _flsall  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _flsall
   
   Library: Visual Studio 1998 Release */

int __cdecl flsall(int param_1)

{
  void *_File;
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int _Index;
  int local_4;
  
  iVar3 = 0;
  _Index = 0;
  local_4 = 0;
  __lock(2);
  if (0 < DAT_1001c990) {
    iVar4 = 0;
    do {
      _File = *(void **)(DAT_1001b984 + iVar4);
      if ((_File != (void *)0x0) && ((*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
        FID_conflict___lock_file2(_Index,_File);
        pFVar1 = *(FILE **)(DAT_1001b984 + iVar4);
        if ((pFVar1->_flag & 0x83U) != 0) {
          if (param_1 == 1) {
            iVar2 = __fflush_lk(pFVar1);
            if (iVar2 != -1) {
              iVar3 = iVar3 + 1;
            }
          }
          else if (((param_1 == 0) && ((pFVar1->_flag & 2U) != 0)) &&
                  (iVar2 = __fflush_lk(pFVar1), iVar2 == -1)) {
            local_4 = -1;
          }
        }
        FID_conflict___lock_file2(_Index,*(void **)(DAT_1001b984 + iVar4));
      }
      iVar4 = iVar4 + 4;
      _Index = _Index + 1;
    } while (_Index < DAT_1001c990);
  }
  FUN_1000e0e0(2);
  if (param_1 != 1) {
    iVar3 = local_4;
  }
  return iVar3;
}



/* ==== FUN_10013ff0 @ 10013ff0 ==== 
 * signature: undefined4 __cdecl FUN_10013ff0(undefined4 param_1)
 * body: 10013ff0-1001407b
 */

undefined4 __cdecl FUN_10013ff0(undefined4 param_1)

{
  size_t sVar1;
  void *pvVar2;
  
  FID_conflict___lockexit();
  sVar1 = __msize(DAT_1001caac);
  if (sVar1 < (uint)((int)DAT_1001caa8 + (4 - (int)DAT_1001caac))) {
    sVar1 = __msize(DAT_1001caac);
    pvVar2 = _realloc(DAT_1001caac,sVar1 + 0x10);
    if (pvVar2 == (void *)0x0) {
      FID_conflict___lockexit();
      return 0;
    }
    DAT_1001caa8 = (undefined4 *)
                   (((int)DAT_1001caa8 - (int)DAT_1001caac & 0xfffffffcU) + (int)pvVar2);
    DAT_1001caac = pvVar2;
  }
  *DAT_1001caa8 = param_1;
  DAT_1001caa8 = DAT_1001caa8 + 1;
  FID_conflict___lockexit();
  return param_1;
}



/* ==== FUN_1001407c @ 1001407c ==== 
 * signature: undefined FUN_1001407c(void)
 * body: 1001407c-1001407c
 */

void FUN_1001407c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001407d @ 1001407d ==== 
 * signature: undefined FUN_1001407d(void)
 * body: 1001407d-1001407d
 */

void FUN_1001407d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001407e @ 1001407e ==== 
 * signature: undefined FUN_1001407e(void)
 * body: 1001407e-1001407e
 */

void FUN_1001407e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001407f @ 1001407f ==== 
 * signature: undefined FUN_1001407f(void)
 * body: 1001407f-1001407f
 */

void FUN_1001407f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014080 @ 10014080 ==== 
 * signature: int __stdcall FUN_10014080(undefined4 param_1)
 * body: 10014080-10014080
 */

int FUN_10014080(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_10013ff0(param_1);
  return -(uint)(iVar1 == 0);
}



/* ==== FUN_10014084 @ 10014084 ==== 
 * signature: undefined FUN_10014084(void)
 * body: 10014084-10014092
 */

int FUN_10014084(void)

{
  undefined4 in_EAX;
  int iVar1;
  
  iVar1 = FUN_10013ff0(in_EAX);
  return -(uint)(iVar1 == 0);
}



/* ==== FUN_10014093 @ 10014093 ==== 
 * signature: undefined FUN_10014093(void)
 * body: 10014093-10014093
 */

void FUN_10014093(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014094 @ 10014094 ==== 
 * signature: undefined FUN_10014094(void)
 * body: 10014094-10014094
 */

void FUN_10014094(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014095 @ 10014095 ==== 
 * signature: undefined FUN_10014095(void)
 * body: 10014095-10014095
 */

void FUN_10014095(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014096 @ 10014096 ==== 
 * signature: undefined FUN_10014096(void)
 * body: 10014096-10014096
 */

void FUN_10014096(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014097 @ 10014097 ==== 
 * signature: undefined FUN_10014097(void)
 * body: 10014097-10014097
 */

void FUN_10014097(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014098 @ 10014098 ==== 
 * signature: undefined FUN_10014098(void)
 * body: 10014098-10014098
 */

void FUN_10014098(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014099 @ 10014099 ==== 
 * signature: undefined FUN_10014099(void)
 * body: 10014099-10014099
 */

void FUN_10014099(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001409a @ 1001409a ==== 
 * signature: undefined FUN_1001409a(void)
 * body: 1001409a-1001409a
 */

void FUN_1001409a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001409b @ 1001409b ==== 
 * signature: undefined FUN_1001409b(void)
 * body: 1001409b-1001409b
 */

void FUN_1001409b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001409c @ 1001409c ==== 
 * signature: undefined FUN_1001409c(void)
 * body: 1001409c-1001409c
 */

void FUN_1001409c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001409d @ 1001409d ==== 
 * signature: undefined FUN_1001409d(void)
 * body: 1001409d-1001409d
 */

void FUN_1001409d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001409e @ 1001409e ==== 
 * signature: undefined FUN_1001409e(void)
 * body: 1001409e-1001409e
 */

void FUN_1001409e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001409f @ 1001409f ==== 
 * signature: undefined FUN_1001409f(void)
 * body: 1001409f-1001409f
 */

void FUN_1001409f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100140a0 @ 100140a0 ==== 
 * signature: undefined __stdcall FUN_100140a0(void)
 * body: 100140a0-100140d5
 */

void FUN_100140a0(void)

{
  DAT_1001caac = _malloc(0x80);
  if (DAT_1001caac == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_1001caac = 0;
  DAT_1001caa8 = DAT_1001caac;
  return;
}



/* ==== _abort @ 100140e0 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 100140e0-100140fa
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100140fb-100140fe
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  __NMSG_WRITE(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== __dosmaperr @ 10014100 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 10014100-10014172
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_10014190();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_1001a8a8;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_10014180();
      *piVar2 = *(int *)(iVar3 * 8 + 0x1001a8ac);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_1001aa10);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_10014180();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_10014180();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_10014180();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_10014180 @ 10014180 ==== 
 * signature: int * __stdcall FUN_10014180(void)
 * body: 10014180-10014188
 */

int * FUN_10014180(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_10014190 @ 10014190 ==== 
 * signature: ulong * __stdcall FUN_10014190(void)
 * body: 10014190-10014198
 */

ulong * FUN_10014190(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== __free_osfhnd @ 100141a0 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 100141a0-10014230
 * note: Library Function - Single Match  __free_osfhnd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if ((uint)param_1 < DAT_1001caa0) {
    piVar3 = (int *)((int)&DAT_1001c9a0 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_10019544 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_10014205;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_10014205:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_10014180();
  *piVar3 = 9;
  puVar4 = FUN_10014190();
  *puVar4 = 0;
  return -1;
}



/* ==== __get_osfhandle @ 10014240 ==== 
 * signature: intptr_t __cdecl __get_osfhandle(int _FileHandle)
 * body: 10014240-10014289
 * note: Library Function - Single Match  __get_osfhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 1998 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_1001caa0) &&
     (piVar1 = (intptr_t *)
               (*(int *)((int)&DAT_1001c9a0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) +
               (_FileHandle & 0x1fU) * 0x24), (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  piVar2 = FUN_10014180();
  *piVar2 = 9;
  puVar3 = FUN_10014190();
  *puVar3 = 0;
  return -1;
}



/* ==== __lock_fhandle @ 10014290 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 10014290-100142f0
 * note: Library Function - Single Match  __lock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock_fhandle
   
   Library: Visual Studio 1998 Release */

int __cdecl __lock_fhandle(int _Filehandle)

{
  int *piVar1;
  int iVar2;
  int extraout_EAX;
  int iVar3;
  
  piVar1 = (int *)((int)&DAT_1001c9a0 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_1000e0e0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 10014300 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 10014300-10014327
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_1001c9a0 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== FUN_10014330 @ 10014330 ==== 
 * signature: undefined4 __stdcall FUN_10014330(void)
 * body: 10014330-100143db
 */

undefined4 FUN_10014330(void)

{
  undefined4 *_Memory;
  uint uVar1;
  
  if (DAT_1001a6f4 == 0) {
    PTR_PTR_1001b2fc = (undefined *)&PTR_DAT_1001b250;
    FUN_10014760(DAT_1001aa10);
    _free(DAT_1001aa10);
    DAT_1001aa10 = (undefined4 *)0x0;
    return 0;
  }
  _Memory = _calloc(1,0xac);
  if (_Memory == (undefined4 *)0x0) {
    return 1;
  }
  uVar1 = __get_lc_time((LCTYPE)_Memory);
  if (uVar1 != 0) {
    FUN_10014760(_Memory);
    _free(_Memory);
    return 1;
  }
  PTR_PTR_1001b2fc = (undefined *)_Memory;
  FUN_10014760(DAT_1001aa10);
  _free(DAT_1001aa10);
  DAT_1001aa10 = _Memory;
  return 0;
}



/* ==== __get_lc_time @ 100143e0 ==== 
 * signature: uint __cdecl __get_lc_time(LCTYPE param_1)
 * body: 100143e0-10014753
 * note: Library Function - Single Match  __get_lc_time  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __get_lc_time
   
   Library: Visual Studio 1998 Release */

uint __cdecl __get_lc_time(LCTYPE param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  void *unaff_EBP;
  
  uVar43 = (uint)DAT_1001aa50;
  uVar40 = (uint)DAT_1001aa4e;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x31,param_1 + 4,unaff_EBP);
  uVar2 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x32,param_1 + 8,unaff_EBP);
  uVar3 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x33,param_1 + 0xc,unaff_EBP);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x34,param_1 + 0x10,unaff_EBP);
  uVar5 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x35,param_1 + 0x14,unaff_EBP);
  uVar6 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x36,param_1 + 0x18,unaff_EBP);
  uVar7 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x37,param_1,unaff_EBP);
  uVar8 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2a,param_1 + 0x20,unaff_EBP);
  uVar9 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2b,param_1 + 0x24,unaff_EBP);
  uVar10 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2c,param_1 + 0x28,unaff_EBP);
  uVar11 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2d,param_1 + 0x2c,unaff_EBP);
  uVar12 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2e,param_1 + 0x30,unaff_EBP);
  uVar13 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2f,param_1 + 0x34,unaff_EBP);
  uVar14 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x30,param_1 + 0x1c,unaff_EBP);
  uVar15 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x44,param_1 + 0x38,unaff_EBP);
  uVar16 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x45,param_1 + 0x3c,unaff_EBP);
  uVar17 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x46,param_1 + 0x40,unaff_EBP);
  uVar18 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x47,param_1 + 0x44,unaff_EBP);
  uVar19 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x48,param_1 + 0x48,unaff_EBP);
  uVar20 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x49,param_1 + 0x4c,unaff_EBP);
  uVar21 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4a,param_1 + 0x50,unaff_EBP);
  uVar22 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4b,param_1 + 0x54,unaff_EBP);
  uVar23 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4c,param_1 + 0x58,unaff_EBP);
  uVar24 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4d,param_1 + 0x5c,unaff_EBP);
  uVar25 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4e,param_1 + 0x60,unaff_EBP);
  uVar26 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4f,param_1 + 100,unaff_EBP);
  uVar27 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x38,param_1 + 0x68,unaff_EBP);
  uVar28 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x39,param_1 + 0x6c,unaff_EBP);
  uVar29 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3a,param_1 + 0x70,unaff_EBP);
  uVar30 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3b,param_1 + 0x74,unaff_EBP);
  uVar31 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3c,param_1 + 0x78,unaff_EBP);
  uVar32 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3d,param_1 + 0x7c,unaff_EBP);
  uVar33 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3e,param_1 + 0x80,unaff_EBP);
  uVar34 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3f,param_1 + 0x84,unaff_EBP);
  uVar35 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x40,param_1 + 0x88,unaff_EBP);
  uVar36 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x41,param_1 + 0x8c,unaff_EBP);
  uVar37 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x42,param_1 + 0x90,unaff_EBP);
  uVar38 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x43,param_1 + 0x94,unaff_EBP);
  uVar39 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x28,param_1 + 0x98,unaff_EBP);
  uVar40 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x29,param_1 + 0x9c,unaff_EBP);
  uVar41 = ___getlocaleinfo((_locale_t)0x1,uVar43,(LPCWSTR)0x1f,param_1 + 0xa0,unaff_EBP);
  uVar42 = ___getlocaleinfo((_locale_t)0x1,uVar43,(LPCWSTR)0x20,param_1 + 0xa4,unaff_EBP);
  uVar43 = storeTimeFmt(uVar43,param_1);
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18 | uVar19 | uVar20 | uVar21 |
         uVar22 | uVar23 | uVar24 | uVar25 | uVar26 | uVar27 | uVar28 | uVar29 | uVar30 | uVar31 |
         uVar32 | uVar33 | uVar34 | uVar35 | uVar36 | uVar37 | uVar38 | uVar39 | uVar40 | uVar41 |
         uVar42 | uVar43;
}



/* ==== FUN_10014760 @ 10014760 ==== 
 * signature: undefined __cdecl FUN_10014760(undefined4 * param_1)
 * body: 10014760-10014992
 */

void __cdecl FUN_10014760(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    _free((void *)param_1[1]);
    _free((void *)param_1[2]);
    _free((void *)param_1[3]);
    _free((void *)param_1[4]);
    _free((void *)param_1[5]);
    _free((void *)param_1[6]);
    _free((void *)*param_1);
    _free((void *)param_1[8]);
    _free((void *)param_1[9]);
    _free((void *)param_1[10]);
    _free((void *)param_1[0xb]);
    _free((void *)param_1[0xc]);
    _free((void *)param_1[0xd]);
    _free((void *)param_1[7]);
    _free((void *)param_1[0xe]);
    _free((void *)param_1[0xf]);
    _free((void *)param_1[0x10]);
    _free((void *)param_1[0x11]);
    _free((void *)param_1[0x12]);
    _free((void *)param_1[0x13]);
    _free((void *)param_1[0x14]);
    _free((void *)param_1[0x15]);
    _free((void *)param_1[0x16]);
    _free((void *)param_1[0x17]);
    _free((void *)param_1[0x18]);
    _free((void *)param_1[0x19]);
    _free((void *)param_1[0x1a]);
    _free((void *)param_1[0x1b]);
    _free((void *)param_1[0x1c]);
    _free((void *)param_1[0x1d]);
    _free((void *)param_1[0x1e]);
    _free((void *)param_1[0x1f]);
    _free((void *)param_1[0x20]);
    _free((void *)param_1[0x21]);
    _free((void *)param_1[0x22]);
    _free((void *)param_1[0x23]);
    _free((void *)param_1[0x24]);
    _free((void *)param_1[0x25]);
    _free((void *)param_1[0x26]);
    _free((void *)param_1[0x27]);
    _free((void *)param_1[0x28]);
    _free((void *)param_1[0x29]);
    _free((void *)param_1[0x2a]);
  }
  return;
}



/* ==== storeTimeFmt @ 100149a0 ==== 
 * signature: uint __cdecl storeTimeFmt(int param_1, int param_2)
 * body: 100149a0-10014a92
 * note: Library Function - Single Match  _storeTimeFmt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _storeTimeFmt
   
   Library: Visual Studio 1998 Release */

uint __cdecl storeTimeFmt(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  void *unaff_EDI;
  char *local_c;
  int local_8;
  int local_4;
  
  local_4 = 0;
  local_8 = 0;
  uVar2 = ___getlocaleinfo((_locale_t)0x0,param_1,(LPCWSTR)0x23,(LCTYPE)&local_4,unaff_EDI);
  uVar3 = ___getlocaleinfo((_locale_t)0x0,param_1,(LPCWSTR)0x25,(LCTYPE)&local_8,unaff_EDI);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,param_1,(LPCWSTR)0x1e,(LCTYPE)&local_c,unaff_EDI);
  uVar4 = uVar2 | uVar3 | uVar4;
  if (uVar4 != 0) {
    return uVar4;
  }
  puVar5 = _malloc(0xd);
  *(undefined1 **)(param_2 + 0xa8) = puVar5;
  if (local_4 == 0) {
    *puVar5 = 0x68;
    pcVar7 = puVar5 + 1;
    if (local_8 == 0) goto LAB_10014a3b;
    *pcVar7 = 'h';
  }
  else {
    *puVar5 = 0x48;
    pcVar7 = puVar5 + 1;
    if (local_8 == 0) goto LAB_10014a3b;
    *pcVar7 = 'H';
  }
  pcVar7 = puVar5 + 2;
LAB_10014a3b:
  cVar1 = *local_c;
  pcVar6 = local_c;
  while (cVar1 != '\0') {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    *pcVar7 = cVar1;
    pcVar7 = pcVar7 + 1;
    cVar1 = *pcVar6;
  }
  *pcVar7 = 'm';
  pcVar6 = pcVar7 + 1;
  if (local_8 != 0) {
    *pcVar6 = 'm';
    pcVar6 = pcVar7 + 2;
  }
  cVar1 = *local_c;
  pcVar7 = local_c;
  while (cVar1 != '\0') {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    *pcVar6 = cVar1;
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar7;
  }
  *pcVar6 = 's';
  pcVar6[1] = 's';
  pcVar6[2] = '\0';
  _free(local_c);
  return 0;
}



/* ==== ___init_numeric @ 10014aa0 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 10014aa0-10014cb5
 * note: Library Function - Single Match  ___init_numeric  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___init_numeric
   
   Library: Visual Studio 1998 Release */

int __cdecl ___init_numeric(threadlocinfo *_LocInfo)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *unaff_EDI;
  uint _Lc_type;
  
  _Lc_type = (uint)DAT_1001aa4a;
  if (DAT_1001a6f0 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x1001aa14,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x1001aa18,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x1001aa1c,unaff_EDI);
    fix_grouping(DAT_1001aa1c);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      _free(DAT_1001aa14);
      _free(DAT_1001aa18);
      _free(DAT_1001aa1c);
      DAT_1001aa14 = (void *)0x0;
      DAT_1001aa18 = (void *)0x0;
      DAT_1001aa1c = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_1001b340 != &DAT_1001b308) {
      _free(*(undefined **)PTR_PTR_1001b340);
      _free(*(void **)(PTR_PTR_1001b340 + 4));
      _free(*(void **)(PTR_PTR_1001b340 + 8));
    }
    *(void **)PTR_PTR_1001b340 = DAT_1001aa14;
    *(void **)(PTR_PTR_1001b340 + 4) = DAT_1001aa18;
    *(char **)(PTR_PTR_1001b340 + 8) = DAT_1001aa1c;
    _DAT_1001996c = 1;
    DAT_10019968 = **(undefined1 **)PTR_PTR_1001b340;
    return 0;
  }
  _free(DAT_1001aa14);
  _free(DAT_1001aa18);
  _free(DAT_1001aa1c);
  DAT_1001aa14 = (void *)0x0;
  DAT_1001aa18 = (void *)0x0;
  DAT_1001aa1c = (char *)0x0;
  pvVar4 = _malloc(2);
  *(void **)PTR_PTR_1001b340 = pvVar4;
  if (*(undefined2 **)PTR_PTR_1001b340 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_1001b340 = 0x2e;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_1001b340 + 4) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_1001b340 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1001b340 + 4) = 0;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_1001b340 + 8) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_1001b340 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1001b340 + 8) = 0;
  _DAT_1001996c = 1;
  DAT_10019968 = **(undefined1 **)PTR_PTR_1001b340;
  return 0;
}



/* ==== fix_grouping @ 10014cc0 ==== 
 * signature: undefined __cdecl fix_grouping(char * param_1)
 * body: 10014cc0-10014d02
 * note: Library Function - Single Match  _fix_grouping  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fix_grouping
   
   Library: Visual Studio 1998 Release */

void __cdecl fix_grouping(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  do {
    if (cVar2 == '\0') {
      return;
    }
    while( true ) {
      while ((cVar2 = *param_1, '/' < cVar2 && (cVar2 < ':'))) {
        *param_1 = cVar2 + -0x30;
        param_1 = param_1 + 1;
        if (*param_1 == '\0') {
          return;
        }
      }
      pcVar3 = param_1;
      if (cVar2 != ';') break;
      do {
        pcVar1 = pcVar3 + 1;
        *pcVar3 = *pcVar1;
        pcVar3 = pcVar1;
      } while (*pcVar1 != '\0');
      if (*param_1 == '\0') {
        return;
      }
    }
    param_1 = param_1 + 1;
    cVar2 = *param_1;
  } while( true );
}



/* ==== FUN_10014dd4 @ 10014dd4 ==== 
 * signature: undefined4 __fastcall FUN_10014dd4(undefined * param_1)
 * body: 10014dd4-10014dfe
 */

undefined4 __fastcall FUN_10014dd4(undefined *param_1)

{
  int unaff_retaddr;
  
  PTR_DAT_1001b318 = param_1;
  FUN_10014fa0(unaff_retaddr);
  _free(DAT_1001aa20);
  DAT_1001aa20 = (void *)0x0;
  return 0;
}



/* ==== FUN_10014dff @ 10014dff ==== 
 * signature: undefined FUN_10014dff(void)
 * body: 10014dff-10014dff
 */

void FUN_10014dff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014e00 @ 10014e00 ==== 
 * signature: undefined FUN_10014e00(void)
 * body: 10014e00-10014f4e
 */

uint FUN_10014e00(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  void *unaff_EBP;
  void *unaff_EDI;
  
  uVar15 = (uint)DAT_1001aa44;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000015,param_1 + 0xc,unaff_EBP);
  uVar2 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000014,param_1 + 0x10,unaff_EBP);
  uVar3 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000016,param_1 + 0x14,unaff_EBP);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000017,param_1 + 0x18,unaff_EBP);
  uVar5 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000018,param_1 + 0x1cU,unaff_EBP);
  FUN_10014f50(*(char **)(param_1 + 0x1cU));
  uVar6 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000050,param_1 + 0x20,unaff_EDI);
  uVar7 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000051,param_1 + 0x24,unaff_EDI);
  uVar8 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_0000001a,param_1 + 0x28,unaff_EDI);
  uVar9 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000019,param_1 + 0x29,unaff_EDI);
  uVar10 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000054,param_1 + 0x2a,unaff_EDI);
  uVar11 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000055,param_1 + 0x2b,unaff_EDI);
  uVar12 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000056,param_1 + 0x2c,unaff_EDI);
  uVar13 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000057,param_1 + 0x2d,unaff_EDI);
  uVar14 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000052,param_1 + 0x2e,unaff_EDI);
  uVar15 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000053,param_1 + 0x2f,unaff_EDI);
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15;
}



/* ==== FUN_10014f4f @ 10014f4f ==== 
 * signature: undefined FUN_10014f4f(void)
 * body: 10014f4f-10014f4f
 */

void FUN_10014f4f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014f50 @ 10014f50 ==== 
 * signature: undefined __stdcall FUN_10014f50(char * param_1)
 * body: 10014f50-10014f50
 */

void FUN_10014f50(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  do {
    if (cVar2 == '\0') {
      return;
    }
    while( true ) {
      while ((cVar2 = *param_1, '/' < cVar2 && (cVar2 < ':'))) {
        *param_1 = cVar2 + -0x30;
        param_1 = param_1 + 1;
        if (*param_1 == '\0') {
          return;
        }
      }
      pcVar3 = param_1;
      if (cVar2 != ';') break;
      do {
        pcVar1 = pcVar3 + 1;
        *pcVar3 = *pcVar1;
        pcVar3 = pcVar1;
      } while (*pcVar1 != '\0');
      if (*param_1 == '\0') {
        return;
      }
    }
    param_1 = param_1 + 1;
    cVar2 = *param_1;
  } while( true );
}



/* ==== FUN_10014f54 @ 10014f54 ==== 
 * signature: undefined FUN_10014f54(void)
 * body: 10014f54-10014f92
 */

void __fastcall FUN_10014f54(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_2;
  do {
    if (cVar2 == '\0') {
      return;
    }
    while( true ) {
      while ((cVar2 = *param_2, '/' < cVar2 && (cVar2 < ':'))) {
        *param_2 = cVar2 + -0x30;
        param_2 = param_2 + 1;
        if (*param_2 == '\0') {
          return;
        }
      }
      pcVar3 = param_2;
      if (cVar2 != ';') break;
      do {
        pcVar1 = pcVar3 + 1;
        *pcVar3 = *pcVar1;
        pcVar3 = pcVar1;
      } while (*pcVar1 != '\0');
      if (*param_2 == '\0') {
        return;
      }
    }
    param_2 = param_2 + 1;
    cVar2 = *param_2;
  } while( true );
}



/* ==== FUN_10014f93 @ 10014f93 ==== 
 * signature: undefined FUN_10014f93(void)
 * body: 10014f93-10014f93
 */

void FUN_10014f93(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014f94 @ 10014f94 ==== 
 * signature: undefined FUN_10014f94(void)
 * body: 10014f94-10014f94
 */

void FUN_10014f94(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014f95 @ 10014f95 ==== 
 * signature: undefined FUN_10014f95(void)
 * body: 10014f95-10014f95
 */

void FUN_10014f95(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014f96 @ 10014f96 ==== 
 * signature: undefined FUN_10014f96(void)
 * body: 10014f96-10014f96
 */

void FUN_10014f96(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014f97 @ 10014f97 ==== 
 * signature: undefined FUN_10014f97(void)
 * body: 10014f97-10014f97
 */

void FUN_10014f97(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014f98 @ 10014f98 ==== 
 * signature: undefined FUN_10014f98(void)
 * body: 10014f98-10014f98
 */

void FUN_10014f98(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014f99 @ 10014f99 ==== 
 * signature: undefined FUN_10014f99(void)
 * body: 10014f99-10014f99
 */

void FUN_10014f99(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014f9a @ 10014f9a ==== 
 * signature: undefined FUN_10014f9a(void)
 * body: 10014f9a-10014f9a
 */

void FUN_10014f9a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014f9b @ 10014f9b ==== 
 * signature: undefined FUN_10014f9b(void)
 * body: 10014f9b-10014f9b
 */

void FUN_10014f9b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014f9c @ 10014f9c ==== 
 * signature: undefined FUN_10014f9c(void)
 * body: 10014f9c-10014f9c
 */

void FUN_10014f9c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014f9d @ 10014f9d ==== 
 * signature: undefined FUN_10014f9d(void)
 * body: 10014f9d-10014f9d
 */

void FUN_10014f9d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014f9e @ 10014f9e ==== 
 * signature: undefined FUN_10014f9e(void)
 * body: 10014f9e-10014f9e
 */

void FUN_10014f9e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014f9f @ 10014f9f ==== 
 * signature: undefined FUN_10014f9f(void)
 * body: 10014f9f-10014f9f
 */

void FUN_10014f9f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014fa0 @ 10014fa0 ==== 
 * signature: undefined __stdcall FUN_10014fa0(int param_1)
 * body: 10014fa0-10014fa0
 */

void FUN_10014fa0(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_1001b30c)) {
    _free(*(undefined **)(param_1 + 0xc));
    _free(*(void **)(param_1 + 0x10));
    _free(*(void **)(param_1 + 0x14));
    _free(*(void **)(param_1 + 0x18));
    _free(*(void **)(param_1 + 0x1c));
    _free(*(void **)(param_1 + 0x20));
    _free(*(void **)(param_1 + 0x24));
  }
  return;
}



/* ==== FUN_10014fa1 @ 10014fa1 ==== 
 * signature: undefined FUN_10014fa1(void)
 * body: 10014fa1-10015005
 */

void FUN_10014fa1(undefined4 param_1,int param_2)

{
  if ((param_2 != 0) && (*(undefined **)(param_2 + 0xc) != &DAT_1001b30c)) {
    _free(*(undefined **)(param_2 + 0xc));
    _free(*(void **)(param_2 + 0x10));
    _free(*(void **)(param_2 + 0x14));
    _free(*(void **)(param_2 + 0x18));
    _free(*(void **)(param_2 + 0x1c));
    _free(*(void **)(param_2 + 0x20));
    _free(*(void **)(param_2 + 0x24));
  }
  return;
}



/* ==== FUN_10015006 @ 10015006 ==== 
 * signature: undefined FUN_10015006(void)
 * body: 10015006-10015006
 */

void FUN_10015006(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10015007 @ 10015007 ==== 
 * signature: undefined FUN_10015007(void)
 * body: 10015007-10015007
 */

void FUN_10015007(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10015008 @ 10015008 ==== 
 * signature: undefined FUN_10015008(void)
 * body: 10015008-10015008
 */

void FUN_10015008(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10015009 @ 10015009 ==== 
 * signature: undefined FUN_10015009(void)
 * body: 10015009-10015009
 */

void FUN_10015009(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001500a @ 1001500a ==== 
 * signature: undefined FUN_1001500a(void)
 * body: 1001500a-1001500a
 */

void FUN_1001500a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001500b @ 1001500b ==== 
 * signature: undefined FUN_1001500b(void)
 * body: 1001500b-1001500b
 */

void FUN_1001500b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001500c @ 1001500c ==== 
 * signature: undefined FUN_1001500c(void)
 * body: 1001500c-1001500c
 */

void FUN_1001500c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001500d @ 1001500d ==== 
 * signature: undefined FUN_1001500d(void)
 * body: 1001500d-1001500d
 */

void FUN_1001500d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001500e @ 1001500e ==== 
 * signature: undefined FUN_1001500e(void)
 * body: 1001500e-1001500e
 */

void FUN_1001500e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001500f @ 1001500f ==== 
 * signature: undefined FUN_1001500f(void)
 * body: 1001500f-1001500f
 */

void FUN_1001500f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___init_ctype @ 10015010 ==== 
 * signature: int __cdecl ___init_ctype(threadlocinfo * _LocInfo)
 * body: 10015010-100152bb
 * note: Library Function - Single Match  ___init_ctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___init_ctype
   
   Library: Visual Studio 1998 Release */

int __cdecl ___init_ctype(threadlocinfo *_LocInfo)

{
  byte bVar1;
  int iVar2;
  undefined2 *_Memory;
  undefined2 *_Memory_00;
  BOOL BVar3;
  uint uVar4;
  undefined1 *puVar5;
  LPCWSTR pWVar6;
  undefined2 *puVar7;
  BYTE *pBVar8;
  void *unaff_EBP;
  undefined1 *_Memory_01;
  LPCWSTR local_18;
  _cpinfo local_14;
  
  _Memory_01 = (undefined1 *)0x0;
  local_18 = (LPCWSTR)0x0;
  if (DAT_1001a6e8 == 0) {
    PTR_DAT_10019970 = &DAT_1001997a;
    PTR_DAT_10019974 = &DAT_1001997a;
    _free(DAT_1001aa24);
    _free(DAT_1001aa28);
    DAT_1001aa24 = (undefined2 *)0x0;
    DAT_1001aa28 = (undefined2 *)0x0;
    return 0;
  }
  if ((DAT_1001a6f8 != 0) ||
     (iVar2 = ___getlocaleinfo((_locale_t)0x0,(uint)DAT_1001aa3c,(LPCWSTR)0xb,0x1001a6f8,unaff_EBP),
     _Memory_00 = (undefined2 *)local_14.MaxCharSize, _Memory = (undefined2 *)local_14.MaxCharSize,
     iVar2 == 0)) {
    _Memory = _malloc(0x202);
    _Memory_00 = _malloc(0x202);
    _Memory_01 = _malloc(0x101);
    local_18 = _malloc(0x202);
    if ((_Memory != (undefined2 *)0x0) &&
       (((_Memory_00 != (undefined2 *)0x0 && (_Memory_01 != (undefined1 *)0x0)) &&
        (local_18 != (LPCWSTR)0x0)))) {
      iVar2 = 0;
      puVar5 = _Memory_01;
      do {
        *puVar5 = (char)iVar2;
        puVar5 = puVar5 + 1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0x100);
      BVar3 = GetCPInfo(DAT_1001a6f8,&local_14);
      if ((BVar3 != 0) && (local_14.MaxCharSize < (undefined2 *)0x3)) {
        DAT_10019964 = local_14.MaxCharSize & 0xffff;
        if (1 < DAT_10019964) {
          pBVar8 = local_14.LeadByte;
          bVar1 = local_14.LeadByte[0];
          while ((bVar1 != 0 && (pBVar8[1] != 0))) {
            uVar4 = (uint)*pBVar8;
            if (uVar4 <= pBVar8[1]) {
              do {
                _Memory_01[uVar4] = 0;
                uVar4 = uVar4 + 1;
              } while ((int)uVar4 <= (int)(uint)pBVar8[1]);
            }
            pBVar8 = pBVar8 + 2;
            bVar1 = *pBVar8;
          }
        }
        BVar3 = ___crtGetStringTypeA
                          ((_locale_t)0x1,(DWORD)_Memory_01,(LPCSTR)0x100,(int)(_Memory + 1),
                           (LPWORD)0x0,0,(BOOL)unaff_EBP);
        if (BVar3 != 0) {
          *_Memory = 0;
          iVar2 = 0;
          pWVar6 = local_18;
          do {
            *pWVar6 = (WCHAR)iVar2;
            pWVar6 = pWVar6 + 1;
            iVar2 = iVar2 + 1;
          } while (iVar2 < 0x100);
          BVar3 = ___crtGetStringTypeW(1,local_18,0x100,_Memory_00 + 1,0,0);
          if (BVar3 != 0) {
            *_Memory_00 = 0;
            if (1 < (int)DAT_10019964) {
              pBVar8 = local_14.LeadByte;
              while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
                uVar4 = (uint)*pBVar8;
                if (uVar4 <= pBVar8[1]) {
                  puVar7 = _Memory + uVar4 + 1;
                  do {
                    *puVar7 = 0x8000;
                    puVar7 = puVar7 + 1;
                    uVar4 = uVar4 + 1;
                  } while ((int)uVar4 <= (int)(uint)pBVar8[1]);
                }
                pBVar8 = pBVar8 + 2;
                local_14.LeadByte[0] = *pBVar8;
              }
            }
            PTR_DAT_10019970 = (undefined *)(_Memory + 1);
            PTR_DAT_10019974 = (undefined *)(_Memory_00 + 1);
            if (DAT_1001aa24 != (void *)0x0) {
              _free(DAT_1001aa24);
            }
            DAT_1001aa24 = _Memory;
            if (DAT_1001aa28 != (void *)0x0) {
              _free(DAT_1001aa28);
            }
            DAT_1001aa28 = _Memory_00;
            _free(_Memory_01);
            _free(local_18);
            return 0;
          }
        }
      }
    }
  }
  _free(_Memory);
  _free(_Memory_00);
  _free(_Memory_01);
  _free(local_18);
  return 1;
}



/* ==== FUN_100152c0 @ 100152c0 ==== 
 * signature: undefined4 __stdcall FUN_100152c0(void)
 * body: 100152c0-100152c2
 */

undefined4 FUN_100152c0(void)

{
  return 0;
}



/* ==== _strcspn @ 100152d0 ==== 
 * signature: size_t __cdecl _strcspn(char * _Str, char * _Control)
 * body: 100152d0-1001530d
 * note: Library Function - Single Match  _strcspn  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strcspn
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strcspn(char *_Str,char *_Control)

{
  byte bVar1;
  size_t sVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  sVar2 = 0xffffffff;
  do {
    sVar2 = sVar2 + 1;
    bVar1 = *_Str;
    if (bVar1 == 0) {
      return sVar2;
    }
    _Str = _Str + 1;
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return sVar2;
}



/* ==== _strncmp @ 10015310 ==== 
 * signature: int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 10015310-10015347
 * note: Library Function - Single Match  _strncmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar5 = 0;
  sVar3 = _MaxCount;
  pcVar6 = _Str1;
  if (_MaxCount != 0) {
    do {
      if (sVar3 == 0) break;
      sVar3 = sVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar4 = _MaxCount - sVar3;
    do {
      pcVar6 = _Str2;
      pcVar7 = _Str1;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar7 = _Str1 + 1;
      pcVar6 = _Str2 + 1;
      cVar2 = *_Str1;
      cVar1 = *_Str2;
      _Str2 = pcVar6;
      _Str1 = pcVar7;
    } while (cVar1 == cVar2);
    uVar5 = 0;
    if ((byte)pcVar6[-1] <= (byte)pcVar7[-1]) {
      if (pcVar6[-1] == pcVar7[-1]) {
        return 0;
      }
      uVar5 = 0xfffffffe;
    }
    uVar5 = ~uVar5;
  }
  return uVar5;
}



/* ==== _strpbrk @ 10015350 ==== 
 * signature: char * __cdecl _strpbrk(char * _Str, char * _Control)
 * body: 10015350-10015389
 * note: Library Function - Single Match  _strpbrk  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strpbrk
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strpbrk(char *_Str,char *_Control)

{
  byte bVar1;
  byte *pbVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  do {
    pbVar2 = (byte *)_Str;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return (char *)0x0;
    }
    _Str = (char *)(pbVar2 + 1);
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return (char *)pbVar2;
}



/* ==== ___ld12mul @ 10015390 ==== 
 * signature: undefined __cdecl ___ld12mul(int * param_1, int * param_2)
 * body: 10015390-10015635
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
    if (0 < (short)local_1a) goto LAB_10015563;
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
LAB_10015563:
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



/* ==== ___multtenpow12 @ 10015640 ==== 
 * signature: undefined __cdecl ___multtenpow12(int * param_1, uint param_2, int param_3)
 * body: 10015640-100156ba
 * note: Library Function - Single Match  ___multtenpow12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___multtenpow12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___multtenpow12(int *param_1,uint param_2,int param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  uint uVar5;
  undefined2 local_c;
  undefined4 uStack_a;
  undefined2 uStack_6;
  undefined *local_4;
  
  ppuVar4 = &PTR_s_M_d_yy_1001b2f0;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      ppuVar4 = (undefined **)&DAT_1001b450;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      ppuVar4 = ppuVar4 + 0x15;
      uVar5 = (int)param_2 >> 3;
      uVar2 = param_2 & 7;
      param_2 = uVar5;
      if (uVar2 != 0) {
        ppuVar1 = ppuVar4 + uVar2 * 3;
        ppuVar3 = ppuVar1;
        if (0x7fff < *(ushort *)ppuVar1) {
          ppuVar3 = (undefined **)&local_c;
          local_c = SUB42(*ppuVar1,0);
          uStack_a._0_2_ = (undefined2)((uint)*ppuVar1 >> 0x10);
          uStack_a._2_2_ = SUB42(ppuVar1[1],0);
          uStack_6 = (undefined2)((uint)ppuVar1[1] >> 0x10);
          local_4 = ppuVar1[2];
          uStack_a = CONCAT22(uStack_a._2_2_,(undefined2)uStack_a) + -1;
        }
        ___ld12mul(param_1,(int *)ppuVar3);
      }
    }
  }
  return;
}



/* ==== _fclose @ 100156c0 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 100156c0-100156fe
 * note: Library Function - Single Match  _fclose  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 1998 Release */

int __cdecl _fclose(FILE *_File)

{
  int iVar1;
  
  if ((_File->_flag & 0x40) != 0) {
    _File->_flag = 0;
    return -1;
  }
  FID_conflict___lock_file(_File);
  iVar1 = __fclose_lk(_File);
  FID_conflict___lock_file(_File);
  return iVar1;
}



/* ==== __fclose_lk @ 10015700 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 10015700-1001575e
 * note: Library Function - Single Match  __fclose_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fclose_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fclose_lk(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((param_1->_flag & 0x83) != 0) {
    iVar2 = __flush(param_1);
    __freebuf(param_1);
    iVar1 = __close(param_1->_file);
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (param_1->_tmpfname != (char *)0x0) {
      _free(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== __commit @ 10015760 ==== 
 * signature: int __cdecl __commit(int _FileHandle)
 * body: 10015760-10015801
 * note: Library Function - Single Match  __commit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 1998 Release */

int __cdecl __commit(int _FileHandle)

{
  HANDLE hFile;
  BOOL BVar1;
  ulong *puVar2;
  int *piVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_1001caa0 <= (uint)_FileHandle) {
LAB_100157ee:
    piVar3 = FUN_10014180();
    *piVar3 = 9;
    return -1;
  }
  piVar3 = (int *)((int)&DAT_1001c9a0 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar5 = (_FileHandle & 0x1fU) * 0x24;
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) == 0) goto LAB_100157ee;
  __lock_fhandle(_FileHandle);
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) != 0) {
    DVar4 = 0;
    hFile = (HANDLE)__get_osfhandle(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar4 = GetLastError();
    }
    iVar5 = 0;
    if (DVar4 == 0) goto LAB_100157df;
    puVar2 = FUN_10014190();
    *puVar2 = DVar4;
  }
  iVar5 = -1;
  piVar3 = FUN_10014180();
  *piVar3 = 9;
LAB_100157df:
  __unlock_fhandle(_FileHandle);
  return iVar5;
}



/* ==== _realloc @ 10015810 ==== 
 * signature: void * __cdecl _realloc(void * _Memory, size_t _NewSize)
 * body: 10015810-100159d1
 * note: Library Function - Single Match  _realloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _realloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _realloc(void *_Memory,size_t _NewSize)

{
  void *pvVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_c;
  int *local_8;
  int local_4;
  
  if (_Memory == (void *)0x0) {
    pvVar1 = _malloc(_NewSize);
    return pvVar1;
  }
  if (_NewSize == 0) {
    _free(_Memory);
    return (void *)0x0;
  }
  if (_NewSize < 0xffffffe1) {
    if (_NewSize == 0) {
      _NewSize = 0x10;
    }
    else {
      _NewSize = _NewSize + 0xf & 0xfffffff0;
    }
  }
  while( true ) {
    local_c = (undefined4 *)0x0;
    if (_NewSize < 0xffffffe1) {
      __lock(9);
      pbVar2 = (byte *)___sbh_find_block(_Memory,&local_4,(uint *)&local_8);
      if (pbVar2 == (byte *)0x0) {
        FUN_1000e0e0(9);
        local_c = HeapReAlloc(DAT_1001caa4,0,_Memory,_NewSize);
      }
      else {
        if (_NewSize < DAT_1001a6dc) {
          iVar3 = ___sbh_resize_block(local_4,local_8,pbVar2,_NewSize >> 4);
          if (iVar3 == 0) {
            local_c = (undefined4 *)___sbh_alloc_block(_NewSize >> 4);
            if (local_c != (undefined4 *)0x0) {
              uVar5 = (uint)*pbVar2 << 4;
              if (_NewSize <= (uint)*pbVar2 << 4) {
                uVar5 = _NewSize;
              }
              puVar6 = _Memory;
              puVar7 = local_c;
              for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar7 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar7 = puVar7 + 1;
              }
              for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
                puVar6 = (undefined4 *)((int)puVar6 + 1);
                puVar7 = (undefined4 *)((int)puVar7 + 1);
              }
              ___sbh_free_block(local_4,(int)local_8,(char *)pbVar2);
            }
          }
          else {
            local_c = _Memory;
          }
        }
        if (local_c == (undefined4 *)0x0) {
          local_c = HeapAlloc(DAT_1001caa4,0,_NewSize);
          if (local_c != (undefined4 *)0x0) {
            uVar5 = (uint)*pbVar2 << 4;
            if (_NewSize <= (uint)*pbVar2 << 4) {
              uVar5 = _NewSize;
            }
            puVar6 = _Memory;
            puVar7 = local_c;
            for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar7 = puVar7 + 1;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
              puVar6 = (undefined4 *)((int)puVar6 + 1);
              puVar7 = (undefined4 *)((int)puVar7 + 1);
            }
            ___sbh_free_block(local_4,(int)local_8,(char *)pbVar2);
          }
        }
        FUN_1000e0e0(9);
      }
    }
    if ((local_c != (undefined4 *)0x0) || (DAT_1001a8a4 == 0)) break;
    iVar3 = __callnewh(_NewSize);
    if (iVar3 == 0) {
      return (void *)0x0;
    }
  }
  return local_c;
}



/* ==== __msize @ 100159e0 ==== 
 * signature: size_t __cdecl __msize(void * _Memory)
 * body: 100159e0-10015a45
 * note: Library Function - Single Match  __msize  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __msize
   
   Library: Visual Studio 1998 Release */

size_t __cdecl __msize(void *_Memory)

{
  byte bVar1;
  byte *pbVar2;
  SIZE_T SVar3;
  undefined4 local_8;
  uint local_4;
  
  __lock(9);
  pbVar2 = (byte *)___sbh_find_block(_Memory,&local_8,&local_4);
  if (pbVar2 != (byte *)0x0) {
    bVar1 = *pbVar2;
    FUN_1000e0e0(9);
    return (uint)bVar1 << 4;
  }
  FUN_1000e0e0(9);
  SVar3 = HeapSize(DAT_1001caa4,0,_Memory);
  return SVar3;
}



/* ==== ___getlocaleinfo @ 10015a50 ==== 
 * signature: int __cdecl ___getlocaleinfo(_locale_t _Locale, int _Lc_type, LPCWSTR _LocaleName, LCTYPE _FieldType, void * _Address)
 * body: 10015a50-10015c05
 * note: Library Function - Single Match  ___getlocaleinfo  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___getlocaleinfo
   
   Library: Visual Studio 1998 Release */

int __cdecl
___getlocaleinfo(_locale_t _Locale,int _Lc_type,LPCWSTR _LocaleName,LCTYPE _FieldType,void *_Address
                )

{
  bool bVar1;
  size_t _Size;
  DWORD DVar2;
  LPSTR _LpLCData;
  byte *pbVar3;
  char *_Dest;
  int iVar4;
  uint uVar5;
  byte local_80 [128];
  
  if (_Locale != (_locale_t)0x1) {
    if (_Locale != (_locale_t)0x0) {
      return -1;
    }
    iVar4 = ___crtGetLocaleInfoW(_Lc_type,(LCTYPE)_LocaleName,(LPWSTR)&DAT_1001b8c0,4,0);
    if (iVar4 != 0) {
      pbVar3 = &DAT_1001b8c0;
      *(undefined1 *)_FieldType = 0;
      while( true ) {
        local_80[0] = *pbVar3;
        if (DAT_10019964 < 2) {
          uVar5 = *(ushort *)(PTR_DAT_10019970 + (uint)local_80[0] * 2) & 4;
        }
        else {
          uVar5 = __isctype((uint)local_80[0],4);
        }
        if (uVar5 == 0) break;
        pbVar3 = pbVar3 + 2;
        *(byte *)_FieldType = local_80[0] + *(char *)_FieldType * '\n' + -0x30;
        if (&DAT_1001b8c8 <= pbVar3) {
          return 0;
        }
      }
      return 0;
    }
    return -1;
  }
  pbVar3 = local_80;
  bVar1 = false;
  _Size = ___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,(LCTYPE)local_80,(LPSTR)0x80,0);
  if (_Size == 0) {
    DVar2 = GetLastError();
    if (((DVar2 != 0x7a) ||
        (_LpLCData = (LPSTR)___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,0,(LPSTR)0x0,0),
        _LpLCData == (LPSTR)0x0)) || (pbVar3 = _malloc((size_t)_LpLCData), pbVar3 == (byte *)0x0))
    goto LAB_10015b27;
    bVar1 = true;
    _Size = ___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,(LCTYPE)pbVar3,_LpLCData,0);
    if (_Size == 0) goto LAB_10015b27;
  }
  _Dest = _malloc(_Size);
  *(char **)_FieldType = _Dest;
  if (_Dest != (char *)0x0) {
    _strncpy(_Dest,(char *)pbVar3,_Size);
    if (bVar1) {
      _free(pbVar3);
    }
    return 0;
  }
LAB_10015b27:
  if (bVar1) {
    _free(pbVar3);
  }
  return -1;
}



/* ==== ___crtGetLocaleInfoW @ 10015c10 ==== 
 * signature: int __cdecl ___crtGetLocaleInfoW(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
 * body: 10015c10-10015d3d
 * note: Library Function - Single Match  ___crtGetLocaleInfoW  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetLocaleInfoW
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtGetLocaleInfoW(LCID param_1,LCTYPE param_2,LPWSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  size_t _Size;
  LPSTR lpLCData;
  
  iVar1 = DAT_1001b344;
  if (DAT_1001b344 == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = 2;
    }
    else {
      iVar1 = 1;
    }
  }
  DAT_1001b344 = iVar1;
  if (iVar1 == 1) {
    iVar1 = GetLocaleInfoW(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (iVar1 == 2) {
    if (param_5 == 0) {
      param_5 = DAT_1001a6f8;
    }
    _Size = GetLocaleInfoA(param_1,param_2,(LPSTR)0x0,0);
    if (_Size == 0) {
      return 0;
    }
    lpLCData = _malloc(_Size);
    if (lpLCData == (LPSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoA(param_1,param_2,lpLCData,_Size);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,(LPWSTR)0x0,0);
      }
      else {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,param_3,param_4);
      }
      if (iVar1 != 0) {
        _free(lpLCData);
        return iVar1;
      }
    }
    _free(lpLCData);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== ___crtGetLocaleInfoA @ 10015d40 ==== 
 * signature: int __cdecl ___crtGetLocaleInfoA(_locale_t _Plocinfo, LPCWSTR _LocaleName, LCTYPE _LCType, LPSTR _LpLCData, int _CchData)
 * body: 10015d40-10015e7e
 * note: Library Function - Single Match  ___crtGetLocaleInfoA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetLocaleInfoA
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtGetLocaleInfoA
          (_locale_t _Plocinfo,LPCWSTR _LocaleName,LCTYPE _LCType,LPSTR _LpLCData,int _CchData)

{
  int iVar1;
  LPWSTR lpLCData;
  
  iVar1 = DAT_1001b348;
  if (DAT_1001b348 == 0) {
    iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = 1;
    }
    else {
      iVar1 = 2;
    }
  }
  DAT_1001b348 = iVar1;
  if (iVar1 == 2) {
    iVar1 = GetLocaleInfoA((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPSTR)_LCType,(int)_LpLCData);
    return iVar1;
  }
  if (iVar1 == 1) {
    if (_CchData == 0) {
      _CchData = DAT_1001a6f8;
    }
    iVar1 = GetLocaleInfoW((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      return 0;
    }
    lpLCData = _malloc(iVar1 * 2);
    if (lpLCData == (LPWSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoW((LCID)_Plocinfo,(LCTYPE)_LocaleName,lpLCData,iVar1);
    if (iVar1 != 0) {
      if (_LpLCData == (LPSTR)0x0) {
        iVar1 = WideCharToMultiByte(_CchData,0x220,lpLCData,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0)
        ;
      }
      else {
        iVar1 = WideCharToMultiByte(_CchData,0x220,lpLCData,-1,(LPSTR)_LCType,(int)_LpLCData,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
      }
      if (iVar1 != 0) {
        _free(lpLCData);
        return iVar1;
      }
    }
    _free(lpLCData);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== __strcmpi @ 10015e80 ==== 
 * signature: int __cdecl __strcmpi(char * _Str1, char * _Str2)
 * body: 10015e80-10015f46
 * note: Library Function - Single Match  __strcmpi  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __strcmpi
   
   Library: Visual Studio 1998 Release */

int __cdecl __strcmpi(char *_Str1,char *_Str2)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  uint uVar8;
  uint uVar9;
  uint uVar7;
  
  if (DAT_1001a6e8 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_10015ece;
        bVar5 = *_Str2;
        _Str2 = _Str2 + 1;
        bVar4 = *_Str1;
        _Str1 = _Str1 + 1;
      } while (bVar4 == bVar5);
      bVar3 = bVar5 + 0xbf + (-((byte)(bVar5 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar4 = bVar4 + 0xbf;
      bVar5 = bVar4 + (-(bVar4 < 0x1a) & 0x20U) + 0x41;
    } while (bVar5 == bVar3);
    cVar6 = (bVar5 < bVar3) * -2 + '\x01';
LAB_10015ece:
    uVar7 = (uint)cVar6;
  }
  else {
    bVar2 = 0 < DAT_1001b97c;
    if (bVar2) {
      __lock(0x13);
    }
    else {
      _DAT_1001b980 = _DAT_1001b980 + 1;
    }
    uVar9 = (uint)bVar2;
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') goto LAB_10015f27;
        cVar6 = *_Str2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),cVar6);
        _Str2 = _Str2 + 1;
        cVar1 = *_Str1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),cVar1);
        _Str1 = _Str1 + 1;
      } while (cVar6 == cVar1);
      uVar8 = __tolower_lk(uVar8);
      uVar7 = __tolower_lk(uVar7);
    } while ((byte)uVar8 == (byte)uVar7);
    uVar8 = (uint)((byte)uVar8 < (byte)uVar7);
    uVar7 = (1 - uVar8) - (uint)(uVar8 != 0);
LAB_10015f27:
    if (uVar9 == 0) {
      _DAT_1001b980 = _DAT_1001b980 + -1;
    }
    else {
      FUN_1000e0e0(0x13);
    }
  }
  return uVar7;
}



/* ==== __close @ 10015f50 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 10015f50-10015fbd
 * note: Library Function - Single Match  __close  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_1001caa0) &&
     ((*(byte *)(*(int *)((int)&DAT_1001c9a0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10014180();
  *piVar2 = 9;
  puVar3 = FUN_10014190();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 10015fc0 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 10015fc0-10016048
 * note: Library Function - Single Match  __close_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __close_lk(uint param_1)

{
  intptr_t iVar1;
  intptr_t iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = __get_osfhandle(2);
    iVar2 = __get_osfhandle(1);
    if (iVar1 != iVar2) goto LAB_10015fea;
  }
  else {
LAB_10015fea:
    hObject = (HANDLE)__get_osfhandle(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_1001600a;
    }
  }
  DVar4 = 0;
LAB_1001600a:
  __free_osfhnd(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_1001c9a0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 10016050 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 10016050-10016088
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



/* ==== FUN_10016090 @ 10016090 ==== 
 * signature: longlong __stdcall FUN_10016090(uint param_1, int param_2, uint param_3, int param_4)
 * body: 10016090-100160c3
 */

longlong FUN_10016090(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ==== FUN_100160c4 @ 100160c4 ==== 
 * signature: undefined FUN_100160c4(void)
 * body: 100160c4-100160c4
 */

void FUN_100160c4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100160c5 @ 100160c5 ==== 
 * signature: undefined FUN_100160c5(void)
 * body: 100160c5-100160c5
 */

void FUN_100160c5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100160c6 @ 100160c6 ==== 
 * signature: undefined FUN_100160c6(void)
 * body: 100160c6-100160c6
 */

void FUN_100160c6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100160c7 @ 100160c7 ==== 
 * signature: undefined FUN_100160c7(void)
 * body: 100160c7-100160c7
 */

void FUN_100160c7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100160c8 @ 100160c8 ==== 
 * signature: undefined FUN_100160c8(void)
 * body: 100160c8-100160c8
 */

void FUN_100160c8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100160c9 @ 100160c9 ==== 
 * signature: undefined FUN_100160c9(void)
 * body: 100160c9-100160c9
 */

void FUN_100160c9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100160ca @ 100160ca ==== 
 * signature: undefined FUN_100160ca(void)
 * body: 100160ca-100160ca
 */

void FUN_100160ca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100160cb @ 100160cb ==== 
 * signature: undefined FUN_100160cb(void)
 * body: 100160cb-100160cb
 */

void FUN_100160cb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100160cc @ 100160cc ==== 
 * signature: undefined FUN_100160cc(void)
 * body: 100160cc-100160cc
 */

void FUN_100160cc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100160cd @ 100160cd ==== 
 * signature: undefined FUN_100160cd(void)
 * body: 100160cd-100160cd
 */

void FUN_100160cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100160ce @ 100160ce ==== 
 * signature: undefined FUN_100160ce(void)
 * body: 100160ce-100160ce
 */

void FUN_100160ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100160cf @ 100160cf ==== 
 * signature: undefined FUN_100160cf(void)
 * body: 100160cf-100160cf
 */

void FUN_100160cf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100160d0 @ 100160d0 ==== 
 * signature: undefined __cdecl FUN_100160d0(char * param_1)
 * body: 100160d0-100160f5
 */

void __cdecl FUN_100160d0(char *param_1)

{
  size_t sVar1;
  char *_Dest;
  
  sVar1 = _strlen(param_1);
  _Dest = _malloc(sVar1 + 1);
  if (_Dest != (char *)0x0) {
    FID_conflict___mbscpy(_Dest,param_1);
  }
  return;
}



/* ==== FUN_10016100 @ 10016100 ==== 
 * signature: int __fastcall FUN_10016100(undefined4 param_1, int param_2)
 * body: 10016100-10016104
 */

int __fastcall FUN_10016100(undefined4 param_1,int param_2)

{
  return param_2 + -1;
}



/* ==== FUN_10016105 @ 10016105 ==== 
 * signature: undefined FUN_10016105(void)
 * body: 10016105-100161cb
 */

uint * FUN_10016105(uint *param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)param_1 & 3) != 0) {
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *param_1;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = param_1 + 1;
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      param_1 = puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 1);
    }
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 3);
    }
    param_1 = puVar5;
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}



/* ==== FUN_100161cc @ 100161cc ==== 
 * signature: undefined FUN_100161cc(void)
 * body: 100161cc-100161cc
 */

void FUN_100161cc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100161cd @ 100161cd ==== 
 * signature: undefined FUN_100161cd(void)
 * body: 100161cd-100161cd
 */

void FUN_100161cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100161ce @ 100161ce ==== 
 * signature: undefined FUN_100161ce(void)
 * body: 100161ce-100161ce
 */

void FUN_100161ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100161cf @ 100161cf ==== 
 * signature: undefined FUN_100161cf(void)
 * body: 100161cf-100161cf
 */

void FUN_100161cf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FID_conflict:__mbscpy @ 100161d0 ==== 
 * signature: char * __cdecl FID_conflict:__mbscpy(char * _Dest, char * _Source)
 * body: 100161d0-100161d6
 * note: Library Function - Multiple Matches With Different Base Names  __mbscpy  _strcpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __mbscpy
    _strcpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl FID_conflict___mbscpy(char *_Dest,char *_Source)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = (uint *)_Dest;
  while (((uint)_Source & 3) != 0) {
    bVar1 = (byte)*(uint *)_Source;
    uVar3 = (uint)bVar1;
    _Source = (char *)((int)_Source + 1);
    if (bVar1 == 0) goto LAB_100162b8;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *(uint *)_Source;
    uVar3 = *(uint *)_Source;
    _Source = (char *)((int)_Source + 4);
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_100162b8:
        *(byte *)puVar4 = (byte)uVar3;
        return _Dest;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return _Dest;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return _Dest;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return _Dest;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ==== FUN_100161d7 @ 100161d7 ==== 
 * signature: undefined FUN_100161d7(void)
 * body: 100161d7-100162bf
 */

uint * FUN_100161d7(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_100161fc;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_1001622f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x1001624b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_100161fc:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x1001624b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x1001624b;
    }
  }
LAB_1001622f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x1001624b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_100162b8:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_100162b8;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== KERNEL32.DLL::RtlUnwind @ 100162c0 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 100162c0-100162c5
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x100162c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


