
/* ==== FUN_00508300 @ 00508300 ==== 
 * signature: int __stdcall FUN_00508300(int param_1, char * param_2, int param_3, undefined4 param_4, undefined4 param_5)
 * body: 00508300-0050835a
 */

int FUN_00508300(int param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = FUN_005078d0(param_1);
  if (iVar1 == 0) {
    local_c = param_1;
    local_8 = param_4;
    local_4 = param_5;
    iVar1 = FUN_00505c90(param_2,param_3,FUN_005081a0,&local_c);
    if (iVar1 == 0) {
      FUN_005079f0(param_1);
      iVar1 = 0;
    }
  }
  return iVar1;
}


