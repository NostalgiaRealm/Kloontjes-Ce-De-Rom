
/* ==== FUN_00476e36 @ 00476e36 ==== 
 * signature: undefined1 __stdcall FUN_00476e36(int * param_1, int * param_2, int * param_3)
 * body: 00476e36-00476ef6
 */

undefined1 FUN_00476e36(int *param_1,int *param_2,int *param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 local_5;
  
  local_5 = 0;
  iVar4 = -1;
  iVar5 = 0;
  sVar1 = 1;
  iVar3 = *(int *)(*param_1 + 8) + -1;
  if (-1 < iVar3) {
    do {
      iVar4 = (iVar3 - iVar5 >> 1) + iVar5;
      iVar2 = iVar4 * 8 + *param_1;
      sVar1 = FUN_004769e9(*param_2,(uint *)param_2[1],*(int *)(iVar2 + 0x14),
                           *(uint **)(iVar2 + 0x18));
      if (sVar1 == 0) {
        local_5 = 1;
        if (iVar4 < 1) goto LAB_00476ea2;
        iVar5 = iVar4 * 8;
        goto LAB_00476ec6;
      }
      if (sVar1 < 1) {
        iVar3 = iVar4 + -1;
      }
      else {
        iVar5 = iVar4 + 1;
      }
    } while (iVar5 <= iVar3);
  }
  if (0 < sVar1) {
    iVar4 = iVar4 + 1;
  }
  goto LAB_00476ea2;
  while( true ) {
    iVar5 = iVar5 + -8;
    iVar4 = iVar4 + -1;
    if (iVar5 < 1) break;
LAB_00476ec6:
    sVar1 = FUN_004769e9(*param_2,(uint *)param_2[1],*(int *)(*param_1 + iVar5 + 0xc),
                         *(uint **)(*param_1 + iVar5 + 0x10));
    if (sVar1 != 0) break;
  }
LAB_00476ea2:
  if (param_3 != (int *)0x0) {
    *param_3 = iVar4;
  }
  return local_5;
}


