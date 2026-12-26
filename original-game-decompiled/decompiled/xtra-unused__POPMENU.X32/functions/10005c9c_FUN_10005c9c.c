
/* ==== FUN_10005c9c @ 10005c9c ==== 
 * signature: undefined4 __stdcall FUN_10005c9c(int param_1, undefined4 * param_2, int * param_3, int param_4)
 * body: 10005c9c-10005cd6;10005cdc-10005d3a
 */

undefined4 FUN_10005c9c(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = *param_3;
  if ((iVar1 < 3) || (0x60 < iVar1)) {
    local_c = 0xffffe0aa;
  }
  else {
    local_c = (**(code **)(*(int *)*param_2 + 0x44))(iVar1);
    if (param_4 != 1) {
      FUN_100206e0(param_1,60000,0);
      FUN_10020724(param_1);
      FUN_10020753(param_1);
    }
  }
  return local_c;
}


