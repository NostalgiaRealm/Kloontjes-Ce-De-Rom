
/* ==== FUN_004a2fbd @ 004a2fbd ==== 
 * signature: char __stdcall FUN_004a2fbd(int * param_1)
 * body: 004a2fbd-004a304c
 */

char FUN_004a2fbd(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  
  cVar1 = '\x01';
  iVar3 = *param_1;
  if (*(short *)(iVar3 + 6) == 0xff) {
    puVar4 = &DAT_005252e0;
    iVar2 = iVar3 + 0x802;
    do {
      if (cVar1 == '\0') break;
      if (((*(char *)(iVar2 + 1) != (char)((ushort)*puVar4 >> 8)) ||
          (*(char *)(iVar2 + 3) != (char)((ushort)puVar4[1] >> 8))) ||
         (*(char *)(iVar2 + 5) != (char)((ushort)puVar4[2] >> 8))) {
        cVar1 = '\0';
      }
      puVar4 = puVar4 + 3;
      iVar2 = iVar2 + -8;
    } while (puVar4 < &UNK_0052530b);
    iVar2 = 0xf8;
    puVar4 = &DAT_00525328;
    iVar3 = iVar3 + 0x42;
    do {
      if (cVar1 == '\0') {
        return '\0';
      }
      if (((*(char *)(iVar3 + 1) != (char)((ushort)*puVar4 >> 8)) ||
          (*(char *)(iVar3 + 3) != (char)((ushort)puVar4[1] >> 8))) ||
         (*(char *)(iVar3 + 5) != (char)((ushort)puVar4[2] >> 8))) {
        cVar1 = '\0';
      }
      puVar4 = puVar4 + 3;
      iVar3 = iVar3 + -8;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x100);
  }
  else {
    cVar1 = '\0';
  }
  return cVar1;
}


