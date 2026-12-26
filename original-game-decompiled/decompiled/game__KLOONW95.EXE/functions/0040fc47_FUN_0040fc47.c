
/* ==== FUN_0040fc47 @ 0040fc47 ==== 
 * signature: undefined __stdcall FUN_0040fc47(uint * param_1, char param_2, byte param_3, int param_4)
 * body: 0040fc47-0040fc80
 */

void FUN_0040fc47(uint *param_1,char param_2,byte param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = param_2 + ('\x01' - param_3);
  uVar2 = (1 << (param_3 & 0x1f)) + -1 << (bVar1 & 0x1f);
  *param_1 = param_4 << (bVar1 & 0x1f) & uVar2 | ~uVar2 & *param_1;
  return;
}


