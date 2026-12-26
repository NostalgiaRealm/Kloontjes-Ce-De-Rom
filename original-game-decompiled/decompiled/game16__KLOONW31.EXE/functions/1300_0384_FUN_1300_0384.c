
/* ==== FUN_1300_0384 @ 1300:0384 ==== 
 * signature: undefined __stdcall16far FUN_1300_0384(int param_1, int param_2, int param_3, undefined2 param_4)
 * body: 1300:0384-1300:041a
 */

void __stdcall16far FUN_1300_0384(int param_1,int param_2,int param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  
  if (param_2 == -1) {
    param_2 = *(int *)(param_3 + 0xa8);
  }
  uVar1 = unaff_CS;
  if ((*(int *)(param_3 + 0xa6) != 0) && (*(int *)(param_3 + 0xa6) != param_2)) {
    uVar1 = 0x1778;
    SENDDLGITEMMESSAGE(unaff_CS,1,0,0,0x404,*(undefined2 *)(param_3 + 0xa6));
    *(undefined2 *)(param_3 + 0xa6) = 0;
  }
  if ((param_2 != 0) && (*(int *)(param_3 + 0xa6) != param_2)) {
    SENDDLGITEMMESSAGE(uVar1,1,0,1,0x404,param_2);
    *(int *)(param_3 + 0xa6) = param_2;
  }
  if (param_1 != 0) {
    *(int *)(param_3 + 0xa8) = param_2;
  }
  return;
}


