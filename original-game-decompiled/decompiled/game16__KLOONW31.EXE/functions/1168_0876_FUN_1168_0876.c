
/* ==== FUN_1168_0876 @ 1168:0876 ==== 
 * signature: undefined __stdcall16far FUN_1168_0876(int param_1, undefined2 param_2)
 * body: 1168:0876-1168:08f8
 */

void __stdcall16far FUN_1168_0876(int param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    FUN_1010_0404();
    uVar2 = DAT_1628_1bd2;
    puVar1 = (undefined4 *)*(undefined4 *)(param_1 + 0x20);
    *(undefined2 *)0x465c = (undefined4 *)puVar1;
    *(undefined2 *)0x465e = (int)((ulong)puVar1 >> 0x10);
    *(undefined4 *)0x4660 = *puVar1;
  }
  if (*(long *)(param_1 + 0x14) != 0) {
    if (*DAT_1628_2592 != 0) {
      FUN_1168_09ce((long *)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
    }
    DAT_1628_2592 = (long *)*(undefined4 *)(param_1 + 0x1c);
    FUN_1010_0404();
  }
  return;
}


