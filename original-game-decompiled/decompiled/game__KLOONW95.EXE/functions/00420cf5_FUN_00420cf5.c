
/* ==== FUN_00420cf5 @ 00420cf5 ==== 
 * signature: char __stdcall FUN_00420cf5(int param_1)
 * body: 00420cf5-00420d6e
 */

char FUN_00420cf5(int param_1)

{
  short sVar1;
  undefined4 *puVar2;
  char cVar3;
  short sVar4;
  
  puVar2 = DAT_0052d490;
  cVar3 = '\0';
  sVar4 = 0;
  sVar1 = *(short *)(*DAT_00531a3a + 8);
  if (0 < sVar1) {
    do {
      if (cVar3 != '\0') {
        DAT_0052d490 = puVar2;
        return cVar3;
      }
      DAT_0052d490 = *(undefined4 **)(sVar4 * 6 + 0x1c + *DAT_00531a3a);
      if ((DAT_0052d490 != (undefined4 *)0x0) && (DAT_0052d490 != puVar2)) {
        FUN_0045c7bc(DAT_0052d490);
        cVar3 = FUN_00420cb7(param_1);
        FUN_0045c7ec(DAT_0052d490);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < sVar1);
  }
  DAT_0052d490 = puVar2;
  return cVar3;
}


