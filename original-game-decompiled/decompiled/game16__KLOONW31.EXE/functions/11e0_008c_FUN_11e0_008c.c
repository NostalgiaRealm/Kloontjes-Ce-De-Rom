
/* ==== FUN_11e0_008c @ 11e0:008c ==== 
 * signature: undefined __stdcall16far FUN_11e0_008c(char * param_1, int param_2)
 * body: 11e0:008c-11e0:015b
 */

void __stdcall16far FUN_11e0_008c(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int local_8;
  
  pcVar2 = (char *)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (0 < param_2) {
    uVar7 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    iVar4 = (int)DAT_1628_2592;
    if (param_2 <= *(int *)(iVar4 + 0x2e)) {
      uVar8 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar4 + 0x30) >> 0x10);
      iVar5 = (int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x30) + param_2 * 4;
      iVar1 = *(int *)(iVar5 + -2);
      local_8 = *(int *)(iVar5 + 2);
      if (0x104 < local_8 - *(int *)(iVar5 + -2)) {
        local_8 = iVar1 + 0x104;
      }
      uVar6 = local_8 - iVar1;
      FUN_1120_0a98((long)(int)uVar6,(undefined2 *)CONCAT22(uVar3,pcVar2 + 1),
                    (undefined2 *)
                    CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)(iVar4 + 0x34) >> 0x10),
                             (undefined2 *)
                             ((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x34) + iVar1)));
      pcVar2[uVar6 + 1] = '\0';
      *param_1 = ((char)uVar6 + 1U & -(uVar6 < 0xff)) - 1;
      if ((int)uVar6 < 1) {
        return;
      }
      iVar4 = 1;
      do {
        if (pcVar2[iVar4] == '\r') {
          pcVar2[iVar4] = '\0';
          *param_1 = ((char)(iVar4 - 1U) + 1U & -(iVar4 - 1U < 0xff)) - 1;
          return;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 <= (int)uVar6);
      return;
    }
  }
  pcVar2[1] = '\0';
  *param_1 = '\0';
  return;
}


