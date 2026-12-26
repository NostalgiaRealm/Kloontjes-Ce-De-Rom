
/* ==== FUN_1610_5094 @ 1610:5094 ==== 
 * signature: undefined __stdcall16far FUN_1610_5094(int param_1, undefined2 param_2)
 * body: 1610:5094-1610:5125
 */

void __stdcall16far FUN_1610_5094(int param_1,undefined2 param_2)

{
  *(int *)(param_1 + 0x86e) = param_1;
  *(undefined2 *)(param_1 + 0x870) = param_2;
  *(undefined2 *)(param_1 + 0x872) = 0x17f6;
  *(undefined2 *)(param_1 + 0x874) = (uint *)&UINT_1628_1620;
  *(undefined4 *)(param_1 + 0x876) = 0x11e0101;
  *(undefined2 *)(param_1 + 0x87a) = 0xf;
  *(int *)(param_1 + 0x87c) = param_1 + 0x480;
  *(undefined2 *)(param_1 + 0x87e) = param_2;
  *(undefined2 *)(param_1 + 0x880) = 0x1830;
  *(undefined2 *)(param_1 + 0x882) = (uint *)&UINT_1628_1620;
  *(undefined4 *)(param_1 + 0x884) = 0x1e0000;
  *(undefined2 *)(param_1 + 0x888) = 0xf;
  *(undefined4 *)(param_1 + 0x88a) = 0;
  *(undefined2 *)(param_1 + 0x88e) = 0x186c;
  *(undefined2 *)(param_1 + 0x890) = (uint *)&UINT_1628_1620;
  *(undefined2 *)(param_1 + 0x892) = 0;
  *(undefined4 *)(param_1 + 0x894) = 0x70013;
  DAT_1628_10ca._0_2_ = param_1;
  DAT_1628_10ca._2_2_ = param_2;
  return;
}


