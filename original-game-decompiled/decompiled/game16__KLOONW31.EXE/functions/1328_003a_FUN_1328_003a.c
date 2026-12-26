
/* ==== FUN_1328_003a @ 1328:003a ==== 
 * signature: undefined __stdcall16far FUN_1328_003a(int param_1)
 * body: 1328:003a-1328:00a9
 */

void __stdcall16far FUN_1328_003a(int param_1)

{
  int iVar1;
  
  if ((-1 < param_1) && (param_1 < 0x20)) {
    iVar1 = param_1 * 0xe;
    *(undefined2 *)(iVar1 + -0xbf4) = 0;
    *(undefined4 *)(iVar1 + -0xbf2) = 0;
    *(undefined4 *)(iVar1 + -0xbee) = 0;
    if (*(long *)(iVar1 + -0xbea) != 0) {
      FUN_1080_090a((long *)*(undefined4 *)(param_1 * 0xe + -0xbea));
      *(undefined4 *)(param_1 * 0xe + -0xbea) = 0;
    }
  }
  return;
}


