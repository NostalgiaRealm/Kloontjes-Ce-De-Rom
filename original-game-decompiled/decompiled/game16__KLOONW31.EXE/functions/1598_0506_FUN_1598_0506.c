
/* ==== FUN_1598_0506 @ 1598:0506 ==== 
 * signature: undefined2 __cdecl16far FUN_1598_0506(undefined2 param_1, undefined2 param_2, int * param_3, uint param_4, undefined2 param_5, undefined2 param_6, int * param_7)
 * body: 1598:0506-1598:051e;1598:0520-1598:0564;1598:0566-1598:056e
 */

undefined2 __cdecl16far
FUN_1598_0506(undefined2 param_1,undefined2 param_2,int *param_3,uint param_4,undefined2 param_5,
             undefined2 param_6,int *param_7)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_CS;
  undefined4 uVar4;
  
  uVar3 = param_4 | (uint)param_3;
  if (uVar3 == 0) {
    uVar1 = 1;
  }
  else {
    iVar2 = FUN_1598_04e4(param_1,param_2,(int *)CONCAT22(param_4,param_3));
    if ((iVar2 != 10) || (uVar1 = 10, uVar3 != 0x8004)) {
      uVar4 = GETPROCADDRESS(unaff_CS,param_5,param_6);
      iVar2 = (int)((ulong)uVar4 >> 0x10);
      *param_7 = (int)uVar4;
      ((int *)param_7)[1] = iVar2;
      if (iVar2 != 0 || *param_7 != 0) {
        return 0;
      }
      uVar1 = 8;
    }
  }
  return uVar1;
}


