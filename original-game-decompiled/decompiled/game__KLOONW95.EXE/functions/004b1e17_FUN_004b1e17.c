
/* ==== FUN_004b1e17 @ 004b1e17 ==== 
 * signature: undefined __stdcall FUN_004b1e17(int param_1, byte param_2)
 * body: 004b1e17-004b1e44
 */

void FUN_004b1e17(int param_1,byte param_2)

{
  if (param_1 != 0) {
    if ((param_2 & 2) != 0) {
      FUN_004b1f76(param_1);
    }
    FUN_004b1f62(param_1,0,0x45,(uint *)0x0);
    FUN_004a46d4();
  }
  return;
}


