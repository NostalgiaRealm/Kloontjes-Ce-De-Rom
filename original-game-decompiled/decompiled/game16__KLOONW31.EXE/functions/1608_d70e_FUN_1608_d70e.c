
/* ==== FUN_1608_d70e @ 1608:d70e ==== 
 * signature: undefined __stdcall16far FUN_1608_d70e(int param_1, int param_2, long param_3, int param_4)
 * body: 1608:d70e-1608:d786
 */

void __stdcall16far FUN_1608_d70e(int param_1,int param_2,long param_3,int param_4)

{
  if (0 < param_2) {
    FUN_1108_005a(0,param_4);
  }
  FUN_15d8_223e((long)param_1 * 0x101,(long)param_2 * 0x101,param_3 * 0x11,param_4 - 1);
  *(undefined1 *)(param_4 * 6 + (int)*(undefined4 *)*(undefined4 *)0x4640 + -4) = 1;
  *(int *)((int)*(undefined4 *)*(undefined4 *)0x4640 + param_4 * 6 + -2) = param_1;
  FUN_1210_0000(0);
  return;
}


