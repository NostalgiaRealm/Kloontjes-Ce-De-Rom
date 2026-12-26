
/* ==== FUN_1000b037 @ 1000b037 ==== 
 * signature: undefined __fastcall FUN_1000b037(undefined4 * param_1)
 * body: 1000b037-1000b0ab
 */

void __fastcall FUN_1000b037(undefined4 *param_1)

{
  int *piVar1;
  int *local_8;
  
  *param_1 = &PTR_FUN_10017930;
  piVar1 = param_1 + 4;
  local_8 = (int *)0x0;
  if (*piVar1 != 0) {
    (**(code **)**(undefined4 **)(param_1[1] + 8))
              (*(undefined4 **)(param_1[1] + 8),&DAT_100171c8,&local_8);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 0x24))(local_8,*piVar1);
      (**(code **)(*local_8 + 0x14))(local_8,*piVar1);
    }
    *piVar1 = 0;
    (**(code **)(*local_8 + 8))(local_8);
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


