
/* ==== FUN_10006e10 @ 10006e10 ==== 
 * signature: undefined __fastcall FUN_10006e10(int param_1)
 * body: 10006e10-10006e23
 */

void __fastcall FUN_10006e10(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    EndPage(*(HDC *)(*(int *)(param_1 + 0xc) + 4));
  }
  return;
}


