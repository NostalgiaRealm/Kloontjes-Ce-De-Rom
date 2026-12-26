
/* ==== FUN_004bf1cc @ 004bf1cc ==== 
 * signature: undefined4 __stdcall FUN_004bf1cc(void)
 * body: 004bf1cc-004bf2bf
 */

undefined4 FUN_004bf1cc(void)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  undefined2 uVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar5;
  short local_18;
  undefined *local_16;
  char local_5;
  
  bVar1 = false;
  uVar4 = 0;
  local_5 = '\x01';
  cVar2 = FUN_004583fe(0x40,&local_18);
  if (cVar2 != '\0') {
    FUN_004bf2c0(local_16,'\0');
  }
  while( true ) {
    do {
      do {
        FUN_004f320c(&local_18);
        sVar3 = FUN_004b1f9e();
        if (sVar3 != 0) {
          bVar1 = true;
          uVar4 = FUN_004b1f9e();
        }
      } while (local_5 == '\0');
      if (DAT_0052a298 != '\0') {
        DAT_0052a298 = '\0';
        bVar1 = true;
      }
      if ((bVar1) || (DAT_0052a224 != 0)) goto LAB_004bf2aa;
      FUN_004b1f07();
      cVar2 = FUN_004b1fc0(DAT_005351ac,0x10);
    } while (cVar2 == '\0');
    cVar2 = FUN_004b1fc0(DAT_005351ac,0x3d);
    if (cVar2 == '\0') break;
    DAT_0052a294 = 0;
    if (*(char *)(*DAT_005351b0 + 2) == '\0') {
      local_5 = '\0';
    }
  }
  cVar2 = FUN_004b1fc0(DAT_005351ac,0x11);
  uVar5 = extraout_var;
  if (cVar2 == '\0') goto LAB_004bf2b7;
  DAT_0052a284 = 1;
LAB_004bf2aa:
  FUN_004b1ee3(DAT_005351ac,0);
  uVar5 = extraout_var_00;
LAB_004bf2b7:
  return CONCAT22(uVar5,uVar4);
}


