
/* ==== FUN_00445614 @ 00445614 ==== 
 * signature: int __stdcall FUN_00445614(short * param_1, char * param_2, int * param_3)
 * body: 00445614-0044567a
 */

int FUN_00445614(short *param_1,char *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte local_148 [264];
  undefined1 local_40 [56];
  undefined4 local_8;
  
  iVar1 = FUN_0044aae6(param_1,(int)local_40);
  if (iVar1 == 0) {
    FUN_0044ad41(param_2,(char *)local_148);
    uVar2 = FUN_004b3969(local_148);
    local_8._2_2_ = (short)((uint)uVar2 >> 0x10);
    *param_3 = (int)(short)uVar2;
    param_3[1] = (int)local_8._2_2_;
    if (local_8._2_2_ == 0) {
      iVar1 = -0x7ffbf43b;
    }
    local_8 = uVar2;
    FUN_0044abc6((int)local_40);
  }
  return iVar1;
}


