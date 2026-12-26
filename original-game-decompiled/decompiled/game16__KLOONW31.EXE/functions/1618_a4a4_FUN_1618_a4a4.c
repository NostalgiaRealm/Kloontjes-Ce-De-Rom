
/* ==== FUN_1618_a4a4 @ 1618:a4a4 ==== 
 * signature: undefined __cdecl16far FUN_1618_a4a4(char * param_1, undefined2 param_2)
 * body: 1618:a4a4-1618:a4d4
 */

void __cdecl16far FUN_1618_a4a4(char *param_1,undefined2 param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = 0xffff;
  pcVar3 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar1 != '\0');
  pcVar3 = param_1 + (~uVar2 - 1);
  if (pcVar3[-1] != '\\') {
    *pcVar3 = '\\';
    pcVar3[1] = '\0';
  }
  return;
}


