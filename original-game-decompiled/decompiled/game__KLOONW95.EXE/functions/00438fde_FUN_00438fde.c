
/* ==== FUN_00438fde @ 00438fde ==== 
 * signature: undefined4 __stdcall FUN_00438fde(undefined4 * param_1, char param_2)
 * body: 00438fde-00438ff3
 */

undefined4 FUN_00438fde(undefined4 *param_1,char param_2)

{
  undefined4 uVar1;
  
  if (*(char *)((int)param_1 + 0xb) == param_2) {
    uVar1 = *param_1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


