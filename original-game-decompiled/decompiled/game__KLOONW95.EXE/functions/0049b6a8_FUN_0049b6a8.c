
/* ==== FUN_0049b6a8 @ 0049b6a8 ==== 
 * signature: undefined __stdcall FUN_0049b6a8(void)
 * body: 0049b6a8-0049b74c
 */

void FUN_0049b6a8(void)

{
  undefined4 *puVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  byte local_214;
  byte local_213 [263];
  undefined1 local_10c [264];
  
  FUN_00503ab3(&local_214,0x109,0x10);
  FUN_0050154d(local_213);
  iVar4 = 0;
  FUN_004863cf(-1);
  sVar2 = *(short *)(*DAT_00534a6a + 8);
  if (0 < sVar2) {
    iVar5 = 0;
    do {
      puVar1 = (undefined4 *)(*DAT_00534a6a + 0x14 + iVar5);
      if ((((undefined4 *)*puVar1 != (undefined4 *)0x0) && (*(char *)((int)puVar1 + 0xe) != '\0'))
         && (*(short *)(puVar1 + 3) != 1)) {
        FUN_004821a8((undefined4 *)*puVar1,local_10c);
        FUN_0050154d((byte *)s______p__00529790);
        FUN_004863cf((short)iVar4);
        cVar3 = thunk_FUN_0045817d();
        if (cVar3 != '\0') {
          return;
        }
      }
      iVar5 = iVar5 + 0x10;
      iVar4 = iVar4 + 1;
    } while (iVar4 < sVar2);
  }
  return;
}


