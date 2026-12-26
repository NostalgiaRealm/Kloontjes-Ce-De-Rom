
/* ==== FUN_100226f0 @ 100226f0 ==== 
 * signature: undefined4 __stdcall FUN_100226f0(int * param_1, int * param_2, int param_3)
 * body: 100226f0-1002272d
 */

undefined4 FUN_100226f0(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_3) {
    do {
      iVar1 = FUN_100229e0(param_1,param_2);
      if (iVar1 != 0) {
        return 1;
      }
      param_2 = param_2 + 4;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_3);
  }
  return 0;
}


