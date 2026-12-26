
/* ==== FUN_1608_f1c8 @ 1608:f1c8 ==== 
 * signature: undefined __stdcall16far FUN_1608_f1c8(undefined4 param_1)
 * body: 1608:f1c8-1608:f203
 */

void __stdcall16far FUN_1608_f1c8(undefined4 param_1)

{
  char cVar1;
  char *pcVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar2 = (char *)((int)param_1 + 1);
  cVar1 = *pcVar2;
  while (cVar1 != '\0') {
    if (*pcVar2 == ':') {
      *pcVar2 = '_';
    }
    if (*pcVar2 == '\\') {
      *pcVar2 = '_';
    }
    if (*pcVar2 == '/') {
      *pcVar2 = '_';
    }
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  }
  return;
}


