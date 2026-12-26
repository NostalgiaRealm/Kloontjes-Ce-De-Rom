
/* ==== FUN_00450324 @ 00450324 ==== 
 * signature: bool __stdcall FUN_00450324(undefined4 param_1, uint * param_2, int param_3)
 * body: 00450324-0045034a
 */

bool FUN_00450324(undefined4 param_1,uint *param_2,int param_3)

{
  bool bVar1;
  
  if (param_2 == (uint *)0x0) {
    bVar1 = false;
  }
  else {
    FUN_0050386e(param_2,param_3);
    bVar1 = DAT_0052b3c4 == 0;
  }
  return bVar1;
}


