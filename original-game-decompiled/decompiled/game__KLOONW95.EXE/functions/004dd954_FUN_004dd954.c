
/* ==== FUN_004dd954 @ 004dd954 ==== 
 * signature: undefined __stdcall FUN_004dd954(undefined4 * param_1)
 * body: 004dd954-004dd976
 */

void FUN_004dd954(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if ((*(short *)(DAT_005365d0 + 6) < 0) &&
     (*(undefined4 **)(DAT_005365d0 + 8) != (undefined4 *)0x0)) {
    puVar1 = (undefined4 *)**(undefined4 **)(DAT_005365d0 + 8);
    *puVar1 = *param_1;
    *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_1 + 1);
  }
  return;
}


