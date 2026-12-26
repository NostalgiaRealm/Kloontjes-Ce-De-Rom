
/* ==== FUN_15c0_80fc @ 15c0:80fc ==== 
 * signature: undefined __stdcall16far FUN_15c0_80fc(uint param_1)
 * body: 15c0:80fc-15c0:8134;15c0:8136-15c0:8146
 */

void __stdcall16far FUN_15c0_80fc(uint param_1)

{
  long lVar1;
  
  lVar1 = FUN_1030_035a(param_1);
  if ((lVar1 == 0) || (*(int *)((int)DAT_1628_2592 + 0x7f0) != 3)) {
    if (*(uint *)((int)*(undefined4 *)0x4660 + 0x5f1a) != param_1) {
      return;
    }
    FUN_1030_0022();
  }
  return;
}


