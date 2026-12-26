
/* ==== FUN_1008_62ba @ 1008:62ba ==== 
 * signature: undefined __stdcall16near FUN_1008_62ba(uint param_1)
 * body: 1008:62ba-1008:62ea
 */

void FUN_1008_62ba(uint param_1)

{
  uint *in_BX;
  int unaff_BP;
  undefined2 unaff_SS;
  uint uStack_c;
  int iStack_a;
  uint uStack_8;
  uint uStack_6;
  uint uStack_4;
  uint uStack_2;
  
  uStack_2 = in_BX[5];
  uStack_4 = in_BX[4];
  uStack_6 = in_BX[3];
  uStack_8 = in_BX[2];
  uStack_c = *in_BX;
  iStack_a = (in_BX[1] - 1) + (uint)(uStack_c < 0x8000);
  FUN_1008_62f1((int *)CONCAT22(unaff_SS,&uStack_c),
                (uint *)CONCAT22(*(undefined2 *)(unaff_BP + 10),
                                 (uint *)*(undefined2 *)(unaff_BP + 8)));
  FUN_1008_6289(param_1);
  return;
}


