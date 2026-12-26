
/* ==== FUN_12a8_058c @ 12a8:058c ==== 
 * signature: int __stdcall16far FUN_12a8_058c(char * param_1)
 * body: 12a8:058c-12a8:0634;12a8:0636-12a8:0643
 */

int __stdcall16far FUN_12a8_058c(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  long *plVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined1 local_10a [256];
  int local_a;
  int *local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar6 = (char *)param_1;
  local_a = 0;
  iVar4 = 0;
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    if (pcVar6[iVar4] != ' ') {
      pcVar3 = pcVar6 + local_a;
      local_a = local_a + 1;
      *pcVar3 = pcVar6[iVar4];
    }
    iVar4 = iVar4 + 1;
    cVar1 = pcVar6[iVar4];
  }
  pcVar6[local_a] = '\0';
  LSTRLEN();
  Ordinal_134();
  local_8 = (int *)0xf0c4;
  local_4 = 0xf244;
  local_6 = 0;
  plVar5 = (long *)0xf244;
  iVar4 = 0;
  while (((*plVar5 == 0 || (iVar2 = LSTRCMPI(0x1778,local_10a,unaff_SS), iVar2 != 0)) ||
         (*local_8 == 0))) {
    local_8 = local_8 + 1;
    iVar4 = iVar4 + 1;
    plVar5 = plVar5 + 1;
    if ((long *)0xf343 < plVar5) {
      return -1;
    }
  }
  return iVar4;
}


