
/* ==== thunk_FUN_1001b460 @ 100011ae ==== 
 * signature: undefined __stdcall thunk_FUN_1001b460(float param_1, float * param_2, float param_3, short * param_4)
 * body: 100011ae-100011b2
 * thunk to: FUN_1001b460
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1001b460(float param_1,float *param_2,float param_3,short *param_4)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  byte in_AF;
  bool bVar7;
  byte in_TF;
  byte in_IF;
  bool bVar8;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  uint uVar9;
  float10 fVar10;
  int in_stack_00001218;
  int *in_stack_0000121c;
  float *in_stack_00001220;
  float *in_stack_00001224;
  int in_stack_00001228;
  float *in_stack_0000122c;
  float *pfVar11;
  ulonglong uVar12;
  
  bVar8 = false;
  FUN_10024bc8();
  if (in_stack_00001218 == 2) {
    sVar5 = 0;
    do {
      if ((short)in_stack_0000121c[sVar5] < *DAT_100754d8) break;
      sVar5 = sVar5 + 1;
    } while (sVar5 < 3);
    bVar7 = true;
    if (2 < sVar5) {
LAB_1001b4c3:
      bVar7 = false;
    }
  }
  else {
    bVar7 = true;
    if (*DAT_100754d4 <= (short)*in_stack_0000121c) goto LAB_1001b4c3;
  }
  if (!bVar7) {
    iVar3 = DAT_100872dc;
    if (DAT_100872dc < 0) {
      iVar3 = (int)DAT_100754d4[*DAT_100754d4 + 0x30];
    }
    thunk_FUN_100146c0((undefined4 *)&DAT_100873dc,in_stack_00001224 + iVar3,0x240 - iVar3,0,4);
  }
  if (in_stack_00001218 == 2) {
    if (DAT_100873d8 == 0) {
      return;
    }
    thunk_FUN_100146c0((undefined4 *)&DAT_100873dc,in_stack_00001224,DAT_100873d8,0,4);
    return;
  }
  if (DAT_100873d4 != 0) {
    thunk_FUN_100146c0((undefined4 *)&DAT_100873dc,in_stack_00001224,DAT_100873d4,0,4);
  }
  thunk_FUN_10014590(in_stack_00001220,in_stack_00001220,(float *)&stack0x00000014,4,4,4,0x240);
  thunk_FUN_10014590(in_stack_00001224,in_stack_00001224,(float *)&stack0x00000914,4,4,4,0x240);
  thunk_FUN_10014750((float *)&stack0x00000014,(float *)&stack0x00000914,(float *)&stack0x00000014,4
                     ,4,4,0x240);
  if ((_DAT_100872e0 & 0x7fffffff) == 0) {
    param_1 = DAT_100872e4;
    pfVar11 = &param_1;
    uVar9 = 0;
    in_stack_0000122c = (float *)&DAT_10087310;
  }
  else {
    thunk_FUN_10014590((float *)(in_stack_00001228 + 0xc),(float *)&DAT_100872e0,
                       (float *)&DAT_1003a960,0x1c,0,4,0x24);
    if (DAT_100873c4 == 1) {
      thunk_FUN_100140f0((float *)&DAT_1003a960,(float *)&stack0x00000914,0x24);
      pfVar11 = (float *)&stack0x00000914;
      uVar9 = 4;
      in_stack_0000122c = (float *)&DAT_1003a960;
    }
    else if (DAT_100873c4 == 2) {
      uVar9 = 4;
      pfVar11 = (float *)&DAT_1003a960;
      in_stack_0000122c = (float *)&DAT_1003a960;
    }
    else {
      if (DAT_100873c4 != -1) goto LAB_1001b6d0;
      if (DAT_100873c8 != 0) {
        thunk_FUN_100143c0(in_stack_0000122c,in_stack_0000122c + 1,in_stack_0000122c,4,
                           *DAT_100754d4 + -1);
      }
      thunk_FUN_100147c0((float *)&DAT_100873e0,in_stack_0000122c,in_stack_0000122c,0,4,4,0x24);
      uVar9 = 4;
      pfVar11 = (float *)&DAT_1003a960;
    }
  }
  thunk_FUN_10014590(in_stack_0000122c,pfVar11,(float *)&DAT_1003a960,4,uVar9,4,0x24);
LAB_1001b6d0:
  param_4 = DAT_100754d4 + 2;
  pfVar11 = (float *)&stack0x00000014;
  iVar3 = 0;
  _DAT_1003a94c = 0;
  if (-1 < (short)(*DAT_100754d4 + -1)) {
    iVar6 = 0;
    sVar5 = *DAT_100754d4 + -2;
    param_2 = in_stack_00001224;
    do {
      psVar1 = param_4 + 1;
      iVar4 = (int)*param_4;
      if (*in_stack_0000121c <= iVar3) {
        return;
      }
      param_4 = psVar1;
      if (DAT_100872ec <= iVar3) {
        param_1 = *(float *)(&DAT_1003a960 + iVar6);
        if (DAT_100873cc != 0) {
          fVar10 = thunk_FUN_10014a70(param_2,param_2,iVar4,4,4);
          param_3 = (float)fVar10;
          fVar10 = thunk_FUN_10014600(pfVar11,4,iVar4);
          uVar9 = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4(DAT_100873cc,1) * 0x800 |
                  (uint)bVar8 * 0x400 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                  (uint)(DAT_100873cc + -1 < 0) * 0x80 | (uint)(DAT_100873cc == 1) * 0x40 |
                  (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                  (uint)(in_AC & 1) * 0x40000;
          uVar12 = (ulonglong)uVar9 << 0x20;
          if (DAT_1008c9ec == 0) {
            fVar10 = ((float10)param_3 * (float10)_DAT_100873d0) /
                     (fVar10 + (float10)param_3 + (float10)1e-35);
          }
          else {
            uVar12 = (ulonglong)uVar9 << 0x20;
            fVar10 = FUN_10023b7b();
          }
          in_NT = (uVar12 & 0x400000000000) != 0;
          bVar8 = (uVar12 & 0x40000000000) != 0;
          in_IF = (uVar12 & 0x20000000000) != 0;
          in_TF = (uVar12 & 0x10000000000) != 0;
          in_AF = (uVar12 & 0x1000000000) != 0;
          in_ID = (uVar12 & 0x20000000000000) != 0;
          in_AC = (uVar12 & 0x4000000000000) != 0;
          param_3 = (float)fVar10;
          param_1 = param_3 * param_1;
          *(float *)(iVar6 + 0x1003a9f0) = param_3;
          if ((uVar12 & 0x4000000000) == 0 &&
              ((uVar12 & 0x80000000000) != 0) == ((uVar12 & 0x8000000000) != 0)) {
            param_1 = param_3 * param_1;
          }
        }
        iVar2 = thunk_FUN_1001b320(param_2,pfVar11,iVar4,(double)param_1,(double)_DAT_100872e8);
        _DAT_1003a94c = _DAT_1003a94c + iVar2;
      }
      iVar6 = iVar6 + 4;
      pfVar11 = pfVar11 + iVar4;
      iVar3 = iVar3 + 1;
      param_2 = param_2 + iVar4;
      bVar7 = -1 < sVar5;
      sVar5 = sVar5 + -1;
    } while (bVar7);
  }
  return;
}


