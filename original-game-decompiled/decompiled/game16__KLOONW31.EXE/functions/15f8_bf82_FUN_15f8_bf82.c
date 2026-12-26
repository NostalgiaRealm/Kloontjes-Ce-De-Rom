
/* ==== FUN_15f8_bf82 @ 15f8:bf82 ==== 
 * signature: uint __stdcall16far FUN_15f8_bf82(int param_1)
 * body: 15f8:bf82-15f8:bfa9
 */

uint __stdcall16far FUN_15f8_bf82(int param_1)

{
  undefined2 unaff_SS;
  byte local_12 [16];
  
  FUN_1310_090c((undefined4 *)local_12,unaff_SS);
  return CONCAT11((char)((uint)param_1 >> 8),local_12[param_1 >> 3] >> ((byte)param_1 & 7)) & 0xff01
  ;
}


