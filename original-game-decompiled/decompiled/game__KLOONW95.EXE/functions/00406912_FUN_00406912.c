
/* ==== FUN_00406912 @ 00406912 ==== 
 * signature: undefined __stdcall FUN_00406912(int * param_1)
 * body: 00406912-00406969
 */

void FUN_00406912(int *param_1)

{
  short sVar1;
  
  if ((param_1[3] != 0) || ((short)param_1[6] == 9)) {
    sVar1 = (short)param_1[6];
    if (sVar1 == 0) {
      FUN_00406640(param_1);
    }
    else if (sVar1 == 1) {
      FUN_00406751(param_1);
    }
    else if (sVar1 == 0xb) {
      FUN_004068a3(param_1);
    }
    else if (sVar1 == 0xc) {
      FUN_004067ca(param_1);
    }
    else if (sVar1 == 0x12) {
      FUN_0040690f();
    }
  }
  return;
}


