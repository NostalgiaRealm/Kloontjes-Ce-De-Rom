
/* ==== FUN_15f8_57d2 @ 15f8:57d2 ==== 
 * signature: undefined __stdcall16far FUN_15f8_57d2(long * param_1)
 * body: 15f8:57d2-15f8:5880
 */

void __stdcall16far FUN_15f8_57d2(long *param_1)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  long *plVar6;
  long local_a;
  
  local_a = *(long *)((int)*param_1 + 4);
  if (-1 < *(int *)0xbd92) {
    piVar4 = (int *)*(undefined4 *)0xbcd2;
    iVar3 = ((int *)piVar4)[1];
    iVar5 = *piVar4 + *(int *)0xbd92 * 0xc;
    plVar6 = (long *)(iVar5 + 0x18);
    if ((*plVar6 == 6) && ((long *)*(long *)(iVar5 + 0x1c) == param_1)) {
      lVar1 = *plVar6;
      plVar2 = (long *)*(undefined4 *)(iVar5 + 0x1c);
      *plVar6 = 4;
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      FUN_1058_078a(lVar1,plVar2);
      local_a = local_a + -1;
    }
  }
  if (1 < local_a) {
    FUN_15f8_5718(param_1,6);
  }
  return;
}


