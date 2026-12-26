
/* ==== FUN_1000d6a0 @ 1000d6a0 ==== 
 * signature: int __cdecl FUN_1000d6a0(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4, LPCSTR param_5, undefined4 * param_6)
 * body: 1000d6a0-1000d7b7
 */

int __cdecl
FUN_1000d6a0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,LPCSTR param_5,
            undefined4 *param_6)

{
  UINT UVar1;
  int iVar2;
  int iVar3;
  int *unaff_EBP;
  int *piVar4;
  int iVar5;
  undefined4 unaff_EDI;
  undefined4 local_1c [2];
  undefined2 local_14 [2];
  undefined4 local_10;
  int *local_c;
  int *local_8;
  undefined4 local_4;
  
  iVar5 = 0;
  iVar3 = 0;
  local_1c[0] = 0;
  *param_6 = 0;
  UVar1 = RegisterClipboardFormatA(param_5);
  local_10 = 0;
  local_4 = 0;
  local_c = (int *)0x1;
  local_8 = (int *)0xffffffff;
  local_14[0] = (short)UVar1;
  iVar2 = (**(code **)(*param_2 + 0x24))(param_2,param_4,local_14,local_1c);
  piVar4 = local_c;
  if (((iVar2 == 0) &&
      (iVar2 = (**(code **)(*unaff_EBP + 0xc))(unaff_EBP,0,1), piVar4 = local_c, iVar2 == 0)) &&
     (iVar2 = (**(code **)(*unaff_EBP + 0x28))(unaff_EBP,&stack0xffffffd8), piVar4 = local_c,
     iVar2 == 0)) {
    iVar3 = (**(code **)(*local_c + 0xc))(local_c,unaff_EDI);
    if (iVar3 == 0) {
      iVar2 = -0x7ffbfffe;
    }
    else {
      iVar2 = (**(code **)(*unaff_EBP + 0x14))(unaff_EBP,iVar3,unaff_EDI,0);
      if (iVar2 == 0) {
        (**(code **)(*unaff_EBP + 0x10))(unaff_EBP);
        iVar2 = (**(code **)(*local_8 + 0x18))(local_8,iVar3,param_6);
        if (iVar2 == 0) goto LAB_1000d791;
      }
    }
  }
  *param_6 = 0;
  iVar5 = iVar2;
LAB_1000d791:
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x10))(piVar4,iVar3);
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 8))(unaff_EBP);
  }
  return iVar5;
}


