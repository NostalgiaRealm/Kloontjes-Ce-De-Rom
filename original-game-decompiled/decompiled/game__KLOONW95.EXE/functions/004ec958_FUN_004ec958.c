
/* ==== FUN_004ec958 @ 004ec958 ==== 
 * signature: undefined __stdcall FUN_004ec958(int param_1)
 * body: 004ec958-004ec982
 */

void FUN_004ec958(int param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(param_1 + 1);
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


