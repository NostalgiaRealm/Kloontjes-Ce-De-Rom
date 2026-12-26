
/* ==== FUN_10002730 @ 10002730 ==== 
 * signature: undefined4 __stdcall FUN_10002730(undefined4 param_1, ulonglong * param_2, ulonglong * param_3, int param_4, int param_5, uint param_6, int param_7)
 * body: 10002730-10002763
 */

undefined4
FUN_10002730(undefined4 param_1,ulonglong *param_2,ulonglong *param_3,int param_4,int param_5,
            uint param_6,int param_7)

{
  for (; param_7 != 0; param_7 = param_7 + -1) {
    thunk_FUN_1000355b(param_2,param_3,param_6);
    param_2 = (ulonglong *)((int)param_2 + param_4);
    param_3 = (ulonglong *)((int)param_3 + param_5);
  }
  return 0;
}


