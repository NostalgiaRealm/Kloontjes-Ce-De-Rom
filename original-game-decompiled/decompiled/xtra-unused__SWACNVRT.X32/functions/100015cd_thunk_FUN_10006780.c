
/* ==== thunk_FUN_10006780 @ 100015cd ==== 
 * signature: undefined __stdcall thunk_FUN_10006780(int param_1, int param_2, int param_3, undefined4 param_4)
 * body: 100015cd-100015d1
 * thunk to: FUN_10006780
 */

void thunk_FUN_10006780(int param_1,int param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  longlong lVar6;
  undefined4 uVar7;
  uint uVar8;
  float fStack_904;
  float afStack_900 [576];
  
  afStack_900[0] = (float)(param_2 / 2);
  if (DAT_1008c9ec != 0) {
    __adj_fdiv_m32i();
  }
  pfVar5 = (float *)(param_1 + 0x8fc);
  lVar6 = __ftol();
  iVar3 = (int)lVar6;
  while (bVar2 = -1 < iVar3, iVar3 = iVar3 + -1, bVar2) {
    *pfVar5 = 0.0;
    pfVar5 = pfVar5 + -1;
  }
  switch(param_4) {
  case 0:
    fStack_904 = 0.001;
    while (-1 < iVar3) {
      iVar3 = iVar3 + 1;
      *pfVar5 = *pfVar5 * fStack_904;
      fStack_904 = fStack_904 * 1.2;
      pfVar5 = pfVar5 + -1;
      if (1.0 <= fStack_904) {
        return;
      }
    }
    break;
  case 1:
    if (DAT_1002e498 != param_3) {
      uVar8 = 0x3f847ae1;
      uVar7 = 0x47ae147b;
      lVar6 = __ftol();
      thunk_FUN_10006620((int)afStack_900,2,(int)lVar6,uVar7,uVar8);
      DAT_1002e498 = param_3;
    }
    lVar6 = __ftol();
    iVar3 = (int)lVar6 + -1;
    if (-1 < (int)lVar6) {
      pfVar4 = afStack_900 + iVar3;
      while( true ) {
        fVar1 = *pfVar4;
        pfVar4 = pfVar4 + -1;
        if (iVar3 < 0) break;
        *pfVar5 = *pfVar5 * fVar1;
        iVar3 = iVar3 + -1;
        pfVar5 = pfVar5 + -1;
      }
      *pfVar5 = *pfVar5 * fVar1;
      return;
    }
    break;
  case 2:
    if (DAT_1002e498 != param_3) {
      uVar8 = 0x3f847ae1;
      uVar7 = 0x47ae147b;
      lVar6 = __ftol();
      thunk_FUN_10006620((int)afStack_900,8,(int)lVar6,uVar7,uVar8);
      DAT_1002e498 = param_3;
    }
    lVar6 = __ftol();
    iVar3 = (int)lVar6 + -1;
    if (-1 < (int)lVar6) {
      pfVar4 = afStack_900 + iVar3;
      while( true ) {
        fVar1 = *pfVar4;
        pfVar4 = pfVar4 + -1;
        if (iVar3 < 0) break;
        *pfVar5 = *pfVar5 * fVar1;
        iVar3 = iVar3 + -1;
        pfVar5 = pfVar5 + -1;
      }
      *pfVar5 = *pfVar5 * fVar1;
      return;
    }
    break;
  case 3:
    if (DAT_1002e498 != param_3) {
      uVar8 = 0x3f847ae1;
      uVar7 = 0x47ae147b;
      lVar6 = __ftol();
      thunk_FUN_10006620((int)afStack_900,0x20,(int)lVar6,uVar7,uVar8);
      DAT_1002e498 = param_3;
    }
    lVar6 = __ftol();
    iVar3 = (int)lVar6 + -1;
    if (-1 < (int)lVar6) {
      pfVar4 = afStack_900 + iVar3;
      while( true ) {
        fVar1 = *pfVar4;
        pfVar4 = pfVar4 + -1;
        if (iVar3 < 0) break;
        *pfVar5 = *pfVar5 * fVar1;
        iVar3 = iVar3 + -1;
        pfVar5 = pfVar5 + -1;
      }
      *pfVar5 = *pfVar5 * fVar1;
      return;
    }
    break;
  case 4:
    if (DAT_1002e498 != param_3) {
      uVar8 = 0x3fb99999;
      uVar7 = 0x9999999a;
      lVar6 = __ftol();
      thunk_FUN_10006620((int)afStack_900,2,(int)lVar6,uVar7,uVar8);
      DAT_1002e498 = param_3;
    }
    lVar6 = __ftol();
    iVar3 = (int)lVar6 + -1;
    if (-1 < (int)lVar6) {
      pfVar4 = afStack_900 + iVar3;
      while( true ) {
        fVar1 = *pfVar4;
        pfVar4 = pfVar4 + -1;
        if (iVar3 < 0) break;
        *pfVar5 = *pfVar5 * fVar1;
        iVar3 = iVar3 + -1;
        pfVar5 = pfVar5 + -1;
      }
      *pfVar5 = *pfVar5 * fVar1;
      return;
    }
    break;
  case 5:
    if (DAT_1002e498 != param_3) {
      uVar8 = 0x3fb99999;
      uVar7 = 0x9999999a;
      lVar6 = __ftol();
      thunk_FUN_10006620((int)afStack_900,8,(int)lVar6,uVar7,uVar8);
      DAT_1002e498 = param_3;
    }
    lVar6 = __ftol();
    iVar3 = (int)lVar6 + -1;
    if (-1 < (int)lVar6) {
      pfVar4 = afStack_900 + iVar3;
      while( true ) {
        fVar1 = *pfVar4;
        pfVar4 = pfVar4 + -1;
        if (iVar3 < 0) break;
        *pfVar5 = *pfVar5 * fVar1;
        iVar3 = iVar3 + -1;
        pfVar5 = pfVar5 + -1;
      }
      *pfVar5 = *pfVar5 * fVar1;
      return;
    }
    break;
  case 6:
    if (DAT_1002e498 != param_3) {
      uVar8 = 0x3fb99999;
      uVar7 = 0x9999999a;
      lVar6 = __ftol();
      thunk_FUN_10006620((int)afStack_900,0x20,(int)lVar6,uVar7,uVar8);
      DAT_1002e498 = param_3;
    }
    lVar6 = __ftol();
    iVar3 = (int)lVar6 + -1;
    if (-1 < (int)lVar6) {
      pfVar4 = afStack_900 + iVar3;
      while( true ) {
        fVar1 = *pfVar4;
        pfVar4 = pfVar4 + -1;
        if (iVar3 < 0) break;
        *pfVar5 = *pfVar5 * fVar1;
        iVar3 = iVar3 + -1;
        pfVar5 = pfVar5 + -1;
      }
      *pfVar5 = *pfVar5 * fVar1;
    }
  }
  return;
}


