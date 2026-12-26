
/* ==== FUN_00409b6a @ 00409b6a ==== 
 * signature: undefined __stdcall FUN_00409b6a(short * param_1)
 * body: 00409b6a-00409bb5
 */

void FUN_00409b6a(short *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  
  sVar1 = param_1[2];
  sVar2 = param_1[3];
  sVar3 = 0;
  if (0 < sVar2) {
    do {
      if (sVar3 < sVar1) {
        FUN_00409af8((int)param_1,1);
      }
      else {
        FUN_00409941(param_1);
        if ((int)sVar3 < sVar2 + -1) {
          FUN_00409b46((int)param_1);
        }
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < sVar2);
  }
  return;
}


