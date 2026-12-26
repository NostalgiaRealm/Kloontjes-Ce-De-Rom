
/* ==== FUN_10018f40 @ 10018f40 ==== 
 * signature: undefined4 __stdcall FUN_10018f40(int param_1)
 * body: 10018f40-10018f88
 */

undefined4 FUN_10018f40(int param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    puVar2 = &DAT_100333f0;
    uVar3 = 2;
    pcVar1 = DAT_100333f0;
  }
  else {
    puVar2 = &DAT_100333f4;
    uVar3 = 0x15;
    pcVar1 = DAT_100333f4;
  }
  if (pcVar1 == (code *)0x0) {
    return 0;
  }
  if (pcVar1 != (code *)0x1) {
    *puVar2 = 0;
    (*pcVar1)(uVar3);
  }
  return 1;
}


