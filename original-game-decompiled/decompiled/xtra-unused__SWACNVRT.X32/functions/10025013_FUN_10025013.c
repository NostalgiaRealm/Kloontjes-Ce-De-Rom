
/* ==== FUN_10025013 @ 10025013 ==== 
 * signature: undefined4 __stdcall FUN_10025013(int param_1)
 * body: 10025013-1002505a
 */

undefined4 FUN_10025013(int param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    puVar2 = &DAT_1008cd64;
    uVar3 = 2;
    pcVar1 = DAT_1008cd64;
  }
  else {
    puVar2 = &DAT_1008cd68;
    uVar3 = 0x15;
    pcVar1 = DAT_1008cd68;
  }
  if (pcVar1 == (code *)0x0) {
    uVar3 = 0;
  }
  else {
    if (pcVar1 != (code *)0x1) {
      *puVar2 = 0;
      (*pcVar1)(uVar3);
    }
    uVar3 = 1;
  }
  return uVar3;
}


