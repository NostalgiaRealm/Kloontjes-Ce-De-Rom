
/* ==== FUN_1000a7de @ 1000a7de ==== 
 * signature: undefined4 __cdecl FUN_1000a7de(short * param_1, short * param_2)
 * body: 1000a7de-1000a8d1
 */

undefined4 __cdecl FUN_1000a7de(short *param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  
  sVar1 = *param_1;
  sVar2 = param_1[1];
  sVar3 = param_1[2];
  if ((sVar2 == sVar1) && (sVar3 == sVar2)) {
    param_2[2] = 0;
    param_2[1] = param_2[2];
    *param_2 = param_2[1];
    param_2[3] = -1 - sVar1;
  }
  else {
    *param_2 = -1 - sVar1;
    param_2[1] = -1 - sVar2;
    param_2[2] = -1 - sVar3;
    param_2[3] = 0;
  }
  return 0;
}


