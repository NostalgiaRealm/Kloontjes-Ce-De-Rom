
/* ==== FUN_10027d55 @ 10027d55 ==== 
 * signature: char * __stdcall FUN_10027d55(char * param_1, ushort param_2, ushort param_3)
 * body: 10027d55-10027f5f
 */

char * FUN_10027d55(char *param_1,ushort param_2,ushort param_3)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *local_18;
  
  FUN_10006d90();
  local_18 = param_1;
  iVar3 = FUN_10002ca0((int)param_1);
  if (iVar3 == 0) {
    local_18 = (char *)0x0;
  }
  else {
    if (*param_1 == '[') {
      sVar2 = FUN_10009d60();
      local_18 = param_1 + sVar2;
    }
    for (uVar1 = 1; uVar1 < param_2; uVar1 = uVar1 + 1) {
      iVar3 = FUN_10009ce0((int)local_18);
      if (iVar3 == 0) {
        return (char *)0x0;
      }
      sVar2 = FUN_10009d60();
      local_18 = (char *)(iVar3 + sVar2);
    }
    for (uVar1 = 1; uVar1 < param_3; uVar1 = uVar1 + 1) {
      pcVar4 = (char *)FUN_10009ce0((int)local_18);
      pcVar5 = (char *)FUN_10009ce0((int)local_18);
      pcVar6 = (char *)FUN_10009ce0((int)local_18);
      if ((pcVar5 == (char *)0x0) || (pcVar4 < pcVar5)) {
        if ((pcVar4 == (char *)0x0) && (pcVar6 == (char *)0x0)) {
          iVar3 = FUN_10002ca0((int)local_18);
          local_18 = local_18 + iVar3;
        }
        else {
          local_18 = pcVar6;
          if ((pcVar4 == (char *)0x0) || (pcVar6 == (char *)0x0)) {
            if (pcVar4 != (char *)0x0) {
              sVar2 = FUN_10009d60();
              local_18 = pcVar4 + sVar2;
            }
          }
          else if (pcVar4 <= pcVar6) {
            sVar2 = FUN_10009d60();
            local_18 = pcVar4 + sVar2;
          }
        }
      }
      else {
        local_18 = FUN_10027f60((int)pcVar5);
      }
    }
  }
  return local_18;
}


