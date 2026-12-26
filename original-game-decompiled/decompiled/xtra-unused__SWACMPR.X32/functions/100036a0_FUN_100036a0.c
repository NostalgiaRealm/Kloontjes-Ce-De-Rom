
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


