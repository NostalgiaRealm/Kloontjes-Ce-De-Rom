
/* ==== thunk_FUN_1001baf0 @ 10001479 ==== 
 * signature: undefined __stdcall thunk_FUN_1001baf0(int param_1, float * param_2, float * param_3, int param_4, int param_5, undefined4 * param_6, undefined2 * param_7, undefined2 * param_8, undefined2 * param_9)
 * body: 10001479-1000147d
 * thunk to: FUN_1001baf0
 */

void thunk_FUN_1001baf0(int param_1,float *param_2,float *param_3,int param_4,int param_5,
                       undefined4 *param_6,undefined2 *param_7,undefined2 *param_8,
                       undefined2 *param_9)

{
  undefined2 uVar1;
  short sVar2;
  
  if (param_1 == 2) {
    sVar2 = *DAT_100754d8 * 3;
  }
  else {
    sVar2 = *DAT_100754d4;
  }
  while (sVar2 = sVar2 + -1, -1 < sVar2) {
    if (*param_3 <= *param_2) {
      *param_6 = *(undefined4 *)(param_4 + 0x10);
      uVar1 = *param_7;
    }
    else {
      *param_6 = *(undefined4 *)(param_5 + 0x10);
      uVar1 = *param_8;
    }
    *param_9 = uVar1;
    param_4 = param_4 + 0x1c;
    param_8 = param_8 + 1;
    param_5 = param_5 + 0x1c;
    param_6 = param_6 + 1;
    param_7 = param_7 + 1;
    param_9 = param_9 + 1;
    param_2 = param_2 + 1;
    param_3 = param_3 + 1;
  }
  return;
}


