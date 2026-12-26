
/* ==== FUN_10006943 @ 10006943 ==== 
 * signature: undefined __fastcall FUN_10006943(undefined4 * param_1)
 * body: 10006943-10006969
 */

void __fastcall FUN_10006943(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_10017778;
  if (piVar1 != (int *)0x0) {
    if (*(char *)(param_1 + 4) != '\0') {
      (**(code **)(*piVar1 + 0x10))(piVar1);
    }
    (**(code **)(*(int *)param_1[3] + 8))((int *)param_1[3]);
  }
  return;
}


