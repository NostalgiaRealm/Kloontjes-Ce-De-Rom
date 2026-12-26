
/* ==== FUN_004fc93b @ 004fc93b ==== 
 * signature: undefined __stdcall FUN_004fc93b(int param_1, int param_2, int param_3)
 * body: 004fc93b-004fc97c
 */

void FUN_004fc93b(int param_1,int param_2,int param_3)

{
  if (param_2 != param_1) {
    if (param_1 != 0) {
      FUN_00457944(param_1,0);
      FUN_004fe2e3(param_1,0);
    }
    if (param_2 != 0) {
      FUN_00457944(param_2,1);
      if (param_3 != 0) {
        FUN_004fe2e3(param_2,1);
      }
    }
  }
  return;
}


