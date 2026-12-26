
/* ==== FUN_1008_0fe0 @ 1008:0fe0 ==== 
 * signature: undefined __stdcall16near FUN_1008_0fe0(undefined2 param_1, undefined2 param_2)
 * body: 1008:0fe0-1008:1021
 */

void FUN_1008_0fe0(uint param_1,uint param_2)

{
  int *piVar1;
  int in_AX;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined2 unaff_CS;
  uint *in_stack_00000000;
  undefined2 uVar5;
  
  iVar3 = in_AX;
  FUN_1008_24d8();
  FUN_1008_3eaf(in_AX);
  piVar2 = FUN_1008_3e78(iVar3);
  if (piVar2 != (int *)0x0) {
    iVar3 = 9;
    if ((char)*piVar2 == 'M') {
      iVar3 = 0xf;
    }
    piVar2 = (int *)((int)piVar2 + iVar3);
    iVar3 = 0x22;
    piVar4 = piVar2;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      piVar1 = piVar4;
      piVar4 = (int *)((int)piVar4 + 1);
    } while ((char)*piVar1 != '\r');
    *(char *)((int)piVar4 + -1) = '\0';
  }
  uVar5 = 0;
  FATALAPPEXIT(unaff_CS,piVar2,(uint *)&UINT_1628_1628);
  FATALEXIT(0x1778,0xff,uVar5);
  FUN_1008_1040(0,in_stack_00000000,param_1,param_2);
  return;
}


