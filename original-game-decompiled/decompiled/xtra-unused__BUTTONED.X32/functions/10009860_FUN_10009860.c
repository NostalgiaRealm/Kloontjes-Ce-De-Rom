
/* ==== FUN_10009860 @ 10009860 ==== 
 * signature: int __cdecl FUN_10009860(int * param_1)
 * body: 10009860-1000989f
 */

int __cdecl FUN_10009860(int *param_1)

{
  short sVar1;
  
  if (*param_1 == 0xc) {
    sVar1 = *(short *)((int)param_1 + 10);
  }
  else {
    if (param_1[8] != 0) {
      return param_1[8];
    }
    sVar1 = *(short *)((int)param_1 + 0xe);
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


