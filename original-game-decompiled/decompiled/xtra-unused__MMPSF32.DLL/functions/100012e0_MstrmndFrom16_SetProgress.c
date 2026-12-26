
/* ==== MstrmndFrom16_SetProgress @ 100012e0 ==== 
 * signature: undefined __stdcall MstrmndFrom16_SetProgress(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 100012e0-100012fa
 */

void MstrmndFrom16_SetProgress(int *param_1,undefined4 param_2,undefined4 param_3)

{
                    /* 0x12e0  4  MstrmndFrom16_SetProgress */
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x18))(param_1,param_2,param_3);
  }
  return;
}


