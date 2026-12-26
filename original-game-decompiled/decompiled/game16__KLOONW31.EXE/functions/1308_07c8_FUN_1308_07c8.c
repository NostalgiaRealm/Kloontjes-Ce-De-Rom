
/* ==== FUN_1308_07c8 @ 1308:07c8 ==== 
 * signature: undefined __stdcall16far FUN_1308_07c8(void)
 * body: 1308:07c8-1308:0808
 */

void __stdcall16far FUN_1308_07c8(void)

{
  undefined2 unaff_SS;
  
  if ((DAT_1628_0f40 != 0) && (DAT_1628_0f40 + 4U <= DAT_1628_27c2)) {
    FUN_1008_05b0(DAT_1628_27ba,(undefined2 *)CONCAT22(unaff_SS,&stack0x0004),4);
    FUN_1148_190e((undefined1 *)(undefined2 *)DAT_1628_27ba,(int)((ulong)DAT_1628_27ba >> 0x10));
    DAT_1628_27ba = (undefined2 *)CONCAT22(DAT_1628_27ba._2_2_,(undefined2 *)DAT_1628_27ba + 2);
    DAT_1628_0f40 = DAT_1628_0f40 + 4;
  }
  return;
}


