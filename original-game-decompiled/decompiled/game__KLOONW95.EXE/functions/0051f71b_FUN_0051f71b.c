
/* ==== FUN_0051f71b @ 0051f71b ==== 
 * signature: undefined __stdcall FUN_0051f71b(int param_1, int * param_2)
 * body: 0051f71b-0051f745
 */

void FUN_0051f71b(int param_1,int *param_2)

{
  if ((param_2 != (int *)0x0) && (*param_2 != 0)) {
    FUN_0051f7b4((undefined1 *)param_2,0x38);
    if (*(short *)(param_1 + 4) != 0) {
      *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + -1;
    }
  }
  return;
}


