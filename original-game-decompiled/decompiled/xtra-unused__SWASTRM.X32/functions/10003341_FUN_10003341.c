
/* ==== FUN_10003341 @ 10003341 ==== 
 * signature: int __stdcall FUN_10003341(int * param_1)
 * body: 10003341-100033b4
 */

int FUN_10003341(int *param_1)

{
  int iVar1;
  
  if (param_1[0x2a] == 10) {
    iVar1 = (**(code **)(*(int *)param_1[5] + 0xc))((int *)param_1[5],param_1 + 0x4d6);
    if ((iVar1 == 0) &&
       (iVar1 = (**(code **)(*(int *)param_1[5] + 0xc))((int *)param_1[5],param_1 + 0x4d8),
       iVar1 == 0)) {
      iVar1 = *param_1;
      (**(code **)(iVar1 + 0x118))(param_1,0xb);
      if (param_1[0x430] != 0) {
        return 0;
      }
      iVar1 = (**(code **)(iVar1 + 0x80))(param_1);
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  else {
    iVar1 = -0x7ffbffec;
  }
  (**(code **)(*param_1 + 0x98))(param_1,iVar1);
  return iVar1;
}


