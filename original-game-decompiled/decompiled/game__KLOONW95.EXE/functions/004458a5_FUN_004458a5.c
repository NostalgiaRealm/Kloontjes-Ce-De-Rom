
/* ==== FUN_004458a5 @ 004458a5 ==== 
 * signature: int __stdcall FUN_004458a5(short * param_1, char * param_2, char * param_3, int * param_4)
 * body: 004458a5-0044595f
 */

int FUN_004458a5(short *param_1,char *param_2,char *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_EBP;
  byte local_368 [264];
  byte local_260 [264];
  int local_158 [70];
  undefined1 local_40 [58];
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_6 = 0;
  iVar1 = FUN_0044aae6(param_1,(int)local_40);
  if (iVar1 == 0) {
    FUN_0044ad41(param_3,(char *)local_368);
    FUN_004badce(local_158,local_368,2,0x104);
    iVar2 = FUN_004b3294(DAT_0052d490,local_158,&local_6);
    if (iVar2 == 0) {
      if (param_2 != (char *)0x0) {
        FUN_0044ad41(param_2,(char *)local_260);
        FUN_00416a22(local_6,local_260);
      }
      FUN_004b35b5(DAT_0052d490,'\x01');
    }
    else {
      iVar1 = -0x7ffbfffa;
    }
    *param_4 = (int)local_6;
    FUN_0044abc6((int)local_40);
  }
  return iVar1;
}


