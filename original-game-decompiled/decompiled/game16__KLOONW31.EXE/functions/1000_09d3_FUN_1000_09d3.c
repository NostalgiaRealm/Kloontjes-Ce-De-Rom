
/* ==== FUN_1000_09d3 @ 1000:09d3 ==== 
 * signature: undefined __cdecl16near FUN_1000_09d3(void)
 * body: 1000:09d3-1000:0a09
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_09d3(void)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined2 unaff_ES;
  undefined4 uVar5;
  
  pcVar3 = (char *)s_ColorizeRGBFrom1BitStretch_1628_0a35 + 0xc;
  pcVar4 = (char *)s_ColorizeRGBFrom2BitStretch_1628_0a52 + 2;
  do {
    while (pcVar1 = pcVar3, pcVar3 = pcVar3 + 1, *pcVar1 != '\0') {
      uVar5 = (*_DAT_1628_0014)();
      pcVar2 = pcVar4 + 2;
      *(int *)pcVar4 = (int)uVar5;
      pcVar4 = pcVar4 + 4;
      *(int *)pcVar2 = (int)((ulong)uVar5 >> 0x10);
    }
  } while (*pcVar3 != '\0');
  return;
}


