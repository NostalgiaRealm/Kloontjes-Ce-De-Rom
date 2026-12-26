
/* ==== FUN_10001503 @ 10001503 ==== 
 * signature: undefined __fastcall FUN_10001503(undefined4 * param_1)
 * body: 10001503-10001559
 */

void __fastcall FUN_10001503(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *local_8;
  
  *param_1 = &PTR_FUN_10010008;
  piVar1 = param_1 + 3;
  if (*piVar1 != 0) {
    iVar2 = (**(code **)**(undefined4 **)(param_1[1] + 8))
                      (*(undefined4 **)(param_1[1] + 8),&DAT_100100b0,&local_8);
    if (iVar2 == 0) {
      (**(code **)(*local_8 + 0x24))(local_8,*piVar1);
      (**(code **)(*local_8 + 0x14))(local_8,*piVar1);
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return;
}


