
/* ==== FUN_1568_06fc @ 1568:06fc ==== 
 * signature: undefined __stdcall16far FUN_1568_06fc(char * param_1, uint param_2, int param_3, byte * param_4)
 * body: 1568:06fc-1568:071a;1568:071c-1568:0762
 */

void __stdcall16far FUN_1568_06fc(char *param_1,uint param_2,int param_3,byte *param_4)

{
  undefined2 uVar1;
  uint uVar2;
  byte *pbVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  if (*param_4 == 0xff) {
    uVar2 = 0xffff;
    pbVar3 = (byte *)param_4;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar3 != 0);
    uVar2 = ~uVar2 - 1;
  }
  else {
    uVar2 = (uint)*param_4;
  }
  if ((int)param_2 < (int)uVar2) {
    uVar2 = param_2;
  }
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1120_0a98((long)(int)uVar2,(undefined2 *)CONCAT22(uVar1,(char *)param_1 + 1),
                (undefined2 *)CONCAT22(uVar4,(byte *)param_4 + param_3));
  ((char *)param_1)[uVar2 + 1] = '\0';
  *param_1 = ((char)uVar2 + 1U & -(uVar2 < 0xff)) - 1;
  return;
}


