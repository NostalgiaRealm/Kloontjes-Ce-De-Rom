
/* ==== FUN_10005880 @ 10005880 ==== 
 * signature: undefined __fastcall FUN_10005880(undefined4 * param_1)
 * body: 10005880-10005893
 */

void __fastcall FUN_10005880(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  *param_1 = &PTR_FUN_10014a8c;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


