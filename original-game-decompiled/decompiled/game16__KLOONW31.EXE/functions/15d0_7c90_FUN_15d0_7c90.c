
/* ==== FUN_15d0_7c90 @ 15d0:7c90 ==== 
 * signature: undefined __stdcall16far FUN_15d0_7c90(int * param_1)
 * body: 15d0:7c90-15d0:7ceb
 */

void __stdcall16far FUN_15d0_7c90(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_1010_04a8((uint *)&DAT_1620_785c);
  if ((char)uVar1 == '\0') {
    FUN_1038_0b62((int *)0x785c,(uint *)&UINT_1628_1620,(int *)param_1,param_1._2_2_,(int *)0x785c,
                  (uint *)&UINT_1628_1620);
  }
  else {
    DAT_1620_785c = *(undefined4 *)param_1;
    DAT_1620_7860 = *(undefined4 *)((int *)param_1 + 2);
  }
  FUN_1010_09b2((int *)0x785c,(uint *)&UINT_1628_1620,(int *)0x7850,(uint *)&UINT_1628_1620,
                (int *)0x785c,(uint *)&UINT_1628_1620);
  return;
}


