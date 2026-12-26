
/* ==== FUN_1608_36f0 @ 1608:36f0 ==== 
 * signature: undefined __stdcall16far FUN_1608_36f0(byte * param_1, int param_2, undefined2 param_3)
 * body: 1608:36f0-1608:376c;1608:376e-1608:37b8;1608:37ba-1608:37ce
 */

void __stdcall16far FUN_1608_36f0(byte *param_1,int param_2,undefined2 param_3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint local_8;
  char local_4;
  
  if (*(char *)(param_2 + 0x12) == -1) {
    pcVar5 = (char *)(param_2 + 0x13);
    uVar3 = 0xffff;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar1 = pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar1 != '\0');
    local_8 = ~uVar3 - 1;
  }
  else {
    local_8 = (uint)*(byte *)(param_2 + 0x12);
  }
  *(undefined2 *)(param_2 + 8) = 0;
  if (-1 < (int)local_8) {
    iVar4 = 0;
    do {
      iVar2 = FUN_1608_391e(param_1,iVar4 + 1,(byte *)CONCAT22(param_3,(byte *)(param_2 + 0x12)));
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      if ((iVar2 - iVar4) + -1 < 0x100) {
        local_4 = (char)iVar2;
        *(char *)(param_2 + iVar4 + 0x12) = (local_4 - (char)iVar4) + -1;
      }
      else {
        *(undefined1 *)(param_2 + iVar4 + 0x12) = 0xff;
      }
      *(int *)(param_2 + 0xe) = iVar4;
      iVar4 = iVar2;
    } while (iVar2 <= (int)local_8);
  }
  if (2 < *(int *)(param_2 + 8)) {
    if (*(char *)(param_2 + 0x12) == -1) {
      pcVar5 = (char *)(param_2 + 0x13);
      uVar3 = 0xffff;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar1 = pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (*pcVar1 != '\0');
      uVar3 = ~uVar3 - 1;
    }
    else {
      uVar3 = (uint)*(byte *)(param_2 + 0x12);
    }
    *(int *)(param_2 + 0xc) = uVar3 + 1;
  }
  return;
}


