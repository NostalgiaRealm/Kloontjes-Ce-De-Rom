
/* ==== DllEntryPoint @ 10001000 ==== 
 * signature: undefined4 __stdcall DllEntryPoint(HMODULE param_1)
 * body: 10001000-100010ec
 */

undefined4 DllEntryPoint(HMODULE param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char local_208 [260];
  CHAR local_104 [260];
  
                    /* 0x1000  1  DllEntryPoint */
  uVar5 = 0;
  GetModuleFileNameA(param_1,local_104,0x104);
  uVar2 = 0xffffffff;
  pcVar6 = local_104;
  do {
    pcVar7 = pcVar6;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar6 = pcVar7 + -uVar2;
  pcVar7 = local_208;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar2 = 0xffffffff;
  pcVar6 = local_208;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  for (iVar4 = ~uVar2 - 2; 0 < iVar4; iVar4 = iVar4 + -1) {
    if (local_208[iVar4] == '\\') {
      local_208[iVar4 + 1] = '\0';
      break;
    }
  }
  uVar2 = 0xffffffff;
  pcVar6 = local_208;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  LoadStringA(param_1,1,&stack0xfffffdf7 + ~uVar2,0x104 - (~uVar2 - 1));
  iVar4 = FUN_10001380();
  if ((iVar4 != 0) && (iVar4 = FUN_1000131d(), iVar4 != 0)) {
    uVar5 = 1;
  }
  return uVar5;
}


