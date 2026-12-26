
/* ==== FUN_100074fd @ 100074fd ==== 
 * signature: undefined __fastcall FUN_100074fd(undefined4 * param_1)
 * body: 100074fd-10007571
 */

void __fastcall FUN_100074fd(undefined4 *param_1)

{
  int *piVar1;
  int *local_8;
  
  *param_1 = &PTR_FUN_100177f8;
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


