
/* ==== FUN_004a7aad @ 004a7aad ==== 
 * signature: int __stdcall FUN_004a7aad(void)
 * body: 004a7aad-004a7b35
 */

int FUN_004a7aad(void)

{
  byte *pbVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  ushort uVar5;
  int *piVar6;
  
  piVar2 = DAT_00529ae8;
  piVar6 = DAT_00529ae8;
  do {
    if (piVar6 == (int *)0x0) break;
    if ((char)piVar6[2] == '\0') {
      pbVar1 = (byte *)((int)piVar6 + 9);
      uVar5 = (ushort)*pbVar1;
      do {
        if (uVar5 < 0x40) {
          if (*(short *)((uint)uVar5 * 0xe + 0x12 + (int)piVar6) == 0) {
            DAT_00529ae8 = piVar6;
            if (uVar5 + 1 < 0x40) {
              *pbVar1 = (char)uVar5 + 1;
            }
            else {
              *pbVar1 = 0;
            }
            return (uint)uVar5 * 0xe + 10 + (int)piVar6;
          }
          uVar5 = uVar5 + 1;
        }
        else {
          uVar5 = 0;
        }
      } while (*pbVar1 != uVar5);
      *(undefined1 *)(piVar6 + 2) = 1;
    }
    piVar6 = (int *)*piVar6;
    if (piVar6 == (int *)0x0) {
      piVar6 = DAT_00529ae4;
    }
  } while (piVar2 != piVar6);
  puVar3 = FUN_004a7a64();
  if (puVar3 == (undefined4 *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)puVar3 + 10;
  }
  return iVar4;
}


