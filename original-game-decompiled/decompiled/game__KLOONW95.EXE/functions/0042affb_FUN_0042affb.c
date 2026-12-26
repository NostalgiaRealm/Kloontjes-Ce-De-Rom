
/* ==== FUN_0042affb @ 0042affb ==== 
 * signature: undefined __stdcall FUN_0042affb(int * param_1, undefined4 param_2)
 * body: 0042affb-0042b058
 */

void FUN_0042affb(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined *local_8;
  
  pcVar1 = *(code **)(*param_1 + 0x18);
  if (pcVar1 != (code *)0x0) {
    FUN_004dc5bc(&local_8);
    FUN_004debdf(*(undefined **)(*param_1 + 4));
    if ((pcVar1 != (code *)0x2) && (pcVar1 != (code *)0x1)) {
      (*pcVar1)(*(undefined1 *)(*param_1 + 0x123),param_1,0,param_2);
    }
    FUN_004feb96((short *)(*param_1 + 8));
    FUN_004debdf(local_8);
  }
  return;
}


