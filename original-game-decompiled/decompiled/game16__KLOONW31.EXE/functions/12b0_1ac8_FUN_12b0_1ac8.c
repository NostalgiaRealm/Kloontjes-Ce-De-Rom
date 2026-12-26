
/* ==== FUN_12b0_1ac8 @ 12b0:1ac8 ==== 
 * signature: undefined __stdcall16far FUN_12b0_1ac8(byte * param_1)
 * body: 12b0:1ac8-12b0:1af3
 */

void __stdcall16far FUN_12b0_1ac8(byte *param_1)

{
  undefined2 unaff_SS;
  byte local_12 [16];
  
  FUN_11c8_013c(local_12,unaff_SS,(byte *)param_1,(int)((ulong)param_1 >> 0x10));
  CREATEBITMAP((undefined2 *)&DAT_1628_11c8,local_12,unaff_SS,0x10001);
  return;
}


