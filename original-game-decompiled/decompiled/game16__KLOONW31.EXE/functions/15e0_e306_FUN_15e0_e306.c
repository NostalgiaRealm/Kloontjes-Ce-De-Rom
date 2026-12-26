
/* ==== FUN_15e0_e306 @ 15e0:e306 ==== 
 * signature: byte * __stdcall16far FUN_15e0_e306(byte * param_1, byte * param_2)
 * body: 15e0:e306-15e0:e420;15e0:e422-15e0:e42a;15e0:e42c-15e0:e474
 */

byte * __stdcall16far FUN_15e0_e306(byte *param_1,byte *param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int in_DX;
  int extraout_DX;
  byte *pbVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  undefined2 uVar8;
  undefined1 *puVar9;
  char *local_a;
  
  local_a = (char *)CONCAT22((int)((ulong)DAT_1628_0532 >> 0x10),(char *)DAT_1628_0532 + 1);
  iVar5 = 1;
  do {
    uVar8 = (undefined2)((ulong)param_2 >> 0x10);
    pbVar4 = (byte *)param_2;
    if (*param_2 == 0xff) {
      uVar3 = 0xffff;
      pbVar7 = pbVar4;
      do {
        pbVar7 = pbVar7 + 1;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
      } while (*pbVar7 != 0);
      uVar3 = ~uVar3 - 1;
    }
    else {
      uVar3 = (uint)*param_2;
    }
    if ((int)uVar3 < iVar5) break;
    iVar1 = FUN_12e8_015c(DAT_1628_0636,pbVar4[iVar5]);
    if (iVar1 == 0) {
      pcVar2 = FUN_1008_0892(local_a,pbVar4[iVar5]);
      if (in_DX == 0 && pcVar2 == (char *)0x0) {
        in_DX = 0;
        if (pbVar4[iVar5] == 0x2e) {
          local_a = DAT_1628_0532;
        }
      }
      else {
        FUN_1568_0672(1,iVar5,param_2);
        iVar5 = iVar5 + -1;
        in_DX = extraout_DX;
      }
    }
    else {
      iVar5 = iVar5 + 1;
    }
    iVar5 = iVar5 + 1;
  } while( true );
  puVar9 = FUN_15e8_3f68(DAT_1628_0636,0x2e,pbVar4 + 1,uVar8);
  if (puVar9 != (undefined1 *)0x0) {
    puVar6 = (undefined1 *)puVar9 + (3 - (int)pbVar4);
    if (*param_2 == 0xff) {
      uVar3 = 0xffff;
      pbVar7 = pbVar4;
      do {
        pbVar7 = pbVar7 + 1;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
      } while (*pbVar7 != 0);
      uVar3 = ~uVar3 - 1;
    }
    else {
      uVar3 = (uint)*param_2;
    }
    if ((int)puVar6 < (int)uVar3) {
      pbVar4[(int)(puVar6 + 1)] = 0;
      *param_2 = ((char)puVar6 + 1U & -(puVar6 < (undefined1 *)0xff)) - 1;
    }
  }
  puVar9 = FUN_15e8_3f68(DAT_1628_0636,0x2e,pbVar4 + 1,uVar8);
  if (puVar9 == (undefined1 *)0x0) {
    if (*param_2 == 0xff) {
      uVar3 = 0xffff;
      pbVar7 = pbVar4;
      do {
        pbVar7 = pbVar7 + 1;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
      } while (*pbVar7 != 0);
      puVar6 = (undefined1 *)(~uVar3 - 1);
    }
    else {
      puVar6 = (undefined1 *)(uint)*param_2;
    }
  }
  else {
    puVar6 = (undefined1 *)puVar9 + (-1 - (int)pbVar4);
  }
  if ((int)puVar6 < 9) {
    if ((puVar6 == (undefined1 *)0x0) && (param_1 != (byte *)0x0)) {
      FUN_1608_29dc(0x104,param_2,1,param_1);
    }
  }
  else {
    FUN_1568_0672((int)(puVar6 + -8),9,param_2);
  }
  return (byte *)CONCAT22(uVar8,pbVar4 + 1);
}


