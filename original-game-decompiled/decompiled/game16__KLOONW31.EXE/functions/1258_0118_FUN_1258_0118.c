
/* ==== FUN_1258_0118 @ 1258:0118 ==== 
 * signature: undefined __stdcall16far FUN_1258_0118(int param_1, undefined2 param_2)
 * body: 1258:0118-1258:01e5
 */

void __stdcall16far FUN_1258_0118(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  if (*(long *)(param_1 + 0x7f4) != 0) {
    FUN_12e0_05de((undefined4 *)*(undefined4 *)(param_1 + 0x7f4));
    *(undefined4 *)(param_1 + 0x7f4) = 0;
  }
  if (*(int *)(param_1 + 0x804) == *(int *)0x7972) {
    if (*(char *)0x7970 != '\0') {
      FUN_15d0_9fa6();
    }
    if (*(int *)0x796e != 0 || (undefined4 *)*(int *)0x796c != (undefined4 *)0x0) {
      FUN_15d0_9fbc(1,(undefined4 *)CONCAT22(*(int *)0x796e,(undefined4 *)*(int *)0x796c));
    }
    uVar1 = DAT_1628_1cf4;
    *(undefined1 *)0x7970 = 0;
    *(undefined2 *)0x7972 = 0;
  }
  FUN_10c8_009e((long *)CONCAT22(param_2,(long *)(param_1 + 0xa6)));
  if (*(long *)(param_1 + 0xaa) != 0) {
    FUN_15f8_d8f6((long *)(param_1 + 0xaa),param_2);
  }
  if (*(long *)(param_1 + 0x96) != 0) {
    FUN_11d8_0c5e((long *)(long *)*(undefined4 *)(param_1 + 0x96),
                  (int)((ulong)*(undefined4 *)(param_1 + 0x96) >> 0x10));
    *(undefined4 *)(param_1 + 0x96) = 0;
  }
  return;
}


