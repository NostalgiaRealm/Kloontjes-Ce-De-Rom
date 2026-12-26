
/* ==== thunk_FUN_1000b2e0 @ 1000141a ==== 
 * signature: float __stdcall thunk_FUN_1000b2e0(int param_1)
 * body: 1000141a-1000141e
 * thunk to: FUN_1000b2e0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float thunk_FUN_1000b2e0(int param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float10 fVar4;
  float afStack_280 [80];
  float afStack_140 [80];
  
  if (DAT_10056ae4 == 1) {
    thunk_FUN_10014420((float *)&DAT_1005acc0,(float *)&DAT_1005ae00,(float *)&DAT_10056af0,4,
                       DAT_10057c10);
    if (*(int *)(param_1 + 0x3524) == 0) {
      DAT_10084944 = 1;
    }
    else {
      pfVar3 = (float *)(param_1 + 0x3528);
      thunk_FUN_10014750(pfVar3,(float *)&DAT_10084a18,pfVar3,4,0,4,DAT_10057c10);
      thunk_FUN_10014130((float *)&DAT_10056af0,pfVar3,afStack_140,4,4,DAT_10057c10);
      pfVar3 = (float *)(param_1 + 0x3668);
      fVar4 = thunk_FUN_1000adc0(afStack_140,&DAT_10068100,DAT_10057c10);
      DAT_10057c38 = (float)fVar4;
      thunk_FUN_10014750(pfVar3,(float *)&DAT_10084a18,pfVar3,4,0,4,DAT_10057c10);
      thunk_FUN_10014130((float *)&DAT_10056af0,pfVar3,afStack_280,4,4,DAT_10057c10);
      fVar4 = thunk_FUN_1000adc0(afStack_280,&DAT_10068100,DAT_10057c10);
      DAT_10057c3c = (float)fVar4;
      _DAT_1005aca8 = (float)(fVar4 + (float10)DAT_10057c38);
      _DAT_1005aca4 = DAT_1005acb4 + DAT_1005acb0;
    }
    fVar2 = 0.0;
    if (DAT_1008493c != 0) {
      fVar2 = afStack_140[0];
    }
    fVar1 = DAT_1002f31c;
    if (DAT_1008493c == 1) {
      if (((DAT_10084948 == 0) || (DAT_10058020 == 0)) ||
         ((DAT_1005a0c4 != 2 && (DAT_1005a0c6 != 2)))) {
        if (DAT_1002f31c == 2.8026e-45) {
          fVar1 = _DAT_10084ac8 + _DAT_10084ab8;
        }
        else {
          fVar1 = _DAT_10084ab8 - _DAT_10084ac8;
        }
        fVar2 = 2.8026e-45;
        if (fVar1 * _DAT_1005aca4 + _DAT_10084abc <= _DAT_1005aca8) {
          fVar2 = 0.0;
          _DAT_1005a210 = 0;
        }
        if (_DAT_1005aca8 < _DAT_10084ac0 * _DAT_1005aca4 + _DAT_10084ac4) {
          _DAT_1005a210 = 1;
        }
      }
      else {
        fVar2 = 0.0;
      }
      fVar1 = fVar2;
      if (0 < *DAT_10056aec) {
        fVar2 = DAT_1002f31c;
        fVar1 = DAT_1002f31c;
      }
    }
    DAT_1002f31c = fVar1;
    if (1 < DAT_1008493c) {
      fVar2 = 2.8026e-45;
    }
    if (fVar2 == 2.8026e-45) {
      _DAT_10084940 = _DAT_10084940 + 1;
    }
  }
  else {
    fVar2 = 0.0;
  }
  return fVar2;
}


