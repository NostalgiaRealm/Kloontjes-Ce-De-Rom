
/* ==== FUN_10011590 @ 10011590 ==== 
 * signature: int __stdcall FUN_10011590(void)
 * body: 10011590-1001167e
 */

int FUN_10011590(void)

{
  int ****ppppiVar1;
  int iVar2;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 *unaff_retaddr;
  int in_stack_0000001c;
  int ****ppppiVar3;
  char *pcVar4;
  int ***pppiStack_1c;
  undefined1 *puStack_18;
  undefined1 local_c [8];
  undefined4 *puStack_4;
  
  puStack_18 = local_c;
  pppiStack_1c = (int ***)s_Follow_100355a4;
  ppppiVar1 = *(int *****)(in_stack_0000001c + 4);
  iVar2 = (*(code *)(*ppppiVar1)[8])();
  if (iVar2 == 0) {
    pcVar4 = s_InterpolateNow_10035594;
    ppppiVar3 = ppppiVar1;
    iVar2 = (*(code *)(*ppppiVar1)[8])(ppppiVar1,s_InterpolateNow_10035594,&stack0xffffffec);
    if (iVar2 == 0) {
      iVar2 = (*(code *)(*ppppiVar1)[8])(ppppiVar1,s_SetInterpolation_10035580);
      if (iVar2 == 0) {
        if ((int ****)pppiStack_1c == &pppiStack_1c) {
          iVar2 = FUN_10011ab0((int)ppppiVar1,(int)puStack_18,unaff_EDI,unaff_ESI,in_stack_0000001c,
                               puStack_4,unaff_retaddr);
          return iVar2;
        }
        if ((int ****)pppiStack_1c == ppppiVar3) {
          ppppiVar1[1][0xf] = (int **)0x1;
          *unaff_retaddr = 1;
          return 0;
        }
        if (pppiStack_1c == (int ***)pcVar4) {
          iVar2 = FUN_10011b80(ppppiVar1,(int)puStack_18,unaff_EDI,unaff_ESI,in_stack_0000001c,
                               puStack_4,unaff_retaddr);
          return iVar2;
        }
        iVar2 = -0x7ffbf821;
      }
    }
  }
  return iVar2;
}


