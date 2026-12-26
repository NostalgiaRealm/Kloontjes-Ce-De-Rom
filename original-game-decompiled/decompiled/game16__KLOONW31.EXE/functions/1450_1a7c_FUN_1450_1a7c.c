
/* ==== FUN_1450_1a7c @ 1450:1a7c ==== 
 * signature: undefined __stdcall16far FUN_1450_1a7c(long param_1, byte * param_2, int param_3)
 * body: 1450:1a7c-1450:1aa7
 */

void __stdcall16far FUN_1450_1a7c(long param_1,byte *param_2,int param_3)

{
  undefined2 unaff_SS;
  byte local_108 [262];
  
  FUN_12a0_06ec(local_108,unaff_SS,param_3);
  FUN_1450_14c2(param_1,(byte *)param_2,(int)((ulong)param_2 >> 0x10),local_108,unaff_SS);
  return;
}


