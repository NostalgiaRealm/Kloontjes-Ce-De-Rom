
/* ==== MstrmndCbk32SetProgress @ 100068fc ==== 
 * signature: undefined __stdcall MstrmndCbk32SetProgress(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 100068fc-1000692f
 */

void MstrmndCbk32SetProgress(int *param_1,undefined4 param_2,undefined4 param_3)

{
                    /* 0x68fc  6  MstrmndCbk32SetProgress */
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x18))(param_1,param_2,param_3);
  }
  return;
}


