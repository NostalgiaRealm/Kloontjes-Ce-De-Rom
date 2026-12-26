
/* ==== FUN_100112a0 @ 100112a0 ==== 
 * signature: int __stdcall FUN_100112a0(int * param_1, undefined4 param_2, int * param_3)
 * body: 100112a0-10011345
 */

int FUN_100112a0(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int unaff_EBP;
  int iVar6;
  int unaff_EDI;
  int *piStack_2c;
  int *piStack_8;
  
  piStack_2c = param_3;
  iVar5 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1001b698,&DAT_1001b458);
  if ((iVar5 == 0) && (iVar5 = unaff_EDI, piStack_8 != (int *)0x0)) {
    iVar1 = *(int *)(*param_3 + 4);
    piVar2 = *(int **)(iVar1 + 0x1c);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    iVar3 = *piStack_8;
    *(int **)(iVar1 + 0x1c) = piStack_8;
    (**(code **)(iVar3 + 4))(piStack_8);
    iVar5 = (**(code **)(iVar3 + 0xc))(piStack_8,&piStack_2c);
    if ((iVar5 == 0) && (iVar6 = 0, iVar5 = unaff_EDI, 0 < unaff_EBP)) {
      pcVar4 = *(code **)(iVar3 + 0x10);
      do {
        iVar5 = (*pcVar4)(piStack_8,iVar6,&stack0xffffffe0);
        if (iVar5 != 0) {
          return iVar5;
        }
        iVar5 = FUN_100087c0((int *)&stack0xffffffe0,&DAT_1001b438);
        if (iVar5 != 0) {
          *(undefined1 *)(iVar1 + 0x20) = 1;
        }
        iVar6 = iVar6 + 1;
        iVar5 = unaff_EDI;
      } while (iVar6 < unaff_EBP);
    }
  }
  return iVar5;
}


