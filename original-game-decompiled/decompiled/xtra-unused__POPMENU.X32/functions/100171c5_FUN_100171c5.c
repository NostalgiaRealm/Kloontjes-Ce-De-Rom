
/* ==== FUN_100171c5 @ 100171c5 ==== 
 * signature: undefined __cdecl FUN_100171c5(int param_1, char param_2, undefined1 param_3)
 * body: 100171c5-10017228
 */

void __cdecl FUN_100171c5(int param_1,char param_2,undefined1 param_3)

{
  uint uVar1;
  undefined4 local_8;
  
  uVar1 = FUN_10002ca0(param_1);
  for (local_8 = 0; local_8 < uVar1; local_8 = local_8 + 1) {
    if (*(char *)(local_8 + param_1) == param_2) {
      *(undefined1 *)(local_8 + param_1) = param_3;
    }
  }
  return;
}


