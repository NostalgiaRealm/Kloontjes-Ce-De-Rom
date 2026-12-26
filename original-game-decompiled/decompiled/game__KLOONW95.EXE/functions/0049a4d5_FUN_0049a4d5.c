
/* ==== FUN_0049a4d5 @ 0049a4d5 ==== 
 * signature: int * __stdcall FUN_0049a4d5(byte * param_1)
 * body: 0049a4d5-0049a542
 */

int * FUN_0049a4d5(byte *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined3 extraout_var;
  short sVar5;
  short sVar6;
  byte local_108 [264];
  
  sVar5 = 0;
  piVar2 = (int *)FUN_004946f8();
  iVar3 = FUN_0049a4b1(piVar2);
  sVar6 = (short)iVar3 + -1;
  if (-1 < sVar6) {
    do {
      piVar4 = (int *)FUN_0049a063(piVar2,sVar5);
      if (piVar4 != (int *)0x0) {
        FUN_004b79d2(*(HMENU *)(*piVar4 + 4),local_108);
        bVar1 = FUN_0046a429(param_1,local_108);
        if ((short)CONCAT31(extraout_var,bVar1) == 0) {
          return piVar4;
        }
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 <= sVar6);
  }
  return (int *)0x0;
}


