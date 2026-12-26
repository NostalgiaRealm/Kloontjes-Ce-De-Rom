
/* ==== FUN_15c8_03a2 @ 15c8:03a2 ==== 
 * signature: undefined __stdcall16far FUN_15c8_03a2(int param_1)
 * body: 15c8:03a2-15c8:03fa;15c8:03fc-15c8:0406;15c8:0408-15c8:041b
 */

void __stdcall16far FUN_15c8_03a2(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)((int)*(undefined4 *)*DAT_1628_2592 + param_1 * 0x18 + 8) * 0x168 + *DAT_1628_0bea
  ;
  iVar1 = *(int *)(iVar4 + 0xe);
  piVar2 = (int *)*(undefined4 *)(iVar4 + -0x14c);
  iVar4 = iVar1;
  for (piVar3 = (int *)(iVar1 * 2 + *piVar2 + 0x1c); (0 < iVar4 && (*piVar3 == 0));
      piVar3 = piVar3 + -1) {
    iVar4 = iVar4 + -1;
  }
  if (iVar4 < iVar1) {
    FUN_15c8_0108(iVar4,param_1);
  }
  return;
}


