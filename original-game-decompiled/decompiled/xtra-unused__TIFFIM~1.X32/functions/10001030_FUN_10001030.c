
/* ==== FUN_10001030 @ 10001030 ==== 
 * signature: undefined __fastcall FUN_10001030(int * param_1)
 * body: 10001030-10001050
 */

void __fastcall FUN_10001030(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    FUN_10006300((undefined4 *)param_1[2]);
  }
  return;
}


