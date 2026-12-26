
/* ==== FUN_10002840 @ 10002840 ==== 
 * signature: int __fastcall FUN_10002840(int param_1)
 * body: 10002840-10002851
 */

int __fastcall FUN_10002840(int param_1)

{
  if (*(int *)(param_1 + 4) == 4) {
    return 0x40;
  }
  return *(int *)(param_1 + 4) << 2;
}


