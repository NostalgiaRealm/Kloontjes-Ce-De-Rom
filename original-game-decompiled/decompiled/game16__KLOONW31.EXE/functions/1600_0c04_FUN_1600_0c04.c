
/* ==== FUN_1600_0c04 @ 1600:0c04 ==== 
 * signature: undefined __stdcall16far FUN_1600_0c04(long param_1, undefined4 param_2)
 * body: 1600:0c04-1600:0c1e;1600:0c20-1600:0c64
 */

void __stdcall16far FUN_1600_0c04(long param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    *(undefined1 *)((int)param_2 + 0x5f30) = 0;
    return;
  }
  *(undefined1 *)((int)param_2 + 0x5f30) = 1;
  *(undefined4 *)((int)param_2 + 0x510e) = DAT_1620_7850;
  *(undefined4 *)((int)param_2 + 0x5112) = DAT_1620_7854;
  *(undefined4 *)(int *)((int)param_2 + 0x5116) = DAT_1620_7850;
  *(undefined4 *)((int)param_2 + 0x511a) = DAT_1620_7854;
  FUN_1018_00f6((int)param_1,(int)((ulong)param_1 >> 0x10),
                (int *)CONCAT22(param_2._2_2_,(int *)((int)param_2 + 0x5116)));
  return;
}


