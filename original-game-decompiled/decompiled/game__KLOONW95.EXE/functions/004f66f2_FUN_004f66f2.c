
/* ==== FUN_004f66f2 @ 004f66f2 ==== 
 * signature: undefined __stdcall FUN_004f66f2(void)
 * body: 004f66f2-004f6790
 */

void FUN_004f66f2(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  short sVar4;
  
  uVar2 = FUN_00458410();
  if (*(char *)((int)DAT_0052d490 + 0x7e7) != '\0') {
    cVar1 = FUN_0045817d();
    if (cVar1 != '\0') {
      *(uint *)((int)DAT_0052d490 + 0xae) = uVar2;
    }
  }
  if ((int)(*(int *)((int)DAT_0052d490 + 0xb2) + *(uint *)((int)DAT_0052d490 + 0xae)) < (int)uVar2)
  {
    sVar4 = 5;
    *(uint *)((int)DAT_0052d490 + 0xae) = uVar2;
    uVar3 = FUN_004b22f2();
    FUN_004908bc(DAT_0052e602,
                 *(int *)(*(short *)((short)uVar3 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 +
                          -0x144 + *DAT_0052a134),sVar4);
    FUN_004f4a5f(5,'\0');
    uVar2 = FUN_00458410();
    *(uint *)((int)DAT_0052d490 + 0xae) = uVar2;
  }
  return;
}


