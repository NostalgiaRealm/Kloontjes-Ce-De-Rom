
/* ==== FUN_15f0_be4c @ 15f0:be4c ==== 
 * signature: undefined __stdcall16far FUN_15f0_be4c(undefined2 * param_1)
 * body: 15f0:be4c-15f0:be74;15f0:be76-15f0:be88;15f0:be8a-15f0:bea0;15f0:bea2-15f0:bec2
 */

void __stdcall16far FUN_15f0_be4c(undefined2 *param_1)

{
  char cVar1;
  undefined2 uVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  char *pcVar6;
  
  pcVar6 = (char *)FUN_1010_03d6((int *)0x0,0,param_1);
  uVar2 = (undefined2)((ulong)pcVar6 >> 0x10);
  pcVar3 = (char *)pcVar6;
  bVar5 = false;
  cVar1 = *pcVar6;
  pcVar4 = pcVar3;
  while (cVar1 != '\0') {
    if (*pcVar3 == '\n') {
      bVar5 = pcVar3[1] == '/';
    }
    if (!bVar5) {
      *pcVar4 = *pcVar3;
      pcVar4 = pcVar4 + 1;
    }
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar3;
  }
  *pcVar4 = '\0';
  FUN_1010_0404();
  return;
}


