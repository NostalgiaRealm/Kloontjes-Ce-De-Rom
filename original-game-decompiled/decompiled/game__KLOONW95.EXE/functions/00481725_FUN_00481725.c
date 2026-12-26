
/* ==== FUN_00481725 @ 00481725 ==== 
 * signature: undefined __stdcall FUN_00481725(undefined4 param_1, short param_2, short param_3, byte * param_4, short param_5, byte * param_6)
 * body: 00481725-0048178f
 */

void FUN_00481725(undefined4 param_1,short param_2,short param_3,byte *param_4,short param_5,
                 byte *param_6)

{
  byte local_214 [264];
  byte local_10c [264];
  
  FUN_004902d0(param_3);
  FUN_00503ab3(local_214,0x108,7);
  FUN_004b8b27(local_214,param_5 + 1,param_4,0x104);
  FUN_00503ab3(local_10c,param_2,param_3);
  FUN_004f3cfc(param_1,local_10c,param_4,param_6);
  return;
}


