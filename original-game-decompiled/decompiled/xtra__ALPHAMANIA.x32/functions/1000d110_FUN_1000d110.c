
/* ==== FUN_1000d110 @ 1000d110 ==== 
 * signature: undefined4 __stdcall FUN_1000d110(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 1000d110-1000d179
 */

undefined4 FUN_1000d110(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *unaff_retaddr;
  
  uVar3 = 0xffffffff;
  pcVar2 = s_Null_Effect_100350a4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = (char *)(**(code **)(**(int **)(param_3 + 0xc) + 0xc))(*(int **)(param_3 + 0xc),~uVar3);
  if (pcVar2 == (char *)0x0) {
    return 0x80040002;
  }
  uVar3 = 0xffffffff;
  *pcVar2 = '\0';
  pcVar5 = s_Null_Effect_100350a4;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = pcVar2;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  *unaff_retaddr = pcVar2;
  return 0;
}


