
/* ==== FUN_10003850 @ 10003850 ==== 
 * signature: undefined4 __fastcall FUN_10003850(int param_1)
 * body: 10003850-1000386d
 */

undefined4 __fastcall FUN_10003850(int param_1)

{
  if ((*(int *)(*(int *)(param_1 + 0x44) + 0xc) == 0) &&
     (*(int *)(*(int *)(*(int *)(param_1 + 0x40) + 4) + 0xc) == 0)) {
    return 1;
  }
  return 0;
}


