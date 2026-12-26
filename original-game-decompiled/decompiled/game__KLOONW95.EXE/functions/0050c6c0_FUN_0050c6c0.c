
/* ==== FUN_0050c6c0 @ 0050c6c0 ==== 
 * signature: undefined4 __fastcall FUN_0050c6c0(int param_1, int param_2, short param_3)
 * body: 0050c6c0-0050c6ee
 */

undefined4 __fastcall FUN_0050c6c0(int param_1,int param_2,short param_3)

{
  undefined4 *puVar1;
  
  *(int *)(param_2 + 0x14) = param_2 + 0x1c;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(code **)(param_2 + 8) = FUN_0050c880;
  puVar1 = FUN_0050c6f0(param_2,(ushort)*(undefined4 *)(param_1 + 0x24),param_3);
  return CONCAT22((short)((uint)puVar1 >> 0x10),1);
}


