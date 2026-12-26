
/* ==== FUN_004603b7 @ 004603b7 ==== 
 * signature: undefined __stdcall FUN_004603b7(undefined4 * param_1, short * param_2, char param_3, int param_4)
 * body: 004603b7-00460430
 */

void FUN_004603b7(undefined4 *param_1,short *param_2,char param_3,int param_4)

{
  FUN_0045faea(param_1,param_2,param_3);
  if (DAT_0052e600 == 0) {
    FUN_0046034b(param_1,*param_2,*(int *)(param_2 + 5),param_4);
    if (DAT_0052e600 == 0) {
      FUN_004600a5(param_1,*param_2,*(int *)(param_2 + 5));
      if (DAT_0052e600 == 0) {
        FUN_004601c3(param_1,*param_2,*(int *)(param_2 + 5));
        if (DAT_0052e600 == 0) {
          FUN_004602e1(param_1,*param_2,*(int *)(param_2 + 5));
        }
      }
    }
  }
  return;
}


