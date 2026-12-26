
/* ==== FUN_00445821 @ 00445821 ==== 
 * signature: int __stdcall FUN_00445821(short * param_1, char * param_2, int param_3, int * param_4)
 * body: 00445821-004458a4
 */

int FUN_00445821(short *param_1,char *param_2,int param_3,int *param_4)

{
  short sVar1;
  int iVar2;
  byte local_144 [264];
  undefined1 local_3c [56];
  
  iVar2 = FUN_0044aae6(param_1,(int)local_3c);
  if (iVar2 == 0) {
    sVar1 = FUN_004b340d(DAT_0052d490,(byte *)0x0,param_3 != 0);
    if ((sVar1 != 0) && (param_2 != (char *)0x0)) {
      FUN_0044ad41(param_2,(char *)local_144);
      FUN_00416a22(sVar1,local_144);
    }
    *param_4 = (int)sVar1;
    if (sVar1 == 0) {
      iVar2 = -0x7ffbfffe;
    }
    FUN_0044abc6((int)local_3c);
  }
  return iVar2;
}


