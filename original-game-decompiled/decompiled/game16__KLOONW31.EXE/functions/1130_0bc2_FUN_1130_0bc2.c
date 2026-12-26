
/* ==== FUN_1130_0bc2 @ 1130:0bc2 ==== 
 * signature: undefined __stdcall16far FUN_1130_0bc2(undefined4 * param_1, int param_2)
 * body: 1130:0bc2-1130:0c14
 */

void __stdcall16far FUN_1130_0bc2(undefined4 *param_1,int param_2)

{
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    if (1 < (*(byte *)((int)param_1 + 6) & 0x3f)) {
      *(int *)((int)param_1 + 6) = *(int *)((int)param_1 + 6) + -1;
    }
    if ((*(uint *)((int)param_1 + 6) & 0x103f) == 1) {
      GLOBALUNLOCK();
      *param_1 = 0xffff;
    }
  }
  return;
}


