
/* ==== FUN_100032d0 @ 100032d0 ==== 
 * signature: undefined __fastcall FUN_100032d0(undefined4 * param_1)
 * body: 100032d0-100032f4
 */

void __fastcall FUN_100032d0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_100175f8;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


