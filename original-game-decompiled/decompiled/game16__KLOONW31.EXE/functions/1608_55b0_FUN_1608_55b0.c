
/* ==== FUN_1608_55b0 @ 1608:55b0 ==== 
 * signature: int __cdecl16far FUN_1608_55b0(void)
 * body: 1608:55b0-1608:5610
 */

int __cdecl16far FUN_1608_55b0(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined1 extraout_AH;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 local_8;
  undefined2 local_4;
  
  iVar4 = 0;
  iVar3 = FUN_1608_5948();
  if (iVar3 == 0) {
    cVar1 = FUN_1600_dbd0();
    if (cVar1 == '\0') {
      iVar4 = FUN_1608_5612();
    }
    if (iVar4 != 7) {
      local_4 = 0;
      do {
        FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_8));
        bVar2 = FUN_1608_56bc();
        FUN_1608_6fbe((int)local_8,(uint *)((ulong)local_8 >> 0x10));
      } while (CONCAT11(extraout_AH,bVar2) != 7);
    }
    FUN_1608_5a34('\0');
    FUN_1608_5bf6();
  }
  return iVar3;
}


