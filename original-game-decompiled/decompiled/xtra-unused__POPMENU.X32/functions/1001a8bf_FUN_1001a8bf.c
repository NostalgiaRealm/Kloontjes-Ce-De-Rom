
/* ==== FUN_1001a8bf @ 1001a8bf ==== 
 * signature: int __cdecl FUN_1001a8bf(int * param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 1001a8bf-1001a911;1001a917-1001a94a;1001a950-1001a992
 */

int __cdecl FUN_1001a8bf(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int local_810;
  byte local_80c [1028];
  byte local_408 [1028];
  
  *param_4 = 0;
  local_810 = FUN_1001a993(param_1,param_2,(int)local_408,0x400);
  if (((local_810 == 0) &&
      (local_810 = FUN_1001a993(param_1,param_3,(int)local_80c,0x400), local_810 == 0)) &&
     (iVar1 = FUN_10016b00(local_408,local_80c,0), iVar1 != 0)) {
    *param_4 = 1;
  }
  return local_810;
}


