
/* ==== FUN_1000a527 @ 1000a527 ==== 
 * signature: undefined __fastcall FUN_1000a527(undefined4 * param_1)
 * body: 1000a527-1000a54d
 */

void __fastcall FUN_1000a527(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_100178b0;
  if (piVar1 != (int *)0x0) {
    if (*(char *)(param_1 + 4) != '\0') {
      (**(code **)(*piVar1 + 0x10))(piVar1);
    }
    (**(code **)(*(int *)param_1[3] + 8))((int *)param_1[3]);
  }
  return;
}


