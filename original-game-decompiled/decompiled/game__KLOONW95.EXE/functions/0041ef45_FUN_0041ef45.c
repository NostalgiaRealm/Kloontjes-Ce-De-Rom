
/* ==== FUN_0041ef45 @ 0041ef45 ==== 
 * signature: undefined __stdcall FUN_0041ef45(short param_1, int * param_2)
 * body: 0041ef45-0041ef7e
 */

void FUN_0041ef45(short param_1,int *param_2)

{
  short sVar1;
  int *piVar2;
  short *psVar3;
  
  piVar2 = (int *)FUN_004f24a3(param_2);
  psVar3 = (short *)**(undefined4 **)(*piVar2 + 8);
  sVar1 = 0;
  if (0 < *(short *)(*param_2 + 0x5e)) {
    do {
      param_1 = param_1 - *psVar3;
      if (param_1 < 0) {
        return;
      }
      sVar1 = sVar1 + 1;
      psVar3 = psVar3 + 2;
    } while (sVar1 < *(short *)(*param_2 + 0x5e));
  }
  return;
}


