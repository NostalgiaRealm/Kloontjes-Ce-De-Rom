
/* ==== FUN_004828fd @ 004828fd ==== 
 * signature: undefined2 __stdcall FUN_004828fd(short param_1, short param_2)
 * body: 004828fd-0048292f
 */

undefined2 FUN_004828fd(short param_1,short param_2)

{
  undefined2 uVar1;
  
  if (param_2 < 0) {
    uVar1 = 0xffff;
  }
  else {
    uVar1 = *(undefined2 *)
             (**(int **)(param_1 * 0x16 + 0x1a + *DAT_005349a2) + 0x18 + param_2 * 0xe);
  }
  return uVar1;
}


