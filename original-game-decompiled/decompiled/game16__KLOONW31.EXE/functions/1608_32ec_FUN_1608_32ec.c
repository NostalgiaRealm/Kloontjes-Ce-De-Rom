
/* ==== FUN_1608_32ec @ 1608:32ec ==== 
 * signature: undefined2 __stdcall16far FUN_1608_32ec(uint param_1, char * param_2, long * param_3, uint param_4)
 * body: 1608:32ec-1608:3330;1608:3332-1608:3356;1608:3358-1608:3372;1608:3374-1608:33b4
 */

uint __stdcall16far FUN_1608_32ec(uint param_1,char *param_2,long *param_3,uint param_4)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  undefined2 in_DX;
  undefined2 extraout_DX;
  byte *pbVar4;
  char *pcVar5;
  undefined2 uVar6;
  
  if (*param_3 != 0x50415448) {
    FUN_1608_3b32(0x20104,(byte *)0x0,param_3,param_4);
    in_DX = extraout_DX;
  }
  pcVar5 = (char *)param_2;
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  if ((int)param_3[2] < 2) {
    uVar1 = FUN_1170_05a2((undefined2 *)pcVar5,uVar6,(byte *)0xc94,(uint *)&UINT_1628_1628);
    return uVar1 & 0xff00;
  }
  pbVar2 = (byte *)FUN_1180_0cf0(param_3,param_4);
  if (*pbVar2 == 0xff) {
    uVar1 = 0xffff;
    pbVar4 = pbVar2;
    do {
      pbVar4 = pbVar4 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar4 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*pbVar2;
  }
  if ((int)param_1 < (int)uVar1) {
    FUN_1120_0a98((long)(int)(param_1 + 1),(undefined2 *)param_2,
                  (undefined2 *)CONCAT22(in_DX,pbVar2));
    pcVar5[param_1 + 1] = '\0';
    iVar3 = (param_1 - 0xff & -(uint)(param_1 < 0xff)) + 0xff;
    *param_2 = (char)iVar3;
  }
  else {
    iVar3 = FUN_1170_05a2((undefined2 *)pcVar5,uVar6,pbVar2,in_DX);
  }
  return CONCAT11((char)((uint)iVar3 >> 8),1);
}


