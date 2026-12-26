
/* ==== FUN_1000406a @ 1000406a ==== 
 * signature: undefined __fastcall FUN_1000406a(undefined4 * param_1)
 * body: 1000406a-10004090
 */

void __fastcall FUN_1000406a(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_10017650;
  if (piVar1 != (int *)0x0) {
    if (*(char *)(param_1 + 4) != '\0') {
      (**(code **)(*piVar1 + 0x10))(piVar1);
    }
    (**(code **)(*(int *)param_1[3] + 8))((int *)param_1[3]);
  }
  return;
}


