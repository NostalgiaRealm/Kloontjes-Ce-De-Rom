
/* ==== FUN_1000af90 @ 1000af90 ==== 
 * signature: undefined4 __stdcall FUN_1000af90(undefined4 param_1, LPCSTR param_2, int param_3, LPWSTR param_4)
 * body: 1000af90-1000afc3
 */

undefined4 FUN_1000af90(undefined4 param_1,LPCSTR param_2,int param_3,LPWSTR param_4)

{
  if ((param_2 != (LPCSTR)0x0) && (*param_2 != '\0')) {
    FUN_1000be00(param_2,param_3,param_4);
    return 0;
  }
  return 0x80040389;
}


