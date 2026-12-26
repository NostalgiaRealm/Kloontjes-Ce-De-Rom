
/* ==== FUN_0040be85 @ 0040be85 ==== 
 * signature: undefined __stdcall FUN_0040be85(LPSTR param_1, char * param_2)
 * body: 0040be85-0040bf21
 */

void FUN_0040be85(LPSTR param_1,char *param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  CHAR local_84 [128];
  
  iVar2 = FUN_0040be2a(param_2);
  if (iVar2 == 0) {
    GetCurrentDirectoryA(0x80,local_84);
    FUN_0040be53(local_84,param_1);
    uVar3 = lstrlenA(param_1);
    uVar1 = (ushort)uVar3;
    if (param_2 != (char *)0x0) {
      for (pcVar4 = param_1 + (short)uVar1; param_1 < pcVar4; pcVar4 = pcVar4 + -1) {
        uVar1 = (ushort)uVar3;
        if (((*pcVar4 == '\\') || (*pcVar4 == ':')) || ((*param_2 == '.' && (pcVar4[1] == '.')))) {
          pcVar4[1] = '\0';
          break;
        }
        uVar1 = uVar1 - 1;
        uVar3 = (uint)uVar1;
      }
      if (0x7f < (short)uVar1 + 0xd) {
        param_2 = &DAT_0052724c;
      }
      lstrcatA(param_1,param_2);
    }
  }
  else {
    lstrcpyA(param_1,param_2);
  }
  return;
}


