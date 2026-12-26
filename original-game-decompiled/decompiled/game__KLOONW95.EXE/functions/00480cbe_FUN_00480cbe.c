
/* ==== FUN_00480cbe @ 00480cbe ==== 
 * signature: undefined __stdcall FUN_00480cbe(int * param_1, int * param_2)
 * body: 00480cbe-00480d2c
 */

void FUN_00480cbe(int *param_1,int *param_2)

{
  short sVar1;
  undefined4 uVar2;
  short *psVar3;
  int local_8;
  
  if ((param_2 == (int *)0x0) && (param_2 = (int *)FUN_00480b68(param_1), param_2 == (int *)0x0)) {
    return;
  }
  uVar2 = FUN_00483075(2,4,&local_8);
  if ((char)uVar2 != '\0') {
    if ((0 < local_8) && (sVar1 = FUN_00472419(param_2), local_8 <= sVar1)) {
      psVar3 = FUN_00472442(param_2,(short)local_8 + -1,(short *)0x0);
      FUN_00482fc8(8,(int)*psVar3);
      return;
    }
    FUN_00481708(0x3c);
  }
  return;
}


