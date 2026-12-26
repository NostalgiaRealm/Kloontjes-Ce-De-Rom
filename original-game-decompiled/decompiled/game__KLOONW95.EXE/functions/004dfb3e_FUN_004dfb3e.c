
/* ==== FUN_004dfb3e @ 004dfb3e ==== 
 * signature: undefined __stdcall FUN_004dfb3e(byte * param_1, byte * param_2)
 * body: 004dfb3e-004dfb5e
 */

void FUN_004dfb3e(byte *param_1,byte *param_2)

{
  byte bVar1;
  
  bVar1 = *param_1;
  *param_2 = bVar1;
  FID_conflict__memcpy(param_2 + 1,param_1 + 1,(uint)bVar1);
  return;
}


