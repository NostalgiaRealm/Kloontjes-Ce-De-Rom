
/* ==== FUN_100033b5 @ 100033b5 ==== 
 * signature: int __stdcall FUN_100033b5(int * param_1)
 * body: 100033b5-10003424
 */

int FUN_100033b5(int *param_1)

{
  int iVar1;
  int iVar2;
  int iStack_4;
  
  if (param_1[0x2a] == 0xb) {
    iVar1 = *param_1;
    (**(code **)(iVar1 + 0x118))(param_1,0xc);
    iVar2 = (**(code **)(*(int *)param_1[0x42d] + 0x20))((int *)param_1[0x42d],&stack0xfffffff4);
    if (iVar2 == 0) {
      param_1[0x4d4] = param_1[0x4d3] - iStack_4;
      if (param_1[0x4d3] - iStack_4 != 0) {
        return 0;
      }
      iVar2 = (**(code **)(iVar1 + 0x84))(param_1);
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
  else {
    iVar2 = -0x7ffbffec;
  }
  (**(code **)(*param_1 + 0x98))(param_1,iVar2);
  return iVar2;
}


