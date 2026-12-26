
/* ==== FUN_10011814 @ 10011814 ==== 
 * signature: int __cdecl FUN_10011814(byte * param_1, byte * param_2)
 * body: 10011814-10011855
 */

int __cdecl FUN_10011814(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  
  bVar4 = 0xff;
  do {
    do {
      cVar5 = '\0';
      if (bVar4 == 0) goto LAB_10011850;
      pbVar1 = param_2 + 1;
      bVar4 = *param_2;
      bVar3 = *param_1;
      param_1 = param_1 + 1;
      param_2 = pbVar1;
    } while (bVar3 == bVar4);
    bVar2 = bVar4 + 0xbf + (-((byte)(bVar4 + 0xbf) < 0x1a) & 0x20U) + 0x41;
    bVar3 = bVar3 + 0xbf;
    bVar4 = bVar3 + (-(bVar3 < 0x1a) & 0x20U) + 0x41;
  } while (bVar4 == bVar2);
  cVar5 = (bVar4 < bVar2) * -2 + '\x01';
LAB_10011850:
  return (int)cVar5;
}


