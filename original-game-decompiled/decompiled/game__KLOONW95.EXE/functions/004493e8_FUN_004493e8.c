
/* ==== FUN_004493e8 @ 004493e8 ==== 
 * signature: int __stdcall FUN_004493e8(short * param_1, char * param_2, int * param_3)
 * body: 004493e8-00449458
 */

int FUN_004493e8(short *param_1,char *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte local_148 [264];
  undefined1 local_40 [56];
  undefined4 local_8;
  
  iVar1 = FUN_0044aae6(param_1,(int)local_40);
  if (iVar1 == 0) {
    FUN_0044ad41(param_2,(char *)local_148);
    uVar2 = FUN_0041665c((short)*(undefined4 *)(param_1 + 2),local_148);
    local_8._2_2_ = (short)((uint)uVar2 >> 0x10);
    if (local_8._2_2_ == 0) {
      iVar1 = -0x7ffbf43b;
      *param_3 = 0;
    }
    else {
      *param_3 = (int)local_8._2_2_;
    }
    local_8 = uVar2;
    FUN_0044abc6((int)local_40);
  }
  return iVar1;
}


