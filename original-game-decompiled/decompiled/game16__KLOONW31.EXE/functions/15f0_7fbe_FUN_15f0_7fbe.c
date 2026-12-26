
/* ==== FUN_15f0_7fbe @ 15f0:7fbe ==== 
 * signature: undefined __cdecl16far FUN_15f0_7fbe(void)
 * body: 15f0:7fbe-15f0:8097
 */

void __cdecl16far FUN_15f0_7fbe(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  int *piVar4;
  char cVar5;
  long *plVar6;
  undefined2 uVar7;
  undefined4 local_e;
  
  uVar7 = DAT_1628_1da0;
  local_e = (int *)CONCAT22(DAT_1628_1da0,(int *)0xbd6c);
  *(uint *)0xbd6c = (uint)*(byte *)((int)*(undefined4 *)*(undefined4 *)0xbd26 + *(int *)0xbd22);
  *(long *)0xbd22 = *(long *)0xbd22 + 1;
  if ((*(byte *)0xbd3c & 0x40) == 0) {
    *local_e = CONCAT11((char)*local_e,
                        *(undefined1 *)((int)*(undefined4 *)*(undefined4 *)0xbd26 + *(int *)0xbd22))
    ;
    uVar7 = DAT_1628_1da0;
    *(long *)0xbd22 = *(long *)0xbd22 + 1;
  }
  if (0 < *(int *)0xbcc2) {
    piVar4 = (int *)*(undefined4 *)0xbcb2;
    iVar1 = ((int *)piVar4)[1];
    plVar6 = (long *)(*(int *)0xbcba - (*(int *)0xbcc2 * 8 - *piVar4));
    if (*plVar6 == 6) {
      puVar2 = *(undefined4 **)(plVar6 + 1);
      uVar7 = *(undefined2 *)((int)plVar6 + 6);
      FUN_15f0_7f7e(*local_e);
      puVar3 = (undefined2 *)((int)*(undefined4 *)*puVar2 + 4);
      cVar5 = (*(code *)*puVar3)();
      if (cVar5 != '\0') {
        return;
      }
    }
  }
  DAT_1620_bd70 = DAT_1620_bd30;
  DAT_1620_bd68 = DAT_1620_bd26;
  DAT_1620_bd3e = 2;
  return;
}


