
/* ==== FUN_00440ed7 @ 00440ed7 ==== 
 * signature: undefined __stdcall FUN_00440ed7(undefined4 * param_1, uint * param_2)
 * body: 00440ed7-00440ef7
 */

void FUN_00440ed7(undefined4 *param_1,uint *param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)*param_1;
  if ((puVar1 != (uint *)0x0) && (puVar1 != param_2)) {
    FUN_0042a2fc(puVar1);
    *param_1 = 0;
  }
  return;
}


