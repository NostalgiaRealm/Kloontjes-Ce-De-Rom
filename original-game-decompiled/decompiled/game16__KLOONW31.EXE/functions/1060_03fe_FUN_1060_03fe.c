
/* ==== FUN_1060_03fe @ 1060:03fe ==== 
 * signature: uint * __stdcall16far FUN_1060_03fe(int param_1, int param_2, int param_3, int param_4)
 * body: 1060:03fe-1060:0454;1060:0456-1060:045a;1060:045c-1060:04a2
 */

uint * __stdcall16far FUN_1060_03fe(int param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  
  puVar1 = FUN_1130_05c4(0xc);
  if ((int)((ulong)puVar1 >> 0x10) != 0 || (uint *)puVar1 != (uint *)0x0) {
    **(undefined2 **)puVar1 = 10;
    if (param_3 < -0x3fff) {
      param_3 = -0x3fff;
    }
    if (param_4 < -0x3fff) {
      param_4 = -0x3fff;
    }
    if (0x3fff < param_1) {
      param_1 = 0x3fff;
    }
    if (0x3fff < param_2) {
      param_2 = 0x3fff;
    }
    *(int *)((int)*(undefined4 *)puVar1 + 2) = param_3;
    *(int *)((int)*(undefined4 *)puVar1 + 4) = param_4;
    *(int *)((int)*(undefined4 *)puVar1 + 6) = param_1;
    *(int *)((int)*(undefined4 *)puVar1 + 8) = param_2;
    *(undefined2 *)((int)*(undefined4 *)puVar1 + 10) = DAT_1628_0f98;
  }
  return puVar1;
}


