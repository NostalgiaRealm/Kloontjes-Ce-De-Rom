
/* ==== FUN_00465165 @ 00465165 ==== 
 * signature: char __stdcall FUN_00465165(void)
 * body: 00465165-00465267
 */

char FUN_00465165(void)

{
  int *piVar1;
  undefined4 uVar2;
  short sVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;
  char local_d;
  undefined8 local_c;
  
  piVar5 = (int *)0x0;
  piVar1 = DAT_00531744;
  if (((char)DAT_0053174a == '\0') && (DAT_00534088 != '\0')) {
    local_c = FUN_004352ed();
    piVar5 = (int *)FUN_004292ed();
    piVar1 = piVar5;
  }
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)FUN_004292ff();
  }
  piVar4 = DAT_0053183c;
  if ((DAT_0053182e != '\0') || (sVar3 = 1, piVar4 = DAT_00531844, DAT_00531848 < 0)) {
    sVar3 = *(short *)(*piVar4 + 0x20);
  }
  local_d = '\x01' - (*(short *)(**(int **)(*piVar1 + 0x16) + 0x20) == sVar3);
  if (DAT_0053174a._2_1_ != '\0') {
    if (piVar5 == (int *)0x0) {
      uVar6 = FUN_004352ed();
      local_c = uVar6;
      piVar5 = (int *)FUN_004292ed();
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)FUN_004292ff();
      }
    }
    if (*(short *)(*piVar5 + 4) != 2) {
      local_d = '\x01';
    }
  }
  if (DAT_0052d494 == '\0') {
    if ((char)DAT_0053174a == '\0') {
      FUN_004358d2((undefined2 *)&local_c);
      uVar2 = FUN_00435ae1((undefined4 *)&local_c);
      DAT_005317be = (undefined1)uVar2;
    }
    else {
      DAT_005317be = 1;
    }
  }
  return local_d;
}


