
/* ==== FUN_1608_57f2 @ 1608:57f2 ==== 
 * signature: undefined2 __cdecl16far FUN_1608_57f2(void)
 * body: 1608:57f2-1608:58d2
 */

undefined2 __cdecl16far FUN_1608_57f2(void)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  int local_14 [8];
  char local_4;
  char local_3;
  
  uVar4 = 0;
  local_3 = '\0';
  local_4 = '\x01';
  cVar1 = FUN_12a0_0848(local_14,CONCAT22(0x40,unaff_SS));
  if (cVar1 != '\0') {
    FUN_1608_58d4('\0',(int)local_14._2_4_,SUB42(local_14._2_4_,2));
  }
  while( true ) {
    do {
      do {
        FUN_1038_04fe((undefined4 *)CONCAT22(unaff_SS,local_14));
        iVar2 = FUN_1600_db4c();
        if (iVar2 != 0) {
          uVar4 = FUN_1600_db4c();
          local_3 = '\x01';
        }
      } while (local_4 == '\0');
      if (DAT_1628_0d27 != '\0') {
        local_3 = '\x01';
        DAT_1628_0d27 = '\0';
      }
      if ((local_3 != '\0') || (DAT_1628_0cea != 0)) goto LAB_1608_58c1;
      FUN_1600_da7a();
      uVar3 = FUN_1600_db76(0x10);
    } while ((char)uVar3 == '\0');
    uVar3 = FUN_1600_db76(0x3d);
    if ((char)uVar3 == '\0') break;
    DAT_1628_0d26 = 0;
    if (*(char *)((int)*DAT_1628_270a + 2) == '\0') {
      local_4 = '\0';
    }
  }
  uVar3 = FUN_1600_db76(0x11);
  if ((char)uVar3 == '\0') {
    return uVar4;
  }
  DAT_1628_0d21 = 1;
LAB_1608_58c1:
  FUN_1600_da48(0);
  return uVar4;
}


