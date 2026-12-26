
/* ==== FUN_15c0_8b80 @ 15c0:8b80 ==== 
 * signature: undefined __stdcall16far FUN_15c0_8b80(char * param_1, char * param_2)
 * body: 15c0:8b80-15c0:8baa;15c0:8bac-15c0:8c0e;15c0:8c10-15c0:8c44;15c0:8c46-15c0:8c71
 */

void __stdcall16far FUN_15c0_8b80(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined2 uVar4;
  char local_88 [128];
  int local_8;
  char *local_6;
  undefined2 local_4;
  
  iVar1 = FUN_15c0_8b02((char *)param_1,param_1._2_2_);
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  if (iVar1 == 0) {
    local_4 = FUN_12a0_0000();
    local_88[0] = (char)local_4 + 'A';
    local_88[1] = 0x3a;
    local_88[2] = 0x5c;
    FUN_15c0_9546();
    FUN_15c0_8b3a(param_2,(int)local_88,unaff_SS);
    local_8 = LSTRLEN((undefined2 *)&DAT_1628_12a0,(char *)param_2);
    if (param_1 != (char *)0x0) {
      pcVar2 = (char *)param_2 + local_8;
      iVar1 = local_8;
      for (pcVar3 = pcVar2; (char *)param_2 < pcVar3; pcVar3 = pcVar3 + -1) {
        local_6 = pcVar2;
        if (((*pcVar3 == '\\') || (*pcVar3 == ':')) || ((*param_1 == '.' && (pcVar3[1] == '.')))) {
          pcVar3[1] = '\0';
          break;
        }
        iVar1 = iVar1 + -1;
      }
      if (0x7f < iVar1 + 0xd) {
        param_1._0_2_ = (char *)0xf1;
        param_1._2_2_ = unaff_SS;
      }
      local_4 = uVar4;
      LSTRCAT(0x1778,(char *)param_1,param_1._2_2_,(char *)param_2);
    }
  }
  else {
    LSTRCPY(unaff_CS,param_1,(char *)param_2);
  }
  return;
}


