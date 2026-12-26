
/* ==== FUN_100060bb @ 100060bb ==== 
 * signature: undefined4 __stdcall FUN_100060bb(int param_1, undefined4 * param_2, int * param_3, int param_4)
 * body: 100060bb-100060ee;100060f4-10006152
 */

undefined4 FUN_100060bb(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = *param_3;
  if ((iVar1 < 3) || (0x60 < iVar1)) {
    local_c = 0xffffe0aa;
  }
  else {
    local_c = (**(code **)(*(int *)*param_2 + 0x48))(iVar1);
    if (param_4 != 1) {
      FUN_100206e0(param_1,60000,0);
      FUN_10020724(param_1);
      FUN_10020753(param_1);
    }
  }
  return local_c;
}


