
/* ==== FUN_1168_07d4 @ 1168:07d4 ==== 
 * signature: undefined __stdcall16far FUN_1168_07d4(int param_1, int param_2)
 * body: 1168:07d4-1168:0874
 */

void __stdcall16far FUN_1168_07d4(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  if (*(long *)(param_1 + 0x14) != 0) {
    *(undefined4 *)(param_1 + 0x1c) = DAT_1628_2592;
    FUN_1010_03d6((int *)(param_1 + 0x18),param_2,(undefined2 *)*(undefined4 *)(param_1 + 0x14));
    DAT_1628_2592 = *(long **)*(undefined4 *)(param_1 + 0x14);
    if (*DAT_1628_2592 != 0) {
      FUN_1168_0990(0,(long *)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
    }
  }
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)0x465c;
  if (*(long *)(param_1 + 0x10) != 0) {
    FUN_1010_03d6((int *)(param_1 + 0x1a),param_2,(undefined2 *)*(undefined4 *)(param_1 + 0x10));
    uVar2 = DAT_1628_1bd2;
    puVar1 = (undefined4 *)*(undefined4 *)(param_1 + 0x10);
    *(undefined2 *)0x465c = (undefined4 *)puVar1;
    *(undefined2 *)0x465e = (int)((ulong)puVar1 >> 0x10);
    *(undefined4 *)0x4660 = *puVar1;
  }
  return;
}


