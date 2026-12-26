
/* ==== FUN_1610_2b60 @ 1610:2b60 ==== 
 * signature: undefined __stdcall16far FUN_1610_2b60(undefined4 * param_1, int param_2, int param_3)
 * body: 1610:2b60-1610:2c1e
 */

void __stdcall16far FUN_1610_2b60(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  if (*(long *)(param_2 + 0x14) != 0) {
    *(undefined4 *)(param_2 + 0x1c) = DAT_1628_2592;
    FUN_1010_03d6((int *)(param_2 + 0x18),param_3,(undefined2 *)*(undefined4 *)(param_2 + 0x14));
    DAT_1628_2592 = *(undefined4 **)*(undefined4 *)(param_2 + 0x14);
    FUN_1168_0990(0,(undefined4 *)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
  }
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)0x465c;
  if (*(long *)(param_2 + 0x10) != 0) {
    FUN_1010_03d6((int *)(param_2 + 0x1a),param_3,(undefined2 *)*(undefined4 *)(param_2 + 0x10));
    if (*(long *)(param_2 + 0x14) != 0) {
      puVar1 = (undefined4 *)*(undefined4 *)(param_2 + 0x10);
      DAT_1620_465c._2_2_ = (undefined2)((ulong)puVar1 >> 0x10);
      DAT_1620_465c._0_2_ = (undefined4 *)puVar1;
      DAT_1620_4660 = *puVar1;
    }
    *param_1 = *(undefined4 *)*(undefined4 *)(param_2 + 0x10);
    return;
  }
  *param_1 = *(undefined4 *)0x4660;
  return;
}


