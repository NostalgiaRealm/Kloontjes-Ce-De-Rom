
/* ==== FUN_12a8_0cae @ 12a8:0cae ==== 
 * signature: undefined __cdecl16far FUN_12a8_0cae(void)
 * body: 12a8:0cae-12a8:0ce6
 */

void __cdecl16far FUN_12a8_0cae(void)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  undefined2 local_8;
  
  local_8 = DAT_1628_00f4._2_2_;
  plVar3 = (long *)DAT_1628_00f4;
  if (DAT_1628_00f4._2_2_ != 0 || (long *)DAT_1628_00f4 != (long *)0x0) {
    do {
      plVar1 = *(long **)plVar3;
      iVar2 = *(int *)((int)plVar3 + 2);
      FUN_1130_01cc(plVar3,local_8);
      plVar3 = plVar1;
      local_8 = iVar2;
    } while (iVar2 != 0 || plVar1 != (long *)0x0);
  }
  return;
}


