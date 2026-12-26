
/* ==== FUN_1198_0544 @ 1198:0544 ==== 
 * signature: undefined __stdcall16far FUN_1198_0544(undefined4 param_1)
 * body: 1198:0544-1198:0559
 */

void __stdcall16far FUN_1198_0544(undefined4 param_1)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)((int)param_1 + 0x4b);
  *pbVar1 = *pbVar1 | *(byte *)0x7976;
  return;
}


