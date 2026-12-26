
/* ==== FUN_10019dfa @ 10019dfa ==== 
 * signature: int * __fastcall FUN_10019dfa(int param_1)
 * body: 10019dfa-10019e0a
 */

int * __fastcall FUN_10019dfa(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_10014f80(param_1);
  if (piVar1 == (int *)0x0) {
    piVar1 = *(int **)(param_1 + 0x5c);
  }
  return piVar1;
}


