
/* ==== FUN_004d6ee7 @ 004d6ee7 ==== 
 * signature: HGDIOBJ __stdcall FUN_004d6ee7(int * param_1)
 * body: 004d6ee7-004d6f66
 */

HGDIOBJ FUN_004d6ee7(int *param_1)

{
  HGDIOBJ ho;
  
  if (param_1 != (int *)0x0) {
    ho = *(HGDIOBJ *)(*param_1 + 10);
    if (((ho != (HGDIOBJ)0x0) && (DAT_0052addc != ho)) && (DAT_0052ade0 != ho)) {
      DeleteObject(ho);
    }
    *(HGDIOBJ *)(*param_1 + 10) = DAT_0052addc;
    if (*(short *)*param_1 != 0xc) {
      *(short *)*param_1 = 0xc;
      if (*(uint **)(*param_1 + 0xe) != (uint *)0x0) {
        FUN_004a7e3a(*(uint **)(*param_1 + 0xe));
        *(undefined4 *)(*param_1 + 0xe) = 0;
      }
      if (*(HGDIOBJ *)(*param_1 + 0x12) != (HGDIOBJ)0x0) {
        DeleteObject(*(HGDIOBJ *)(*param_1 + 0x12));
        *(undefined4 *)(*param_1 + 0x12) = 0;
      }
      FUN_004a7e79(param_1,0xe);
    }
  }
  return DAT_0052addc;
}


