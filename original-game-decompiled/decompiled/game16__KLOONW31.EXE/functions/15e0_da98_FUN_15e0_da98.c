
/* ==== FUN_15e0_da98 @ 15e0:da98 ==== 
 * signature: undefined __stdcall16far FUN_15e0_da98(char * param_1, char param_2, char param_3, int param_4, long param_5)
 * body: 15e0:da98-15e0:dc06
 */

void __stdcall16far FUN_15e0_da98(char *param_1,char param_2,char param_3,int param_4,long param_5)

{
  int iVar1;
  long lVar2;
  undefined2 in_DX;
  char *pcVar3;
  uint uVar4;
  undefined2 uVar5;
  bool bVar6;
  char *pcVar7;
  long local_12;
  int local_a;
  
  if (param_3 != '\0') {
    iVar1 = FUN_15e0_d9dc(param_4,param_5);
    param_5 = CONCAT22(in_DX,iVar1);
  }
  if (param_4 < 1) {
    param_4 = 1;
  }
  bVar6 = param_5 < 0;
  if (bVar6) {
    param_5 = CONCAT22(-(param_5._2_2_ + (uint)((int)param_5 != 0)),-(int)param_5);
  }
  local_12 = (long)param_4;
  iVar1 = (int)(param_5 % (long)param_4);
  if (param_2 != '\0') {
    iVar1 = (int)((((long)iVar1 * 1000) / local_12 + 5) / 10);
  }
  lVar2 = (param_5 / local_12) / 0x3c;
  local_a = (int)(lVar2 / 0x3c);
  if (99 < local_a) {
    local_a = 99;
  }
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar3 = (char *)param_1;
  pcVar3[1] = (-!bVar6 & 0xf3U) + 0x2d;
  pcVar7 = FUN_15e0_d96c(0x3a,local_a,pcVar3 + 2,uVar5);
  pcVar7 = FUN_15e0_d96c(0x3a,(int)(lVar2 % 0x3c),(char *)pcVar7,(int)((ulong)pcVar7 >> 0x10));
  pcVar7 = FUN_15e0_d96c(0x2e,(int)((param_5 / local_12) % 0x3c),(char *)pcVar7,
                         (int)((ulong)pcVar7 >> 0x10));
  pcVar7 = FUN_15e0_d96c(0,iVar1,(char *)pcVar7,(int)((ulong)pcVar7 >> 0x10));
  *pcVar7 = (-(param_3 == '\0') & 0xbcU) + 100;
  uVar4 = (int)(char *)pcVar7 - (int)pcVar3;
  pcVar3[uVar4 + 1] = '\0';
  *param_1 = ((char)uVar4 + 1U & -(uVar4 < 0xff)) - 1;
  return;
}


