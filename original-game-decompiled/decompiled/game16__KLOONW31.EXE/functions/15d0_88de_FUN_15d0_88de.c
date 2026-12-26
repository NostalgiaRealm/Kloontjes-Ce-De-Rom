
/* ==== FUN_15d0_88de @ 15d0:88de ==== 
 * signature: undefined __stdcall16far FUN_15d0_88de(undefined4 param_1)
 * body: 15d0:88de-15d0:8918
 */

void __stdcall16far FUN_15d0_88de(undefined4 param_1)

{
  if (((*(int *)0x77f8 != (int)param_1) || (*(int *)0x77fa != param_1._2_2_)) &&
     (*(int *)((int)*(undefined4 *)*(undefined4 *)0x77ec + 4) != 1)) {
    *(undefined4 *)0x77f8 = param_1;
  }
  return;
}


