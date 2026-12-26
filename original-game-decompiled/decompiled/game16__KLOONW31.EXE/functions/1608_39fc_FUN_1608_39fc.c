
/* ==== FUN_1608_39fc @ 1608:39fc ==== 
 * signature: undefined __stdcall16far FUN_1608_39fc(byte * param_1)
 * body: 1608:39fc-1608:3a6c;1608:3a6e-1608:3a73
 */

void __stdcall16far FUN_1608_39fc(byte *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 local_10c;
  undefined1 uStack_10a;
  undefined4 local_109 [64];
  uint local_6;
  undefined2 local_4;
  
  local_10c = DAT_1628_0cd4;
  uStack_10a = DAT_1628_0cd6;
  puVar4 = local_109;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar1 = 0;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)(undefined2 *)((int)puVar4 + 2) = 0;
  local_4 = 1;
  iVar2 = 1;
  do {
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    if (*param_1 == 0xff) {
      uVar3 = 0xffff;
      pbVar5 = (byte *)param_1;
      do {
        pbVar5 = pbVar5 + 1;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
      } while (*pbVar5 != 0);
      uVar3 = ~uVar3 - 1;
      local_6 = uVar3;
    }
    else {
      uVar3 = (uint)*param_1;
    }
    if ((int)uVar3 < iVar2) {
      return;
    }
    if (((byte *)param_1)[iVar2] == 0x26) {
      FUN_1608_29dc(0x104,param_1,iVar2,(byte *)CONCAT22(unaff_SS,&local_10c));
      iVar2 = iVar2 + 1;
    }
    iVar2 = iVar2 + 1;
  } while( true );
}


