
/* ==== FUN_10013ec8 @ 10013ec8 ==== 
 * signature: byte * __cdecl FUN_10013ec8(byte * param_1, byte * param_2, int param_3)
 * body: 10013ec8-10013f8f
 */

byte * __cdecl FUN_10013ec8(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (param_3 != 0) {
    if (DAT_100352ac == 0) {
      param_1 = (byte *)FUN_10016e5c((char *)param_1,(char *)param_2,param_3);
    }
    else {
      FUN_10016167(0x19);
      pbVar3 = param_1;
      do {
        pbVar4 = pbVar3;
        pbVar3 = pbVar4 + 1;
      } while (*pbVar4 != 0);
      iVar2 = FUN_10016df4(param_1,pbVar4);
      if (iVar2 != 0) {
        pbVar4 = pbVar4 + -1;
      }
      do {
        while( true ) {
          pbVar3 = pbVar4;
          pbVar4 = pbVar3;
          if (param_3 == 0) goto LAB_10013f56;
          bVar1 = *param_2;
          if ((*(byte *)((int)&DAT_100351a8 + bVar1 + 1) & 4) == 0) break;
          *pbVar3 = bVar1;
          bVar1 = param_2[1];
          param_2 = param_2 + 2;
          pbVar4 = pbVar3 + 2;
          pbVar3[1] = bVar1;
          param_3 = param_3 + -1;
          if (bVar1 == 0) {
            *pbVar3 = 0;
            goto LAB_10013f56;
          }
        }
        *pbVar3 = bVar1;
        pbVar4 = pbVar3 + 1;
        param_2 = param_2 + 1;
        param_3 = param_3 + -1;
      } while (bVar1 != 0);
LAB_10013f56:
      iVar2 = FUN_10016d92(param_1,(int)(pbVar4 + (-1 - (int)param_1)));
      if (iVar2 == 1) {
        pbVar4[-1] = 0;
      }
      else {
        *pbVar4 = 0;
      }
      FUN_100161cf(0x19);
    }
  }
  return param_1;
}


