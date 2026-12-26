
/* ==== FUN_10013bd0 @ 10013bd0 ==== 
 * signature: int __stdcall FUN_10013bd0(int * param_1)
 * body: 10013bd0-10013c1d
 */

int FUN_10013bd0(int *param_1)

{
  short sVar1;
  
  if (*param_1 == 0x28) {
    if (param_1[8] != 0) {
      return param_1[8];
    }
    sVar1 = *(short *)((int)param_1 + 0xe);
  }
  else {
    sVar1 = *(short *)((int)param_1 + 10);
  }
  if (sVar1 == 1) {
    return 2;
  }
  if (sVar1 == 4) {
    return 0x10;
  }
  if (sVar1 == 8) {
    return 0x100;
  }
  return 0;
}


