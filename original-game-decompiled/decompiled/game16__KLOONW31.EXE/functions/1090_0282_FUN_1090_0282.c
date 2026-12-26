
/* ==== FUN_1090_0282 @ 1090:0282 ==== 
 * signature: undefined __stdcall16far FUN_1090_0282(undefined4 param_1)
 * body: 1090:0282-1090:02ae
 */

void __stdcall16far FUN_1090_0282(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 unaff_CS;
  
  FUN_1090_01ec((int)param_1,(int)((ulong)param_1 >> 0x10));
  if (-1 < *(int *)((int)DAT_1628_2b18 + 0x42)) {
    uVar1 = *(undefined4 *)((int)DAT_1628_0f7e + 0x2e);
    MOVETO(unaff_CS,(int)uVar1,(int)((ulong)uVar1 >> 0x10));
  }
  return;
}


