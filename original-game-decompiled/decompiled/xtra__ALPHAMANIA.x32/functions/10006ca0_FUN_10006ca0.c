
/* ==== FUN_10006ca0 @ 10006ca0 ==== 
 * signature: int __fastcall FUN_10006ca0(int param_1)
 * body: 10006ca0-10006cb2
 */

int __fastcall FUN_10006ca0(int param_1)

{
  do {
    if (*(int *)(param_1 + 0x28) != 0) {
      return param_1;
    }
    param_1 = *(int *)(param_1 + 4);
  } while (param_1 != 0);
  return 0;
}


