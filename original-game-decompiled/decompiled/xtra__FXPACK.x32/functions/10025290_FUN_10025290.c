
/* ==== FUN_10025290 @ 10025290 ==== 
 * signature: int __stdcall FUN_10025290(void)
 * body: 10025290-100253e6
 */

int FUN_10025290(void)

{
  int ***pppiVar1;
  int *****pppppiVar2;
  int iVar3;
  undefined4 *unaff_ESI;
  int *****unaff_EDI;
  undefined4 *unaff_retaddr;
  int in_stack_0000001c;
  int *****pppppiVar4;
  int ***pppiVar5;
  char *pcStack_3c;
  int ****ppppiStack_38;
  int ****ppppiStack_34;
  char *pcStack_30;
  int ****ppppiStack_2c;
  int ****ppppiStack_28;
  char *pcStack_24;
  undefined1 *puStack_20;
  int iStack_14;
  int ***apppiStack_10 [2];
  undefined1 local_8 [4];
  undefined4 uStack_4;
  
  puStack_20 = local_8;
  pcStack_24 = s_InterpolateNow_10043208;
  pppppiVar2 = *(int ******)(in_stack_0000001c + 4);
  ppppiStack_2c = (int ****)0x100252ac;
  ppppiStack_28 = (int ****)pppppiVar2;
  iVar3 = (*(code *)(*pppppiVar2)[8])();
  if (iVar3 == 0) {
    ppppiStack_2c = apppiStack_10;
    pcStack_30 = s_SetInterpolation_100431f4;
    ppppiStack_38 = (int ****)0x100252c4;
    ppppiStack_34 = (int ****)pppppiVar2;
    iVar3 = (*(code *)(*pppppiVar2)[8])();
    if (iVar3 == 0) {
      ppppiStack_38 = (int ****)&ppppiStack_2c;
      pcStack_3c = s_SetMagPoint_10043540;
      iVar3 = (*(code *)(*pppppiVar2)[8])(pppppiVar2);
      if (iVar3 == 0) {
        if ((int *****)ppppiStack_38 == unaff_EDI) {
          if ((int)apppiStack_10[0] - (int)unaff_ESI != -2) {
            return -0x7ffbf81d;
          }
          pppiVar1 = (int ***)(iStack_14 + (int)apppiStack_10[0] * 8);
          pppppiVar4 = pppppiVar2;
          pppiVar5 = pppiVar1;
          iVar3 = (*(code *)(*pppppiVar2)[0xd])(pppppiVar2,pppiVar1,&ppppiStack_34);
          if (iVar3 != 0) {
            return -0x7ffbf827;
          }
          iVar3 = (*(code *)(*pppppiVar2)[0xd])(pppppiVar2,pppiVar1 + 2,&pcStack_3c);
          if (iVar3 != 0) {
            return -0x7ffbf827;
          }
          ppppiStack_38[1][0x18] = (int **)pppppiVar4;
          ppppiStack_38[1][0x19] = (int **)pppiVar5;
          *unaff_ESI = 1;
          return 0;
        }
        if ((int *****)ppppiStack_2c == unaff_EDI) {
          *(undefined4 *)(*(int *)(puStack_20 + 4) + 0x74) = 1;
          *unaff_retaddr = 1;
          return 0;
        }
        if ((int *****)ppppiStack_28 == unaff_EDI) {
          iVar3 = FUN_1002e970((int)unaff_ESI,iStack_14,(int)apppiStack_10[0],in_stack_0000001c,
                               uStack_4,unaff_retaddr,*(int *)(puStack_20 + 4) + 0x70);
          return iVar3;
        }
        iVar3 = -0x7ffbf821;
      }
    }
  }
  return iVar3;
}


