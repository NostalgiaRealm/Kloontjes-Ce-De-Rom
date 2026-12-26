
/* ==== FUN_100130ae @ 100130ae ==== 
 * signature: byte * __cdecl FUN_100130ae(byte * param_1, byte * param_2, int param_3)
 * body: 100130ae-1001314b
 */

byte * __cdecl FUN_100130ae(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_1001ce24 == 0) {
    param_1 = (byte *)FUN_100117f0((char *)param_1,(char *)param_2,param_3);
  }
  else {
    FUN_10012d81(0x19);
    pbVar4 = param_1;
    do {
      while( true ) {
        pbVar3 = pbVar4;
        iVar2 = param_3;
        pbVar4 = pbVar3;
        if (param_3 == 0) goto joined_r0x1001311c;
        iVar2 = param_3 + -1;
        bVar1 = *param_2;
        if ((*(byte *)((int)&DAT_1001cd20 + bVar1 + 1) & 4) == 0) break;
        *pbVar3 = bVar1;
        pbVar4 = pbVar3 + 1;
        if (iVar2 == 0) {
          *pbVar3 = 0;
          goto joined_r0x1001311c;
        }
        iVar2 = param_3 + -2;
        bVar1 = param_2[1];
        param_2 = param_2 + 2;
        *pbVar4 = bVar1;
        param_3 = iVar2;
        pbVar4 = pbVar3 + 2;
        if (bVar1 == 0) {
          *pbVar3 = 0;
          goto joined_r0x1001311c;
        }
      }
      *pbVar3 = bVar1;
      pbVar4 = pbVar3 + 1;
      param_2 = param_2 + 1;
      param_3 = iVar2;
    } while (bVar1 != 0);
joined_r0x1001311c:
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pbVar4 = 0;
      pbVar4 = pbVar4 + 1;
    }
    FUN_10012de9(0x19);
  }
  return param_1;
}


