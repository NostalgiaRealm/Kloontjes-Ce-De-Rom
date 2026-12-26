
/* ==== FUN_15e0_4daa @ 15e0:4daa ==== 
 * signature: char * __stdcall16far FUN_15e0_4daa(int * param_1, undefined4 param_2)
 * body: 15e0:4daa-15e0:4e08
 */

char * __stdcall16far FUN_15e0_4daa(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar4 = FUN_1608_f164('.',(char *)((int)param_2 + 1),(int)((ulong)param_2 >> 0x10));
  iVar2 = (int)((ulong)pcVar4 >> 0x10);
  pcVar3 = (char *)pcVar4;
  if ((iVar2 != 0 || pcVar3 != (char *)0x0) && (param_1 != (int *)0x0)) {
    pcVar5 = FUN_1608_f164(';',pcVar3,iVar2);
    if ((int)((ulong)pcVar5 >> 0x10) == 0 && (char *)pcVar5 == (char *)0x0) {
      uVar1 = 0xffff;
      do {
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        pcVar5 = pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (*pcVar5 != '\0');
      *param_1 = ~uVar1 - 1;
    }
    else {
      *param_1 = (int)(char *)pcVar5 - (int)pcVar3;
    }
  }
  return pcVar4;
}


