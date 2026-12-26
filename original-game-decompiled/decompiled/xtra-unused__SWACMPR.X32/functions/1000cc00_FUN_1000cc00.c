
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


