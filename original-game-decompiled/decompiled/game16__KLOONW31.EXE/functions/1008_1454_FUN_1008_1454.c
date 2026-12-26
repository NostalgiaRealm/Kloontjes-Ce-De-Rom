
/* ==== FUN_1008_1454 @ 1008:1454 ==== 
 * signature: long __stdcall16near FUN_1008_1454(undefined2 param_1, uint param_2)
 * body: 1008:1454-1008:1454
 */

/* WARNING: Removing unreachable block (ram,0x10081478) */

long FUN_1008_1454(undefined2 param_1,uint param_2)

{
  code *pcVar1;
  uint in_DX;
  uint extraout_DX;
  int unaff_BP;
  bool bVar2;
  
  if (param_2 < DAT_1628_122c) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(unaff_BP + 1);
    in_DX = extraout_DX;
    if (!bVar2) {
      *(undefined1 *)(param_2 + 0x1232) = 0;
    }
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    FUN_1008_35c3();
    return -1;
  }
  return (ulong)in_DX << 0x10;
}


