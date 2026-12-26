
/* ==== FUN_0050ae20 @ 0050ae20 ==== 
 * signature: undefined4 __stdcall FUN_0050ae20(int param_1, byte * param_2)
 * body: 0050ae20-0050ae6b
 */

undefined4 FUN_0050ae20(int param_1,byte *param_2)

{
  byte *pbVar1;
  uint *puVar2;
  
  pbVar1 = FUN_00509730(*(int **)(param_1 + 0xc),param_2);
  if (pbVar1 == (byte *)0x0) {
    return 0x80040002;
  }
  puVar2 = FUN_0050a720(param_1,(uint)pbVar1,(int *)0x0);
  if (puVar2 == (uint *)0x0) {
    return 0x8004002a;
  }
  FUN_0050aaf0(param_1,puVar2);
  return 0;
}


