
/* ==== FUN_1610_6ac4 @ 1610:6ac4 ==== 
 * signature: undefined4 * __stdcall16far FUN_1610_6ac4(undefined4 * param_1)
 * body: 1610:6ac4-1610:6b10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __stdcall16far FUN_1610_6ac4(undefined4 *param_1)

{
  longdouble *plVar1;
  undefined4 *puVar2;
  code *pcVar3;
  ulong uVar4;
  int iVar5;
  longdouble *plVar6;
  undefined4 *puVar7;
  undefined2 unaff_SS;
  longdouble local_c;
  
  uVar4 = GETCURRENTTIME();
  local_c = _DAT_1628_2004 * (longdouble)uVar4;
  pcVar3 = (code *)swi(0x3d);
  (*pcVar3)();
  plVar6 = &local_c;
  puVar7 = param_1;
  for (iVar5 = 2; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    plVar1 = plVar6;
    plVar6 = (longdouble *)((int)plVar6 + 4);
    *puVar2 = *(undefined4 *)plVar1;
  }
  *(undefined2 *)puVar7 = *(undefined2 *)plVar6;
  return param_1;
}


