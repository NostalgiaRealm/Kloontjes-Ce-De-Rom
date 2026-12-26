
/* ==== FUN_1418_04be @ 1418:04be ==== 
 * signature: undefined __stdcall16far FUN_1418_04be(int param_1, undefined2 * param_2)
 * body: 1418:04be-1418:04f8;1418:04fa-1418:050d
 */

void __stdcall16far FUN_1418_04be(int param_1,undefined2 *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_1078_04ea();
  if (uVar1 != 0) {
    if (param_1 == 2) {
      *(undefined1 *)param_2 = 0;
      *(undefined1 *)((int)(undefined2 *)param_2 + 1) = 0xff;
      return;
    }
    FUN_1120_0bea((long)param_1,param_2);
  }
  return;
}


