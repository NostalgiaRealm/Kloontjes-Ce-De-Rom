
/* ==== FUN_0048a2e1 @ 0048a2e1 ==== 
 * signature: undefined __stdcall FUN_0048a2e1(void)
 * body: 0048a2e1-0048a376
 */

void FUN_0048a2e1(void)

{
  size_t sVar1;
  size_t sVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  int local_c;
  undefined4 *local_8;
  
  pcVar4 = &DAT_00527088;
  if (DAT_00531a4a != (uint *)0x0) {
    pcVar4 = (char *)FUN_005038de(DAT_00531a4a);
    pcVar4 = FUN_0048a1ab(pcVar4);
  }
  local_c = 2;
  if (*pcVar4 != '\0') {
    sVar1 = _strlen(pcVar4);
    uVar5 = 1;
    sVar2 = _strlen(pcVar4 + sVar1 + 1);
    puVar3 = (undefined4 *)FUN_00502f4f(sVar2 + 1,uVar5);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0050e960((uint *)*puVar3,(uint *)(pcVar4 + sVar1 + 1));
      local_c = 1;
      local_8 = puVar3;
    }
  }
  if (DAT_00531a4a != (uint *)0x0) {
    FUN_00503904(DAT_00531a4a);
  }
  FUN_00482f0c(&local_c);
  return;
}


