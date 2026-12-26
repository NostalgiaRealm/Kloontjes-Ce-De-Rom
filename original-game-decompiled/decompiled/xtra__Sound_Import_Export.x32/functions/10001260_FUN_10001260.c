
/* ==== FUN_10001260 @ 10001260 ==== 
 * signature: undefined __fastcall FUN_10001260(undefined4 * param_1)
 * body: 10001260-10001276
 */

void __fastcall FUN_10001260(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x208];
  *param_1 = &PTR_FUN_10017010;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


