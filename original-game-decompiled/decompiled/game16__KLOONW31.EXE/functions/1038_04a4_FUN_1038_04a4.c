
/* ==== FUN_1038_04a4 @ 1038:04a4 ==== 
 * signature: undefined __stdcall16far FUN_1038_04a4(undefined2 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1038:04a4-1038:04fc
 */

void __stdcall16far
FUN_1038_04a4(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 unaff_SS;
  
  if (((*(int *)0xc72 != 0x4a4) || (*(int *)0xc74 != 0x1038)) && (*(int *)0x45e == 0)) {
    *(undefined2 *)0x45e = 1;
    (*(code *)*(undefined2 *)0xc72)();
    *(undefined2 *)0x45e = 0;
    return;
  }
  FUN_1038_0394(CONCAT22((int)param_3,param_2._2_2_),(int *)((ulong)param_3 >> 0x10),param_4);
  return;
}


