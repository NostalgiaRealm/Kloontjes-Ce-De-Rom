
/* ==== FUN_0042e39b @ 0042e39b ==== 
 * signature: undefined __stdcall FUN_0042e39b(undefined4 param_1, undefined4 param_2, byte * param_3)
 * body: 0042e39b-0042e43e
 */

void FUN_0042e39b(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *(int *)(DAT_0052d490 + 0x3116) + 1;
  uVar4 = (int)uVar3 >> 0x1f;
  if (*(int *)(DAT_0052d490 + 0x3112) != ((uVar3 ^ uVar4) - uVar4 & 0xff ^ uVar4) - uVar4) {
    *(undefined4 *)(DAT_0052d490 + 0x812 + *(int *)(DAT_0052d490 + 0x3116) * 4) = param_2;
    *(undefined4 *)(DAT_0052d490 + 0xc12 + *(int *)(DAT_0052d490 + 0x3116) * 4) = param_1;
    bVar1 = *param_3;
    bVar2 = bVar1;
    if (0x1f < bVar1) {
      bVar2 = 0x20;
    }
    *param_3 = bVar2;
    FUN_004b8955(param_3,(void *)(*(int *)(DAT_0052d490 + 0x3116) * 0x21 + DAT_0052d490 + 0x1012));
    *param_3 = bVar1;
    uVar3 = *(int *)(DAT_0052d490 + 0x3116) + 1;
    uVar4 = (int)uVar3 >> 0x1f;
    *(int *)(DAT_0052d490 + 0x3116) = ((uVar3 ^ uVar4) - uVar4 & 0xff ^ uVar4) - uVar4;
  }
  return;
}


