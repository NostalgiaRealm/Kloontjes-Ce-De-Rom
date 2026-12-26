
/* ==== FUN_10022730 @ 10022730 ==== 
 * signature: int __fastcall FUN_10022730(void * param_1)
 * body: 10022730-1002281d
 */

int __fastcall FUN_10022730(void *param_1)

{
  int iVar1;
  int iVar2;
  int *unaff_EDI;
  int *piVar3;
  int local_14;
  int local_10 [2];
  undefined4 uStack_8;
  
  local_10[0] = 0;
  if (*(void **)((int)param_1 + 0x68) == (void *)0x0) {
    return -0x46;
  }
  iVar1 = FUN_100197e0(*(void **)((int)param_1 + 0x68),local_10);
  if (local_10[0] != 0) {
    return local_10[0];
  }
  piVar3 = &local_14;
  iVar2 = (**(code **)**(undefined4 **)((int)param_1 + 0x7c))
                    (*(undefined4 **)((int)param_1 + 0x7c),&DAT_10033278);
  if ((iVar2 == 0) && (iVar2 = (**(code **)(*unaff_EDI + 0xc))(unaff_EDI,uStack_8), iVar2 == 0)) {
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      iVar2 = FUN_10022300(param_1,(undefined4 *)&stack0xffffffe0,(int *)(iVar1 + 8));
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_100208f0(param_1,unaff_EDI,&stack0xffffffe4);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(*piVar3 + 0x10))(piVar3,uStack_8,&stack0xffffffe4);
      (**(code **)(**(int **)((int)param_1 + 0x70) + 0x30))
                (*(int **)((int)param_1 + 0x70),&stack0xffffffd8);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = 0;
    }
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  return iVar2;
}


