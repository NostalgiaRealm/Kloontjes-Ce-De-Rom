
/* ==== FUN_10005b9b @ 10005b9b ==== 
 * signature: undefined4 __stdcall FUN_10005b9b(int param_1, undefined4 * param_2, int * param_3, int param_4)
 * body: 10005b9b-10005bd4;10005bda-10005c35
 */

undefined4 FUN_10005b9b(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = FUN_10005907(*param_3);
  if (iVar1 == 0) {
    local_c = 0xffffe0aa;
  }
  else {
    local_c = FUN_1000a1e2((void *)*param_2,iVar1,0);
    if (param_4 != 1) {
      FUN_100206e0(param_1,60000,0);
      FUN_10020753(param_1);
      FUN_10020724(param_1);
    }
  }
  return local_c;
}


