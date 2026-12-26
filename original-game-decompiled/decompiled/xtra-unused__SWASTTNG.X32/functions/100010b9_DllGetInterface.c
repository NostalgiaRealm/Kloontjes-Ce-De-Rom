
/* ==== DllGetInterface @ 100010b9 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 100010b9-100010bd
 * thunk to: FUN_10001590
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  code *pcStack_4;
  
                    /* 0x10b9  5  DllGetInterface */
  uStack_8 = param_3;
  pcStack_4 = (code *)0x0;
  FUN_10001340(param_2,(undefined *)0x0,thunk_FUN_10001550,&uStack_8);
  if (pcStack_4 != (code *)0x0) {
    uVar1 = (*pcStack_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}


