
/* ==== FUN_0040fc81 @ 0040fc81 ==== 
 * signature: undefined __stdcall FUN_0040fc81(void)
 * body: 0040fc81-0040fdef
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040fc81(void)

{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = (short)uVar2 + 1;
    (&DAT_005370f0)[uVar2] = (HCURSOR)0x0;
    uVar2 = (uint)uVar1;
  } while (uVar1 < 0x28);
  DAT_00537190 = (int *)FUN_004a7cef(0x44);
  if (DAT_00537190 != (int *)0x0) {
    *(undefined2 *)(*DAT_00537190 + 0x40) = 0xffff;
    *(undefined2 *)(*DAT_00537190 + 0x42) = 0xff;
  }
  DAT_005370f0 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  FUN_004a81cd((void *)*DAT_00537190,DAT_0053740c,0x44);
  DAT_00537194 = (int *)FUN_004a7cef(0x44);
  if (DAT_00537194 != (int *)0x0) {
    *(undefined2 *)(*DAT_00537194 + 0x40) = 0xffff;
    *(undefined2 *)(*DAT_00537194 + 0x42) = 0x1ff;
  }
  DAT_005370f4 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f01);
  DAT_00537198 = (int *)FUN_004a7cef(0x44);
  if (DAT_00537198 != (int *)0x0) {
    *(undefined2 *)(*DAT_00537198 + 0x40) = 0xffff;
    *(undefined2 *)(*DAT_00537198 + 0x42) = 0x2ff;
  }
  _DAT_005370f8 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f03);
  DAT_0053719c = (int *)FUN_004a7cef(0x44);
  if (DAT_0053719c != (int *)0x0) {
    *(undefined2 *)(*DAT_0053719c + 0x40) = 0xffff;
    *(undefined2 *)(*DAT_0053719c + 0x42) = 0x3ff;
  }
  _DAT_005370fc = LoadCursorA(DAT_005373dc,s_PlusCursor_00527570);
  DAT_005371a0 = (int *)FUN_004a7cef(0x44);
  if (DAT_005371a0 != (int *)0x0) {
    *(undefined2 *)(*DAT_005371a0 + 0x40) = 0xffff;
    *(undefined2 *)(*DAT_005371a0 + 0x42) = 0x4ff;
  }
  _DAT_00537100 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
  DAT_005371a4 = (int *)FUN_004a7cef(0x44);
  if (DAT_005371a4 != (int *)0x0) {
    *(undefined2 *)(*DAT_005371a4 + 0x40) = 0xffff;
    *(undefined2 *)(*DAT_005371a4 + 0x42) = 0x5ff;
  }
  _DAT_00537104 = LoadCursorA(DAT_005373dc,s_InverseArrowCursor_0052755c);
  return;
}


