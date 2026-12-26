
/* ==== FUN_10002cd0 @ 10002cd0 ==== 
 * signature: int __cdecl FUN_10002cd0(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002cd0-10002d70
 */

int __cdecl FUN_10002cd0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iStack_4;
  
  if (param_1[4] != 0xcd) {
    *(undefined4 *)(*param_1 + 0x14) = 0x11;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  if ((uint)param_1[0x18] <= (uint)param_1[0x20]) {
    *(undefined4 *)(*param_1 + 0x14) = 0x75;
    (**(code **)(*param_1 + 4))(param_1,0xffffffff);
    return 0;
  }
  if (param_1[2] != 0) {
    *(int *)(param_1[2] + 4) = param_1[0x20];
    *(int *)(param_1[2] + 8) = param_1[0x18];
    (**(code **)param_1[2])(param_1);
  }
  iStack_4 = 0;
  (**(code **)(param_1[0x62] + 4))(param_1,param_2,&iStack_4,param_3);
  param_1[0x20] = param_1[0x20] + iStack_4;
  return iStack_4;
}


