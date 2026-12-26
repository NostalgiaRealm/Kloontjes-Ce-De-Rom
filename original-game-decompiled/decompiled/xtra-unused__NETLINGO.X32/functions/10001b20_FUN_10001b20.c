
/* ==== FUN_10001b20 @ 10001b20 ==== 
 * signature: bool __stdcall FUN_10001b20(int param_1, int param_2, int * param_3, int * param_4, int param_5)
 * body: 10001b20-10001b72
 */

bool FUN_10001b20(int param_1,int param_2,int *param_3,int *param_4,int param_5)

{
  int iVar1;
  
  iVar1 = *param_3;
  if ((param_2 == 0x24) || (param_2 == 0x28)) {
    FUN_100018a0(param_1,param_4,param_5);
  }
  if ((param_2 == 0x4b) || (param_2 == 0x24)) {
    *param_3 = 1;
  }
  else {
    *param_3 = 0;
  }
  return (bool)('\x01' - (*param_3 == iVar1));
}


