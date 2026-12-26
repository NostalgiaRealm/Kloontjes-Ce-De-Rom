
/* ==== FUN_15e8_c56a @ 15e8:c56a ==== 
 * signature: int __stdcall16far FUN_15e8_c56a(undefined2 * param_1, long * param_2)
 * body: 15e8:c56a-15e8:c58f;15e8:c5a2-15e8:c5f6;15e8:c5f8-15e8:c622;15e8:c624-15e8:c6a1
 */

int __stdcall16far FUN_15e8_c56a(undefined2 *param_1,long *param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (((undefined2 *)param_1)[1] == 0) {
    switch(*param_1) {
    case 1:
      iVar1 = FUN_15e8_c1ee(1,param_2);
      break;
    default:
      goto switchD_15e8_c58b_caseD_2;
    case 4:
      iVar1 = FUN_15e8_c1ee(4,param_2);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_15e8_c266(*(undefined4 *)((undefined2 *)param_1 + 2),(long *)param_2,param_2._2_2_
                           );
      return iVar1;
    case 5:
      iVar1 = FUN_15e8_c1ee(5,param_2);
      break;
    case 6:
      iVar1 = FUN_15e8_c46a(*(undefined4 **)((undefined2 *)param_1 + 2),(long *)param_2,
                            param_2._2_2_);
      return iVar1;
    case 8:
      iVar1 = FUN_15e8_c1ee(8,param_2);
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar2 = FUN_1158_0d48(((undefined2 *)param_1)[2]);
      iVar1 = FUN_15e8_c222(uVar2,(long *)param_2,(int)((ulong)param_2 >> 0x10));
      return iVar1;
    case 9:
      iVar1 = FUN_15e8_c1ee(9,param_2);
      if (iVar1 == 0) {
        iVar1 = FUN_15e8_c32a();
        return iVar1;
      }
      return iVar1;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_15e8_c3c0(*(undefined4 **)((undefined2 *)param_1 + 2),param_2);
    return iVar1;
  }
switchD_15e8_c58b_caseD_2:
  iVar1 = FUN_15e8_c1ee(2,param_2);
  return iVar1;
}


