
/* ==== FUN_1610_47aa @ 1610:47aa ==== 
 * signature: undefined __stdcall16far FUN_1610_47aa(undefined4 param_1)
 * body: 1610:47aa-1610:47e4
 */

void __stdcall16far FUN_1610_47aa(undefined4 param_1)

{
  if (((*(int *)0x77f8 != (int)param_1) || (*(int *)0x77fa != param_1._2_2_)) &&
     (*(int *)((int)*(undefined4 *)*(undefined4 *)0x77ec + 4) != 1)) {
    *(undefined4 *)0x77f8 = param_1;
  }
  return;
}


