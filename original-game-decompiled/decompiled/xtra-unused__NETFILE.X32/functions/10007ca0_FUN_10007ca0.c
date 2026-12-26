
/* ==== FUN_10007ca0 @ 10007ca0 ==== 
 * signature: char * __stdcall FUN_10007ca0(int param_1, char * param_2)
 * body: 10007ca0-10007d33
 */

char * FUN_10007ca0(int param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  
  uVar5 = 0xffffffff;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0xc);
  pcVar3 = param_2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)(**(code **)(*piVar2 + 0xc))(piVar2,~uVar5 + 7);
  if (pcVar3 == (char *)0x0) {
    return (char *)0x0;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar8 = param_2;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar8 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar8;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar7 = pcVar8 + -uVar5;
  pcVar8 = pcVar3;
  for (uVar6 = uVar5 >> 2; pcVar8 = pcVar8 + 4, uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  if ((char)param_1 != '\0') {
    cVar1 = pcVar3[4];
    pcVar8 = pcVar3 + 4;
    while (cVar1 != '\0') {
      iVar4 = _tolower((int)*pcVar8);
      *pcVar8 = (char)iVar4;
      cVar1 = pcVar8[1];
      pcVar8 = pcVar8 + 1;
    }
  }
  *(undefined4 *)pcVar3 = *(undefined4 *)(param_1 + 0x10);
  *(char **)(param_1 + 0x10) = pcVar3;
  return pcVar3 + 4;
}


