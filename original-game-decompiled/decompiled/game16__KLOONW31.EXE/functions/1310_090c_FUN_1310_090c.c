
/* ==== FUN_1310_090c @ 1310:090c ==== 
 * signature: undefined __stdcall16far FUN_1310_090c(undefined4 * param_1, undefined2 param_2)
 * body: 1310:090c-1310:099a
 */

void __stdcall16far FUN_1310_090c(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = GETASYNCKEYSTATE();
  if ((uVar1 & 0x8000) != 0) {
    *(byte *)((int)param_1 + 6) = *(byte *)((int)param_1 + 6) | 2;
  }
  uVar1 = GETASYNCKEYSTATE(0x1778,0x11);
  if ((uVar1 & 0x8000) != 0) {
    *(byte *)((int)param_1 + 6) = *(byte *)((int)param_1 + 6) | 0x80;
  }
  uVar1 = GETASYNCKEYSTATE(0x1778,0x10);
  if ((uVar1 & 0x8000) != 0) {
    *(byte *)((int)param_1 + 7) = *(byte *)((int)param_1 + 7) | 1;
  }
  uVar1 = GETASYNCKEYSTATE(0x1778,0x12);
  if ((uVar1 & 0x8000) != 0) {
    *(byte *)((int)param_1 + 7) = *(byte *)((int)param_1 + 7) | 4;
  }
  uVar1 = GETASYNCKEYSTATE(0x1778,0x1b);
  if ((uVar1 & 0x8000) != 0) {
    *(byte *)((int)param_1 + 6) = *(byte *)((int)param_1 + 6) | 0x20;
  }
  return;
}


