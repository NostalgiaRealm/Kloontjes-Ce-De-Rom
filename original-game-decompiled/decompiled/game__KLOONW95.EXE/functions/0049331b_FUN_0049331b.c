
/* ==== FUN_0049331b @ 0049331b ==== 
 * signature: undefined __stdcall FUN_0049331b(uint * param_1, ushort param_2, short * param_3, uint param_4, uint param_5)
 * body: 0049331b-0049342c
 */

void FUN_0049331b(uint *param_1,ushort param_2,short *param_3,uint param_4,uint param_5)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  short local_18 [10];
  
  cVar2 = FUN_0041f786(*param_1);
  if (cVar2 != '\0') {
    piVar3 = (int *)FUN_004932e6(param_1);
    if (piVar3 != (int *)0x0) {
      bVar1 = false;
      FUN_004f94f1(piVar3,local_18);
      if ((*(short *)(*piVar3 + 0x3c) == 0) && (0 < (short)param_2)) {
        bVar1 = true;
        FUN_004dd934((short *)(*piVar3 + 8),-2000,-2000);
        FUN_004ee5e2(&DAT_00527654,1,piVar3);
      }
      if ((int)*(short *)(*piVar3 + 0x3c) < (int)param_5) {
        param_5 = (int)*(short *)(*piVar3 + 0x3c);
      }
      FUN_004360a4(param_4,param_5,piVar3);
      if ((short)param_2 < 1) {
        FUN_004eed58(piVar3);
      }
      else {
        FUN_0046af29();
        FUN_004f262d(param_2,param_3,0,piVar3);
        FUN_0046af29();
      }
      if (bVar1) {
        FUN_004ed800(0,(int)*(short *)(*piVar3 + 0x3c),piVar3);
        FUN_004ee139(piVar3);
        FUN_004dd934((short *)(*piVar3 + 8),2000,2000);
      }
      FUN_004f94bf(piVar3,local_18);
      FUN_004f9e91(*param_1,'\x01' - (param_2 == 8));
      FUN_004172e1(*param_1,5);
      FUN_0043498e(*param_1);
    }
  }
  return;
}


