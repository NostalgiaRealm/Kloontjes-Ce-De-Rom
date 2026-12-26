
/* ==== FUN_1608_37d0 @ 1608:37d0 ==== 
 * signature: undefined __stdcall16far FUN_1608_37d0(byte * param_1, undefined2 param_2)
 * body: 1608:37d0-1608:382c;1608:382e-1608:386e;1608:3870-1608:38c0
 */

void __stdcall16far FUN_1608_37d0(byte *param_1,undefined2 param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  char local_4;
  char cStack_3;
  
  if (*param_1 == 0xff) {
    uVar2 = 0xffff;
    pbVar3 = param_1;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar3 != 0);
    uVar2 = ~uVar2 - 1;
  }
  else {
    uVar2 = (uint)*param_1;
  }
  iVar4 = uVar2 - 2;
  if (0 < iVar4) {
    do {
      if (param_1[iVar4] == 0x25) {
        bVar1 = param_1[iVar4 + 1];
        if (((char)bVar1 < '0') || ('9' < (char)bVar1)) {
          if (((char)bVar1 < 'a') || ('f' < (char)bVar1)) {
            if (((char)bVar1 < 'A') || ('F' < (char)bVar1)) {
              cStack_3 = '\0';
            }
            else {
              cStack_3 = bVar1 - 0x37;
            }
          }
          else {
            cStack_3 = bVar1 + 0xa9;
          }
        }
        else {
          cStack_3 = bVar1 - 0x30;
        }
        bVar1 = param_1[iVar4 + 2];
        if (((char)bVar1 < '0') || ('9' < (char)bVar1)) {
          if (((char)bVar1 < 'a') || ('f' < (char)bVar1)) {
            if (((char)bVar1 < 'A') || ('F' < (char)bVar1)) {
              local_4 = '\0';
            }
            else {
              local_4 = bVar1 - 0x37;
            }
          }
          else {
            local_4 = bVar1 + 0xa9;
          }
        }
        else {
          local_4 = bVar1 - 0x30;
        }
        param_1[iVar4] = cStack_3 * '\x10' + local_4;
        FUN_1568_0672(2,iVar4 + 1,(byte *)CONCAT22(param_2,param_1));
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}


