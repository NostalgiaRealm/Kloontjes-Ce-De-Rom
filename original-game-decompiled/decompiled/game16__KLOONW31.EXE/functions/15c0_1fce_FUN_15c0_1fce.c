
/* ==== FUN_15c0_1fce @ 15c0:1fce ==== 
 * signature: undefined __stdcall16far FUN_15c0_1fce(char param_1, int * param_2, undefined2 param_3)
 * body: 15c0:1fce-15c0:2041
 */

void __stdcall16far FUN_15c0_1fce(char param_1,int *param_2,undefined2 param_3)

{
  if (*(char *)((int)*(undefined4 *)param_2 + 6) == '\0') {
    if (**(int **)param_2 == 0) {
      if (param_1 != '\0') {
        FUN_1440_05aa(0,1,0,(int *)CONCAT22(param_3,param_2));
      }
      FUN_1440_1160((undefined4 *)param_2,param_3);
    }
    else if (**(int **)param_2 == 1) {
      if (param_1 != '\0') {
        FUN_13c0_15d6(0,1,0,(undefined4 *)CONCAT22(param_3,param_2));
      }
      FUN_13c0_1d8c((undefined4 *)param_2,param_3);
    }
    *(undefined1 *)((int)*(undefined4 *)param_2 + 6) = 1;
  }
  return;
}


