
/* ==== FUN_10020140 @ 10020140 ==== 
 * signature: char * __thiscall FUN_10020140(void * this, char * param_1, int * param_2)
 * body: 10020140-10020230
 */

char * __thiscall FUN_10020140(void *this,char *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char local_c [4];
  void *local_8;
  char *local_4;
  
  uVar3 = 0xffffffff;
  *param_2 = 0;
  pcVar6 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar2 = (int)(~uVar3 * 2 + -2) / 3;
  uVar3 = iVar2 + 1;
  local_8 = this;
  local_4 = (char *)FUN_1001fcf0(this,uVar3,param_2);
  if (*param_2 != 0) {
    return (char *)0x0;
  }
  *local_4 = '\0';
  local_8 = (void *)0x0;
  local_c[0] = DAT_100355f8;
  local_c[1] = '\0';
  local_c[2] = '\0';
  if (0 < iVar2) {
    uVar3 = uVar3 >> 1;
    do {
      local_8 = (void *)CONCAT13((char)((uint)local_8 >> 0x18),*(undefined3 *)param_1);
      pcVar6 = local_c;
      iVar2 = _atoi((char *)&local_8);
      FUN_1001bbc0(iVar2,pcVar6);
      uVar4 = 0xffffffff;
      pcVar6 = local_c;
      do {
        pcVar8 = pcVar6;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      iVar2 = -1;
      pcVar6 = local_4;
      do {
        pcVar7 = pcVar6;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        pcVar7 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar7;
      } while (cVar1 != '\0');
      param_1 = param_1 + 3;
      pcVar6 = pcVar8 + -uVar4;
      pcVar8 = pcVar7 + -1;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar8 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar8 = pcVar8 + 1;
      }
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return local_4;
}


