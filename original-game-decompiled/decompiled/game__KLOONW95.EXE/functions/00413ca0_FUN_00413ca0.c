
/* ==== FUN_00413ca0 @ 00413ca0 ==== 
 * signature: byte __stdcall FUN_00413ca0(int param_1, int param_2)
 * body: 00413ca0-00413cd7
 */

byte FUN_00413ca0(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = FUN_0040fc23(*(uint *)(param_1 + 0x20),'\x0f',2);
  if (uVar2 == 0) {
    bVar1 = FUN_004424db(param_1);
  }
  else if (uVar2 == 1) {
    bVar1 = FUN_00441919(param_1,param_2);
  }
  else {
    bVar1 = 0;
  }
  return bVar1;
}


