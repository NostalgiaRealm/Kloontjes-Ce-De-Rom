
/* ==== FUN_004d36e3 @ 004d36e3 ==== 
 * signature: undefined __stdcall FUN_004d36e3(undefined4 param_1, undefined2 * param_2, undefined2 param_3, short param_4, ushort param_5, short param_6, ushort param_7, ushort param_8, int param_9)
 * body: 004d36e3-004d377c
 */

void FUN_004d36e3(undefined4 param_1,undefined2 *param_2,undefined2 param_3,short param_4,
                 ushort param_5,short param_6,ushort param_7,ushort param_8,int param_9)

{
  uint *puVar1;
  
  DAT_0053552c = param_1;
  DAT_00535548 = param_5 << 4;
  DAT_00535530 = param_6;
  DAT_00535544 = param_2;
  DAT_00535538 = param_3;
  DAT_00535528 = param_4;
  puVar1 = FUN_004a7c33(8000);
  if (puVar1 != (uint *)0x0) {
    DAT_00535540 = *puVar1;
    DAT_00535534 = 0;
    DAT_0053553c = 0;
    if (param_9 != 0) {
      FUN_004d3166(param_2,param_4,param_5,param_6);
    }
    FUN_004d32b3(param_7,param_8);
    if (puVar1 != (uint *)0x0) {
      FUN_004a7e3a(puVar1);
    }
  }
  return;
}


