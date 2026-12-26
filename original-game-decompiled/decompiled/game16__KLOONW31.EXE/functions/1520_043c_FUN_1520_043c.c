
/* ==== FUN_1520_043c @ 1520:043c ==== 
 * signature: undefined __stdcall16far FUN_1520_043c(undefined4 * param_1, int param_2, undefined4 * param_3)
 * body: 1520:043c-1520:0494;1520:0496-1520:04f2;1520:04f4-1520:0553
 */

void __stdcall16far FUN_1520_043c(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  uint local_6;
  
  cVar1 = '\0';
  FUN_1068_03d0(CONCAT13((char)((uint)param_2 >> 8),CONCAT12((char)param_2,param_1)));
  plVar6 = (long *)FUN_1610_a454(param_1,param_2);
  uVar4 = (uint)((ulong)plVar6 >> 0x10);
  uVar5 = uVar4 | (uint)(long *)plVar6;
  if (uVar5 == 0) {
    return;
  }
  uVar3 = FUN_1010_01b6(*param_3);
  local_6 = uVar5 | uVar3;
  if ((local_6 == 0) || (*(char *)(uVar3 + 0xe) == '\0')) {
    cVar2 = FUN_15f8_9e3c((undefined4 *)param_3,(int)((ulong)param_3 >> 0x10));
    if (cVar2 == '\0') {
      return;
    }
    uVar3 = FUN_1010_01b6(*param_3);
    if (local_6 == 0 && uVar3 == 0) {
      return;
    }
  }
  else {
    if (*(char *)(uVar3 + 0xe) == '\x05') {
      cVar1 = '\x05';
    }
    else {
      cVar1 = '\x01';
    }
    FUN_1170_00b4(0x10,*param_3);
    local_6 = uVar5;
  }
  if (cVar1 == '\x05') {
    FUN_13e0_0808(0,(long *)0x0,0,(long *)plVar6,(ulong)CONCAT12(0x11,uVar4),*param_3,5);
  }
  else {
    FUN_13e0_0808(0,(long *)0x0,0,0,0x110000,*param_3,cVar1);
    FUN_15c0_f342('\0',0,(int *)CONCAT13((char)(local_6 >> 8),CONCAT12((char)local_6,uVar3)));
    FUN_1490_0838((uint *)0x0,0,2,*(undefined4 *)0xab10,'\0',0,plVar6,*param_3);
  }
  FUN_15d0_8fba((uint)*param_3,(int)((ulong)*param_3 >> 0x10));
  return;
}


