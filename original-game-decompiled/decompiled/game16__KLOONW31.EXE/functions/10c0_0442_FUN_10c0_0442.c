
/* ==== FUN_10c0_0442 @ 10c0:0442 ==== 
 * signature: undefined __stdcall16far FUN_10c0_0442(undefined2 param_1, undefined4 * param_2, int param_3)
 * body: 10c0:0442-10c0:0493
 */

void __stdcall16far FUN_10c0_0442(undefined2 param_1,undefined4 *param_2,int param_3)

{
  if ((param_3 != 0 || param_2 != (undefined4 *)0x0) && (param_2[1] != 0)) {
    *(long *)((int)param_2 + 0x146) = *(long *)((int)param_2 + 0x146) + 1;
    if (*(long *)((int)param_2 + 0x146) == 1) {
      FUN_1010_03d6((int *)0x0,0,(undefined2 *)param_2[1]);
    }
    *param_2 = CONCAT22((int)((ulong)*(undefined4 *)param_2[1] >> 0x10),
                        (int)*(undefined4 *)param_2[1] + 0x40);
  }
  return;
}


