
/* ==== FUN_004d108a @ 004d108a ==== 
 * signature: undefined __stdcall FUN_004d108a(int * param_1, int param_2, ushort param_3)
 * body: 004d108a-004d10dc
 */

void FUN_004d108a(int *param_1,int param_2,ushort param_3)

{
  ushort uVar1;
  uint uVar2;
  
  if (((*param_1 != 0) && (DAT_00536734 != 1)) && (DAT_00536734 != 4)) {
    uVar2 = 1;
    *param_1 = 0;
    if (1 < param_3) {
      do {
        if (((char *)(uVar2 + param_2))[-1] != *(char *)(uVar2 + param_2)) {
          *param_1 = 1;
          return;
        }
        uVar1 = (short)uVar2 + 1;
        uVar2 = (uint)uVar1;
      } while (uVar1 < param_3);
    }
  }
  return;
}


