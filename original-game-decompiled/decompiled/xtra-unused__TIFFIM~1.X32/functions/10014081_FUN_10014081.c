
/* ==== FUN_10014081 @ 10014081 ==== 
 * signature: undefined4 __cdecl FUN_10014081(undefined4 param_1, int param_2)
 * body: 10014081-1001410f
 */

undefined4 __cdecl FUN_10014081(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_2 + 0x184);
  FUN_1000be50(param_2,0x1002da18,1);
  puVar1[7] = *(undefined4 *)(param_2 + 0x1d8);
  *(code **)(param_2 + 0x1d8) = FUN_10013fc0;
  puVar1[8] = *(undefined4 *)(param_2 + 0x1d4);
  *(code **)(param_2 + 0x1d4) = FUN_10013f80;
  puVar1[9] = *(undefined4 *)(param_2 + 0x1dc);
  *(code **)(param_2 + 0x1dc) = FUN_10014000;
  puVar1[10] = *(undefined4 *)(param_2 + 0x144);
  *(code **)(param_2 + 0x144) = FUN_10013860;
  puVar1[0xb] = *(undefined4 *)(param_2 + 0x14c);
  *(code **)(param_2 + 0x14c) = FUN_10013920;
  *puVar1 = 1;
  puVar1[3] = 0;
  return 1;
}


