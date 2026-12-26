
/* ==== thunk_FUN_1000ccc0 @ 10001073 ==== 
 * signature: undefined __stdcall thunk_FUN_1000ccc0(int param_1, int param_2, int param_3)
 * body: 10001073-10001077
 * thunk to: FUN_1000ccc0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1000ccc0(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  
  fVar1 = DAT_1008519c;
  if (param_1 == 2) {
    if (param_2 == 0) {
      iVar4 = *DAT_100754d8 * 3;
      pfVar3 = (float *)&DAT_10085080;
    }
    else {
      iVar4 = 0x23;
      pfVar3 = (float *)&DAT_10085110;
    }
  }
  else {
    pfVar3 = (float *)&DAT_10085028;
    iVar4 = (int)*DAT_100754d4;
  }
  if ((int)DAT_1008519c < 1) {
    if (0 < iVar4) {
      while( true ) {
        fVar1 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        iVar4 = iVar4 + -1;
        fVar1 = fVar1 * _DAT_100851a8 * _DAT_100851a0 + _DAT_100851ac;
        if (iVar4 == 0) break;
        *(float *)(param_3 + 0xc) = fVar1;
        param_3 = param_3 + 0x1c;
      }
      *(float *)(param_3 + 0xc) = fVar1;
      return;
    }
  }
  else if (0 < iVar4) {
    while( true ) {
      iVar4 = iVar4 + -1;
      fVar2 = _DAT_100851a8 * fVar1 + _DAT_100851ac;
      if (iVar4 == 0) break;
      *(float *)(param_3 + 0xc) = fVar2;
      param_3 = param_3 + 0x1c;
    }
    *(float *)(param_3 + 0xc) = fVar2;
  }
  return;
}


