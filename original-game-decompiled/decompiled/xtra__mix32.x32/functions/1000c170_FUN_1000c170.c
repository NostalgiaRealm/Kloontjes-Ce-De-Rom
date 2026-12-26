
/* ==== FUN_1000c170 @ 1000c170 ==== 
 * signature: int __stdcall FUN_1000c170(undefined4 param_1, undefined4 param_2, int * param_3, LPCSTR param_4)
 * body: 1000c170-1000c28d
 */

int FUN_1000c170(undefined4 param_1,undefined4 param_2,int *param_3,LPCSTR param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *unaff_ESI;
  int *local_408;
  undefined4 uStack_404;
  undefined1 auStack_400 [1024];
  
  local_408 = (int *)0x0;
  FUN_10007af0(param_4);
  iVar3 = FUN_10007a50(param_4);
  if ((((iVar3 == 0) && (iVar3 = FUN_1000b8d0(), iVar3 == 0)) &&
      (iVar3 = FUN_10008190(param_4,0,(int *)&local_408), iVar3 == 0)) &&
     ((iVar3 = (**(code **)(*param_3 + 0xc))(param_3,0,0), iVar3 == 0 &&
      (iVar3 = (**(code **)(*local_408 + 0xc))(local_408,2,0), iVar3 == 0)))) {
    bVar2 = false;
    pcVar1 = *(code **)(*param_3 + 0x14);
    do {
      iVar3 = (*pcVar1)(param_3,auStack_400,0x400,&uStack_404);
      if (iVar3 == -0x7ffbffac) {
        bVar2 = true;
        iVar3 = 0;
      }
      if ((iVar3 != 0) ||
         (iVar3 = (**(code **)(*local_408 + 0x1c))(local_408,auStack_400,uStack_404,0), iVar3 != 0))
      goto LAB_1000c266;
    } while (!bVar2);
    (**(code **)(*local_408 + 0x2c))(local_408);
    (**(code **)(*param_3 + 0x10))(param_3);
    (**(code **)(*unaff_ESI + 0x10))(unaff_ESI);
    iVar3 = 0;
  }
LAB_1000c266:
  if (local_408 != (int *)0x0) {
    (**(code **)(*local_408 + 8))(local_408);
  }
  return iVar3;
}


