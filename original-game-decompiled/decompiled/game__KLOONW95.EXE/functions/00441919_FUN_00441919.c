
/* ==== FUN_00441919 @ 00441919 ==== 
 * signature: byte __stdcall FUN_00441919(int param_1, int param_2)
 * body: 00441919-0044194f
 */

byte FUN_00441919(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  
  if (param_2 == 1) {
    bVar1 = 1;
  }
  else if (param_2 == 2) {
    uVar2 = FUN_0040edec(*(short *)(param_1 + 0x2a));
    bVar1 = ((char)uVar2 == '\0') - 1U & 2;
  }
  else {
    bVar1 = 0;
  }
  return bVar1;
}


