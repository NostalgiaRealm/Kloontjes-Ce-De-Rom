
/* ==== FUN_00421248 @ 00421248 ==== 
 * signature: undefined __stdcall FUN_00421248(undefined4 * param_1)
 * body: 00421248-0042126e
 */

void FUN_00421248(undefined4 *param_1)

{
  undefined4 uVar1;
  int local_8 [2];
  
  FUN_004211bc(param_1,local_8);
  uVar1 = FUN_00418f8a((short *)local_8);
  *(undefined4 *)((int)param_1 + 0x1a) = uVar1;
  return;
}


