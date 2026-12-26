
/* ==== FUN_10005f91 @ 10005f91 ==== 
 * signature: int __stdcall FUN_10005f91(int * param_1, undefined4 * param_2, int param_3, int param_4)
 * body: 10005f91-10006054
 */

int FUN_10005f91(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  int local_8;
  
  if (param_2[1] == 0) {
    local_8 = -0x1f46;
  }
  else {
    iVar1 = FUN_10006c70(param_2[1]);
    if (iVar1 == 0) {
      iVar1 = FUN_10006c90(param_2[1]);
      if (((iVar1 == 1) && (param_2[5] == 0)) && (param_4 == 0)) {
        FUN_100059cd(param_1,0x1003e4dc,0x3ed);
        local_8 = -0x1f5e;
        goto LAB_10006030;
      }
    }
    local_8 = FUN_10026c8a((void *)*param_2,param_3,1);
  }
LAB_10006030:
  if (param_4 != 1) {
    FUN_10020753((int)param_1);
  }
  return local_8;
}


