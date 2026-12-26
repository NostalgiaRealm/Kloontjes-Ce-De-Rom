
/* ==== DllGetInterface @ 10001578 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001578-1000157c
 * thunk to: FUN_1000c530
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  code *pcStack_4;
  
                    /* 0x1578  5  DllGetInterface */
  uStack_8 = param_3;
  pcStack_4 = (code *)0x0;
  FUN_1000beb0(param_2,(undefined *)0x0,thunk_FUN_1000c4f0,&uStack_8);
  if (pcStack_4 != (code *)0x0) {
    uVar1 = (*pcStack_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}


