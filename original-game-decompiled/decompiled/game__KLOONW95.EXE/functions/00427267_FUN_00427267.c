
/* ==== FUN_00427267 @ 00427267 ==== 
 * signature: byte __stdcall FUN_00427267(int param_1, int param_2)
 * body: 00427267-0042729a
 */

byte FUN_00427267(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  
  bVar2 = 0;
  FUN_00425ad5(param_1);
  iVar1 = FUN_004259cb(param_1,param_2);
  if (*(int *)(iVar1 + 8) != -1) {
    bVar2 = (*(byte *)(iVar1 + 0xc) & 0x40) >> 6;
  }
  FUN_00425afb(param_1);
  return bVar2;
}


