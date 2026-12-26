
/* ==== FUN_10004290 @ 10004290 ==== 
 * signature: undefined __fastcall FUN_10004290(undefined4 * param_1)
 * body: 10004290-100042bd
 */

void __fastcall FUN_10004290(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_1001b0e8;
  iVar2 = 0;
  if (0 < (int)param_1[4]) {
    piVar3 = param_1 + 5;
    do {
      piVar1 = (int *)*piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[4]);
  }
  return;
}


