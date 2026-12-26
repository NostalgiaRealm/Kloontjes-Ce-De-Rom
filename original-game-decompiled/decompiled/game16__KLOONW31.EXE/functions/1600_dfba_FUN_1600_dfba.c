
/* ==== FUN_1600_dfba @ 1600:dfba ==== 
 * signature: undefined4 * __stdcall16far FUN_1600_dfba(undefined4 * param_1)
 * body: 1600:dfba-1600:dff2
 */

undefined4 * __stdcall16far FUN_1600_dfba(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  FUN_14b8_032a((long *)&DAT_1628_26d0);
  puVar1 = (undefined4 *)FUN_14b8_0218(*(int *)((int)*(undefined4 *)*param_1 + 8) + 1);
  DAT_1628_26d2 = (undefined2)((ulong)puVar1 >> 0x10);
  DAT_1628_26d0 = (undefined4 *)puVar1;
  FUN_14b8_033c(DAT_1628_26d0,DAT_1628_26d2);
  return (undefined4 *)CONCAT22(DAT_1628_26d2,DAT_1628_26d0);
}


