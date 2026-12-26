
/* ==== FUN_1130_057c @ 1130:057c ==== 
 * signature: undefined __stdcall16far FUN_1130_057c(undefined2 * param_1, int param_2)
 * body: 1130:057c-1130:05c3
 */

void __stdcall16far FUN_1130_057c(undefined2 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != 0 || param_1 != (undefined2 *)0x0) {
    if ((param_1[3] & 0x103f) == 1) {
      uVar1 = GLOBALLOCK();
      *param_1 = (int)uVar1;
      param_1[1] = (int)((ulong)uVar1 >> 0x10);
    }
    param_1[3] = param_1[3] + 1;
  }
  return;
}


