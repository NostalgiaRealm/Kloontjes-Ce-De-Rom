
/* ==== FUN_1000138f @ 1000138f ==== 
 * signature: undefined __stdcall FUN_1000138f(byte * param_1, int param_2)
 * body: 1000138f-100013b2
 */

void FUN_1000138f(byte *param_1,int param_2)

{
  undefined2 uVar1;
  byte *pbVar2;
  
  pbVar2 = param_1;
  if (0 < param_2) {
    do {
      uVar1 = *(undefined2 *)pbVar2;
      pbVar2 = pbVar2 + 2;
      *param_1 = (byte)((ushort)uVar1 >> 8) ^ 0x80;
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


