
/* ==== FUN_0043bcc8 @ 0043bcc8 ==== 
 * signature: undefined1 __stdcall FUN_0043bcc8(void)
 * body: 0043bcc8-0043be7b
 */

undefined1 FUN_0043bcc8(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  undefined1 unaff_BP;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 local_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  iVar4 = DAT_0052e592;
  iVar2 = 0;
  if ((*(byte *)(DAT_0052e60a + 0x5f20) & 0x60) != 0) {
    iVar2 = FUN_004bd9a4(DAT_0052e60a);
  }
  FUN_0043bca3();
  cVar5 = '\x01' - (iVar2 == 0);
  FUN_0040a406((undefined4 *)(DAT_0052d490 + 0x1c));
  cVar1 = FUN_0043baf4(&local_7,&uStack_5);
  if (cVar1 != '\0') {
    cVar1 = *(char *)(DAT_0052e60a + 0x5f31);
    FUN_0043477a(CONCAT13(unaff_BP,CONCAT12(uStack_5,CONCAT11(uStack_6,local_7))),'\x01');
    if (DAT_0052e592 != iVar4) {
      return *(undefined1 *)(DAT_0052e60a + 0x5f31);
    }
    if ((cVar1 != '\0') && (*(char *)(DAT_0052e60a + 0x5f31) == '\0')) {
      uStack_5 = 0;
    }
    cVar5 = '\x01';
    *(undefined1 *)(DAT_0052e60a + 0x5f31) = uStack_5;
  }
  uStack_6 = *(undefined1 *)(DAT_0052e60a + 0x5f31);
  if (cVar5 != '\0') {
    FUN_0040286f(DAT_0052e60a);
    FUN_00431d1f(0x29,*(int *)(DAT_0052e60a + 0x54ca),*(int *)(DAT_0052e60a + 0x54ce),
                 *(int *)(DAT_0052e60a + 0x54d2),*(int *)(DAT_0052e60a + 0x54d6),&DAT_00531902,
                 DAT_0052e60a);
    if ((*(byte *)(DAT_0052e60a + 0x5f20) & 0x60) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_004bd9a4(DAT_0052e60a);
    }
    if ((iVar2 != 0) &&
       ((((*(int *)(DAT_0052e60a + 0x550a) != 0 || (*(int *)(DAT_0052e60a + 0x550e) != 0)) ||
         (*(int *)(DAT_0052e60a + 0x5512) != 0)) || (*(int *)(DAT_0052e60a + 0x5516) != 0)))) {
      puVar3 = (undefined4 *)FUN_0043b408(3);
      if (puVar3 != (undefined4 *)0x0) {
        puVar6 = (undefined4 *)(DAT_0052e60a + 0x1f38);
        puVar7 = puVar3;
        for (iVar2 = 0x3e4; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        puVar6 = (undefined4 *)(DAT_0052e60a + 0xfa8);
        puVar7 = (undefined4 *)(DAT_0052e60a + 0x1f38);
        for (iVar2 = 0x3e4; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        FUN_0043477a(0,'\x01');
        if (DAT_0052e592 == iVar4) {
          puVar6 = puVar3;
          puVar7 = (undefined4 *)(DAT_0052e60a + 0x1f38);
          for (iVar4 = 0x3e4; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
        }
      }
      FUN_0043b443(3,(uint)puVar3);
    }
  }
  return uStack_6;
}


