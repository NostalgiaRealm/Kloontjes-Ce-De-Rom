
/* ==== FUN_00407a66 @ 00407a66 ==== 
 * signature: undefined __stdcall FUN_00407a66(int * param_1)
 * body: 00407a66-00407b06
 */

void FUN_00407a66(int *param_1)

{
  short sVar1;
  int iVar2;
  
  if ((param_1[3] != 0) || ((short)param_1[6] == 9)) {
    sVar1 = (short)param_1[6];
    if (sVar1 < 10) {
      if (sVar1 != 9) {
        if (sVar1 < 0) {
          return;
        }
        if (1 < sVar1) {
          return;
        }
        FUN_00406d85(param_1);
        return;
      }
    }
    else if (sVar1 != 0xb) {
      if (sVar1 == 0xc) {
        FUN_00407180(param_1);
        return;
      }
      if (sVar1 == 0x12) {
        iVar2 = param_1[4];
        if (iVar2 == 0) {
          return;
        }
        if (*(char *)(iVar2 + 0x5f12) == '\0') {
          return;
        }
        if (*(short *)(iVar2 + 0x5f0c) != *(short *)((int)param_1 + 0x1a)) {
          return;
        }
        FUN_00407983((int)param_1);
        return;
      }
      if (sVar1 == 0x26) {
        FUN_00407747(param_1);
        return;
      }
      if (sVar1 != 0x27) {
        if (sVar1 != 0x28) {
          return;
        }
        FUN_004079e9(param_1);
        return;
      }
      FUN_00407983((int)param_1);
      return;
    }
    FUN_0040759e(param_1);
  }
  return;
}


