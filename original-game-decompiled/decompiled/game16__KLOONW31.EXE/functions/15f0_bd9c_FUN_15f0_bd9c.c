
/* ==== FUN_15f0_bd9c @ 15f0:bd9c ==== 
 * signature: int __stdcall16far FUN_15f0_bd9c(undefined1 param_1, undefined1 param_2, long param_3, long param_4, undefined2 param_5, long param_6)
 * body: 15f0:bd9c-15f0:be4b
 */

int __stdcall16far
FUN_15f0_bd9c(undefined1 param_1,undefined1 param_2,long param_3,long param_4,undefined2 param_5,
             long param_6)

{
  int iVar1;
  char cVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  uint *unaff_SS;
  uint *puVar6;
  
  iVar5 = (int)((ulong)*(undefined4 *)*(undefined4 *)0xbdaa >> 0x10);
  iVar4 = (int)*(undefined4 *)*(undefined4 *)0xbdaa;
  iVar1 = *(int *)(iVar4 + 8);
  plVar3 = (long *)(iVar4 + 0x14);
  iVar4 = 0;
  puVar6 = (uint *)&UINT_1628_1628;
  if (0 < iVar1) {
    do {
      if (*plVar3 == 0) goto LAB_15f0_be19;
      plVar3 = plVar3 + 4;
      iVar4 = iVar4 + 1;
      puVar6 = unaff_SS;
    } while (iVar4 < iVar1);
  }
  FUN_1158_0098((long)iVar1,(undefined4 *)(undefined4 *)*(undefined4 *)0xbdaa,
                (int)((ulong)*(undefined4 *)0xbdaa >> 0x10));
  cVar2 = FUN_1180_0648();
  if (cVar2 == '\0') {
    iVar4 = -1;
  }
  else {
    iVar5 = ((int *)DAT_1620_bdaa)[1];
    plVar3 = (long *)(*DAT_1620_bdaa + iVar1 * 0x10 + 0x14);
    iVar4 = iVar1;
LAB_15f0_be19:
    plVar3[2] = param_6;
    *(undefined2 *)(plVar3 + 3) = param_5;
    *plVar3 = param_4;
    plVar3[1] = param_3;
    *(undefined1 *)((int)plVar3 + 0xe) = param_2;
    *(undefined1 *)((int)plVar3 + 0xf) = param_1;
  }
  return iVar4;
}


